// Tells whether this is the thread that was noted.
#include <windows.h>
// src: GUESS (confidence: low) [0x02c62d8c]
extern unsigned long g_ulThread_006c7d40;

// src: GUESS (confidence: low) [0x006c7d40]
bool IsThread_006c7d40()
{
    return GetCurrentThreadId() == g_ulThread_006c7d40;
}
