#pragma once

#include <windows.h>

namespace softwarecenter {
struct ApplicationContext;

class MainWindow {
public:
    MainWindow(HINSTANCE instance, ApplicationContext& context) noexcept;
    bool create(int showCommand);

private:
    static LRESULT CALLBACK windowProcedure(HWND window, UINT message, WPARAM wParam, LPARAM lParam);
    HINSTANCE instance_{};
    ApplicationContext& context_;
    HWND handle_{};
};
}
