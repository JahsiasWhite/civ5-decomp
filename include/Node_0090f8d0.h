#pragma once

// One member of a type. The members of a type end at one of kind 0.
// src: GUESS (confidence: low)
struct Node_0090f8d0
{
    int m_iType;                 // src: GUESS (confidence: low)
    const char* m_szName;        // src: GUESS (confidence: high)
    Node_0090f8d0* m_pChildren;  // src: GUESS (confidence: low)
    int m_ai0c[5];               // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0090fb50]
int GetMemberSize_0090fb50(const Node_0090f8d0* pkType);
// src: GUESS (confidence: medium) [0x0090fa80]
int GetArrayWidth_0090fa80(const Node_0090f8d0* pkType);
// src: GUESS (confidence: medium) [0x0090fe60]
int GetTotalSize_0090fe60(const Node_0090f8d0* pkType);

// src: GUESS (confidence: medium)
struct Variant_00904850
{
    const Node_0090f8d0* m_pkType;  // src: GUESS (confidence: high)
    const void* m_pObject;          // src: GUESS (confidence: high)
};
