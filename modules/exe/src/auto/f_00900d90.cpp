// c5d-cflags: +/GL
// c5d-review: the exported caller at the end stands in for the real ones, which the 2014 build has no addresses for.
#include "FindKnot_00900d90.h"

// Find the first later knot, capped at the last knot.
// src: GUESS (confidence: low) [0x00900d90]
int FindKnot_00900d90(const float* pfKnots, int iCount, float fTime)
{
    int iLeft = iCount;
    int iBase = 0;
    while (iLeft > 1)
    {
        if (iLeft & 1)
        {
            iLeft /= 2;
            if (fTime >= pfKnots[iLeft])
            {
                iBase += iLeft;
                pfKnots += iLeft;
            }
            ++iLeft;
        }
        else
        {
            iLeft /= 2;
            if (fTime >= pfKnots[iLeft])
            {
                if (iLeft + iBase + 1 >= iCount || pfKnots[iLeft + 1] > fTime)
                {
                    iBase += iLeft;
                    pfKnots += iLeft;
                    break;
                }
                iBase = iLeft + iBase + 1;
                pfKnots += iLeft + 1;
                --iLeft;
            }
        }
    }
    while (iBase < iCount && *pfKnots <= fTime)
    {
        ++iBase;
        ++pfKnots;
    }
    if (iBase == iCount && iBase > 0)
        --iBase;
    return iBase;
}

// Stands in for the callers.
__declspec(dllexport) int CallFindKnot_00900d90(const float* pfKnots, int iCount, float fTime)
{
    return FindKnot_00900d90(pfKnots, iCount, fTime);
}
