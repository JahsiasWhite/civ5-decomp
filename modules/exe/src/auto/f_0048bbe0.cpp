// c5d-cflags: -/EHsc
// c5d-review: #pragma comment keeps a function, which only other files call.
// c5d-review: Destroy has a local that is never read. The original has an 8-byte aligned frame here with nothing in it, so
// its code has some aligned local that the compiler dropped; this stands for it (as in f_0040a670.cpp).
// Destroys an object with a hash table, a vector and a name.
#include <malloc.h>
#include <stdlib.h>

// src: GUESS (confidence: low)
class Table_0048bf20
{
public:
    static void Free(Table_0048bf20* pkThis);  // src: GUESS (confidence: low) [0x0048bf20]

    int m_aiUnk00[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator delete[], as FireWorks' strings use it.
// src: GUESS (confidence: low)
inline void FireFree_0048bbe0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_0048bbe0
{
    int m_iAllocLength;       // src: GUESS (confidence: low)
    int m_iDataLength;        // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};

// The shared empty string's header, and its text.
extern "C" Data_0048bbe0 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string; only the letting go of it is here.
// src: GUESS (confidence: low)
class String_0048bbe0
{
public:
    // src: GUESS (confidence: low)
    ~String_0048bbe0()
    {
        Data_0048bbe0* pkData = (Data_0048bbe0*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_0048bbe0(pkData);
        m_pszText = &g_empty_00435a30;
    }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// The vtables of the class and of its base.
// src: GUESS (confidence: low) [0x00a1b7e0]
extern const void* const g_apfnVtable_00a1b7e0[];
// src: GUESS (confidence: low) [0x00a1b5ac]
extern const void* const kVtable_00b89890[];

// src: GUESS (confidence: low)
class Object_0048bbe0
{
public:
    void Destroy();  // src: GUESS (confidence: low) [0x0048bbe0]
    void Clear();    // src: GUESS (confidence: low) [0x0048bdf0]

private:
    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    Table_0048bf20 m_kTable;          // src: GUESS (confidence: low)
    int m_aiUnk24[4];                 // src: GUESS (confidence: low)
    void* m_pItems;                   // src: GUESS (confidence: low)
    void* m_pItemsEnd;                // src: GUESS (confidence: low)
    void* m_pItemsCapacity;           // src: GUESS (confidence: low)
    String_0048bbe0 m_kName;          // src: GUESS (confidence: low)
};

void Object_0048bbe0::Destroy()
{
    __declspec(align(8)) int iUnused = 0;
    m_ppfnVtable = g_apfnVtable_00a1b7e0;
    Clear();
    m_kName.~String_0048bbe0();
    void* pItems = m_pItems;
    if (pItems)
    {
        if (!TryFreeSmallObject_0045dc20(pItems))
            _aligned_free(pItems);
    }
    m_pItems = 0;
    m_pItemsEnd = 0;
    m_pItemsCapacity = 0;
    Table_0048bf20::Free(&m_kTable);
    m_ppfnVtable = kVtable_00b89890;
}

#pragma comment(linker, "/include:?Destroy@Object_0048bbe0@@QAEXXZ")
