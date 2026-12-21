#pragma once
#include <filesystem>
#include <string>
struct sqlite3;
namespace softwarecenter { class DatabaseManager { public: DatabaseManager()=default;~DatabaseManager();DatabaseManager(const DatabaseManager&)=delete;DatabaseManager&operator=(const DatabaseManager&)=delete;bool open(const std::filesystem::path&);bool execute(const std::string&);sqlite3* nativeHandle()const noexcept{return database_;}private:sqlite3*database_{};}; }
