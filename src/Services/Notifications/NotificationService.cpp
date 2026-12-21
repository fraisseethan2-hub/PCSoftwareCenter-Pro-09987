#include "NotificationService.h"
#include <windows.h>
#include <string>
namespace softwarecenter {void NotificationService::show(std::wstring_view t,std::wstring_view m)const{std::wstring title(t),message(m);MessageBoxW(nullptr,message.c_str(),title.c_str(),MB_OK|MB_ICONINFORMATION);}}
