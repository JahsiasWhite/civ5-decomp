// c5d-cflags: -/Ob1 -/EHsc -/D_HAS_EXCEPTIONS=0 +/D_HAS_EXCEPTIONS=1 +/GS-
#include <windows.h>

namespace Localization {
// src: EXE [0x1000ea50]
__declspec(dllexport) bool Shutdown();
}

// src: LIB [0x10001280]
BOOL APIENTRY DllMain(HMODULE hModule, DWORD dwReason, LPVOID pReserved) {
    if (dwReason == DLL_PROCESS_DETACH) {
        Localization::Shutdown();
    }
    return TRUE;
}
