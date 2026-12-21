#include "NavigationController.h"
namespace softwarecenter {bool NavigationController::select(std::size_t i,std::size_t n)noexcept{if(i>=n)return false;current_=i;return true;}}
