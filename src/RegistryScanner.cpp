#include <windows.h>
#include <string>
#include <vector>
struct InstalledApp{std::wstring name,publisher,version,location,scope;};
static std::wstring value(HKEY k,const wchar_t* n){DWORD t=0,s=0;if(RegQueryValueExW(k,n,nullptr,&t,nullptr,&s)||t!=REG_SZ)return {};std::wstring v(s/2,L'\0');if(RegQueryValueExW(k,n,nullptr,&t,(BYTE*)v.data(),&s))return {};while(!v.empty()&&!v.back())v.pop_back();return v;}
std::vector<InstalledApp> scanInstalled(){std::vector<InstalledApp> a;for(auto root:{HKEY_LOCAL_MACHINE,HKEY_CURRENT_USER}){HKEY p{};if(RegOpenKeyExW(root,L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall",0,KEY_READ|KEY_WOW64_64KEY,&p))continue;for(DWORD i=0;;i++){wchar_t sub[256];DWORD z=256;if(RegEnumKeyExW(p,i,sub,&z,nullptr,nullptr,nullptr,nullptr)==ERROR_NO_MORE_ITEMS)break;HKEY k{};if(RegOpenKeyExW(p,sub,0,KEY_READ,&k))continue;auto name=value(k,L"DisplayName");if(!name.empty())a.push_back({name,value(k,L"Publisher"),value(k,L"DisplayVersion"),value(k,L"InstallLocation"),root==HKEY_LOCAL_MACHINE?L"Machine":L"Utilisateur"});RegCloseKey(k);}RegCloseKey(p);}return a;}
