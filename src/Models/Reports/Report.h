#pragma once
#include <string>
#include <vector>
#include "Models/Applications/Application.h"
namespace softwarecenter::models { struct InventoryReport { std::wstring generatedAt; std::vector<Application> applications; }; }
