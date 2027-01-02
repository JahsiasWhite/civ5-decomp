#pragma once

#include "Node_0090f8d0.h"

// What Granny knows about each kind of member.
// src: GUESS (confidence: medium)
struct Kind_00905100
{
    int m_iSize;             // src: GUESS (confidence: medium)
    int m_i04;               // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: medium)
    const char* m_aszNames[2];  // src: GUESS (confidence: low)
};
extern const Kind_00905100 g_akKinds_00b44e6c[];  // src: GUESS (confidence: medium) [0x00b44e6c]

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iKind, const char* szFile, int iLine, const char* szFormat, ...);
extern const char g_szDefinitionFile_00a0ba84[];  // src: EXE [0x00a0ba84]
extern const char g_szNotNull_00a0ba64[];         // src: EXE [0x00a0ba64]
extern const char g_szReferenceType_00a0ba4c[];   // src: EXE [0x00a0ba4c]

// src: GUESS (confidence: medium)
template <int (*pfnTotalSize)(const Node_0090f8d0*)>
static __forceinline int GetMemberSizeHere_00905100(const Node_0090f8d0* pkType)
{
    switch (pkType->m_iType)
    {
    case 1:
        if (!pkType->m_pChildren)
        {
            Report_00915270(3, 33, g_szDefinitionFile_00a0ba84, 122, g_szNotNull_00a0ba64, g_szReferenceType_00a0ba4c);
            return 0;
        }
        return pfnTotalSize(pkType->m_pChildren);
    default:
        return g_akKinds_00b44e6c[pkType->m_iType].m_iSize;
    }
}
