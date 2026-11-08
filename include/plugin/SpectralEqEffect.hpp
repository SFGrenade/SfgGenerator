#pragma once

// Project includes
#include "common/BasePlugin.hpp"
#include "common/Timer.hpp"
#include "common/_gui.hpp"
#include "fftw3.h"
#include "libraryExtensions/_clap.hpp"
#include "libraryExtensions/logging.hpp"
#include "plugin/SpectralEqEffect.pb.h"
#include "widgets/FrequencyDisplay.hpp"
#include "widgets/HorizontalDbfsDisplay.hpp"
#include "widgets/Widget.hpp"

// Other lib includes
#include <Iir.h>
#include <boost/circular_buffer.hpp>
#include <boost/lockfree/spsc_queue.hpp>

// C++ std includes
#include <atomic>
#include <cstdint>
#include <string>

class SpectralEqEffect : BasePlugin {
  using _base_ = BasePlugin;
  using _base_::_base_;
  using _pb_ = SfgGenerator::Proto::SpectralEqEffect;

  struct FftInputSingleChannel {
    boost::circular_buffer< float > samples_{};
    std::vector< double > fftWindow_{};
    std::unique_ptr< float[], void ( * )( float* ) > fftInput_{ nullptr, reinterpret_cast< void ( * )( float* ) >( fftwf_free ) };
    std::unique_ptr< std::complex< float >[], void ( * )( std::complex< float >* ) > fftOutput_ { nullptr, reinterpret_cast< void ( * )( std::complex< float >* ) >( fftwf_free ) };
    std::unique_ptr< fftwf_plan_s, void ( * )( fftwf_plan_s* ) > fftPlan_{ nullptr, fftwf_destroy_plan };
  };

  struct FftOutputSingleChannel {
    std::vector< double > fftWindow_{};
    std::unique_ptr< std::complex< float >[], void ( * )( std::complex< float >* ) > fftInput_ { nullptr, reinterpret_cast< void ( * )( std::complex< float >* ) >( fftwf_free ) };
    std::unique_ptr< float[], void ( * )( float* ) > fftOutput_{ nullptr, reinterpret_cast< void ( * )( float* ) >( fftwf_free ) };
    std::unique_ptr< fftwf_plan_s, void ( * )( fftwf_plan_s* ) > fftPlan_{ nullptr, fftwf_destroy_plan };
    boost::circular_buffer< float > samples_{};
  };

  public:
  SpectralEqEffect();
  virtual ~SpectralEqEffect();

  protected:
  std::string get_name( void ) const override;

  // shit to override
  public:
  bool init( void ) override;
  bool activate( double sample_rate, uint32_t min_frames_count, uint32_t max_frames_count ) override;
  void on_main_thread( void ) override;
  void reset( void ) override;
  void process_event( clap_event_header_t const* hdr, clap_output_events_t const* out_events ) override;
  clap_process_status process( clap_process_t const* process ) override;

  // CLAP extensions
  public:
  uint32_t audio_ports_count( bool is_input ) override;
  bool audio_ports_get( uint32_t index, bool is_input, clap_audio_port_info_t* out_info ) override;
  bool gui_is_api_supported( std::string const& api, bool is_floating ) override;
  bool gui_get_preferred_api( std::string& out_api, bool* out_is_floating ) override;
  bool gui_create( std::string const& api, bool is_floating ) override;
  void gui_destroy( void ) override;
  bool gui_set_scale( double scale ) override;
  bool gui_get_size( uint32_t* out_width, uint32_t* out_height ) override;
  bool gui_can_resize( void ) override;
  bool gui_get_resize_hints( clap_gui_resize_hints_t* out_hints ) override;
  bool gui_adjust_size( uint32_t* out_width, uint32_t* out_height ) override;
  bool gui_set_size( uint32_t width, uint32_t height ) override;
  bool gui_set_parent( clap_window_t const* window ) override;
  bool gui_set_transient( clap_window_t const* window ) override;
  void gui_suggest_title( std::string const& title ) override;
  bool gui_show( void ) override;
  bool gui_hide( void ) override;
  // uint32_t params_count( void ) override;
  // bool params_get_info( uint32_t param_index, clap_param_info_t* out_param_info ) override;
  // bool params_get_value( clap_id param_id, double* out_value ) override;
  // bool params_value_to_text( clap_id param_id, double value, char* out_buffer, uint32_t out_buffer_capacity ) override;
  // bool params_text_to_value( clap_id param_id, std::string const& param_value_text, double* out_value ) override;
  // void params_flush( clap_input_events_t const* in, clap_output_events_t const* out ) override;
  bool state_save( clap_ostream_t const* stream ) override;
  bool state_load( clap_istream_t const* stream ) override;

  // CLAP extensions, wether or not to pointer things to clap
  protected:
  bool supports_audio_ports() const override;
  bool supports_gui() const override;
  // bool supports_params() const override;
  bool supports_state() const override;

  protected:
  std::shared_ptr< Widget > guiRootWidget_ = nullptr;
  // std::shared_ptr< HorizontalDbfsDisplay > guiWidgetMomentaryRms_ = nullptr;
  // std::shared_ptr< HorizontalDbfsDisplay > guiWidgetShortTermRms_ = nullptr;
  // std::shared_ptr< HorizontalDbfsDisplay > guiWidgetMomentaryLufs_ = nullptr;
  // std::shared_ptr< HorizontalDbfsDisplay > guiWidgetShortTermLufs_ = nullptr;
  // std::shared_ptr< FrequencyDisplay > guiWidgetFrequencies_ = nullptr;
  std::shared_ptr< SDL_Window > guiWindow_ = nullptr;
  std::shared_ptr< SDL_Renderer > guiWindowRenderer_ = nullptr;
  std::unique_ptr< Timer > guiTimer_ = nullptr;
  size_t pushedSamples_ = 0;
  size_t writtenSamples_ = 0;
  size_t readBase_ = 0;
  size_t writeBase_ = 0;
  size_t fftInputSize_ = 0;
  size_t fftHopSize_ = 0;
  size_t fftOutputSize_ = 0;
  FftInputSingleChannel mainInputLeft_{};
  FftInputSingleChannel mainInputRight_{};
  FftInputSingleChannel sideInputLeft_{};
  FftInputSingleChannel sideInputRight_{};
  FftOutputSingleChannel mainOutputLeft_{};
  FftOutputSingleChannel mainOutputRight_{};
  std::vector< float > fftLeftOverlapAccumulator_{};
  std::vector< float > fftRightOverlapAccumulator_{};

  void guiTimerCallback();
  float averageOf( boost::circular_buffer< float > const& buffer ) const;

  // members to save and load
  protected:
  // params
  _pb_ state_;

  // shit for the factory
  public:
  static clap_plugin_t* s_create( clap_host_t const* host );
  static clap_plugin_descriptor_t* descriptor_get( void );

  // for checking for changes
  private:
  // double last_time_window_ = -1.0;
};
