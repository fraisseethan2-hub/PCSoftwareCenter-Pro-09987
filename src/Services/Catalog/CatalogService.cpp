#include "CatalogService.h"
#include "Core/Utilities/StringUtils.h"
namespace softwarecenter {std::vector<models::Package> CatalogService::search(const std::vector<models::Package>&c,const std::wstring&q)const{std::vector<models::Package>r;auto n=utilities::trim(q);for(const auto&p:c)if(n.empty()||p.name.find(n)!=std::wstring::npos||p.publisher.find(n)!=std::wstring::npos)r.push_back(p);return r;}}
