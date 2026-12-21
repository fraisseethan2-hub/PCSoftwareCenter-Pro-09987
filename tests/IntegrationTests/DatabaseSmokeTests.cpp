#include "Core/Database/DatabaseManager.h"
#include <cassert>
#include <filesystem>
int main(){auto p=std::filesystem::temp_directory_path()/L"software-center-test.db";std::error_code e;std::filesystem::remove(p,e);{softwarecenter::DatabaseManager d;assert(d.open(p));assert(d.execute("CREATE TABLE sample(id INTEGER PRIMARY KEY,name TEXT);"));assert(d.execute("INSERT INTO sample(name) VALUES('ok');"));}std::filesystem::remove(p,e);}
