#include "ConfigurationManager.h"
#include <fstream>
#include <utility>
namespace softwarecenter {
ConfigurationManager::ConfigurationManager(std::filesystem::path p):file_(std::move(p)){}
bool ConfigurationManager::load(){values_.clear();std::wifstream in(file_);if(!in)return false;std::wstring line;while(std::getline(in,line)){auto p=line.find(L'=');if(p!=std::wstring::npos&&p)values_[line.substr(0,p)]=line.substr(p+1);}return true;}
bool ConfigurationManager::save()const{std::error_code ec;if(!file_.parent_path().empty())std::filesystem::create_directories(file_.parent_path(),ec);std::wofstream out(file_);if(!out)return false;for(const auto&[k,v]:values_)out<<k<<L'='<<v<<L'\n';return bool(out);}
std::wstring ConfigurationManager::get(const std::wstring& k,const std::wstring& f)const{auto i=values_.find(k);return i==values_.end()?f:i->second;}
void ConfigurationManager::set(std::wstring k,std::wstring v){values_[std::move(k)]=std::move(v);}
}
