#include "Application/Application.h"

int WINAPI wWinMain(HINSTANCE instance, HINSTANCE, PWSTR, int showCommand) {
    return softwarecenter::Application(instance).run(showCommand);
}
