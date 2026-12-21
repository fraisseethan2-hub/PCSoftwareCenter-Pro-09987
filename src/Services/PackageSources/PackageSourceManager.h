#pragma once
#include "Models/Sources/PackageSource.h"
#include <vector>
namespace softwarecenter {class PackageSourceManager {public:bool add(models::PackageSource);bool setEnabled(const std::wstring&,bool);const std::vector<models::PackageSource>&all()const noexcept{return sources_;}private:std::vector<models::PackageSource>sources_;};}
