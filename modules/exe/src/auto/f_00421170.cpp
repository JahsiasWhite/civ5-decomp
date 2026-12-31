// c5d-cflags: -/EHsc
// c5d-review: the exported function only keeps the class, whose virtual table is made where an object is made. One
// #pragma comment keeps the destructor's own copy next to the one inside the deleting destructor, the other keeps the
// list's Clear visible from outside, so that it takes its object the normal way, as in the original.
// The destructor of a class that owns workers and children, with the clean-up of its hash table: the list of entries,
// then the vector of places.
#include <malloc.h>
#include <stdlib.h>

#pragma comment(linker, "/include:??1Owner_00420c70@@UAE@XZ")
#pragma comment(linker, "/include:?Clear@TextList_00421490@@QAEXXZ")

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FreeBlock_00421170(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
class TextList_00421490
{
public:
    // src: GUESS (confidence: low) [0x00421490]
    void Clear();
};
// A std::list as the library lays it out: its end node and its size.
// src: GUESS (confidence: low)
struct Entries_00421170
{
    // src: GUESS (confidence: low)
    __forceinline ~Entries_00421170()
    {
        ((TextList_00421490*)this)->Clear();
        FreeBlock_00421170(m_pHead);
        m_pHead = 0;
    }
    int m_i0;                // src: GUESS (confidence: low)
    void* m_pHead;           // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};
// A std::vector as the library lays it out.
// src: GUESS (confidence: low)
struct Places_00421170
{
    // src: GUESS (confidence: low)
    __forceinline ~Places_00421170()
    {
        if (m_pFirst != 0)
            FreeBlock_00421170(m_pFirst);
        m_pFirst = 0;
        m_pLast = 0;
        m_pEnd = 0;
    }
    int m_i0;        // src: GUESS (confidence: low)
    void* m_pFirst;  // src: GUESS (confidence: low)
    void* m_pLast;   // src: GUESS (confidence: low)
    void* m_pEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Table_00421170
{
public:
    // src: GUESS (confidence: low)
    __forceinline Table_00421170() {}
    // src: GUESS (confidence: low) [0x00421170]
    ~Table_00421170();
    int m_i00;                    // src: GUESS (confidence: low)
    Entries_00421170 m_kEntries;  // src: GUESS (confidence: low)
    Places_00421170 m_kPlaces;    // src: GUESS (confidence: low)
    unsigned int m_uiMask;        // src: GUESS (confidence: low)
    unsigned int m_uiMaxIndex;    // src: GUESS (confidence: low)
};

Table_00421170::~Table_00421170()
{
}

// src: GUESS (confidence: low)
class Owner_00420cd0
{
public:
    // src: GUESS (confidence: low) [0x00420cd0]
    void CloseAll();
};
// The same class with its virtual destructor.
// src: GUESS (confidence: low)
class Owner_00420c70
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_00420c70() {}
    // src: GUESS (confidence: low) [0x00420c70]
    virtual ~Owner_00420c70()
    {
        ((Owner_00420cd0*)this)->CloseAll();
        void* pChildren = m_pChildren;
        if (!TryFreeSmallObject_0045dc20(pChildren))
            _aligned_free(pChildren);
    }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FreeBlock_00421170(pBlock); }
    // src: GUESS (confidence: low)
    __forceinline void* operator new(size_t, void* pPlace) { return pPlace; }

    Table_00421170 m_kTable;  // +0x04, src: GUESS (confidence: low)
    int m_i2c;                // src: GUESS (confidence: low)
    void* m_pChildren;        // +0x30, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__declspec(dllexport) void Keep_00420c70(void* pPlace)
{
    new (pPlace) Owner_00420c70;
}
