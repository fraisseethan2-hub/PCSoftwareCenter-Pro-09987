#include "MainWindow.h"
#include "Application/ApplicationContext.h"
#include "UI/Pages/PageRegistry.h"
#include "UI/Themes/ThemeManager.h"
#include <string>
namespace softwarecenter {
MainWindow::MainWindow(HINSTANCE i,ApplicationContext&c)noexcept:instance_(i),context_(c){}
bool MainWindow::create(int show){constexpr wchar_t name[]=L"SoftwareCenterMainWindow";WNDCLASSEXW wc{sizeof(WNDCLASSEXW)};wc.lpfnWndProc=windowProcedure;wc.hInstance=instance_;wc.lpszClassName=name;wc.hCursor=LoadCursorW(nullptr,IDC_ARROW);wc.hbrBackground=reinterpret_cast<HBRUSH>(COLOR_WINDOW+1);if(!RegisterClassExW(&wc)&&GetLastError()!=ERROR_CLASS_ALREADY_EXISTS)return false;handle_=CreateWindowExW(0,name,L"Software Center",WS_OVERLAPPEDWINDOW,CW_USEDEFAULT,CW_USEDEFAULT,1180,760,nullptr,nullptr,instance_,this);if(!handle_)return false;ShowWindow(handle_,show);UpdateWindow(handle_);return true;}
LRESULT CALLBACK MainWindow::windowProcedure(HWND w,UINT m,WPARAM wp,LPARAM lp){if(m==WM_NCCREATE){auto*c=reinterpret_cast<CREATESTRUCTW*>(lp);SetWindowLongPtrW(w,GWLP_USERDATA,reinterpret_cast<LONG_PTR>(c->lpCreateParams));}auto*self=reinterpret_cast<MainWindow*>(GetWindowLongPtrW(w,GWLP_USERDATA));if(m==WM_PAINT){PAINTSTRUCT p{};HDC dc=BeginPaint(w,&p);auto t=ThemeManager::light();RECT r{};GetClientRect(w,&r);HBRUSH b=CreateSolidBrush(t.background);FillRect(dc,&r,b);DeleteObject(b);SetBkMode(dc,TRANSPARENT);SetTextColor(dc,t.foreground);TextOutW(dc,28,24,L"Software Center",15);TextOutW(dc,28,58,L"Gestion et suivi des logiciels Windows",39);int y=112;for(auto title:ui::pages::allPageTitles()){std::wstring line=L"• ";line+=title;TextOutW(dc,36,y,line.c_str(),static_cast<int>(line.size()));y+=34;}if(self){auto apps=self->context_.applicationDetector.scan();auto count=L"Applications détectées : "+std::to_wstring(apps.size());TextOutW(dc,28,500,count.c_str(),static_cast<int>(count.size()));}EndPaint(w,&p);return 0;}if(m==WM_DESTROY){PostQuitMessage(0);return 0;}return DefWindowProcW(w,m,wp,lp);}
}
