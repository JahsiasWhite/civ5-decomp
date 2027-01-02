// c5d-cflags: +/GL +/GS-
// c5d-review: These size helpers are shared with f_00905100.cpp, whose traversal differs in the 2014 build.
// c5d-review: The standalone size switch keeps VC9 from swapping the type and branch registers in GetMemberSize.
// c5d-review: The unused aligned locals reproduce both helpers' aligned stack frames.
// c5d-review: Export the public wrapper so LTCG sees its call before choosing the internal calling convention.
#include "Kind_00905100.h"

extern const char g_szDefinitionFile_00a0bb28[];  // src: EXE [0x00a0bb28]
extern const char g_szNotTrue_00a0bb18[];         // src: EXE [0x00a0bb18]
extern const char g_szNoWidth_00a0bb00[];         // src: EXE [0x00a0bb00]

// How many elements the member has in place. A member that refers to something else can't be an array.
// src: GUESS (confidence: medium) [0x0090fa80]
__declspec(noinline) int GetArrayWidth_0090fa80(const Node_0090f8d0* pkType)
{
    switch (pkType->m_iType)
    {
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 22:
        if (pkType->m_ai0c[0] != 0)
            Report_00915270(3, 33, g_szDefinitionFile_00a0bb28, 408, g_szNotTrue_00a0bb18, g_szNoWidth_00a0bb00);
        return 1;
    default:
        return pkType->m_ai0c[0] ? pkType->m_ai0c[0] : 1;
    }
}

// src: GUESS (confidence: medium) [0x0090fb50]
__declspec(noinline) int GetMemberSize_0090fb50(const Node_0090f8d0* pkType)
{
    __declspec(align(8)) int iUnused = 0;
    switch (pkType->m_iType)
    {
    case 1:
        if (!pkType->m_pChildren)
        {
            Report_00915270(3, 33, g_szDefinitionFile_00a0ba84, 122, g_szNotNull_00a0ba64, g_szReferenceType_00a0ba4c);
            return 0;
        }
        return GetTotalSize_0090fe60(pkType->m_pChildren);
    default:
        return g_akKinds_00b44e6c[pkType->m_iType].m_iSize;
    }
}

// src: GUESS (confidence: medium) [0x0090fe60]
__declspec(noinline) int GetTotalSize_0090fe60(const Node_0090f8d0* pkType)
{
    __declspec(align(8)) int iUnused = 0;
    int iSize = 0;
    for (; pkType && pkType->m_iType; ++pkType)
        iSize += GetMemberSizeHere_00905100<GetTotalSize_0090fe60>(pkType) * GetArrayWidth_0090fa80(pkType);
    return iSize;
}

// src: LIB [0x0091fde0]
__declspec(dllexport) int GrannyGetMemberTypeSize(const Node_0090f8d0* pkType)
{
    const int iSize = GetMemberSize_0090fb50(pkType);
    return iSize * GetArrayWidth_0090fa80(pkType);
}
