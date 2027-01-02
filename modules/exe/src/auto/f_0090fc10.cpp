// c5d-cflags: +/GL
#include "Node_0090f8d0.h"

// src: GUESS (confidence: medium) [0x0090fc10]
int GetMemberTypeSize_0090fc10(const Node_0090f8d0* pkType)
{
    const int iSize = GetMemberSize_0090fb50(pkType);
    return iSize * GetArrayWidth_0090fa80(pkType);
}
