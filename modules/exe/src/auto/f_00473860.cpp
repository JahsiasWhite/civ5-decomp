// c5d-cflags: -/EHsc
// std::_Tree::_Erase (VC9 <xtree>) for a tree of 40-byte nodes that come from a pool: gives a node and all below it back.
// src: GUESS (confidence: low)
struct Node_00473860
{
    Node_00473860* m_pkLeft;    // src: GUESS (confidence: low)
    Node_00473860* m_pkParent;  // src: GUESS (confidence: low)
    Node_00473860* m_pkRight;   // src: GUESS (confidence: low)
    int m_ai0c[5];              // src: GUESS (confidence: low)
    char m_cColor;              // src: GUESS (confidence: low)
    char m_bNil;                // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PoolItem_00475d70
{
    PoolItem_00475d70* m_pNextFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027a64]
extern PoolItem_00475d70* g_pFreeItems_06027a64;
// src: GUESS (confidence: low)
class Tree_00473860
{
public:
    // src: GUESS (confidence: low) [0x00473860]
    void Erase(Node_00473860* pkRoot);
};

void Tree_00473860::Erase(Node_00473860* pkRoot)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    for (Node_00473860* pkNode = pkRoot; !pkNode->m_bNil; pkRoot = pkNode)
    {
        Erase(pkNode->m_pkRight);
        pkNode = pkNode->m_pkLeft;
        reinterpret_cast<PoolItem_00475d70*>(pkRoot)->m_pNextFree = g_pFreeItems_06027a64;
        g_pFreeItems_06027a64 = reinterpret_cast<PoolItem_00475d70*>(pkRoot);
    }
}

// c5d-review: stands in for the undecompiled callers, so that LTCG picks the calling convention.
__declspec(dllexport) void CallErase_00473860(Tree_00473860* pkTree)
{
    pkTree->Erase(*(Node_00473860**)pkTree);
}
