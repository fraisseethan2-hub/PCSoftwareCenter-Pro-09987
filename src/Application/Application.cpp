#include "Application.h"

#include "ApplicationContext.h"
#include "UI/Window/MainWindow.h"

namespace softwarecenter {
Application::Application(HINSTANCE instance) noexcept : instance_(instance) {}

int Application::run(int showCommand) {
    ApplicationContext context;
    MainWindow window(instance_, context);
    if (!window.create(showCommand)) {
        return 1;
    }

    MSG message{};
    while (GetMessageW(&message, nullptr, 0, 0) > 0) {
        TranslateMessage(&message);
        DispatchMessageW(&message);
    }
    return static_cast<int>(message.wParam);
}
}
