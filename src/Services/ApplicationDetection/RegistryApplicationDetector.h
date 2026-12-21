#pragma once

#include <string>
#include <vector>

namespace softwarecenter {
struct InstalledApplication {
    std::wstring name;
    std::wstring publisher;
    std::wstring version;
    std::wstring installLocation;
    std::wstring scope;
};

class RegistryApplicationDetector {
public:
    std::vector<InstalledApplication> scan() const;
};
}
