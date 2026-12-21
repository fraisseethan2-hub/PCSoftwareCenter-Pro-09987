#include "DatabaseManager.h"
#include <sqlite3.h>
namespace softwarecenter { DatabaseManager::~DatabaseManager(){if(database_)sqlite3_close(database_);} bool DatabaseManager::open(const std::filesystem::path&p){if(database_){sqlite3_close(database_);database_=nullptr;}return sqlite3_open16(p.c_str(),&database_)==SQLITE_OK;} bool DatabaseManager::execute(const std::string&s){if(!database_)return false;char*e=nullptr;int r=sqlite3_exec(database_,s.c_str(),nullptr,nullptr,&e);if(e)sqlite3_free(e);return r==SQLITE_OK;} }
