// Header assigned to this source
#include "common/BasePlugin.hpp"

#pragma region Trampoline Functions

template < typename Ret, Ret ( BasePlugin::*func )( void ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )();
}

template < typename Ret, typename Arg1, Ret ( BasePlugin::*func )( Arg1 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1 );
}

template < typename Ret, typename Arg1, typename Arg2, Ret ( BasePlugin::*func )( Arg1, Arg2 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, typename Arg6, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5, Arg6 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5, Arg6 arg6 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5, arg6 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, typename Arg6, typename Arg7, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5, Arg6, Arg7 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5, Arg6 arg6, Arg7 arg7 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5, arg6, arg7 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, typename Arg6, typename Arg7, typename Arg8, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5, Arg6, Arg7, Arg8 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5, Arg6 arg6, Arg7 arg7, Arg8 arg8 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, typename Arg6, typename Arg7, typename Arg8, typename Arg9, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5, Arg6, Arg7, Arg8, Arg9 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5, Arg6 arg6, Arg7 arg7, Arg8 arg8, Arg9 arg9 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9 );
}

template < typename Ret, typename Arg1, typename Arg2, typename Arg3, typename Arg4, typename Arg5, typename Arg6, typename Arg7, typename Arg8, typename Arg9, typename Arg10, Ret ( BasePlugin::*func )( Arg1, Arg2, Arg3, Arg4, Arg5, Arg6, Arg7, Arg8, Arg9, Arg10 ) >
Ret trampolineStaticFunc( clap_plugin_t const* plugin, Arg1 arg1, Arg2 arg2, Arg3 arg3, Arg4 arg4, Arg5 arg5, Arg6 arg6, Arg7 arg7, Arg8 arg8, Arg9 arg9, Arg10 arg10 ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return Ret{};
  return ( plug->*func )( arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10 );
}

#pragma endregion Trampoline Functions

#pragma region Base Methods

BasePlugin::BasePlugin() {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  clap_ambisonic_ = clap_plugin_ambisonic_t{
      .is_config_supported = trampolineStaticFunc< bool, clap_ambisonic_config_t const*, &BasePlugin::ambisonic_is_config_supported >,
      .get_config = trampolineStaticFunc< bool, bool, uint32_t, clap_ambisonic_config_t*, &BasePlugin::ambisonic_get_config >,
  };
  clap_audio_ports_activation_ = clap_plugin_audio_ports_activation_t{
      .can_activate_while_processing = trampolineStaticFunc< bool, &BasePlugin::audio_ports_activation_can_activate_while_processing >,
      .set_active = trampolineStaticFunc< bool, bool, uint32_t, bool, uint32_t, &BasePlugin::audio_ports_activation_set_active >,
  };
  clap_audio_ports_config_ = clap_plugin_audio_ports_config_t{
      .count = trampolineStaticFunc< uint32_t, &BasePlugin::audio_ports_config_count >,
      .get = trampolineStaticFunc< bool, uint32_t, clap_audio_ports_config_t*, &BasePlugin::audio_ports_config_get >,
      .select = trampolineStaticFunc< bool, clap_id, &BasePlugin::audio_ports_config_select >,
  };
  clap_audio_ports_config_info_ = clap_plugin_audio_ports_config_info_t{
      .current_config = trampolineStaticFunc< clap_id, &BasePlugin::audio_ports_config_info_current_config >,
      .get = trampolineStaticFunc< bool, clap_id, uint32_t, bool, clap_audio_port_info_t*, &BasePlugin::audio_ports_config_info_get >,
  };
  clap_audio_ports_ = clap_plugin_audio_ports_t{
      .count = trampolineStaticFunc< uint32_t, bool, &BasePlugin::audio_ports_count >,
      .get = trampolineStaticFunc< bool, uint32_t, bool, clap_audio_port_info_t*, &BasePlugin::audio_ports_get >,
  };
  clap_configurable_audio_ports_ = clap_plugin_configurable_audio_ports_t{
      .can_apply_configuration = trampolineStaticFunc< bool, clap_audio_port_configuration_request const*, uint32_t, &BasePlugin::configurable_audio_ports_can_apply_configuration >,
      .apply_configuration = trampolineStaticFunc< bool, clap_audio_port_configuration_request const*, uint32_t, &BasePlugin::configurable_audio_ports_apply_configuration >,
  };
  clap_context_menu_ = clap_plugin_context_menu_t{
      .populate = trampolineStaticFunc< bool, clap_context_menu_target_t const*, clap_context_menu_builder_t const*, &BasePlugin::context_menu_populate >,
      .perform = trampolineStaticFunc< bool, clap_context_menu_target_t const*, clap_id, &BasePlugin::context_menu_perform >,
  };
  clap_gui_ = clap_plugin_gui_t{
      .is_api_supported = trampolineStaticFunc< bool, char const*, bool, &BasePlugin::gui_is_api_supported >,
      .get_preferred_api = trampolineStaticFunc< bool, char const**, bool*, &BasePlugin::gui_get_preferred_api >,
      .create = trampolineStaticFunc< bool, char const*, bool, &BasePlugin::gui_create >,
      .destroy = trampolineStaticFunc< void, &BasePlugin::gui_destroy >,
      .set_scale = trampolineStaticFunc< bool, double, &BasePlugin::gui_set_scale >,
      .get_size = trampolineStaticFunc< bool, uint32_t*, uint32_t*, &BasePlugin::gui_get_size >,
      .can_resize = trampolineStaticFunc< bool, &BasePlugin::gui_can_resize >,
      .get_resize_hints = trampolineStaticFunc< bool, clap_gui_resize_hints_t*, &BasePlugin::gui_get_resize_hints >,
      .adjust_size = trampolineStaticFunc< bool, uint32_t*, uint32_t*, &BasePlugin::gui_adjust_size >,
      .set_size = trampolineStaticFunc< bool, uint32_t, uint32_t, &BasePlugin::gui_set_size >,
      .set_parent = trampolineStaticFunc< bool, clap_window_t const*, &BasePlugin::gui_set_parent >,
      .set_transient = trampolineStaticFunc< bool, clap_window_t const*, &BasePlugin::gui_set_transient >,
      .suggest_title = trampolineStaticFunc< void, char const*, &BasePlugin::gui_suggest_title >,
      .show = trampolineStaticFunc< bool, &BasePlugin::gui_show >,
      .hide = trampolineStaticFunc< bool, &BasePlugin::gui_hide >,
  };
  clap_latency_ = clap_plugin_latency_t{
      .get = trampolineStaticFunc< uint32_t, &BasePlugin::latency_get >,
  };
  clap_note_name_ = clap_plugin_note_name_t{
      .count = trampolineStaticFunc< uint32_t, &BasePlugin::note_name_count >,
      .get = trampolineStaticFunc< bool, uint32_t, clap_note_name_t*, &BasePlugin::note_name_get >,
  };
  clap_note_ports_ = clap_plugin_note_ports_t{
      .count = trampolineStaticFunc< uint32_t, bool, &BasePlugin::note_ports_count >,
      .get = trampolineStaticFunc< bool, uint32_t, bool, clap_note_port_info_t*, &BasePlugin::note_ports_get >,
  };
  clap_param_indication_ = clap_plugin_param_indication_t{
      .set_mapping = trampolineStaticFunc< void, clap_id, bool, clap_color_t const*, char const*, char const*, &BasePlugin::param_indication_set_mapping >,
      .set_automation = trampolineStaticFunc< void, clap_id, uint32_t, clap_color_t const*, &BasePlugin::param_indication_set_automation >,
  };
  clap_params_ = clap_plugin_params_t{
      .count = trampolineStaticFunc< uint32_t, &BasePlugin::params_count >,
      .get_info = trampolineStaticFunc< bool, uint32_t, clap_param_info_t*, &BasePlugin::params_get_info >,
      .get_value = trampolineStaticFunc< bool, clap_id, double*, &BasePlugin::params_get_value >,
      .value_to_text = trampolineStaticFunc< bool, clap_id, double, char*, uint32_t, &BasePlugin::params_value_to_text >,
      .text_to_value = trampolineStaticFunc< bool, clap_id, char const*, double*, &BasePlugin::params_text_to_value >,
      .flush = trampolineStaticFunc< void, clap_input_events_t const*, clap_output_events_t const*, &BasePlugin::params_flush >,
  };
  clap_posix_fd_support_ = clap_plugin_posix_fd_support_t{
      .on_fd = trampolineStaticFunc< void, int, clap_posix_fd_flags_t, &BasePlugin::posix_fd_support_on_fd >,
  };
  clap_preset_load_ = clap_plugin_preset_load_t{
      .from_location = trampolineStaticFunc< bool, uint32_t, char const*, char const*, &BasePlugin::preset_load_from_location >,
  };
  clap_remote_controls_ = clap_plugin_remote_controls_t{
      .count = trampolineStaticFunc< uint32_t, &BasePlugin::remote_controls_count >,
      .get = trampolineStaticFunc< bool, uint32_t, clap_remote_controls_page_t*, &BasePlugin::remote_controls_get >,
  };
  clap_render_ = clap_plugin_render_t{
      .has_hard_realtime_requirement = trampolineStaticFunc< bool, &BasePlugin::render_has_hard_realtime_requirement >,
      .set = trampolineStaticFunc< bool, clap_plugin_render_mode, &BasePlugin::render_set >,
  };
  clap_state_context_ = clap_plugin_state_context_t{
      .save = trampolineStaticFunc< bool, clap_ostream_t const*, uint32_t, &BasePlugin::state_context_save >,
      .load = trampolineStaticFunc< bool, clap_istream_t const*, uint32_t, &BasePlugin::state_context_load >,
  };
  clap_state_ = clap_plugin_state_t{
      .save = trampolineStaticFunc< bool, clap_ostream_t const*, &BasePlugin::state_save >,
      .load = trampolineStaticFunc< bool, clap_istream_t const*, &BasePlugin::state_load >,
  };
  clap_surround_ = clap_plugin_surround_t{
      .is_channel_mask_supported = trampolineStaticFunc< bool, uint64_t, &BasePlugin::surround_is_channel_mask_supported >,
      .get_channel_map = trampolineStaticFunc< uint32_t, bool, uint32_t, uint8_t*, uint32_t, &BasePlugin::surround_get_channel_map >,
  };
  clap_tail_ = clap_plugin_tail_t{
      .get = trampolineStaticFunc< uint32_t, &BasePlugin::tail_get >,
  };
  clap_thread_pool_ = clap_plugin_thread_pool_t{
      .exec = trampolineStaticFunc< void, uint32_t, &BasePlugin::thread_pool_exec >,
  };
  clap_timer_support_ = clap_plugin_timer_support_t{
      .on_timer = trampolineStaticFunc< void, clap_id, &BasePlugin::timer_support_on_timer >,
  };
  clap_track_info_ = clap_plugin_track_info_t{
      .changed = trampolineStaticFunc< void, &BasePlugin::track_info_changed >,
  };
  clap_voice_info_ = clap_plugin_voice_info_t{
      .get = trampolineStaticFunc< bool, clap_voice_info_t*, &BasePlugin::voice_info_get >,
  };
}

BasePlugin::~BasePlugin() {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
}

std::string BasePlugin::get_name( void ) const {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void const* >( this ) );
  return "BasePlugin";
}

void BasePlugin::init_logger( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  logger_ = ClapGlobals::PLUGIN_LOGGER->clone( "BasePlugin" );
}

#pragma endregion

#pragma region Overridable Init/Exit

bool BasePlugin::init( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  host_ambisonic_ = static_cast< clap_host_ambisonic_t const* >( host_->get_extension( host_, CLAP_EXT_AMBISONIC ) );
  host_audio_ports_config_ = static_cast< clap_host_audio_ports_config_t const* >( host_->get_extension( host_, CLAP_EXT_AUDIO_PORTS_CONFIG ) );
  host_audio_ports_ = static_cast< clap_host_audio_ports_t const* >( host_->get_extension( host_, CLAP_EXT_AUDIO_PORTS ) );
  host_context_menu_ = static_cast< clap_host_context_menu_t const* >( host_->get_extension( host_, CLAP_EXT_CONTEXT_MENU ) );
  host_event_registry_ = static_cast< clap_host_event_registry_t const* >( host_->get_extension( host_, CLAP_EXT_EVENT_REGISTRY ) );
  host_gui_ = static_cast< clap_host_gui_t const* >( host_->get_extension( host_, CLAP_EXT_GUI ) );
  host_latency_ = static_cast< clap_host_latency_t const* >( host_->get_extension( host_, CLAP_EXT_LATENCY ) );
  host_log_ = static_cast< clap_host_log_t const* >( host_->get_extension( host_, CLAP_EXT_LOG ) );
  host_note_name_ = static_cast< clap_host_note_name_t const* >( host_->get_extension( host_, CLAP_EXT_NOTE_NAME ) );
  host_note_ports_ = static_cast< clap_host_note_ports_t const* >( host_->get_extension( host_, CLAP_EXT_NOTE_PORTS ) );
  host_params_ = static_cast< clap_host_params_t const* >( host_->get_extension( host_, CLAP_EXT_PARAMS ) );
  host_posix_fd_support_ = static_cast< clap_host_posix_fd_support_t const* >( host_->get_extension( host_, CLAP_EXT_POSIX_FD_SUPPORT ) );
  host_preset_load_ = static_cast< clap_host_preset_load_t const* >( host_->get_extension( host_, CLAP_EXT_PRESET_LOAD ) );
  host_remote_controls_ = static_cast< clap_host_remote_controls_t const* >( host_->get_extension( host_, CLAP_EXT_REMOTE_CONTROLS ) );
  host_state_ = static_cast< clap_host_state_t const* >( host_->get_extension( host_, CLAP_EXT_STATE ) );
  host_surround_ = static_cast< clap_host_surround_t const* >( host_->get_extension( host_, CLAP_EXT_SURROUND ) );
  host_tail_ = static_cast< clap_host_tail_t const* >( host_->get_extension( host_, CLAP_EXT_TAIL ) );
  host_thread_check_ = static_cast< clap_host_thread_check_t const* >( host_->get_extension( host_, CLAP_EXT_THREAD_CHECK ) );
  host_thread_pool_ = static_cast< clap_host_thread_pool_t const* >( host_->get_extension( host_, CLAP_EXT_THREAD_POOL ) );
  host_timer_support_ = static_cast< clap_host_timer_support_t const* >( host_->get_extension( host_, CLAP_EXT_TIMER_SUPPORT ) );
  host_track_info_ = static_cast< clap_host_track_info_t const* >( host_->get_extension( host_, CLAP_EXT_TRACK_INFO ) );
  host_voice_info_ = static_cast< clap_host_voice_info_t const* >( host_->get_extension( host_, CLAP_EXT_VOICE_INFO ) );

  init_logger();

  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] ClapGlobals::PLUGIN_PATH={:?}", __FUNCTION__, static_cast< void* >( this ), ClapGlobals::PLUGIN_PATH.string() );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_ambisonic={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_ambisonic_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_audio_ports_config={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_audio_ports_config_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_audio_ports={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_audio_ports_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_context_menu={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_context_menu_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_event_registry={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_event_registry_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_gui={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_gui_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_latency={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_latency_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_log={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_log_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_note_name={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_note_name_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_note_ports={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_note_ports_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_params={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_params_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_posix_fd_support={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_posix_fd_support_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_preset_load={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_preset_load_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_remote_controls={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_remote_controls_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_state={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_state_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_surround={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_surround_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_tail={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_tail_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_thread_check={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_thread_check_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_thread_pool={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_thread_pool_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_timer_support={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_timer_support_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_track_info={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_track_info_ ) );
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] host_voice_info={:p}", __FUNCTION__, static_cast< void* >( this ), static_cast< void const* >( host_voice_info_ ) );
  return true;
}

void BasePlugin::destroy( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  delete this;
}

bool BasePlugin::activate( double sample_rate, uint32_t min_frames_count, uint32_t max_frames_count ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] enter( sample_rate={:f}, min_frames_count={:d}, max_frames_count={:d} )", __FUNCTION__, sample_rate, min_frames_count, max_frames_count );
  sample_rate_ = sample_rate;
  active_ = true;
  return true;
}

void BasePlugin::deactivate( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  active_ = false;
}

bool BasePlugin::start_processing( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  process_ = true;
  return true;
}

void BasePlugin::stop_processing( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  process_ = false;
}

void BasePlugin::on_main_thread( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
}

void BasePlugin::reset( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );

  active_ = true;
  process_ = false;
  sample_rate_ = 44100.0;
}

#pragma endregion

#pragma region CLAP exts instance methods

bool BasePlugin::ambisonic_is_config_supported( clap_ambisonic_config_t const* /*config*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::ambisonic_get_config( bool /*is_input*/, uint32_t /*port_index*/, clap_ambisonic_config_t* /*out_config*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::audio_ports_activation_can_activate_while_processing() {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::audio_ports_activation_set_active( bool /*is_input*/, uint32_t /*port_index*/, bool /*is_active*/, uint32_t /*sample_size*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::audio_ports_config_count( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::audio_ports_config_get( uint32_t /*index*/, clap_audio_ports_config_t* /*out_config*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::audio_ports_config_select( clap_id /*config_id*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

clap_id BasePlugin::audio_ports_config_info_current_config( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::audio_ports_config_info_get( clap_id /*config_id*/, uint32_t /*port_index*/, bool /*is_input*/, clap_audio_port_info_t* /*out_info*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::audio_ports_count( bool /*is_input*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::audio_ports_get( uint32_t /*index*/, bool /*is_input*/, clap_audio_port_info_t* /*out_info*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::configurable_audio_ports_can_apply_configuration( clap_audio_port_configuration_request const* /*requests*/, uint32_t /*request_count*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::configurable_audio_ports_apply_configuration( clap_audio_port_configuration_request const* /*requests*/, uint32_t /*request_count*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::context_menu_populate( clap_context_menu_target_t const* /*target*/, clap_context_menu_builder_t const* /*builder*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::context_menu_perform( clap_context_menu_target_t const* /*target*/, clap_id /*action_id*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_is_api_supported( char const* /*api*/, bool /*is_floating*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_get_preferred_api( char const** /*out_api*/, bool* /*out_is_floating*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_create( char const* /*api*/, bool /*is_floating*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

void BasePlugin::gui_destroy( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

bool BasePlugin::gui_set_scale( double /*scale*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_get_size( uint32_t* /*out_width*/, uint32_t* /*out_height*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_can_resize( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_get_resize_hints( clap_gui_resize_hints_t* /*out_hints*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_adjust_size( uint32_t* /*out_width*/, uint32_t* /*out_height*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_set_size( uint32_t /*width*/, uint32_t /*height*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_set_parent( clap_window_t const* /*window*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_set_transient( clap_window_t const* /*window*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

void BasePlugin::gui_suggest_title( char const* /*title*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

bool BasePlugin::gui_show( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::gui_hide( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::latency_get( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

uint32_t BasePlugin::note_name_count( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::note_name_get( uint32_t /*index*/, clap_note_name_t* /*out_note_name*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::note_ports_count( bool /*is_input*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::note_ports_get( uint32_t /*index*/, bool /*is_input*/, clap_note_port_info_t* /*out_info*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

void BasePlugin::param_indication_set_mapping( clap_id /*param_id*/, bool /*has_mapping*/, clap_color_t const* /*color*/, char const* /*label*/, char const* /*description*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

void BasePlugin::param_indication_set_automation( clap_id /*param_id*/, uint32_t /*automation_state*/, clap_color_t const* /*color*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

uint32_t BasePlugin::params_count( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::params_get_info( uint32_t /*param_index*/, clap_param_info_t* /*out_param_info*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::params_get_value( clap_id /*param_id*/, double* /*out_value*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::params_value_to_text( clap_id /*param_id*/, double /*value*/, char* /*out_buffer*/, uint32_t /*out_buffer_capacity*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::params_text_to_value( clap_id /*param_id*/, char const* /*param_value_text*/, double* /*out_value*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

void BasePlugin::params_flush( clap_input_events_t const* /*in*/, clap_output_events_t const* /*out*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

void BasePlugin::posix_fd_support_on_fd( int /*fd*/, clap_posix_fd_flags_t /*flags*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

bool BasePlugin::preset_load_from_location( uint32_t /*location_kind*/, char const* /*location*/, char const* /*load_key*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::remote_controls_count( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

bool BasePlugin::remote_controls_get( uint32_t /*page_index*/, clap_remote_controls_page_t* /*out_page*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::render_has_hard_realtime_requirement( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::render_set( clap_plugin_render_mode /*mode*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::state_context_save( clap_ostream_t const* /*stream*/, uint32_t /*context_type*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::state_context_load( clap_istream_t const* /*stream*/, uint32_t /*context_type*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::state_save( clap_ostream_t const* /*stream*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::state_load( clap_istream_t const* /*stream*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

bool BasePlugin::surround_is_channel_mask_supported( uint64_t /*channel_mask*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

uint32_t BasePlugin::surround_get_channel_map( bool /*is_input*/, uint32_t /*port_index*/, uint8_t* /*out_channel_map*/, uint32_t /*channel_map_capacity*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

uint32_t BasePlugin::tail_get( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return 0;
}

void BasePlugin::thread_pool_exec( uint32_t /*task_index*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

void BasePlugin::timer_support_on_timer( clap_id /*timer_id*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

void BasePlugin::track_info_changed( void ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return;
}

bool BasePlugin::voice_info_get( clap_voice_info_t* /*out_info*/ ) {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter()", __FUNCTION__, static_cast< void* >( this ) );
  return false;
}

#pragma endregion

#pragma region CLAP exts support methods

bool BasePlugin::supports_ambisonic( void ) const {
  return false;
}

bool BasePlugin::supports_audio_ports_activation( void ) const {
  return false;
}

bool BasePlugin::supports_audio_ports_config( void ) const {
  return false;
}

bool BasePlugin::supports_audio_ports( void ) const {
  return false;
}

bool BasePlugin::supports_configurable_audio_ports( void ) const {
  return false;
}

bool BasePlugin::supports_context_menu( void ) const {
  return false;
}

bool BasePlugin::supports_gui( void ) const {
  return false;
}

bool BasePlugin::supports_latency( void ) const {
  return false;
}

bool BasePlugin::supports_note_name( void ) const {
  return false;
}

bool BasePlugin::supports_note_ports( void ) const {
  return false;
}

bool BasePlugin::supports_param_indication( void ) const {
  return false;
}

bool BasePlugin::supports_params( void ) const {
  return false;
}

bool BasePlugin::supports_posix_fd_support( void ) const {
  return false;
}

bool BasePlugin::supports_preset_load( void ) const {
  return false;
}

bool BasePlugin::supports_remote_controls( void ) const {
  return false;
}

bool BasePlugin::supports_render( void ) const {
  return false;
}

bool BasePlugin::supports_state_context( void ) const {
  return false;
}

bool BasePlugin::supports_state( void ) const {
  return false;
}

bool BasePlugin::supports_surround( void ) const {
  return false;
}

bool BasePlugin::supports_tail( void ) const {
  return false;
}

bool BasePlugin::supports_thread_pool( void ) const {
  return false;
}

bool BasePlugin::supports_timer_support( void ) const {
  return false;
}

bool BasePlugin::supports_track_info( void ) const {
  return false;
}

bool BasePlugin::supports_voice_info( void ) const {
  return false;
}

#pragma endregion

#pragma region Static Init/Exit

bool BasePlugin::s_init( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return false;
  return plug->init();
}

void BasePlugin::s_destroy( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return;
  return plug->destroy();
}

bool BasePlugin::s_activate( clap_plugin const* plugin, double sample_rate, uint32_t min_frames_count, uint32_t max_frames_count ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return false;
  return plug->activate( sample_rate, min_frames_count, max_frames_count );
}

void BasePlugin::s_deactivate( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return;
  return plug->deactivate();
}

bool BasePlugin::s_start_processing( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return false;
  return plug->start_processing();
}

void BasePlugin::s_stop_processing( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return;
  return plug->stop_processing();
}

void BasePlugin::s_on_main_thread( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return;
  return plug->on_main_thread();
}

void BasePlugin::s_reset( clap_plugin const* plugin ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return;
  return plug->reset();
}

clap_process_status BasePlugin::s_process( clap_plugin const* plugin, clap_process_t const* process ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return CLAP_PROCESS_ERROR;
  return plug->process( process );
}

void const* BasePlugin::s_get_extension( clap_plugin const* plugin, char const* id ) {
  BasePlugin* plug = static_cast< BasePlugin* >( plugin->plugin_data );
  if( !plug )
    return nullptr;
  return plug->get_extension( std::string( id ) );
}

#pragma endregion

#pragma region get_extensions

void const* BasePlugin::get_extension( std::string const& id ) const {
  PLUGIN_LOG_TRACE( host_, host_log_, "[{:s}] [{:p}] enter( id={:?} )", __FUNCTION__, static_cast< void const* >( this ), id );
  if( supports_ambisonic() && ( id == std::string( CLAP_EXT_AMBISONIC ) ) )
    return &clap_ambisonic_;
  if( supports_audio_ports_activation() && ( id == std::string( CLAP_EXT_AUDIO_PORTS_ACTIVATION ) ) )
    return &clap_audio_ports_activation_;
  if( supports_audio_ports_config() && ( id == std::string( CLAP_EXT_AUDIO_PORTS_CONFIG ) ) )
    return &clap_audio_ports_config_;
  if( supports_audio_ports_config() && ( id == std::string( CLAP_EXT_AUDIO_PORTS_CONFIG_INFO ) ) )
    return &clap_audio_ports_config_info_;
  if( supports_audio_ports() && ( id == std::string( CLAP_EXT_AUDIO_PORTS ) ) )
    return &clap_audio_ports_;
  if( supports_configurable_audio_ports() && ( id == std::string( CLAP_EXT_CONFIGURABLE_AUDIO_PORTS ) ) )
    return &clap_configurable_audio_ports_;
  if( supports_context_menu() && ( id == std::string( CLAP_EXT_CONTEXT_MENU ) ) )
    return &clap_context_menu_;
  if( supports_gui() && ( id == std::string( CLAP_EXT_GUI ) ) )
    return &clap_gui_;
  if( supports_latency() && ( id == std::string( CLAP_EXT_LATENCY ) ) )
    return &clap_latency_;
  if( supports_note_name() && ( id == std::string( CLAP_EXT_NOTE_NAME ) ) )
    return &clap_note_name_;
  if( supports_note_ports() && ( id == std::string( CLAP_EXT_NOTE_PORTS ) ) )
    return &clap_note_ports_;
  if( supports_param_indication() && ( id == std::string( CLAP_EXT_PARAM_INDICATION ) ) )
    return &clap_param_indication_;
  if( supports_params() && ( id == std::string( CLAP_EXT_PARAMS ) ) )
    return &clap_params_;
  if( supports_posix_fd_support() && ( id == std::string( CLAP_EXT_POSIX_FD_SUPPORT ) ) )
    return &clap_posix_fd_support_;
  if( supports_preset_load() && ( id == std::string( CLAP_EXT_PRESET_LOAD ) ) )
    return &clap_preset_load_;
  if( supports_remote_controls() && ( id == std::string( CLAP_EXT_REMOTE_CONTROLS ) ) )
    return &clap_remote_controls_;
  if( supports_render() && ( id == std::string( CLAP_EXT_RENDER ) ) )
    return &clap_render_;
  if( supports_state_context() && ( id == std::string( CLAP_EXT_STATE_CONTEXT ) ) )
    return &clap_state_context_;
  if( supports_state() && ( id == std::string( CLAP_EXT_STATE ) ) )
    return &clap_state_;
  if( supports_surround() && ( id == std::string( CLAP_EXT_SURROUND ) ) )
    return &clap_surround_;
  if( supports_tail() && ( id == std::string( CLAP_EXT_TAIL ) ) )
    return &clap_tail_;
  if( supports_thread_pool() && ( id == std::string( CLAP_EXT_THREAD_POOL ) ) )
    return &clap_thread_pool_;
  if( supports_timer_support() && ( id == std::string( CLAP_EXT_TIMER_SUPPORT ) ) )
    return &clap_timer_support_;
  if( supports_track_info() && ( id == std::string( CLAP_EXT_TRACK_INFO ) ) )
    return &clap_track_info_;
  if( supports_voice_info() && ( id == std::string( CLAP_EXT_VOICE_INFO ) ) )
    return &clap_voice_info_;
  return nullptr;
}

#pragma endregion
