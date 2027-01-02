// c5d-cflags: +/GL -/EHsc
// c5d-review: Use the shared fastcall alias. Linking the release implementation directly adds stack padding.
// Gives every pose that is still in use back to Granny's pose cache (granny_dag_pose_cache.cpp).

#include "Cache_00903b70.h"

// src: GUESS (confidence: medium) [0x00903b40]
void ReleaseAllPoses_00903b40(Cache_00903b70* pkCache)
{
    ReturnUsedPoses_00903b70(pkCache);
}
