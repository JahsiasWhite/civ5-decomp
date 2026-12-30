// c5d-cflags: -/EHsc -/GL +/GS-
// Formats an error message and hands it to the current printer.
#include <stdarg.h>
#include <stdio.h>

// src: GUESS (confidence: low)
class Output_0086a120
{
public:
    // src: GUESS (confidence: low)
    void Print(const char* szText);
};

// A function to print with, or a member function and its object.
// src: GUESS (confidence: medium)
struct Printer_0086a120
{
    // src: GUESS (confidence: low)
    Output_0086a120* m_pOutput;
    union
    {
        // src: GUESS (confidence: low)
        void (*m_pfn)(const char*);
        // src: GUESS (confidence: low)
        void (Output_0086a120::*m_pmf)(const char*);
    };

    // src: GUESS (confidence: medium)
    __forceinline void operator()(const char* szText)
    {
        if (m_pOutput)
            (m_pOutput->*m_pmf)(szText);
        else
            m_pfn(szText);
    }
};

// src: GUESS (confidence: low) [0x00776b30]
Printer_0086a120* GetPrinter_0086a120();

// src: GUESS (confidence: high) [0x0086a120]
void LogError(const char* szFormat, ...)
{
    char acText[0x400];
    va_list args;
    va_start(args, szFormat);
    vsprintf_s(acText, sizeof(acText), szFormat, args);
    va_end(args);
    (*GetPrinter_0086a120())(acText);
}
