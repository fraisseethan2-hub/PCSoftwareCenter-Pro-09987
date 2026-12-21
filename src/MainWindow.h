#pragma once
#include <windows.h>
class MainWindow {HINSTANCE h_;public:explicit MainWindow(HINSTANCE h):h_(h){}bool create(int);static LRESULT CALLBACK proc(HWND,UINT,WPARAM,LPARAM);};
