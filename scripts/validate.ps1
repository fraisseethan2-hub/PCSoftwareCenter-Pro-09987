$ErrorActionPreference = 'Stop'
$required = @(
 'vcpkg.json','src/Application/ApplicationContext.cpp','src/Core/Configuration/ConfigurationManager.cpp',
 'src/Core/Database/DatabaseManager.cpp','src/Core/Logger/Logger.cpp','src/Core/Networking/UrlValidator.cpp',
 'src/Core/Security/Sha256.cpp','src/Core/System/SystemInformation.cpp','src/Core/Utilities/StringUtils.cpp',
 'src/Services/ApplicationDetection/RegistryApplicationDetector.cpp','src/Services/Catalog/CatalogService.cpp',
 'src/Services/Download/DownloadPolicy.cpp','src/Services/Installation/InstallationPolicy.cpp',
 'src/Services/Uninstallation/UninstallationPolicy.cpp','src/Services/UpdateManagement/UpdateManager.cpp',
 'src/Services/VersionManagement/VersionManager.cpp','src/Services/PackageSources/PackageSourceManager.cpp',
 'src/Services/Reporting/InventoryReporter.cpp','src/Services/Security/PackageIntegrity.cpp',
 'src/Services/Notifications/NotificationService.cpp','src/UI/Navigation/NavigationController.cpp',
 'src/UI/Controls/ControlFactory.cpp','src/UI/Components/ApplicationCard.cpp','src/UI/Dialogs/DialogService.cpp',
 'src/UI/Themes/ThemeManager.cpp','src/UI/Pages/PageRegistry.cpp','src/Resources/Resources.rc.in','src/Resources/Icons/app.ico',
 'tests/IntegrationTests/DatabaseSmokeTests.cpp'
)
foreach ($path in $required) { if (!(Test-Path $path)) { throw "Missing implementation: $path" } }
$pages = @('Dashboard','InstalledApps','Updates','Catalog','AppDetails','Installation','History','Sources','Reports','Settings')
foreach ($page in $pages) {
  $base = "src/UI/Pages/$page/$($page)Page"
  if (!(Test-Path "$base.cpp") -or !(Test-Path "$base.h")) { throw "Incomplete UI page module: $page" }
}

# Inspect each source directory's complete subtree. Looking only at immediate
# children incorrectly classifies parent folders as README-only when their
# implementation files are stored in nested module directories.
$readmeOnly = Get-ChildItem src -Directory -Recurse | Where-Object {
  $items = @(Get-ChildItem $_.FullName -File -Recurse)
  $items.Count -gt 0 -and @($items | Where-Object { $_.Name -ne 'README.md' }).Count -eq 0
}
if ($readmeOnly.Count -gt 0) { throw "README-only source folders remain: $($readmeOnly.FullName -join ', ')" }
Write-Host 'Source implementation validation passed.'
