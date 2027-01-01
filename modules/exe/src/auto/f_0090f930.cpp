// c5d-review: the exported caller only stands in for the real one (0x00905100), so the compiler picks the calling convention.
// c5d-review: HasContent_0090f8d0 is repeated from f_0090f8d0.cpp, because the original had both functions in one source
// file: the caller keeps its node in a register that it knows this callee leaves alone.
// Does any node of a list of Granny type members, which ends at one of type 0, lead to something?
// src: GUESS (confidence: low)
struct Node_0090f8d0
{
    int m_iType;               // src: GUESS (confidence: low)
    int m_i04;                 // src: GUESS (confidence: low)
    Node_0090f8d0* m_pChildren;  // src: GUESS (confidence: low)
    int m_ai0c[5];             // src: GUESS (confidence: low)
};

// Does the node lead to something? A group (type 1) does when any of its children does; the
// children end at one of type 0.
// src: GUESS (confidence: low) [0x0090f8d0]
static bool HasContent_0090f8d0(const Node_0090f8d0* pNode)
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
