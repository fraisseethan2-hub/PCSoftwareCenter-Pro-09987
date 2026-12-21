cmake_minimum_required(VERSION 3.25)
project(SoftwareCenter VERSION 1.0.0 LANGUAGES CXX)
include(cmake/Version.cmake)
include(cmake/CompilerOptions.cmake)
include(cmake/Dependencies.cmake)
set(SOFTWARE_CENTER_SOURCES
 src/main.cpp src/Application/Application.cpp src/Application/ApplicationContext.cpp src/Core/Logger/Logger.cpp
 src/Core/Configuration/ConfigurationManager.cpp src/Core/Database/DatabaseManager.cpp src/Core/System/SystemInformation.cpp
 src/Core/Utilities/StringUtils.cpp src/Core/Security/Sha256.cpp src/Core/Networking/UrlValidator.cpp src/Models/Versions/Version.cpp
 src/Services/ApplicationDetection/RegistryApplicationDetector.cpp src/Services/VersionManagement/VersionManager.cpp src/Services/UpdateManagement/UpdateManager.cpp
 src/Services/Catalog/CatalogService.cpp src/Services/PackageSources/PackageSourceManager.cpp src/Services/Download/DownloadPolicy.cpp
 src/Services/Installation/InstallationPolicy.cpp src/Services/Uninstallation/UninstallationPolicy.cpp src/Services/Security/PackageIntegrity.cpp
 src/Services/Reporting/InventoryReporter.cpp src/Services/Notifications/NotificationService.cpp src/UI/Window/MainWindow.cpp
 src/UI/Navigation/NavigationController.cpp src/UI/Controls/ControlFactory.cpp src/UI/Components/ApplicationCard.cpp
 src/UI/Dialogs/DialogService.cpp src/UI/Themes/ThemeManager.cpp src/UI/Pages/PageRegistry.cpp)
