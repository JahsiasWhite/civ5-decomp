// c5d-cflags: +/GL -/EHsc
#include "TrackGroup_0056c820.h"

// src: GUESS (confidence: medium) [0x060273c4]
extern int (__cdecl* g_pfnCompare_00921c40)(const char*, const char*);
// src: GUESS (confidence: medium) [0x008ff3d0]
bool StringsAreEqual_008ff3d0(const char* szA, const char* szB);

// src: GUESS (confidence: medium)
static inline bool NamesMatch_009101c0(const char* szA, const char* szB)
{
    if (g_pfnCompare_00921c40)
        return g_pfnCompare_00921c40(szA, szB) == 0;
    return StringsAreEqual_008ff3d0(szA, szB);
}

// src: GUESS (confidence: medium) [0x009101c0]
bool FindVectorTrack_009101c0(const TrackGroup_0056c820* pGroup, const char* szName, int* piTrack)
{
    if (pGroup)
    {
        for (*piTrack = 0; *piTrack < pGroup->m_iVectorTracks; ++*piTrack)
        {
            if (NamesMatch_009101c0(szName, pGroup->m_pVectorTracks[*piTrack].m_szName))
                return true;
        }
    }
    *piTrack = -1;
    return false;
}
