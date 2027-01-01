// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: stdarg.h string
// Sets a string to a formatted text.
#include <stdarg.h>
#include <string>

// src: GUESS (confidence: low) [0x004e8ef0]
bool FormatText_004e8ef0(std::string& strResult, const char* szFormat, va_list pArguments);

// src: GUESS (confidence: low) [0x004e8fa0]
void FormatText_004e8fa0(std::string& strText, const char* szFormat, ...)
{
    std::string strResult;
    va_list pArguments;
    va_start(pArguments, szFormat);
    FormatText_004e8ef0(strResult, szFormat, pArguments);
    va_end(pArguments);
    strText.assign(strResult.c_str());
}
