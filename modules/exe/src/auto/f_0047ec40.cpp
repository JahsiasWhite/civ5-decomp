// c5d-cflags: +/GS-
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0047ec40]
const char* GetWindowsVersionName_0047ec40()
{
    OSVERSIONINFOEXA kVersion;
    memset(&kVersion, 0, sizeof(kVersion));
    kVersion.dwOSVersionInfoSize = sizeof(OSVERSIONINFOEXA);
    if (!GetVersionExA((OSVERSIONINFOA*)&kVersion))
    {
        kVersion.dwOSVersionInfoSize = sizeof(OSVERSIONINFOA);
        if (!GetVersionExA((OSVERSIONINFOA*)&kVersion))
            return "WINDOWS (UNKNOWN)";
    }

    if (kVersion.dwPlatformId == VER_PLATFORM_WIN32_NT)
    {
        if (kVersion.dwMajorVersion <= 4)
            return "WinNT";
        if (kVersion.dwMajorVersion == 5)
        {
            if (kVersion.dwMinorVersion == 0)
                return "Win2K";
            if (kVersion.dwMinorVersion >= 1)
                return "WinXP";
        }
        else if (kVersion.dwMajorVersion == 6)
        {
            if (kVersion.dwMinorVersion == 0)
                return "WinVista";
            if (kVersion.dwMinorVersion == 1 && kVersion.wProductType == VER_NT_WORKSTATION)
                return "Win7";
        }
    }
    else if (kVersion.dwPlatformId == VER_PLATFORM_WIN32_WINDOWS && kVersion.dwMajorVersion == 4)
    {
        if (kVersion.dwMinorVersion == 0)
            return "Win95";
        if (kVersion.dwMinorVersion == 10)
            return "Win98";
        if (kVersion.dwMinorVersion == 90)
            return "WinME";
    }
    return "WINDOWS (UNKNOWN)";
}
