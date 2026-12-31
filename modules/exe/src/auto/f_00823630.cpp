// c5d-cflags: -/EHsc -/GL
// Puts pointers in order, for qsort.

// src: GUESS (confidence: low) [0x00823630]
int __cdecl ComparePointers_00823630(const void* pA, const void* pB)
{
    const unsigned __int64 uiB = *(const int*)pB;
    const unsigned __int64 uiA = *(const int*)pA;
    if (uiA < uiB)
        return -1;
    if (uiA > uiB)
        return 1;
    return 0;
}
