#include "UpdateManager.h"
#include "Models/Versions/Version.h"
namespace softwarecenter {std::optional<models::Update> UpdateManager::evaluate(models::Update u)const{return models::compareVersions(u.availableVersion,u.currentVersion)>0?std::optional<models::Update>(std::move(u)):std::nullopt;}}
