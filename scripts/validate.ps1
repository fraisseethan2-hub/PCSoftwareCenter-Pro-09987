$ErrorActionPreference='Stop'
$required=@('cmake/Dependencies.cmake','src/Core/Database','src/UI/Pages/Dashboard','src/Services/ApplicationDetection','src/Models/Applications','installer/Features.wxs','tests/CMakeLists.txt','docs/UserGuide.md')
foreach($p in $required){if(!(Test-Path $p)){throw "Missing required architecture path: $p"}}
Write-Host 'Architecture validation passed.'
