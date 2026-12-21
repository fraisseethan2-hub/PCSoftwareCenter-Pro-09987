#include "UninstallationPolicy.h"
namespace softwarecenter {bool hasUninstallCommand(std::wstring_view s)noexcept{return s.find_first_not_of(L" \t\r\n")!=std::wstring_view::npos;}}
