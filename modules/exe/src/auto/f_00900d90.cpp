// c5d-cflags: -/EHsc -/GL
// c5d-review: the exported caller at the end stands in for the undecompiled ones, so that the compiler picks the calling convention.
// Finds the knot at or before a time among the knots of an animation curve.

// src: GUESS (confidence: low) [0x00900d90]
static int FindKnot_00900d90(const float* pfKnots, int iCount, float fTime)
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
