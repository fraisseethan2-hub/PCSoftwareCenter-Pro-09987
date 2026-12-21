# Architecture

The project uses explicit layers: Application (composition root), Core (logging, configuration, database, system, security, networking, utilities), UI (native Win32 window, navigation, controls, components, dialogs, themes and ten pages), Services (detection, version/update management, install/uninstall, catalog, sources, download, security, reporting and notifications), Models (applications, versions, updates, packages, sources, history and reports), Resources, Installer, Tests and Scripts.

Dependency direction is UI → Services → Core/Models. Core and Models must not depend on UI. Package execution requires explicit user intent, validation of metadata and careful handling of privileges. Directories are architectural boundaries; their existence does not mean every feature is implemented.
