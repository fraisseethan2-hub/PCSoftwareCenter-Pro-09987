#pragma once

#include "Core/Logger/Logger.h"
#include "Services/ApplicationDetection/RegistryApplicationDetector.h"

namespace softwarecenter {
struct ApplicationContext {
    Logger logger;
    RegistryApplicationDetector applicationDetector;
};
}
