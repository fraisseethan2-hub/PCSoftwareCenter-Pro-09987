#pragma once
#include <cstddef>
namespace softwarecenter {class NavigationController {public:bool select(std::size_t,std::size_t)noexcept;std::size_t current()const noexcept{return current_;}private:std::size_t current_{};};}
