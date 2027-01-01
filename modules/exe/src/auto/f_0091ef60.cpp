// c5d-cflags: +/GL
// c5d-review: the exported caller stands in for the real one (0x00905450); its aligned local keeps the frames 8-byte aligned, as they are there.
// Finds the number of a Granny animation curve's layout by its type, or -1.

struct Pair_0090f960;
// src: GUESS (confidence: low)
struct Member_0090f960;
// src: GUESS (confidence: low) [0x0090f960]
bool AreTypesEqual_0090f960(const Member_0090f960* pFirst, const Member_0090f960* pSecond, int (*pfnCompare)(const char*, const char*),
                            const Member_0090f960* pExcluded, const Pair_0090f960* pPairs);
// src: GUESS (confidence: low) [0x008ff380]
int CompareStrings_008ff380(const char* szA, const char* szB);

// What Granny knows about one curve layout.
// src: GUESS (confidence: medium)
struct CurveLayout_0091ef60
{
    const Member_0090f960* m_pType;  // src: GUESS (confidence: medium)
    int m_ai04[12];                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x00b48338]
extern CurveLayout_0091ef60 g_akCurveLayouts_00b48338[19];

// src: GUESS (confidence: medium) [0x0091ef60]
int FindCurveLayout_0091ef60(const Member_0090f960* pType)
{
    for (int i = 0; i < 19; ++i)
    {
        if (AreTypesEqual_0090f960(g_akCurveLayouts_00b48338[i].m_pType, pType, CompareStrings_008ff380, 0, 0))
            return i;
    }
    return -1;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void CallFindCurveLayout_0091ef60(const Member_0090f960* const* ppType, signed char* pcLayout, void (*pfn)(double*))
{
    __declspec(align(8)) double d = 0.0;
    pfn(&d);
    *pcLayout = (signed char)FindCurveLayout_0091ef60(*ppType);
    pfn(&d);
}
