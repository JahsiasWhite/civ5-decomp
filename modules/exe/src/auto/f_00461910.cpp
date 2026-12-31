// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// The C++ library's counted swprintf.
#include <stdarg.h>
#include <wchar.h>

// src: LIB [0x00461910]
int __cdecl FormatWide_00461910(wchar_t* szBuffer, size_t uiCount, const wchar_t* szFormat, ...)
{
    va_list kArgs;
    va_start(kArgs, szFormat);
    const int iResult = _vswprintf_c_l(szBuffer, uiCount, szFormat, 0, kArgs);
    va_end(kArgs);
    return iResult;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int Caller_00461910(wchar_t* szBuffer, int iValue)
{
    return FormatWide_00461910(szBuffer, 0x40, L"%d", iValue);
}
