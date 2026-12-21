#include "DialogService.h"
namespace softwarecenter {bool DialogService::confirm(HWND w,const wchar_t*t,const wchar_t*c){return MessageBoxW(w,t,c,MB_YESNO|MB_ICONQUESTION)==IDYES;}}
