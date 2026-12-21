cmake_minimum_required(VERSION 3.25)
project(SoftwareCenter VERSION 1.0.0 LANGUAGES CXX)

include(cmake/Version.cmake)
include(cmake/CompilerOptions.cmake)
include(cmake/Dependencies.cmake)

add_executable(SoftwareCenter WIN32
    src/main.cpp
    src/Application/Application.cpp
    src/Application/ApplicationContext.cpp
    src/Core/Logger/Logger.cpp
    src/UI/Window/MainWindow.cpp
    src/Services/ApplicationDetection/RegistryApplicationDetector.cpp
)

target_include_directories(SoftwareCenter PRIVATE src)
target_compile_features(SoftwareCenter PRIVATE cxx_std_20)
target_compile_definitions(SoftwareCenter PRIVATE UNICODE _UNICODE NOMINMAX WIN32_LEAN_AND_MEAN)
target_link_libraries(SoftwareCenter PRIVATE
    SQLite::SQLite3 d2d1 dwrite dwmapi comctl32 advapi32 winhttp bcrypt
)
softwarecenter_apply_compiler_options(SoftwareCenter)

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
