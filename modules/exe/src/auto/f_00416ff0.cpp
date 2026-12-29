// c5d-cflags: +/Oy-
// c5d-review: the exported caller at the end stands in for the undecompiled one, so that LTCG allocates the registers as it needs.
// Copies a file name, leaving out what a file name can't hold: control characters, quotes and wildcards, and a colon
// unless it is that of the drive. Whether there is anything left.
#include <string.h>
#include <wchar.h>

__forceinline bool IsControl(wchar_t c) { return c <= 0x1f; }
__forceinline wchar_t Id(wchar_t c) { return c; }
// src: GUESS (confidence: low) [0x00416ff0]
bool CleanFileName_00416ff0(const wchar_t* szName, wchar_t* szClean)
{
    memset(szClean, 0, 260 * sizeof(wchar_t));
    unsigned int uiClean = 0;
    const unsigned int uiLength = szName == 0 ? 0 : wcsnlen(szName, 260);
    for (unsigned int ui = 0; ui < uiLength; ++ui)
    {
        const wchar_t c = szName[ui];
        if (c == L'\0')
            break;
        const int iChar = c;
        if ((wchar_t)iChar > 0x1f)
        {
            switch ((wchar_t)iChar)
            {
            case L'"':
            case L'*':
            case L'<':
            case L'>':
            case L'?':
            case L'|':
                break;
            case L':':
                if (ui > 1)
                    break;
            default:
                if (uiClean < 260)
                    szClean[uiClean++] = c;
                break;
            }
        }
    }
    return wcslen(szClean) > 0;
}

// Stands in for the caller.
__declspec(dllexport) bool CallCleanFileName_00416ff0(const wchar_t* szName, wchar_t* szClean)
{
    return CleanFileName_00416ff0(szName, szClean);
}
