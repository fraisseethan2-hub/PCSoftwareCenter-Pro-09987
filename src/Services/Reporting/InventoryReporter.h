#pragma once
#include "Models/Applications/Application.h"
#include <filesystem>
#include <vector>
namespace softwarecenter {class InventoryReporter {public:bool exportCsv(const std::filesystem::path&,const std::vector<models::Application>&)const;};}
