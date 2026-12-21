# Architecture overview

The application is split into Application, Core, Models, Services and UI layers. Application composes shared services. UI consumes services and models; Core provides infrastructure such as SQLite persistence, logging, configuration, system information, URL policy and cryptographic hashing. Services implement inventory, catalog filtering, update comparison, package-source policy, installer validation and reporting.

Windows builds are produced by GitHub Actions using MSVC and the vcpkg manifest for SQLite.
