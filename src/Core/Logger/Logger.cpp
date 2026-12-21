#include "Logger.h"

#include <windows.h>

#include <string>

namespace softwarecenter {
namespace {
void writeLog(std::string_view level, std::string_view message) noexcept {
    const std::string line = "[" + std::string(level) + "] " + std::string(message) + "\n";
    OutputDebugStringA(line.c_str());
}
}
void Logger::info(std::string_view message) const noexcept { writeLog("INFO", message); }
void Logger::warning(std::string_view message) const noexcept { writeLog("WARN", message); }
void Logger::error(std::string_view message) const noexcept { writeLog("ERROR", message); }
}
