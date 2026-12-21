#pragma once

#include <string_view>

namespace softwarecenter {
class Logger {
public:
    void info(std::string_view message) const noexcept;
    void warning(std::string_view message) const noexcept;
    void error(std::string_view message) const noexcept;
};
}
