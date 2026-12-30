// c5d-cflags: -/EHsc -/GL
// c5d-review: the bodies of 0x0084d6f0, 0x0084d730 and 0x0084d770 are repeated here as static functions, two of them noinline,
// so that they are called as in the original (first argument in edx).
// Adds a tree of materials to a list: checks that the tree is small enough, takes the next free entry and fills it.
#include "Unk_008e8640.h"

// src: GUESS (confidence: low)
struct Order_008504c0;
// src: GUESS (confidence: low)
struct TreeNode_0084d6f0;
// src: GUESS (confidence: low)
struct Node_0084de10;
// src: GUESS (confidence: low)
class Unk_008ed270
{
public:
    // src: GUESS (confidence: low) [0x00852d00]
    void* GetAt(unsigned int uiIndex);
};
// src: GUESS (confidence: low)
class Owner_00852e60
{
public:
    // src: GUESS (confidence: low) [0x00852e60]
    void* FindByKey(int iKey);
};
// src: GUESS (confidence: low)
struct UnkRecord3C_008ecf10;
// src: GUESS (confidence: low)
class UnkRecordArray_008ecf10
{
public:
    // src: GUESS (confidence: low) [0x008529a0]
    UnkRecord3C_008ecf10* GetRecord(unsigned int uiIndex);
};
// src: GUESS (confidence: low)
class Table_00855300
{
public:
    // src: GUESS (confidence: low) [0x00855300]
    int Find(unsigned int uiIndex, int iSecond, int iKey) const;
};
// src: GUESS (confidence: low)
struct ChildRef_0084d6f0
{
    int m_iType;  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TreeNode_0084d6f0
{
    int m_iBase;  // src: GUESS (confidence: low)
    char m_pad04[0xc];  // src: GUESS (confidence: low)
    ChildRef_0084d6f0* m_pChildren;  // src: GUESS (confidence: low)
    int m_field14;  // src: GUESS (confidence: low)
    unsigned int m_uiChildCount;  // src: GUESS (confidence: low)
    int m_field1c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0084d6f0]
static unsigned int GetTreeDepth_0084e9f0(const TreeNode_0084d6f0* pNode)
{
    unsigned int uiDepth = 0;
    for (unsigned int i = 0; i < pNode->m_uiChildCount; ++i)
    {
        const ChildRef_0084d6f0& kChild = pNode->m_pChildren[i];
        if (kChild.m_iType == 1)
        {
            unsigned int uiChild = GetTreeDepth_0084e9f0((const TreeNode_0084d6f0*)(pNode->m_iBase + kChild.m_iOffset)) + 1;
            if (uiChild > uiDepth)
                uiDepth = uiChild;
        }
    }
    return uiDepth;
}
// src: GUESS (confidence: low) [0x0084d730]
static __declspec(noinline) unsigned int CountTreeNodes_0084e9f0(unsigned int uiDepth)
{
    unsigned int uiTotal = 0;
    unsigned int uiLevel = 1;
    for (unsigned int i = 0; i <= uiDepth; ++i)
    {
        uiTotal += uiLevel;
        uiLevel *= 2;
    }
    return uiTotal;
}
// src: GUESS (confidence: low) [0x0084d770]
static __declspec(noinline) unsigned int GetTreeSize_0084e9f0(const TreeNode_0084d6f0* pkRoots, int* piDepth,
                                                              int* piNodes)
{
    unsigned int uiDepth = 0;
    for (int i = 0; i < 3; ++i)
    {
        unsigned int uiTree = GetTreeDepth_0084e9f0(&pkRoots[i]);
        if (uiTree > uiDepth)
            uiDepth = uiTree;
    }
    unsigned int uiNodes = CountTreeNodes_0084e9f0(uiDepth);
    if (piDepth)
        *piDepth = uiDepth;
    if (piNodes)
        *piNodes = uiNodes;
    return uiNodes * 36;
}
// src: GUESS (confidence: low)
class Tree_0084de10
{
public:
    // src: GUESS (confidence: low) [0x0084e160]
    bool Load(Node_0084de10* pkNodes, const TreeNode_0084d6f0* pkSource);
};
// src: GUESS (confidence: low)
class Unk_008e7ff0
{
public:
    // src: GUESS (confidence: low) [0x0084ddf0]
    void* Detach();
};
// src: GUESS (confidence: low)
class Object_0084e990
{
public:
    // src: GUESS (confidence: low) [0x0084e990]
    void* DeletingDestructor(unsigned int uiFlags);
};
// src: GUESS (confidence: low)
struct RefCounted84;
// src: GUESS (confidence: low)
struct Holder84
{
    // src: GUESS (confidence: low) [0x0084de90]
    void __thiscall SetData(RefCounted84* p, int a2, unsigned short a3);
};
// src: GUESS (confidence: low)
class Host_008e7b60
{
public:
    // src: GUESS (confidence: low) [0x0084d960]
    void* GetEndAligned();
};
// An entry as this file sees it.
// src: GUESS (confidence: low)
struct Entry_0084e9f0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_i10;                       // src: GUESS (confidence: low), +0x10
    int m_i14;  // src: GUESS (confidence: low)
    unsigned short m_usIndex;        // src: GUESS (confidence: low), +0x18
    unsigned short m_us1a;           // src: GUESS (confidence: low), +0x1a
    int m_ai1c[2];  // src: GUESS (confidence: low)
    int m_iTable;                    // src: GUESS (confidence: low), +0x24
    UnkRecord3C_008ecf10* m_pkRecord;  // src: GUESS (confidence: low), +0x28
    int m_ai2c[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void* operator new(unsigned int, Entry_0084e9f0* pkPlace)
{
    return pkPlace;
}
// src: GUESS (confidence: low)
class Sorter_004e8950
{
public:
    // src: GUESS (confidence: low) [0x0084e9f0]
    bool Add(int iOwner, int iTree, int iMesh, int iNode, const Order_008504c0* pkOrder);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    Entry_0084e9f0* m_akEntries;    // src: GUESS (confidence: low), +0x30
    unsigned short m_usEntries;     // src: GUESS (confidence: low), +0x34
    unsigned short m_usCapacity;    // src: GUESS (confidence: low), +0x36
};

bool Sorter_004e8950::Add(int iOwner, int iTree, int iMesh, int iNode, const Order_008504c0* pkOrder)
{
    if (m_akEntries == 0 || iOwner == 0 || m_usEntries == m_usCapacity)
        return false;
    if (((Unk_008ed270*)iOwner)->GetAt(iTree) == 0)
        return false;
    const TreeNode_0084d6f0* const pkSource = (const TreeNode_0084d6f0*)((Owner_00852e60*)iOwner)->FindByKey('mtdd');
    if (pkSource == 0)
        return false;
    int iDepth = 0;
    int iNodes = 0;
    const unsigned int uiSize = GetTreeSize_0084e9f0(pkSource, &iDepth, &iNodes);
    if ((unsigned int)iDepth > 2 || (unsigned int)iNodes > 7 || uiSize > 0xfc)
        return false;
    Unk_008e8640* const pkTree = new (&m_akEntries[m_usEntries]) Unk_008e8640;
    char* const pcNodes = (char*)((Host_008e7b60*)this)->GetEndAligned() + m_usEntries * 0xfc;
    if (!((Tree_0084de10*)pkTree)->Load((Node_0084de10*)pcNodes, pkSource))
    {
        ((Unk_008e7ff0*)pkTree)->Detach();
        ((Object_0084e990*)pkTree)->DeletingDestructor(0);
        return false;
    }
    Entry_0084e9f0* const pkEntry = (Entry_0084e9f0*)pkTree;
    pkEntry->m_pkRecord = ((UnkRecordArray_008ecf10*)iOwner)->GetRecord(iTree);
    pkEntry->m_iTable = ((Table_00855300*)iOwner)->Find(iTree, 0, 'sttf');
    ((Holder84*)pkTree)->SetData((RefCounted84*)iOwner, (int)this, (unsigned short)iTree);
    pkEntry->m_i10 = iMesh;
    pkEntry->m_us1a = (unsigned short)iNode;
    pkEntry->m_usIndex = m_usEntries;
    ++m_usEntries;
    return true;
}
