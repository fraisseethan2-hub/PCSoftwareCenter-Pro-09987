#include "Application.h"
#include "MainWindow.h"
namespace softwarecenter {int Application::run(int n){MainWindow w(h_);if(!w.create(n))return 1;MSG m{};while(GetMessageW(&m,nullptr,0,0)>0){TranslateMessage(&m);DispatchMessageW(&m);}return (int)m.wParam;}}
