#include "SystemInformation.h"
#include <windows.h>
namespace softwarecenter { SystemInformation readSystemInformation(){SystemInformation s;wchar_t n[MAX_COMPUTERNAME_LENGTH+1]{};DWORD z=MAX_COMPUTERNAME_LENGTH+1;if(GetComputerNameW(n,&z))s.computerName=n;wchar_t d[MAX_PATH]{};if(GetWindowsDirectoryW(d,MAX_PATH))s.windowsDirectory=d;return s;} }
