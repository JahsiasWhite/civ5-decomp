// c5d-cflags: +/GL -/EHsc
#include "Node_0091f6b0.h"

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iLevel, int iSource, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00b447c4]
extern void* (__cdecl* g_pfnAlloc_00b447c4)(const char*, int, int, unsigned int);
// src: GUESS (confidence: medium) [0x00b44854]
extern void (*g_pfnFree_0091f2e0)(const char*, int, void*);

// src: EXE [0x00a127a8]
extern const char g_szBranch_00a127a8[];
// src: EXE [0x00a127c8]
extern const char g_szCheck_00a127c8[];
// src: EXE [0x00a127d8]
extern const char g_szFile_00a127d8[];
// src: EXE [0x00a127ec]
extern const char g_szChild_00a127ec[];
// src: EXE [0x00a127fc]
extern const char g_szCheck_00a127fc[];
// src: EXE [0x00a1280c]
extern const char g_szFile_00a1280c[];
// src: EXE [0x00a12820]
extern const char g_szParent_00a12820[];
// src: EXE [0x00a1283c]
extern const char g_szCheck_00a1283c[];
// src: EXE [0x00a1284c]
extern const char g_szFile_00a1284c[];
// src: EXE [0x00a12860]
extern const char g_szAllocFile_00a12860[];
// src: EXE [0x00a12874]
extern const char g_szFreeFile_00a12874[];

// src: GUESS (confidence: medium) [0x00916630]
void AddChild_00916630(Node_0091f6b0* pkNode, Node_0091f6b0* pkChild)
{
    if (pkNode->m_iType < 3)
    {
        Report_00915270(3, 26, g_szFile_00a127d8, 514, g_szCheck_00a127c8, g_szBranch_00a127a8);
        return;
    }
    if (!pkChild)
    {
        Report_00915270(3, 26, g_szFile_00a1280c, 515, g_szCheck_00a127fc, g_szChild_00a127ec);
        return;
    }
    if (pkChild->m_pkParent)
    {
        Report_00915270(3, 26, g_szFile_00a1284c, 516, g_szCheck_00a1283c, g_szParent_00a12820);
        return;
    }

    pkNode->ClearParents();
    Node_0091f6b0** ppkOld = pkNode->m_ppkChildren;
    pkNode->m_ppkChildren = static_cast<Node_0091f6b0**>(
        g_pfnAlloc_00b447c4(g_szAllocFile_00a12860, 521, 4, (pkNode->m_iChildren + 1) * sizeof(pkChild)));
    for (int i = 0; i < pkNode->m_iChildren; ++i)
        pkNode->m_ppkChildren[i] = ppkOld[i];
    pkNode->m_ppkChildren[pkNode->m_iChildren++] = pkChild;
    g_pfnFree_0091f2e0(g_szFreeFile_00a12874, 530, ppkOld);
    for (int i = 0; i < pkNode->m_iChildren; ++i)
        pkNode->m_ppkChildren[i]->m_pkParent = pkNode;
}
