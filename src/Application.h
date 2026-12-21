#pragma once
#include <windows.h>
namespace softwarecenter { class Application { HINSTANCE h_; public: explicit Application(HINSTANCE h):h_(h){} int run(int); }; }
