#include "InventoryReporter.h"
#include <fstream>
namespace softwarecenter {namespace {std::string q(const std::wstring&w){std::string s="\"";for(wchar_t c:w){char x=static_cast<char>(c);if(x=='\"')s+="\"\"";else s+=x;}return s+"\"";}}bool InventoryReporter::exportCsv(const std::filesystem::path&p,const std::vector<models::Application>&a)const{std::ofstream o(p,std::ios::binary);if(!o)return false;o<<"Name,Publisher,Version,Install location,Scope\r\n";for(const auto&x:a)o<<q(x.name)<<','<<q(x.publisher)<<','<<q(x.version)<<','<<q(x.installLocation)<<','<<q(x.scope)<<"\r\n";return bool(o);}}
