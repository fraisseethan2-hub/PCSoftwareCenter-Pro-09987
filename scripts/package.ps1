$ErrorActionPreference='Stop'
New-Item -ItemType Directory -Force staging | Out-Null
Copy-Item build/Release/SoftwareCenter.exe staging/
wix build installer/Product.wxs installer/Package.wxs installer/Directories.wxs installer/Features.wxs -arch x64 -d "PublishDir=$((Resolve-Path staging).Path)" -o SoftwareCenter-Setup-x64.msi
