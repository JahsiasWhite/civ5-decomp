// c5d-cflags: +/GL
// c5d-review: stands in for FindKnot's real callers, whose 2014 addresses aren't known, so that LTCG picks the calling convention.
#include "FindKnot_00900d90.h"

__declspec(dllexport) int CallFindKnot_00900d90(const float* pfKnots, int iCount, float fTime)
{
    return FindKnot_00900d90(pfKnots, iCount, fTime);
}
