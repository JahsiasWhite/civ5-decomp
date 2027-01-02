// c5d-cflags: +/GL -/EHsc
// c5d-review: Export the public wrapper so LTCG sees its call before choosing the internal calling convention.
#include "TrackGroup_0056c820.h"

// src: GUESS (confidence: medium) [0x009101c0]
bool FindVectorTrack_009101c0(const TrackGroup_0056c820* pGroup, const char* szName, int* piTrack);

// src: GUESS (confidence: low) [0x0091f470]
__declspec(dllexport) bool FindVectorTrack_0056c820(const TrackGroup_0056c820* pGroup, const char* szName, int* piTrack)
{
    return FindVectorTrack_009101c0(pGroup, szName, piTrack);
}
