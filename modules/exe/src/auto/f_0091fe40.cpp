// c5d-cflags: +/GL
// c5d-review: Export the public wrapper so LTCG sees its call before choosing the internal calling convention.
#include "Node_0090f8d0.h"

// src: GUESS (confidence: medium) [0x00904850]
bool FindMember_00904850(const Node_0090f8d0* pkType, const void* pObject, const char* szName,
                         Variant_00904850* pkResult);

// src: LIB [0x0091fe40]
__declspec(dllexport) bool GrannyFindMatchingMember(const Node_0090f8d0* pkType, const void* pObject, const char* szName,
                                                    Variant_00904850* pkResult)
{
    return FindMember_00904850(pkType, pObject, szName, pkResult);
}
