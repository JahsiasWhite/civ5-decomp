// c5d-cflags: +/GL -/EHsc
// c5d-review: the exported caller only stands in for the real one (0x00910400), so the compiler picks the calling convention.
// Finds the largest entry, by magnitude, in each row of a 3x3 matrix.

// src: GUESS (confidence: low)
static __forceinline float Square_00910380(float f)
{
    return f * f;
}

// src: GUESS (confidence: medium) [0x00910380]
static void FindLargestInRows_00910380(int* piColumns, const float (*pafRows)[3], float* pfLargest)
{
    for (int i = 0; i < 3; ++i)
    {
        const float* pfRow = pafRows[i];
        piColumns[i] = 0;
        for (int j = 1; j < 3; ++j)
        {
            if (Square_00910380(pfRow[piColumns[i]]) < Square_00910380(pfRow[j]))
                piColumns[i] = j;
        }
        pfLargest[i] = pfRow[piColumns[i]];
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) int Classify_00910380(const float (*pafRows)[3], void (*pfnUse)(const float*, const int*))
{
    int aiColumns[3];
    float afLargest[3];
    FindLargestInRows_00910380(aiColumns, pafRows, afLargest);
    pfnUse(afLargest, aiColumns);
    return (aiColumns[0] + 1) % 3;
}
