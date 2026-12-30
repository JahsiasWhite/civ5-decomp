// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// c5d-review: reads the second id through the distance between the two; plain indexing swaps two instructions.

// Whether two 16-byte ids are equal.
// src: GUESS (confidence: medium) [0x008fb9d0]
bool IsSameId_008fb9d0(const char* pA, const char* pB)
{
    int iLeft = 16;
    int iDistance = pB - pA;
    do
    {
        char a = *pA;
        char b = pA[iDistance];
        --iLeft;
        ++pA;
        if (a != b)
            return false;
    } while (iLeft);
    return true;
}

// src: GUESS (confidence: low)
__declspec(dllexport) bool CallIsSameId_008fb9d0(const char* pA, const char* pB)
{
    return IsSameId_008fb9d0(pA, pB);
}
