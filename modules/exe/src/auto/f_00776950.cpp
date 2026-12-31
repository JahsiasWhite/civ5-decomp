// c5d-cflags: -/EHsc -/GL
// Prints a line to the error output; the script system's output function when no other is set.
#include <stdio.h>

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099f9b4]
extern const char g_szS_0099f9b4[];

// src: GUESS (confidence: low) [0x00776950]
void PrintLine_00776950(const char* szText)
{
    fprintf_s(stderr, g_szS_0099f9b4, szText);
}
