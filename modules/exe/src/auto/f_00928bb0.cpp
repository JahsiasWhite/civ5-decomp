// c5d-cflags: -/EHsc
// Global objects with a constructor and something to free at the end of the program: for each one the start-up code
// calls the constructor and registers the destructor. Each object stands for these two functions.
#include <stdlib.h>

// Frees a block that FireWorks' allocators have given out.
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Array_00928280
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Array_00928280()
    {
        FireFreeAligned(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_00928280
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Table_00928280()
    {
        FStringFree(m_pData);
    }

    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
    Array_00928280 m_kLinks;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pool_00928280
{
public:
    char m_ac00[8];  // src: GUESS (confidence: low)
    Array_00928280 m_kData;  // src: GUESS (confidence: low)
    char m_ac14[0xec];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Item_00928280
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Item_00928280()
    {
        FStringFree(m_pData);
    }

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Owner_005b2ce0
{
public:
    void Destroy();  // src: GUESS (confidence: low) [0x005b2ce0]
    // src: GUESS (confidence: low)
    __forceinline ~Owner_005b2ce0() { Destroy(); }

    int m_i00;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Node_00928280
{
public:
    Node_00928280* m_pLeft;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Iterator_00928280
{
public:
    Iterator_00928280(Node_00928280* pNode) : m_pNode(pNode) {}  // src: GUESS (confidence: low)

    Node_00928280* m_pNode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Set_00928280
{
public:
    Set_00928280();  // src: GUESS (confidence: low) [0x005cb720]
    Iterator_00928280 Erase(Iterator_00928280 kFirst,
                            Iterator_00928280 kLast);  // src: GUESS (confidence: low) [0x005cbd00]
    Iterator_00928280 Begin() { return m_pHead->m_pLeft; }  // src: GUESS (confidence: low)
    Iterator_00928280 End() { return m_pHead; }  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Set_00928280()
    {
        Erase(Begin(), End());
        FireFreeAligned(m_pHead);
        m_pHead = 0;
        m_uiSize = 0;
    }

    char m_ac00[0x10];  // src: GUESS (confidence: low)
    Node_00928280* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// The names of one kind of thing, and a set to find them.
// src: GUESS (confidence: low)
class NameSet_00928280
{
public:
    Array_00928280 m_kNames;  // src: GUESS (confidence: low)
    Set_00928280 m_kSet;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Ref_00928280;
// src: GUESS (confidence: low)
struct RefAlloc_00928280
{
};
// src: GUESS (confidence: low) [0x00481360]
void DestroyRefs_00928280(Ref_00928280* pFirst, Ref_00928280* pLast, void* pkAlloc, RefAlloc_00928280 kTag);

// src: GUESS (confidence: low)
class RefList_00928280
{
public:
    RefList_00928280();  // src: GUESS (confidence: low) [0x00480f80]
    // src: GUESS (confidence: low)
    __forceinline ~RefList_00928280()
    {
        if (m_pFirst)
        {
            RefAlloc_00928280 kTag;
            DestroyRefs_00928280(m_pFirst, m_pLast, this, kTag);
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    Ref_00928280* m_pFirst;  // src: GUESS (confidence: low)
    Ref_00928280* m_pLast;  // src: GUESS (confidence: low)
    Ref_00928280* m_pEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00646060]
void DestroyArrays_00928280(Ref_00928280* pFirst, Ref_00928280* pLast, void* pkAlloc, RefAlloc_00928280 kTag);

// src: GUESS (confidence: low)
class ArrayList_00928280
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~ArrayList_00928280()
    {
        if (m_pFirst)
        {
            RefAlloc_00928280 kTag;
            DestroyArrays_00928280(m_pFirst, m_pLast, this, kTag);
            FStringFree(m_pFirst);
        }
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }

    int m_i00;  // src: GUESS (confidence: low)
    Ref_00928280* m_pFirst;  // src: GUESS (confidence: low)
    Ref_00928280* m_pLast;  // src: GUESS (confidence: low)
    Ref_00928280* m_pEnd;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Map_005645a0
{
public:
    Map_005645a0();  // src: GUESS (confidence: low) [0x005645a0]

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    Table_00928280 m_kFirst;  // src: GUESS (confidence: low)
    char m_ac34[0x28];  // src: GUESS (confidence: low)
    Table_00928280 m_kSecond;  // src: GUESS (confidence: low)
    char m_ac74[0x10];  // src: GUESS (confidence: low)
    Table_00928280 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16820]
Map_005645a0 g_kMap_00c16820;

// src: GUESS (confidence: low)
class Slots_0056bb10
{
public:
    Slots_0056bb10();  // src: GUESS (confidence: low) [0x0056bb10]
    // src: GUESS (confidence: low)
    __forceinline ~Slots_0056bb10() {}

    Pool_00928280 m_kFirst;  // src: GUESS (confidence: low)
    Pool_00928280 m_kSecond;  // src: GUESS (confidence: low)
    Pool_00928280 m_kThird;  // src: GUESS (confidence: low)
    Pool_00928280 m_kFourth;  // src: GUESS (confidence: low)
    Pool_00928280 m_kFifth;  // src: GUESS (confidence: low)
    Pool_00928280 m_kSixth;  // src: GUESS (confidence: low)
    Pool_00928280 m_kSeventh;  // src: GUESS (confidence: low)
    Pool_00928280 m_kEighth;  // src: GUESS (confidence: low)
    Pool_00928280 m_kNinth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27300]
Slots_0056bb10 g_kSlots_00c27300;

// src: GUESS (confidence: low)
class Fog_005aca10
{
public:
    Fog_005aca10();  // src: GUESS (confidence: low) [0x005aca10]

    char m_ac00[8];  // src: GUESS (confidence: low)
    Owner_005b2ce0 m_kOwner;  // src: GUESS (confidence: low)
    char m_ac0c[0x13e0];  // src: GUESS (confidence: low)
    Array_00928280 m_kFirst;  // src: GUESS (confidence: low)
    char m_ac13f8[0x9c];  // src: GUESS (confidence: low)
    Array_00928280 m_kSecond;  // src: GUESS (confidence: low)
    char m_ac14a0[0x9c];  // src: GUESS (confidence: low)
    Array_00928280 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2ea58]
Fog_005aca10 g_kFog_00c2ea58;

// src: GUESS (confidence: low)
class State_005b3810
{
public:
    State_005b3810();  // src: GUESS (confidence: low) [0x005b3810]

    char m_ac000[0xa60];  // src: GUESS (confidence: low)
    Array_00928280 m_kLast;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c2ffa0]
State_005b3810 g_kState_00c2ffa0;

// src: GUESS (confidence: low) [0x00a2da88]
NameSet_00928280 g_kNameSet_00a2da88;

// src: GUESS (confidence: low) [0x00a2daac]
NameSet_00928280 g_kNameSet_00a2daac;

// src: GUESS (confidence: low) [0x00a2dad0]
NameSet_00928280 g_kNameSet_00a2dad0;

// src: GUESS (confidence: low)
class Buffers_005ed270
{
public:
    Buffers_005ed270();  // src: GUESS (confidence: low) [0x005ed270]
    // src: GUESS (confidence: low)
    __forceinline ~Buffers_005ed270() {}

    char m_ac00[8];  // src: GUESS (confidence: low)
    Item_00928280 m_akItems[0x180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
Buffers_005ed270 g_kBuffers_01893980;

// src: GUESS (confidence: low)
class Map_0060c1b0
{
public:
    Map_0060c1b0();  // src: GUESS (confidence: low) [0x0060c1b0]

    Array_00928280 m_kFirst;  // src: GUESS (confidence: low)
    char m_ac00c[0x1fbfe4];  // src: GUESS (confidence: low)
    Array_00928280 m_kSecond;  // src: GUESS (confidence: low)
    Array_00928280 m_kThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x029f8b68]
Map_0060c1b0 g_kMap_029f8b68;

// src: GUESS (confidence: low) [0x00a34418]
NameSet_00928280 g_kNameSet_00a34418;

// src: GUESS (confidence: low) [0x00a3443c]
NameSet_00928280 g_kNameSet_00a3443c;

// src: GUESS (confidence: low) [0x00a34460]
NameSet_00928280 g_kNameSet_00a34460;

// src: GUESS (confidence: low) [0x00a34484]
NameSet_00928280 g_kNameSet_00a34484;

// src: GUESS (confidence: low) [0x00a344a8]
NameSet_00928280 g_kNameSet_00a344a8;

// src: GUESS (confidence: low) [0x00a344cc]
NameSet_00928280 g_kNameSet_00a344cc;

// src: GUESS (confidence: low) [0x02c6223c]
ArrayList_00928280 g_kArrayList_02c6223c;

// src: GUESS (confidence: low) [0x02c638fc]
RefList_00928280 g_kRefList_02c638fc;

// src: GUESS (confidence: low) [0x02c6390c]
RefList_00928280 g_kRefList_02c6390c;
