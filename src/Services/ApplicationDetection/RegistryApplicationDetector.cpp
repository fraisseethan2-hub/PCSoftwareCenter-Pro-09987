#include "RegistryApplicationDetector.h"

#include <windows.h>

#include <array>
#include <initializer_list>
#include <string>
#include <vector>

namespace softwarecenter {
namespace {
std::wstring readStringValue(HKEY key, const wchar_t* name) {
    DWORD type = 0;
    DWORD bytes = 0;
    if (RegQueryValueExW(key, name, nullptr, &type, nullptr, &bytes) != ERROR_SUCCESS ||
        type != REG_SZ || bytes < sizeof(wchar_t)) {
        return {};
    }

    std::wstring value(bytes / sizeof(wchar_t), L'\0');
    if (RegQueryValueExW(key, name, nullptr, &type,
        reinterpret_cast<BYTE*>(value.data()), &bytes) != ERROR_SUCCESS) {
        return {};
    }
    while (!value.empty() && value.back() == L'\0') {
        value.pop_back();
    }
    return value;
}

void scanHive(HKEY hive, REGSAM view, const wchar_t* scope,
              std::vector<InstalledApplication>& results) {
    HKEY uninstallRoot{};
    constexpr wchar_t uninstallPath[] =
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Uninstall";

    if (RegOpenKeyExW(hive, uninstallPath, 0, KEY_READ | view, &uninstallRoot) != ERROR_SUCCESS) {
        return;
    }

    for (DWORD index = 0;; ++index) {
        std::array<wchar_t, 512> subkeyName{};
        DWORD length = static_cast<DWORD>(subkeyName.size());
        const LONG enumResult = RegEnumKeyExW(
            uninstallRoot, index, subkeyName.data(), &length,
            nullptr, nullptr, nullptr, nullptr);
        if (enumResult == ERROR_NO_MORE_ITEMS) {
            break;
        }
        if (enumResult != ERROR_SUCCESS) {
            continue;
        }

        HKEY appKey{};
        if (RegOpenKeyExW(uninstallRoot, subkeyName.data(), 0, KEY_READ | view, &appKey) != ERROR_SUCCESS) {
            continue;
        }

        const std::wstring name = readStringValue(appKey, L"DisplayName");
        const std::wstring systemComponent = readStringValue(appKey, L"SystemComponent");
        if (!name.empty() && systemComponent != L"1") {
            results.push_back({
                name,
                readStringValue(appKey, L"Publisher"),
                readStringValue(appKey, L"DisplayVersion"),
                readStringValue(appKey, L"InstallLocation"),
                scope
            });
        }
        RegCloseKey(appKey);
    }

    RegCloseKey(uninstallRoot);
}
}

std::vector<InstalledApplication> RegistryApplicationDetector::scan() const {
    std::vector<InstalledApplication> results;
    for (HKEY hive : {HKEY_LOCAL_MACHINE, HKEY_CURRENT_USER}) {
        const wchar_t* scope = hive == HKEY_LOCAL_MACHINE ? L"Machine" : L"User";
        scanHive(hive, KEY_WOW64_64KEY, scope, results);
        scanHive(hive, KEY_WOW64_32KEY, scope, results);
    }
    return results;
}
}
