// c5d-cflags: +/GL -/EHsc
// c5d-review: Keep section release local so LTCG can pass the file and section in registers.
#include "File_00920c90.h"

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char*, int, void*);
// src: EXE [0x00a03f88]
extern const char g_szSectionIndex_00a03f88[];
// src: EXE [0x00a03f98]
extern const char g_szRange_00a03f98[];
// src: EXE [0x00a03fb8]
extern const char g_szCheckFile_00a03fb8[];
// src: EXE [0x00a03fcc]
extern const char g_szFreeFile_00a03fcc[];

// src: GUESS (confidence: medium) [0x00920c10]
static void ReleaseSection_00920c10(File_00920c90* pkFile, int iSection)
{
    const int iCount = pkFile->m_iSections;
    if (iSection < 0 || iSection >= iCount)
    {
        Report_00915270(3, 17, g_szCheckFile_00a03fb8, 817, g_szRange_00a03f98, g_szSectionIndex_00a03f88, iSection, iCount);
        return;
    }
    if (pkFile->m_ppcSections[iSection])
    {
        if (!pkFile->m_pabUserMemory[iSection])
            g_pfnFree_0091f2e0(g_szFreeFile_00a03fcc, 823, pkFile->m_ppcSections[iSection]);
        pkFile->m_pabUserMemory[iSection] = false;
        pkFile->m_pabLoaded[iSection] = false;
        pkFile->m_ppcSections[iSection] = 0;
    }
}

// src: GUESS (confidence: medium) [0x0091f980]
void FreeMemory_0091f980(void* pFile, int iSection)
{
    ReleaseSection_00920c10(static_cast<File_00920c90*>(pFile), iSection);
}
