// c5d-cflags: +/GL
// c5d-review: The unused aligned local models the aligned frame, as in GetMemberSize_0090fb50.
#include "Kind_00905100.h"

// src: GUESS (confidence: medium) [0x0090fc10]
int GetMemberTypeSize_0090fc10(const Node_0090f8d0* pkType);
// src: GUESS (confidence: medium) [0x060273c4]
extern int (__cdecl* g_pfnCompare_00921c40)(const char*, const char*);
// src: GUESS (confidence: medium) [0x008ff2c0]
bool StringsAreEqualLowercase_008ff2c0(const char* szA, const char* szB);

// src: GUESS (confidence: medium)
static inline bool NamesMatch_00904850(const char* szA, const char* szB)
{
    if (g_pfnCompare_00921c40)
        return g_pfnCompare_00921c40(szA, szB) == 0;
    return StringsAreEqualLowercase_008ff2c0(szA, szB);
}

// src: GUESS (confidence: medium)
static __forceinline int GetRecordSize_00904850(const Node_0090f8d0* pkType)
{
    int iSize = 0;
    for (; pkType && pkType->m_iType; ++pkType)
        iSize += GetMemberTypeSize_0090fc10(pkType);
    return iSize;
}

// src: GUESS (confidence: medium) [0x00904850]
bool FindMember_00904850(const Node_0090f8d0* pkType, const void* pObject, const char* szName,
                         Variant_00904850* pkResult)
{
    __declspec(align(8)) int iUnused = 0;
    const char* pcAt = static_cast<const char*>(pObject);
    for (; pkType && pkType->m_iType; ++pkType)
    {
        if (NamesMatch_00904850(pkType->m_szName, szName))
        {
            if (pkResult)
            {
                pkResult->m_pkType = pkType;
                pkResult->m_pObject = pcAt;
            }
            return true;
        }
        const int iSize = GetMemberSizeHere_00905100<GetRecordSize_00904850>(pkType);
        pcAt += iSize * GetArrayWidth_0090fa80(pkType);
    }
    if (pkResult)
    {
        pkResult->m_pkType = 0;
        pkResult->m_pObject = 0;
    }
    return false;
}
