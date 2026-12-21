#pragma once
#include <filesystem>
#include <map>
#include <string>
namespace softwarecenter { class ConfigurationManager { public: explicit ConfigurationManager(std::filesystem::path); bool load(); bool save() const; std::wstring get(const std::wstring&,const std::wstring& fallback=L"") const; void set(std::wstring,std::wstring); private: std::filesystem::path file_; std::map<std::wstring,std::wstring> values_; }; }
