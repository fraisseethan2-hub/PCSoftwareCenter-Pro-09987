#include "Models/Versions/Version.h"
#include <cassert>
int main(){using softwarecenter::models::compareVersions;assert(compareVersions(L"1.2.0",L"1.2")==0);assert(compareVersions(L"1.10",L"1.9")>0);assert(compareVersions(L"2.0",L"10.0")<0);assert(compareVersions(L"3.1.4",L"3.1.5")<0);assert(compareVersions(L"4.0",L"4.0")==0);}
