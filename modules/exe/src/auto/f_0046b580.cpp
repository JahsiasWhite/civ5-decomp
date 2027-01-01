// c5d-cflags: -/EHsc +/GS-
// c5d-review: __forceinline only says where the original has a helper's body.
// The function keeps a name of its own (the files of its callers call it SetSection): with that one, the callers in f_0046aac0.cpp would
// make the linker lay out the stack for 8-byte alignment, which the original doesn't do here.
// Makes the group with the given name the settings file's current one. If there is none, adds it and returns true.
#include <stdlib.h>
#include "FSmallObjectAllocator.h"

// The game's operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_0046b580(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// The shared empty text.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// FireWorks' narrow string (FString.h); only what this file needs.
// src: GUESS (confidence: low)
class CountedString_0046f5e0
{
public:
    // src: SDK (FString.h)
    __forceinline CountedString_0046f5e0() : m_pszString(&g_empty_00435a30) {}
    // src: SDK (FString.h) [0x00422de0]
    void Assign(const char* szText);

private:
    char* m_pszString;  // src: SDK (FString.h)
};

// A vector that can also grow by a fixed step.
// src: GUESS (confidence: medium)
template <typename T>
class Array_0046aac0
{
public:
    // src: GUESS (confidence: medium) [0x0046c5b0]
    void Reserve(size_t uiCount);
    // src: GUESS (confidence: medium) [0x0046c4f0]
    int Add(const T& kElement);
};
// The same with its members; the linker has folded its functions for both kinds of element into one.
// src: GUESS (confidence: medium)
struct Entry_0046aac0;
// src: GUESS (confidence: medium)
template <typename T>
class PointerArray_0046b580
{
public:
    // src: GUESS (confidence: medium)
    __forceinline PointerArray_0046b580(int iReserve = 0, int iGrow = 0)
    {
        m_ptFirst = 0;
        m_ptLast = 0;
        m_ptEnd = 0;
        ((Array_0046aac0<Entry_0046aac0*>*)this)->Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // src: GUESS (confidence: medium)
    void Add(const T& kElement)
    {
        ((Array_0046aac0<Entry_0046aac0*>*)this)->Add((Entry_0046aac0* const&)kElement);
    }

private:
    int m_i00;     // src: GUESS (confidence: low)
    T* m_ptFirst;  // src: GUESS (confidence: medium)
    T* m_ptLast;   // src: GUESS (confidence: medium)
    T* m_ptEnd;    // src: GUESS (confidence: medium)
    int m_iGrow;   // src: GUESS (confidence: medium)
};

// A group of values: the part of the file under one name in brackets.
// src: GUESS (confidence: low)
struct Group_0046b580
{
    // src: GUESS (confidence: low)
    __forceinline Group_0046b580() {}
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_0046b580(uiSize); }

    CountedString_0046f5e0 m_strName;                 // +0x00, src: GUESS (confidence: medium)
    PointerArray_0046b580<Entry_0046aac0*> m_kEntries;  // +0x04, src: GUESS (confidence: medium)
};

// A settings file.
// src: GUESS (confidence: medium)
class IniFile_0049d230
{
public:
    // src: GUESS (confidence: medium) [0x0046b4f0]
    bool SetGroupKey(const char* szGroup);
    // src: GUESS (confidence: medium) [0x0046b580]
    bool AddGroup(const char* szGroup);

private:
    PointerArray_0046b580<Group_0046b580*> m_kGroups;  // +0x00, src: GUESS (confidence: medium)
    Group_0046b580* m_pkGroup;                         // +0x14, src: GUESS (confidence: medium)
    int m_ai18[6];                                     // +0x18, src: GUESS (confidence: low)
    bool m_bChanged;                                   // +0x30, src: GUESS (confidence: medium)
};

bool IniFile_0049d230::AddGroup(const char* szGroup)
{
    if (SetGroupKey(szGroup))
        return false;
    Group_0046b580* pkGroup = new Group_0046b580;
    pkGroup->m_strName.Assign(szGroup);
    m_kGroups.Add(pkGroup);
    m_pkGroup = pkGroup;
    m_bChanged = true;
    return true;
}
