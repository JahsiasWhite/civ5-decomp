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
