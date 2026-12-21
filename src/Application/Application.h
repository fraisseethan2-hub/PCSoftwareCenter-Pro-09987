#pragma once

#include <windows.h>

namespace softwarecenter {
class Application {
public:
    explicit Application(HINSTANCE instance) noexcept;
    int run(int showCommand);

private:
    HINSTANCE instance_{};
};
}
