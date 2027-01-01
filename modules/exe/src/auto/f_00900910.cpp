// c5d-cflags: -/GL
#include <string.h>
#include "Reader_00904150.h"

// src: GUESS (confidence: low) [0x00a0157c]
extern const char g_szFile_00a0157c[];
// src: GUESS (confidence: low) [0x00a0155c]
extern const char g_szOutOfRange_00a0155c[];

// The caller supplies a nonnegative size and a range whose end fits in an int.
// src: GUESS (confidence: medium) [0x00900910]
int ReadAtMost_00900910(Reader_00904150* pReader, int iAt, int iSize, void* pBuffer)
{
    const int iLimit = pReader->m_iMemorySize;
    if (iAt < 0 || iAt > iLimit)
    {
        Report_00915270(3, 17, g_szFile_00a0157c, 46, g_szOutOfRange_00a0155c, "FilePosition", iAt, 0, iLimit);
        return 0;
    }
    if (iAt + iSize > iLimit)
        iSize = iLimit - iAt;
    memcpy(pBuffer, static_cast<const char*>(pReader->m_pMemory) + iAt, iSize);
    return iSize;
}
