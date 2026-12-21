#include "PackageSourceManager.h"
#include "Core/Networking/UrlValidator.h"
#include <utility>
namespace softwarecenter {bool PackageSourceManager::add(models::PackageSource s){if(s.id.empty()||s.name.empty()||!isHttpsUrl(s.url))return false;for(const auto&x:sources_)if(x.id==s.id)return false;sources_.push_back(std::move(s));return true;}bool PackageSourceManager::setEnabled(const std::wstring&id,bool e){for(auto&x:sources_)if(x.id==id){x.enabled=e;return true;}return false;}}
