#pragma once
#include "Core/Configuration/ConfigurationManager.h"
#include "Core/Database/DatabaseManager.h"
#include "Core/Logger/Logger.h"
#include "Services/ApplicationDetection/RegistryApplicationDetector.h"
#include "Services/Catalog/CatalogService.h"
#include "Services/Notifications/NotificationService.h"
#include "Services/PackageSources/PackageSourceManager.h"
#include "Services/Reporting/InventoryReporter.h"
#include "Services/UpdateManagement/UpdateManager.h"
#include "Services/VersionManagement/VersionManager.h"
namespace softwarecenter {struct ApplicationContext {Logger logger;RegistryApplicationDetector applicationDetector;CatalogService catalog;UpdateManager updates;VersionManager versions;NotificationService notifications;InventoryReporter reporter;PackageSourceManager packageSources;DatabaseManager database;};}
