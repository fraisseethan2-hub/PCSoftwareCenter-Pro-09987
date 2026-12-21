# Software Center

Native Windows desktop software center built with C++20 and the Win32 API.

## Implemented foundations

- Installed application inventory from 32-bit and 64-bit Windows uninstall registry views.
- Application, package, update, source, history and report models.
- SQLite database access, configuration persistence, diagnostics and SHA-256 integrity verification.
- Version comparison, update-candidate evaluation, catalog filtering and HTTPS source/download policy.
- Installer-type validation, uninstall-command validation, CSV inventory export and basic Win32 page registry.
- Unit and database integration smoke tests.

The catalogue feed and fully interactive install/update/uninstall workflows still require trusted repository metadata and further UI work. No placeholder module is represented as a completed package-management workflow.

## Build

Use Visual Studio C++ desktop tools, CMake and vcpkg. GitHub Actions performs Windows x64 builds and MSI packaging; Google Colab is not used to compile Windows binaries.
