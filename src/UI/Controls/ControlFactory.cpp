#include "ControlFactory.h"
namespace softwarecenter {HWND createTextButton(HWND p,HINSTANCE i,int id,const wchar_t*t,int x,int y,int w,int h){return CreateWindowExW(0,L"BUTTON",t,WS_CHILD|WS_VISIBLE|BS_PUSHBUTTON,x,y,w,h,p,reinterpret_cast<HMENU>(static_cast<INT_PTR>(id)),i,nullptr);}}
