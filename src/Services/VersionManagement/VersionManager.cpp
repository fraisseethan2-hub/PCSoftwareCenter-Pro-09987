#include "VersionManager.h"
#include "Models/Versions/Version.h"
namespace softwarecenter {int VersionManager::compare(std::wstring_view a,std::wstring_view b)const noexcept{return models::compareVersions(a,b);}}
