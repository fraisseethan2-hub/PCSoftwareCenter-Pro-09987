# Architecture

The source files follow the requested layered layout. The application entry point is `src/main.cpp`; lifecycle and composition live in `src/Application/`; native window code lives in `src/UI/Window/`; registry inventory lives in `src/Services/ApplicationDetection/`.

Dependency direction: UI → Services → Core/Models. Core and Models must not depend on UI. Application is the composition root. The current detector reads uninstall registry entries in both 32-bit and 64-bit registry views; it is an inventory foundation, not a complete package catalogue or update engine.
