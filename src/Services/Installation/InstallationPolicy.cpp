#include "InstallationPolicy.h"
#include <cwctype>
namespace softwarecenter {bool isSupportedInstaller(const std::filesystem::path&p){auto e=p.extension().wstring();for(auto&c:e)c=std::towlower(c);return e==L".msi"||e==L".exe"||e==L".msix";}}
