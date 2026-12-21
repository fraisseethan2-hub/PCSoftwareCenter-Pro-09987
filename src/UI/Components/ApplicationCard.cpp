#include "ApplicationCard.h"
namespace softwarecenter {std::wstring applicationCardText(const models::Application&a){return a.name+L"  "+a.version+L"  "+a.publisher;}}
