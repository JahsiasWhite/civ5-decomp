// c5d-cflags: +/GS- -/EHsc
// Turns a number into text.
#include <stdio.h>
#include <string>
// src: GUESS (confidence: low) [0x009f7634]
extern const char g_szFormat_00489740[];

std::string ToText_00489740(const int* piValue)
{
    char szText[12];
    sprintf(szText, g_szFormat_00489740, *piValue);
    return szText;
}
