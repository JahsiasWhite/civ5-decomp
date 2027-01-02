// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// c5d-review: Keep both walks together so the caller can reuse the register holding its node.
#include "Node_0090f8d0.h"

// Does the node lead to something? A group (type 1) does when any of its children does; the
// children end at one of type 0.
// src: GUESS (confidence: low) [0x0090f8d0]
bool HasContent_0090f8d0(const Node_0090f8d0* pNode)
{
    int iType = pNode->m_iType;
    if (iType == 1)
    {
        for (const Node_0090f8d0* p = pNode->m_pChildren; p && p->m_iType; ++p)
        {
            if (HasContent_0090f8d0(p))
                return true;
        }
        return false;
    }
    return iType == 5 || iType == 7 || iType == 8
        || ((iType == 2 || iType == 3 || iType == 4) && pNode->m_pChildren);
}

// Check the list up to the type 0 terminator.
// src: GUESS (confidence: low) [0x0090f930]
static bool AnyHasContent_0090f930(const Node_0090f8d0* pNode)
{
    for (; pNode && pNode->m_iType; ++pNode)
    {
        if (HasContent_0090f8d0(pNode))
            return true;
    }
    return false;
}

// src: GUESS (confidence: low)
__declspec(dllexport) int CallAnyHasContent_0090f930(const Node_0090f8d0* pNode, int iOther)
{
    return AnyHasContent_0090f930(pNode) ? iOther : -1;
}
