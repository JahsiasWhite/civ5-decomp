// c5d-cflags: -/EHsc +/GS- +/Oy- -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x00409890), so the linker picks the calling convention.
// std::list::_Splice for a hash map's list of 0x20-byte elements: moves one node in front of another one. The list is a
// small class of its own, as in f_00409cc0.cpp.

// src: GUESS (confidence: low)
struct ListItem_00409cc0
{
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00409cc0
{
    Node_00409cc0* m_pNext;       // src: GUESS (confidence: low)
    Node_00409cc0* m_pPrevious;   // src: GUESS (confidence: low)
    ListItem_00409cc0 m_kItem;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Iterator_00409c60
{
public:
    // src: GUESS (confidence: low)
    Iterator_00409c60(Node_00409cc0* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low)
    Node_00409cc0* _Mynode() const { return m_pNode; }
    Node_00409cc0* m_pNode;  // src: GUESS (confidence: low)
};
// The part of std::list that this needs.
// src: GUESS (confidence: low)
class List_00409cc0
{
public:
    // src: GUESS (confidence: low) [0x00409cc0]
    void _Incsize(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00409c60]
    void _Splice(Iterator_00409c60 kWhere, List_00409cc0& kRight, Iterator_00409c60 kFirst, Iterator_00409c60 kLast,
                 unsigned int uiCount);

private:
    // src: GUESS (confidence: low)
    static Node_00409cc0*& _Nextnode_00409c60(Node_00409cc0* pNode) { return pNode->m_pNext; }
    // src: GUESS (confidence: low)
    static Node_00409cc0*& _Prevnode_00409c60(Node_00409cc0* pNode) { return pNode->m_pPrevious; }
    int m_i00;              // src: GUESS (confidence: low)
    void* m_pHead;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void List_00409cc0::_Splice(Iterator_00409c60 kWhere, List_00409cc0& kRight, Iterator_00409c60 kFirst,
                            Iterator_00409c60 kLast, unsigned int uiCount)
{
    if (this != &kRight)
    {
        _Incsize(uiCount);
        kRight.m_uiSize -= uiCount;
    }
    _Nextnode_00409c60(_Prevnode_00409c60(kFirst._Mynode())) = kLast._Mynode();
    _Nextnode_00409c60(_Prevnode_00409c60(kLast._Mynode())) = kWhere._Mynode();
    _Nextnode_00409c60(_Prevnode_00409c60(kWhere._Mynode())) = kFirst._Mynode();
    Node_00409cc0* pNode = _Prevnode_00409c60(kWhere._Mynode());
    _Prevnode_00409c60(kWhere._Mynode()) = _Prevnode_00409c60(kLast._Mynode());
    _Prevnode_00409c60(kLast._Mynode()) = _Prevnode_00409c60(kFirst._Mynode());
    _Prevnode_00409c60(kFirst._Mynode()) = pNode;
}

// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) void __stdcall CallSplice_00409c60(List_00409cc0* pkList, Node_00409cc0* pWhere,
                                                                    Node_00409cc0* pFirst)
{
    Node_00409cc0* pLast = pFirst->m_pNext;
    if (pWhere != pFirst && pWhere != pLast)
        pkList->_Splice(pWhere, *pkList, pFirst, pLast, 1);
}
