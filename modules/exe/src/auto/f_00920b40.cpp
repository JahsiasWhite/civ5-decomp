// c5d-cflags: +/GL -/EHsc
#include "File_00920c90.h"

// src: GUESS (confidence: medium) [0x00920b40]
int FindSection_00920b40(const File_00920c90* pkFile, unsigned int uiAddress)
{
    const Header_00920c90* pkHeader = pkFile->m_pkHeader;
    const Section_00920c90* pkSections = GetSections_00920c90(pkFile->m_pkHeader);
    for (unsigned int i = 0; i < pkHeader->m_uiSections; ++i)
    {
        const unsigned int uiBase = reinterpret_cast<unsigned int>(pkFile->m_ppcSections[i]);
        if (uiAddress >= uiBase && uiAddress < uiBase + pkSections[i].m_uiSize)
            return i;
    }
    return -1;
}
