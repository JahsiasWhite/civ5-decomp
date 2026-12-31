// c5d-cflags: -/EHsc
// c5d-review: the exported function only keeps the class, whose virtual table is made where an object is made.
// The clean-up of a hash table held by a small class of its own.
#include <new>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FreeBlock_0043a8c0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// src: GUESS (confidence: low)
class List_004391c0
{
public:
    // src: GUESS (confidence: low) [0x004391c0]
    static void __stdcall Clear(List_004391c0* pkList);
};
// A std::list as the library lays it out: its end node and its size.
// src: GUESS (confidence: low)
struct Entries_0043a8c0
{
    // src: GUESS (confidence: low)
    __forceinline ~Entries_0043a8c0()
    {
        List_004391c0::Clear((List_004391c0*)this);
        FreeBlock_0043a8c0(m_pHead);
        m_pHead = 0;
    }
    int m_i0;                // src: GUESS (confidence: low)
    void* m_pHead;           // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};
// A std::vector as the library lays it out.
// src: GUESS (confidence: low)
struct Places_0043a8c0
{
    // src: GUESS (confidence: low)
    __forceinline ~Places_0043a8c0()
    {
        if (m_pFirst != 0)
            FreeBlock_0043a8c0(m_pFirst);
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
class Table_0043a8c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Table_0043a8c0() {}
    // src: GUESS (confidence: low) [0x0043a8c0]
    ~Table_0043a8c0();
    int m_i00;                    // src: GUESS (confidence: low)
    Entries_0043a8c0 m_kEntries;  // src: GUESS (confidence: low)
    Places_0043a8c0 m_kPlaces;    // src: GUESS (confidence: low)
    unsigned int m_uiMask;        // src: GUESS (confidence: low)
    unsigned int m_uiMaxIndex;    // src: GUESS (confidence: low)
};

Table_0043a8c0::~Table_0043a8c0()
{
}

// src: GUESS (confidence: low)
class Holder_0042efd0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Holder_0042efd0() {}
    // src: GUESS (confidence: low) [0x0042efd0]
    virtual __forceinline ~Holder_0042efd0() {}
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FreeBlock_0043a8c0(pBlock); }
    // src: GUESS (confidence: low)
    __forceinline void* operator new(size_t, void* pPlace) { return pPlace; }
    Table_0043a8c0 m_kTable;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__declspec(dllexport) void Keep_0042efd0(void* pPlace)
{
    new (pPlace) Holder_0042efd0;
}
