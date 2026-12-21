#include "PackageIntegrity.h"
#include "Core/Security/Sha256.h"
namespace softwarecenter {bool verifySha256(const std::filesystem::path&p,std::wstring_view e){return e.size()==64&&sha256File(p)==e;}}
