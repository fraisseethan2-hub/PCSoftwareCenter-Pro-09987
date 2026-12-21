#include "Version.h"
#include <cwctype>
#include <climits>
namespace softwarecenter::models {
int compareVersions(std::wstring_view a,std::wstring_view b) noexcept {
 std::size_t i=0,j=0;
 while(i<a.size()||j<b.size()) { unsigned long long x=0,y=0;
  while(i<a.size()&&!std::iswdigit(a[i]))++i; while(j<b.size()&&!std::iswdigit(b[j]))++j;
  while(i<a.size()&&std::iswdigit(a[i])){unsigned d=static_cast<unsigned>(a[i++]-L'0');x=x>(ULLONG_MAX-d)/10?ULLONG_MAX:x*10+d;}
  while(j<b.size()&&std::iswdigit(b[j])){unsigned d=static_cast<unsigned>(b[j++]-L'0');y=y>(ULLONG_MAX-d)/10?ULLONG_MAX:y*10+d;}
  if(x<y)return -1;if(x>y)return 1;if(i>=a.size()&&j>=b.size())break;
 }
 return 0;
}}
