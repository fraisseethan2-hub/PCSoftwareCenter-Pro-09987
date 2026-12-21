#include "MainWindow.h"

#include "Application/ApplicationContext.h"

namespace softwarecenter {
MainWindow::MainWindow(HINSTANCE instance, ApplicationContext& context) noexcept
    : instance_(instance), context_(context) {}

bool MainWindow::create(int showCommand) {
    constexpr wchar_t className[] = L"SoftwareCenterMainWindow";
    WNDCLASSEXW windowClass{sizeof(WNDCLASSEXW)};
    windowClass.lpfnWndProc = windowProcedure;
    windowClass.hInstance = instance_;
    windowClass.lpszClassName = className;
    windowClass.hCursor = LoadCursorW(nullptr, IDC_ARROW);
    windowClass.hbrBackground = reinterpret_cast<HBRUSH>(COLOR_WINDOW + 1);

    if (!RegisterClassExW(&windowClass) && GetLastError() != ERROR_CLASS_ALREADY_EXISTS) {
        return false;
    }

    handle_ = CreateWindowExW(
        0, className, L"Software Center", WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT, CW_USEDEFAULT, 1180, 760,
        nullptr, nullptr, instance_, this
    );
    if (!handle_) {
        return false;
    }

    ShowWindow(handle_, showCommand);
    UpdateWindow(handle_);
    return true;
}

LRESULT CALLBACK MainWindow::windowProcedure(
    HWND window, UINT message, WPARAM wParam, LPARAM lParam) {
    if (message == WM_NCCREATE) {
        const auto* create = reinterpret_cast<const CREATESTRUCTW*>(lParam);
        SetWindowLongPtrW(window, GWLP_USERDATA,
            reinterpret_cast<LONG_PTR>(create->lpCreateParams));
        return TRUE;
    }

    if (message == WM_PAINT) {
        PAINTSTRUCT paint{};
        HDC dc = BeginPaint(window, &paint);
        SetBkMode(dc, TRANSPARENT);
        TextOutW(dc, 32, 28, L"Software Center", 15);
        TextOutW(dc, 32, 72, L"Centre de gestion des logiciels Windows", 39);
        TextOutW(dc, 32, 130, L"Architecture native Win32", 25);
        EndPaint(window, &paint);
        return 0;
    }

    if (message == WM_DESTROY) {
        PostQuitMessage(0);
        return 0;
    }

    return DefWindowProcW(window, message, wParam, lParam);
}
}
