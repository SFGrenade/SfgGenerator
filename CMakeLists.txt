cmake_minimum_required( VERSION 3.23 )
cmake_policy( SET CMP0091 NEW ) # use CMAKE_MSVC_RUNTIME_LIBRARY
cmake_policy( SET CMP0100 NEW ) # handle .hh files

enable_testing()

set( CMAKE_MSVC_RUNTIME_LIBRARY MultiThreadedDLL )
set( CMAKE_OSX_DEPLOYMENT_TARGET 12.0 )

set( CMAKE_POSITION_INDEPENDENT_CODE TRUE )

project( SfgGenerator )

if( ${CMAKE_CXX_COMPILER_ID} MATCHES "AppleClang|Clang|GNU" )
  add_compile_options( -fvisibility=hidden
    -Werror=return-type -Werror=unused-result -Wno-unused-parameter
    -Wuninitialized -Wvla -Wmultichar
    "$<$<COMPILE_LANGUAGE:CXX>:-fvisibility-inlines-hidden;-Werror=non-virtual-dtor;-Woverloaded-virtual>" )
endif()

if( ${CMAKE_CXX_COMPILER_ID} MATCHES "AppleClang|Clang" )
  add_compile_options( -Wmost -Wsuper-class-method-mismatch )
endif()

if( CMAKE_CXX_COMPILER_ID MATCHES "MSVC" )
  add_compile_options( /MP )
  add_compile_options( /Zc:__cplusplus /Zc:preprocessor /permissive- )
  add_compile_options( /utf-8 /Zi )
  add_link_options( $<$<CONFIG:Release>:/OPT:REF> )
  add_link_options( $<$<CONFIG:Release>:/OPT:ICF=3> )
  add_link_options( $<$<CONFIG:Release>:/Qvec> )
  add_link_options( $<$<CONFIG:Release>:/GR> )
endif()

set( PROTO_FILES
  proto/plugin/AudioAnalysis.proto
  proto/plugin/AudioLerpEffect.proto
  proto/plugin/NoiseGenerator.proto
  proto/plugin/OrganGenerator.proto
  proto/plugin/ParamMultiplex.proto
  proto/plugin/SpectralEqEffect.proto
)

set( HEADER_FILES
  include/common/_gui.hpp
  include/common/BasePlugin.hpp
  include/common/NoteMap.hpp
  include/common/SplinePoint.hpp
  include/common/StandardFolders.hpp
  include/common/Timer.hpp
  include/common/WindowFunctions.hpp
  include/libraryExtensions/_clap.hpp
  include/libraryExtensions/_fftw.hpp
  include/libraryExtensions/logging.hpp
  include/libraryExtensions/math.hpp
  include/main/main.hpp
  include/organ/FluePipe.hpp
  include/organ/Pipe.hpp
  include/organ/ReedPipe.hpp
  include/plugin/AudioAnalysis.hpp
  include/plugin/AudioLerpEffect.hpp
  include/plugin/NoiseGenerator.hpp
  include/plugin/OrganGenerator.hpp
  include/plugin/ParamMultiplex.hpp
  include/plugin/SpectralEqEffect.hpp
  include/widgets/AudioSampleDisplay.hpp
  include/widgets/Bar.hpp
  include/widgets/Button.hpp
  include/widgets/FrequencyDisplay.hpp
  include/widgets/HorizontalDbfsDisplay.hpp
  include/widgets/Label.hpp
  include/widgets/Slider.hpp
  include/widgets/Widget.hpp
)

set( SOURCE_FILES
  src/common/_gui.cpp
  src/common/BasePlugin.cpp
  src/common/NoteMap.cpp
  src/common/SplinePoint.cpp
  src/common/StandardFolders.cpp
  src/common/Timer.cpp
  src/common/WindowFunctions.cpp
  src/libraryExtensions/_clap.cpp
  src/libraryExtensions/_fftw.cpp
  src/libraryExtensions/math.cpp
  src/main/main.cpp
  src/organ/FluePipe.cpp
  src/organ/Pipe.cpp
  src/organ/ReedPipe.cpp
  src/plugin/AudioAnalysis.cpp
  src/plugin/AudioLerpEffect.cpp
  src/plugin/NoiseGenerator.cpp
  src/plugin/OrganGenerator.cpp
  src/plugin/ParamMultiplex.cpp
  src/plugin/SpectralEqEffect.cpp
  src/widgets/AudioSampleDisplay.cpp
  src/widgets/Bar.cpp
  src/widgets/Button.cpp
  src/widgets/FrequencyDisplay.cpp
  src/widgets/HorizontalDbfsDisplay.cpp
  src/widgets/Label.cpp
  src/widgets/Slider.cpp
  src/widgets/Widget.cpp
)

add_library( SfgGenerator SHARED
  ${SOURCE_FILES}
  ${HEADER_FILES}
)

target_compile_features( SfgGenerator PRIVATE
  cxx_std_20
)

if( WIN32 )
  target_link_libraries( SfgGenerator PRIVATE
    Ole32 Shell32 User32
  )
  target_compile_definitions( SfgGenerator PUBLIC
    SFG_GEN_IS_WINDOWS
    UI_WINDOWS
  )
else() # UNIX
  if( APPLE )
    target_compile_definitions( SfgGenerator PUBLIC
      SFG_GEN_IS_MACOS
      UI_MACOS
    )
    find_library( COREFOUNDATION_LIBRARY CoreFoundation )
    target_link_libraries( SfgGenerator PRIVATE
      ${COREFOUNDATION_LIBRARY}
    )
  else()
    target_compile_definitions( SfgGenerator PUBLIC
      SFG_GEN_IS_LINUX
      UI_LINUX
    )
    target_link_libraries( SfgGenerator PRIVATE
      rt
    )
  endif()
endif()
target_compile_definitions( SfgGenerator PUBLIC
  SFG_GEN_EXPORT_CLAP_INIT
)

find_package( boost CONFIG REQUIRED )
find_package( clap CONFIG REQUIRED )
find_package( FFTW3 CONFIG REQUIRED )
find_package( FFTW3f CONFIG REQUIRED )
find_package( FFTW3l CONFIG REQUIRED )
find_package( fmt CONFIG REQUIRED )
find_path( HEDLEY_INCLUDE_DIRS "hedley.h" )
find_package( iir CONFIG REQUIRED )
find_package( protobuf CONFIG REQUIRED )
find_package( SDL3 CONFIG REQUIRED )
find_package( SDL3_ttf CONFIG REQUIRED )
find_package( spdlog CONFIG REQUIRED )

target_include_directories( SfgGenerator PRIVATE
  # boost
  # clap-cleveraudio
  # fftw3
  # fmt
  ${HEDLEY_INCLUDE_DIRS}
  # iir1
  # protobuf
  # sdl3
  # sdl3-ttf
  # spdlog
)

target_link_directories( SfgGenerator PRIVATE
  # boost
  # clap-cleveraudio
  # fftw3
  # fmt
  # hedley
  # iir1
  # protobuf
  # sdl3
  # sdl3-ttf
  # spdlog
)

target_link_libraries( SfgGenerator PRIVATE
  #boost::boost
  clap
  FFTW3::fftw3 FFTW3::fftw3f FFTW3::fftw3l
  fmt::fmt-header-only
  #hedley::hedley
  iir::iir_static
  protobuf::libupb protobuf::libprotoc protobuf::libprotobuf protobuf::libprotobuf-lite
  SDL3::SDL3
  SDL3_ttf::SDL3_ttf
  spdlog::spdlog_header_only
)

target_include_directories( SfgGenerator PUBLIC
  include
  ${CMAKE_CURRENT_BINARY_DIR}/generated
)

protobuf_generate(
  TARGET SfgGenerator
  LANGUAGE cpp
  PROTOC_OUT_DIR ${CMAKE_CURRENT_BINARY_DIR}/generated
  PROTOS ${PROTO_FILES}
  IMPORT_DIRS proto/
)

if( CMAKE_SYSTEM_NAME STREQUAL "Linux" )
  target_link_libraries( SfgGenerator PRIVATE -Wl,--version-script=${CMAKE_CURRENT_SOURCE_DIR}/linux-clap-plugins.version )
  target_link_libraries( SfgGenerator PRIVATE -Wl,-z,defs )
  set_target_properties( SfgGenerator PROPERTIES SUFFIX ".clap" PREFIX "" )
elseif( CMAKE_SYSTEM_NAME STREQUAL "Darwin" )
  target_link_options( SfgGenerator PRIVATE -exported_symbols_list ${CMAKE_CURRENT_SOURCE_DIR}/macos-symbols.txt )

  set_target_properties( SfgGenerator PROPERTIES
    BUNDLE True
    BUNDLE_EXTENSION clap
    MACOSX_BUNDLE_GUI_IDENTIFIER de.sfgrena.SfgGenerator
    MACOSX_BUNDLE_BUNDLE_NAME sfggenerator
    MACOSX_BUNDLE_BUNDLE_VERSION "1"
    MACOSX_BUNDLE_SHORT_VERSION_STRING "1"
    MACOSX_BUNDLE_INFO_PLIST ${CMAKE_CURRENT_SOURCE_DIR}/plugins.plist.in
  )
elseif( CMAKE_SYSTEM_NAME STREQUAL "Windows" )
  set_target_properties( SfgGenerator PROPERTIES SUFFIX ".clap" PREFIX "" )
endif()

install( TARGETS SfgGenerator DESTINATION "lib/clap" COMPONENT plugins )

###########
## CPACK ##
###########

set( CPACK_PACKAGE_NAME "SfgGenerator" )
set( CPACK_PACKAGE_VENDOR "SFGrenade" )
set( CPACK_PACKAGE_DESCRIPTION_SUMMARY "SFGrenade CLAP Plugins" )
set( CPACK_PACKAGE_HOMEPAGE_URL "https://github.com/SFGrenade/SfgGenerator" )
set( CPACK_PACKAGE_VERSION_MAJOR "1" )
set( CPACK_PACKAGE_VERSION_MINOR "0" )
set( CPACK_PACKAGE_VERSION_PATCH "0" )
set( CPACK_PACKAGE_INSTALL_DIRECTORY "SfgGenerator" )
set( CPACK_NSIS_MANIFEST_DPI_AWARE TRUE )
set( CPACK_NSIS_INSTALL_DIRECTORY "$COMMONPROGRAMDATA/CLAP" )

include( CPack )
