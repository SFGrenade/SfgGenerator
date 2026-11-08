#pragma once

// Project includes
#include "libraryExtensions/_fftw.hpp"
#include "libraryExtensions/logging.hpp"
#include "common/_gui.hpp"
#include "widgets/Widget.hpp"

// Other lib includes
#include <boost/circular_buffer.hpp>

// C++ std includes
#include <memory>
#include <vector>

class FrequencyDisplay : public Widget {
  using _base_ = Widget;
  using _base_::_base_;
  struct FftOutputInformation {
    float frequency = 0.0f;
    float magnitude = 0.0f;
    float magnitudeInDB = 0.0f;
    float phase = 0.0f;
  };

  public:
  FrequencyDisplay( double sampleRate, std::shared_ptr< spdlog::logger > logger, SDL_FRect position = { 0, 0, 0, 0 } );
  virtual ~FrequencyDisplay();

  public:
  void InitUi( std::shared_ptr< Widget > parent ) override;
  void OnLogic() override;
  void OnRender( std::shared_ptr< SDL_Renderer > renderer ) override;

  void PushSample( float sample );
  void TryCalcFft();

  private:
  float xForFrequencyRelative( float frequency_Hz ) const;
  float xForFrequency( float frequency_Hz ) const;
  float yForMagnitudeDbRelative( float magnitude_dB ) const;
  float yForMagnitudeDb( float magnitude_dB ) const;
  float yForMagnitudeRelative( float magnitude ) const;
  float yForMagnitude( float magnitude ) const;

  private:
  double sampleRate_;
  boost::circular_buffer< float > samples_;
  size_t pushedSamples_ = 0;
  size_t fftInputSize_ = 0;
  size_t fftOutputSize_ = 0;
  std::vector< double > fftWindow_;
  std::vector< float > fftInput_;
  std::unique_ptr< std::complex< float >[], void ( * )( std::complex< float >* ) > fftOutput_ { nullptr, reinterpret_cast< void ( * )( std::complex< float >* ) >( fftwf_free ) };
  std::unique_ptr< fftwf_plan_s, void ( * )( fftwf_plan_s* ) > fftPlan_{ nullptr, reinterpret_cast< void ( * )( fftwf_plan_s* ) >( fftwf_free ) };
  std::vector< FftOutputInformation > curatedFftOutput_;

  private:
  static constexpr float const FFT_DISPLAY_MIN_MAGNITUDE_DB = -60.0f;
  static constexpr float const FFT_DISPLAY_MAX_MAGNITUDE_DB = 0.0f;
  static constexpr float const FFT_DISPLAY_MIN_FREQ = 10.0f;
  float FFT_DISPLAY_MAX_FREQ = 44100.0f / 2.0f;  // set dynamically with the sampleRate_
  float MIN_FREQ_LOG = 0.0f;
  float MAX_FREQ_LOG = 0.0f;
};
