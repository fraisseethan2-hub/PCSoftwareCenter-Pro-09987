#include "UrlValidator.h"
namespace softwarecenter { bool isHttpsUrl(std::wstring_view u)noexcept{constexpr std::wstring_view p=L"https://";if(u.size()<=p.size()||u.substr(0,p.size())!=p)return false;return u.find_first_of(L" \r\n\t")==std::wstring_view::npos;} }
