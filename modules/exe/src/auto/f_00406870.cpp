#include <stdio.h>

// src: LIB [0x060273d4]
extern bool g_bPrintVersion_00402c50;

// Prints a line about the library that makes the threads, if TBB_VERSION asks for it. That library calls this with its
// own text and the pointer it was given, which is the line's last column.
// src: LIB [0x00406870]
void PrintServerInfo_00402c50(void* pUser, const char* szText)
{
    if (g_bPrintVersion_00402c50)
        fprintf(stderr, "%s: %s\t%s\n", "TBB", szText, (const char*)pUser);
}
