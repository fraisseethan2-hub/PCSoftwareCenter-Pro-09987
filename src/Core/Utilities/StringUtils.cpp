#include "StringUtils.h"
#include <cwctype>
namespace softwarecenter::utilities { std::wstring trim(std::wstring_view s){auto a=s.begin(),b=s.end();while(a!=b&&std::iswspace(*a))++a;while(a!=b&&std::iswspace(*(b-1)))--b;return {a,b};} bool equalsIgnoreCase(std::wstring_view a,std::wstring_view b)noexcept{if(a.size()!=b.size())return false;for(size_t i=0;i<a.size();++i)if(std::towlower(a[i])!=std::towlower(b[i]))return false;return true;} }
