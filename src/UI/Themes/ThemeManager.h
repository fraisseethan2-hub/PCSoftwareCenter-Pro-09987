#pragma once
#include <windows.h>
namespace softwarecenter {struct ThemeColors{COLORREF background,foreground,accent;};class ThemeManager{public:static ThemeColors light()noexcept;};}
