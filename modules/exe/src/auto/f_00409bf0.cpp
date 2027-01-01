// c5d-cflags: -/EHsc +/GS- +/Oy- -/arch:SSE2
// c5d-review: the exported caller only stands in for the real one (0x00409890), so the linker picks the calling convention.
// std::list::_Insert for a hash map's list of names and numbers: puts a new node in front of another one. The list is a
// small class of its own, as in f_00409cc0.cpp.
#include <new>
#include <string>

// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// src: GUESS (confidence: low)
struct Entry_00409bf0
{
    std::string m_strName;  // src: GUESS (confidence: low)
    int m_iValue;           // +0x1c, src: GUESS (confidence: low)
};
// The allocators' construct.
// src: GUESS (confidence: low)
template <class T>
inline void Construct_00409bf0(T* pPlace, const T& kValue)
{
    ::new ((void*)pPlace) T(kValue);
}
// src: GUESS (confidence: low)
struct Node_00409bf0
{
    Node_00409bf0* m_pNext;      // src: GUESS (confidence: low)
    Node_00409bf0* m_pPrevious;  // src: GUESS (confidence: low)
    Entry_00409bf0 m_kEntry;     // src: GUESS (confidence: low)
};
// The allocator's allocate.
// src: GUESS (confidence: low)
template <class T>
inline T* Allocate_00409bf0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: GUESS (confidence: low)
class Iterator_00409bf0
{
public:
    // src: GUESS (confidence: low)
    Iterator_00409bf0(Node_00409bf0* pNode) : m_pNode(pNode) {}
    // src: GUESS (confidence: low)
    Node_00409bf0* _Mynode() const { return m_pNode; }
    Node_00409bf0* m_pNode;  // src: GUESS (confidence: low)
};
// The part of std::list that this needs.
// src: GUESS (confidence: low)
class List_00409cc0
{
public:
    // src: GUESS (confidence: low) [0x00409cc0]
    void _Incsize(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x00409bf0]
    void _Insert(Iterator_00409bf0 kWhere, const Entry_00409bf0& kEntry);

    int m_i00;                // src: GUESS (confidence: low)
    Node_00409bf0* m_pHead;   // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)

private:
    // src: GUESS (confidence: low)
    static Node_00409bf0*& _Nextnode_00409bf0(Node_00409bf0* pNode) { return pNode->m_pNext; }
    // src: GUESS (confidence: low)
    static Node_00409bf0*& _Prevnode_00409bf0(Node_00409bf0* pNode) { return pNode->m_pPrevious; }
    // src: GUESS (confidence: low)
    __forceinline static Node_00409bf0* _Buynode_00409bf0(Node_00409bf0* pNext, Node_00409bf0* pPrevious,
                                                          const Entry_00409bf0& kEntry)
    {
        Node_00409bf0* pNode = Allocate_00409bf0(1, (Node_00409bf0*)0);
        Construct_00409bf0(&_Nextnode_00409bf0(pNode), pNext);
        Construct_00409bf0(&_Prevnode_00409bf0(pNode), pPrevious);
        Construct_00409bf0(&pNode->m_kEntry, kEntry);
        return pNode;
    }
};

void List_00409cc0::_Insert(Iterator_00409bf0 kWhere, const Entry_00409bf0& kEntry)
{
    Node_00409bf0* pWhere = kWhere._Mynode();
    Node_00409bf0* pNode = _Buynode_00409bf0(pWhere, _Prevnode_00409bf0(pWhere), kEntry);
    _Incsize(1);
    _Prevnode_00409bf0(pWhere) = pNode;
    _Nextnode_00409bf0(_Prevnode_00409bf0(pNode)) = pNode;
}

// src: GUESS (confidence: low)
struct Map_00409bf0
{
    float m_fLoad;         // src: GUESS (confidence: low)
    List_00409cc0 m_kList;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllexport) Node_00409bf0* __stdcall CallInsert_00409bf0(Map_00409bf0* pkMap, const Entry_00409bf0* pkEntry,
                                                                              Node_00409bf0* pNode)
{
    Node_00409bf0* pWhere = pkMap->m_kList.m_pHead;
    while (pWhere->m_pPrevious != pNode && pWhere->m_kEntry.m_iValue != pkEntry->m_iValue)
        pWhere = pWhere->m_pPrevious;
    if (pNode == pkMap->m_kList.m_pHead)
    {
        pkMap->m_kList._Insert(pWhere, *pkEntry);
        pNode = pWhere->m_pPrevious;
    }
    return pNode;
}
