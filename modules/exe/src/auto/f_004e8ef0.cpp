// c5d-cflags: -/EHsc -/GL +/GS-
// Writes a formatted text into a string. Tries bigger and bigger buffers until the text fits; gives up at 80 KB.
#include <stdarg.h>
#include <stdio.h>
#include <string>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// The empty text.
// src: EXE [0x00a13f97]
extern const char g_szEmpty_00a13f97[];

// src: GUESS (confidence: low) [0x004e8ef0]
bool FormatText_004e8ef0(std::string& strResult, const char* szFormat, va_list pArguments)
{
    char acBuffer[0x800];
    char* szText = acBuffer;
    int iSize = sizeof(acBuffer) - 1;
    bool bFits;
    do
    {
        int iRoom = iSize;
        int iLength = _vsnprintf(szText, iRoom, szFormat, pArguments);
        iSize += 0x800;
        if (iLength >= 0 && iLength <= iRoom)
        {
            bFits = true;
            break;
        }
        bFits = false;
        if (szText != acBuffer)
            FStringFree(szText);
        szText = (char*)operator new(iSize + 1);
    } while (iSize < 0x147ff);
    if (bFits)
        strResult = szText;
    else
        strResult = g_szEmpty_00a13f97;
    if (szText != acBuffer)
        FStringFree(szText);
    return bFits;
}
