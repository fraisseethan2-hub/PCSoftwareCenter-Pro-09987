cmake_minimum_required(VERSION 3.25)
project(SoftwareCenter VERSION 1.0.0 LANGUAGES CXX)
include(cmake/Version.cmake)
include(cmake/CompilerOptions.cmake)
include(cmake/Dependencies.cmake)

# Generate the resource script with an absolute icon path. RC resolves resource
# file references from the build directory, not reliably from the .rc location.
set(SOFTWARE_CENTER_ICON "${CMAKE_CURRENT_SOURCE_DIR}/src/Resources/Icons/app.ico")
configure_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/src/Resources/Resources.rc.in"
    "${CMAKE_CURRENT_BINARY_DIR}/Resources.rc"
    @ONLY
)

set(SOFTWARE_CENTER_SOURCES
    src/main.cpp "${CMAKE_CURRENT_BINARY_DIR}/Resources.rc"
    src/Application/Application.cpp src/Application/ApplicationContext.cpp
    src/Core/Logger/Logger.cpp src/Core/Configuration/ConfigurationManager.cpp
    src/Core/Database/DatabaseManager.cpp src/Core/System/SystemInformation.cpp
    src/Core/Utilities/StringUtils.cpp src/Core/Security/Sha256.cpp src/Core/Networking/UrlValidator.cpp
    src/Models/Versions/Version.cpp
    src/Services/ApplicationDetection/RegistryApplicationDetector.cpp
    src/Services/VersionManagement/VersionManager.cpp src/Services/UpdateManagement/UpdateManager.cpp
    src/Services/Catalog/CatalogService.cpp src/Services/PackageSources/PackageSourceManager.cpp
    src/Services/Download/DownloadPolicy.cpp src/Services/Installation/InstallationPolicy.cpp
    src/Services/Uninstallation/UninstallationPolicy.cpp src/Services/Security/PackageIntegrity.cpp
    src/Services/Reporting/InventoryReporter.cpp src/Services/Notifications/NotificationService.cpp
    src/UI/Window/MainWindow.cpp src/UI/Navigation/NavigationController.cpp
    src/UI/Controls/ControlFactory.cpp src/UI/Components/ApplicationCard.cpp
    src/UI/Dialogs/DialogService.cpp src/UI/Themes/ThemeManager.cpp
    src/UI/Pages/PageRegistry.cpp
    src/UI/Pages/Dashboard/DashboardPage.cpp src/UI/Pages/InstalledApps/InstalledAppsPage.cpp
    src/UI/Pages/Updates/UpdatesPage.cpp src/UI/Pages/Catalog/CatalogPage.cpp
    src/UI/Pages/AppDetails/AppDetailsPage.cpp src/UI/Pages/Installation/InstallationPage.cpp
    src/UI/Pages/History/HistoryPage.cpp src/UI/Pages/Sources/SourcesPage.cpp
    src/UI/Pages/Reports/ReportsPage.cpp src/UI/Pages/Settings/SettingsPage.cpp
)
add_executable(SoftwareCenter WIN32 ${SOFTWARE_CENTER_SOURCES})
target_include_directories(SoftwareCenter PRIVATE src)
target_compile_features(SoftwareCenter PRIVATE cxx_std_20)
target_compile_definitions(SoftwareCenter PRIVATE UNICODE _UNICODE NOMINMAX WIN32_LEAN_AND_MEAN)
target_link_libraries(SoftwareCenter PRIVATE SQLite::SQLite3 d2d1 dwrite dwmapi comctl32 advapi32 winhttp bcrypt)

# vcpkg's x64-windows triplet supplies SQLite as a DLL. Copy it beside the
# executable so both the build output and the installed application can run.
find_file(SOFTWARE_CENTER_SQLITE_DLL
    NAMES sqlite3.dll
    PATHS "${VCPKG_INSTALLED_DIR}/${VCPKG_TARGET_TRIPLET}/bin"
    NO_DEFAULT_PATH
)
if(NOT SOFTWARE_CENTER_SQLITE_DLL)
    message(FATAL_ERROR "sqlite3.dll was not found in the vcpkg triplet bin directory.")
endif()
add_custom_command(TARGET SoftwareCenter POST_BUILD
    COMMAND "${CMAKE_COMMAND}" -E copy_if_different
        "${SOFTWARE_CENTER_SQLITE_DLL}"
        "$<TARGET_FILE_DIR:SoftwareCenter>/sqlite3.dll"
    VERBATIM
)
softwarecenter_apply_compiler_options(SoftwareCenter)

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
