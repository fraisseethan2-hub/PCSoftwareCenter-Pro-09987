#include "DownloadPolicy.h"
#include "Core/Networking/UrlValidator.h"
namespace softwarecenter {bool isAllowedDownloadUrl(std::wstring_view u)noexcept{return isHttpsUrl(u);}}
