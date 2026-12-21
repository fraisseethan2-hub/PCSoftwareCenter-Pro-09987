# Build instructions

Release x64 compilation and MSI packaging are delegated to GitHub Actions on Windows with MSVC. Google Colab may generate and push source files only; it must not compile Windows binaries. Local developers can use CMake, Visual Studio Build Tools, SQLite development files and WiX Toolset v5.
