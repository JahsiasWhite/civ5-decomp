// c5d-cflags: +/Oy- +/GS- -/EHsc
// c5d-review: __assume(1) only ends a statement for the compiler, which decides where it stores the next values.
// c5d-review: the library's list is written out, because the original has the allocation of its elements in place at some
// c5d-review: inserts and calls it at others; __forceinline marks those that are in place.
// Finds the packages that the mods in a list allow.
#include "Database/Connection.h"
#include "Database/Results.h"
#include <stdlib.h>
#include <string.h>
#include <new>
#include <utility>
#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: medium) [0x06027a44]
extern bool g_bAllocationFailed_06027a44;
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: LIB [0x0045e0a0]
void* operator new(unsigned int uiSize);

// The small-object allocator with its Allocate in place.
// src: GUESS (confidence: medium)
class Allocator_0040b1b0 : public FSmallObjectAllocator
{
public:
    // The same rounding as AlignSize, but with a signed mask: the original works the mask out a second time here.
    // src: GUESS (confidence: low)
    __forceinline unsigned int AlignHere(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        const int iMask = (int)m_uiGranularity - 1;
        if ((int)uiSize & iMask)
            uiSize = ((int)uiSize & ~iMask) + (int)m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        return uiSize;
    }
    // src: GUESS (confidence: low)
    __forceinline Pool_0045dc20* GetPool(unsigned int uiAligned)
    {
        unsigned int uiIndex = uiAligned / m_uiGranularity;
        --uiIndex;
        return (Pool_0045dc20*)(m_pAllocators + uiIndex);
    }
    // src: GUESS (confidence: medium)
    __forceinline void* AllocateHere(unsigned int uiSize)
    {
        const unsigned int uiIndex = AlignHere(uiSize) / m_uiGranularity - 1;
        void* pBlock = m_pAllocators[uiIndex].Allocate();
        if (!pBlock)
            g_bAllocationFailed_06027a44 = true;
        return pBlock;
    }
};
// The game's operator new, in place.
// src: GUESS (confidence: medium)
__forceinline void* FireAllocate_0040b1b0(unsigned int uiSize)
{
    FSmallObjectAllocator* const pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(uiSize)
        || !(pBlock = ((Allocator_0040b1b0*)pkAllocator)->AllocateHere(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// The game's operator delete.
// src: GUESS (confidence: medium)
__forceinline void FireFree_0040b1b0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The same with the small-object allocator's Allocate called.
// src: GUESS (confidence: medium)
__forceinline void* FireAllocateByCall_0040b1b0(unsigned int uiSize)
{
    FSmallObjectAllocator* const pkAllocator = GetSmallObjectAllocator(1);
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->FindAllocatorForSize(uiSize))
    {
        void* pBlock = pkAllocator->Allocate(uiSize);
        if (pBlock)
            return pBlock;
    }
    return malloc(uiSize);
}
// The game's operator delete, all in place.
// src: GUESS (confidence: medium)
__forceinline void FireFreeHere_0040b1b0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    unsigned int uiSize;
    if (pkAllocator && pkAllocator->GetBlockSize(pBlock, uiSize))
    {
        ((Allocator_0040b1b0*)pkAllocator)->GetPool(pkAllocator->AlignSize(uiSize))->Free(pBlock);
    }
    else
        free(pBlock);
}
// src: GUESS (confidence: medium)
__forceinline bool GetBlockSize_0040b1b0(Allocator_0045dc20* pkAllocator, const void* pBlock, unsigned int& uiSize)
{
    const char* p = (const char*)pBlock;
    if (p >= pkAllocator->m_pRegionBase && p < pkAllocator->m_pRegionBase + pkAllocator->m_uiRegionSize)
    {
        Lock_0045dc20 kLock(pkAllocator->m_cs);
        const int iOffset = p - pkAllocator->m_pRegionBase;
        uiSize = pkAllocator->m_pSizeTable[iOffset >> pkAllocator->m_iBlockShift];
        return true;
    }
    return false;
}
// The game's operator delete, all in place.
// src: GUESS (confidence: medium)
__forceinline void FireFreeLast_0040b1b0(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    unsigned int uiSize;
    if (pkAllocator && GetBlockSize_0040b1b0(pkAllocator, pBlock, uiSize))
    {
        ((Allocator_0040b1b0*)pkAllocator)->GetPool(((Allocator_0040b1b0*)pkAllocator)->AlignHere(uiSize))->Free(pBlock);
    }
    else
        free(pBlock);
}

// Asks for the constructor of memory that is already there.
// src: GUESS (confidence: low)
struct FNewTag
{
};
// src: GUESS (confidence: low)
__forceinline void* operator new(size_t uiSize, void* pRoom, FNewTag) { return pRoom; }

// A mod's name and version.
// src: GUESS (confidence: medium)
struct ModId_0040de90
{
    // src: GUESS (confidence: low)
    __forceinline ModId_0040de90(const ModId_0040de90& o)
    {
        strncpy(m_szName, o.m_szName, sizeof(m_szName));
        m_iVersion = o.m_iVersion;
    }
    // src: GUESS (confidence: low)
    __forceinline bool operator==(const ModId_0040de90& o) const
    {
        return m_iVersion == o.m_iVersion && _strnicmp(m_szName, o.m_szName, sizeof(m_szName)) == 0;
    }

    char m_szName[0x40];  // src: GUESS (confidence: low)
    int m_iVersion;       // src: GUESS (confidence: low)
};
// The library's _Incsize for a list of these.
// src: GUESS (confidence: low)
class List_0040e2c0
{
public:
    // src: GUESS (confidence: low) [0x0040e2c0]
    void _Incsize(unsigned int uiCount);
};
// The library's list of mods.
// src: LIB
class ModList_0040de90
{
public:
    // src: LIB
    struct Node
    {
        Node* m_pkNext;           // src: LIB
        Node* m_pkPrevious;       // src: LIB
        ModId_0040de90 m_kValue;  // src: LIB
    };
    // src: LIB
    class iterator
    {
    public:
        // src: LIB
        __forceinline iterator(Node* pkNode) : m_pkNode(pkNode) {}
        // src: LIB
        __forceinline ModId_0040de90& operator*() const { return m_pkNode->m_kValue; }
        // src: LIB
        __forceinline ModId_0040de90* operator->() const { return &**this; }
        // src: LIB
        __forceinline iterator& operator++()
        {
            m_pkNode = m_pkNode->m_pkNext;
            return *this;
        }
        // src: LIB
        __forceinline iterator operator++(int)
        {
            iterator itOld = *this;
            ++*this;
            return itOld;
        }
        // src: LIB
        __forceinline bool operator==(const iterator& o) const { return m_pkNode == o.m_pkNode; }
        // src: LIB
        __forceinline bool operator!=(const iterator& o) const { return !(*this == o); }

        Node* m_pkNode;  // src: LIB
    };
    // src: LIB
    __forceinline iterator begin() const { return iterator(m_pkHead->m_pkNext); }
    // src: LIB
    __forceinline iterator end() const { return iterator(m_pkHead); }
    // src: LIB
    __forceinline iterator erase(iterator itWhere)
    {
        Node* const pkNode = (itWhere++).m_pkNode;
        if (pkNode != m_pkHead)
        {
            pkNode->m_pkPrevious->m_pkNext = pkNode->m_pkNext;
            pkNode->m_pkNext->m_pkPrevious = pkNode->m_pkPrevious;
            FireFree_0040b1b0(pkNode);
            --m_uiSize;
        }
        return itWhere;
    }
    // The same with the freeing in place.
    // src: LIB
    __forceinline void EraseForced(iterator itWhere)
    {
        Node* const pkNode = itWhere.m_pkNode;
        if (pkNode != m_pkHead)
        {
            Next(Previous(pkNode)) = Next(pkNode);
            Previous(Next(pkNode)) = Previous(pkNode);
            FireFreeLast_0040b1b0(pkNode);
            --m_uiSize;
        }
    }
    // src: LIB
    enum Empty { EMPTY };
    // The list's constructor with the allocation called.
    // src: LIB
    __forceinline ModList_0040de90() : m_pkHead(MakeHead((Node*)::operator new(sizeof(Node)))), m_uiSize(0) {}
    // The same with the allocation in place.
    // src: LIB
    __forceinline ModList_0040de90(Empty) : m_pkHead(MakeHead((Node*)FireAllocate_0040b1b0(sizeof(Node)))), m_uiSize(0) {}
    // src: LIB
    enum EmptyByCall { EMPTY_BY_CALL };
    // The same with the small-object allocator called.
    // src: LIB
    __forceinline ModList_0040de90(EmptyByCall) : m_pkHead(MakeHead((Node*)FireAllocateByCall_0040b1b0(sizeof(Node)))), m_uiSize(0) {}
    // src: LIB [0x00409a60]
    void Clear();
    // A place in the list.
    // src: LIB
    struct Place
    {
        Node* m_pkNode;  // src: LIB
    };
    // src: LIB [0x0040d860]
    void Insert(Place kWhere, const ModId_0040de90& kValue);
    // src: LIB
    __forceinline void Insert(Node* pkWhere, const ModId_0040de90& kValue)
    {
        Place kWhere = {pkWhere};
        Insert(kWhere, kValue);
    }
    // src: LIB
    __forceinline void Release()
    {
        Clear();
        FireFree_0040b1b0(m_pkHead);
        m_pkHead = 0;
    }
    // src: LIB
    __forceinline void ReleaseHere()
    {
        Clear();
        FireFreeHere_0040b1b0(m_pkHead);
        m_pkHead = 0;
    }
    // src: LIB
    __forceinline void ReleaseLast()
    {
        Clear();
        FireFreeLast_0040b1b0(m_pkHead);
        m_pkHead = 0;
    }
    // src: LIB
    static __forceinline Node*& Next(Node* pkNode) { return *(Node**)(&pkNode->m_pkNext); }
    // src: LIB
    static __forceinline Node*& Previous(Node* pkNode) { return *(Node**)(&pkNode->m_pkPrevious); }
    // src: LIB
    static __forceinline Node* MakeHead(Node* pkHead)
    {
        new (&pkHead->m_pkNext, FNewTag()) Node*(pkHead);
        new (&pkHead->m_pkPrevious, FNewTag()) Node*(pkHead);
        return pkHead;
    }
    // src: LIB
    static __forceinline Node* MakeNode(Node* pkNext, Node* pkPrevious, const ModId_0040de90& kValue)
    {
        Node* pkNode = (Node*)FireAllocate_0040b1b0(sizeof(Node));
        new (&pkNode->m_pkNext, FNewTag()) Node*(pkNext);
        new (&pkNode->m_pkPrevious, FNewTag()) Node*(pkPrevious);
        new (&pkNode->m_kValue, FNewTag()) ModId_0040de90(kValue);
        return pkNode;
    }
    // src: LIB
    __forceinline void InsertHere(Node* pkWhere, const ModId_0040de90& kValue)
    {
        Node* pkNew = MakeNode(pkWhere, Previous(pkWhere), kValue);
        ((List_0040e2c0*)this)->_Incsize(1);
        Previous(pkWhere) = pkNew;
        Next(Previous(pkNew)) = pkNew;
    }

    int m_i00;        // src: LIB
    Node* m_pkHead;   // src: LIB
    size_t m_uiSize;  // src: LIB
};
// Puts a part of a list at the end of another, like std::copy with a back_inserter.
// src: GUESS (confidence: low)
template <bool bInPlace> static __forceinline void Append_0040b1b0(ModList_0040de90::iterator itFirst, ModList_0040de90::iterator itLast, ModList_0040de90* pkTo)
{
    for (; itFirst != itLast; ++itFirst)
    {
        if (bInPlace)
            pkTo->InsertHere(pkTo->m_pkHead, *itFirst);
        else
            pkTo->Insert(pkTo->m_pkHead, *itFirst);
    }
}
// The questions to the database of mods (as in f_0040b980.cpp).
// src: GUESS (confidence: low)
class ModQueries_0040b1b0
{
public:
    // The packages that the mods in the list allow.
    // src: GUESS (confidence: medium) [0x0040b1b0]
    ModList_0040de90 GetPackages(const ModList_0040de90& kMods);

private:
    // src: GUESS (confidence: low)
    __forceinline void AddPackage(ModList_0040de90& kFound, const char* szPackage) const;

    int m_ai00[4];                     // src: GUESS (confidence: low)
    Database::Connection* m_pDatabase;  // src: GUESS (confidence: low)
    const ModList_0040de90* m_pkPackages;  // src: GUESS (confidence: low)
    const ModList_0040de90* m_pkDefaults;  // src: GUESS (confidence: low)
    Database::Results m_kGameAllow;    // src: GUESS (confidence: low)
    Database::Results m_kDlcAllow;     // src: GUESS (confidence: low)
    Database::Results m_kModAllow;     // src: GUESS (confidence: low)
    Database::Results m_kGameNeed;     // src: GUESS (confidence: low)
    Database::Results m_kDlcNeed;      // src: GUESS (confidence: low)
    Database::Results m_kModNeed;      // src: GUESS (confidence: low)
    Database::Results m_kExclusive;    // src: GUESS (confidence: low)
    Database::Results m_kModRefer;     // src: GUESS (confidence: low)
    Database::Results m_kScenario;     // src: GUESS (confidence: low)
};

// The library's assign.
// src: LIB [0x0040e790]
static __forceinline void InsertRange2_0040e790(ModList_0040de90* pkThis, ModList_0040de90::iterator itWhere, ModList_0040de90::iterator itFirst, ModList_0040de90::iterator itLast)
{
    for (; itFirst != itLast; ++itFirst)
        pkThis->Insert(itWhere.m_pkNode, *itFirst);
}
static __forceinline void InsertRange_0040e790(ModList_0040de90* pkThis, ModList_0040de90::iterator itWhere, ModList_0040de90::iterator itFirst, ModList_0040de90::iterator itLast)
{
    InsertRange2_0040e790(pkThis, itWhere, itFirst, itLast);
}
// src: LIB [0x0040e790]
static __declspec(noinline) void __stdcall Assign_0040e790(ModList_0040de90* pkThis, ModList_0040de90::iterator itFirst, ModList_0040de90::iterator itLast, std::bidirectional_iterator_tag)
{
    pkThis->Clear();
    InsertRange_0040e790(pkThis, pkThis->begin(), itFirst, itLast);
}

// The library's assignment.
// src: LIB
static __forceinline void Copy_0040b1b0(ModList_0040de90* pkThis, const ModList_0040de90& kOther)
{
    if (pkThis != &kOther)
    {
        std::bidirectional_iterator_tag kTag;
        Assign_0040e790(pkThis, kOther.begin(), kOther.end(), kTag);
    }
}

__forceinline void ModQueries_0040b1b0::AddPackage(ModList_0040de90& kFound, const char* szPackage) const
{
    for (ModList_0040de90::iterator it = kFound.begin(); it != kFound.end(); ++it)
    {
        const ModId_0040de90 kMod = *it;
        if (_stricmp(szPackage, kMod.m_szName) == 0)
            return;
    }
    for (ModList_0040de90::iterator it(ModList_0040de90::Next(m_pkPackages->m_pkHead)); it != m_pkPackages->end(); ++it)
    {
        const ModId_0040de90 kPackage = *it;
        if (_stricmp(kPackage.m_szName, szPackage) == 0)
            kFound.InsertHere(kFound.m_pkHead, kPackage);
    }
}
ModList_0040de90 ModQueries_0040b1b0::GetPackages(const ModList_0040de90& kMods)
{
    bool bAll;
    ModList_0040de90 kFound;
    bAll = false;
    for (ModList_0040de90::iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kAllow = m_kDlcAllow;
        kAllow.Bind(1, it->m_szName, -1, false);
        const int iVersion = it->m_iVersion;
        __assume(1);
        kAllow.Bind(2, iVersion);
        while (kAllow.Step())
        {
            const char* szPackage = kAllow.GetText(0);
            if (strcmp(szPackage, "*") == 0)
            {
                bAll = true;
                break;
            }
        }
        kAllow.Reset();
    }
    if (bAll)
    {
        Database::Results kPackages(NULL);
        if (m_pDatabase->Execute(kPackages, "SELECT PackageId from DlcRelationships where type = 1 and ModID = ? and Version = ?", -1))
        {
            for (ModList_0040de90::iterator it = kMods.begin(); it != kMods.end(); ++it)
            {
                kPackages.Bind(1, it->m_szName, -1, false);
                const int iVersion = it->m_iVersion;
                __assume(1);
                kPackages.Bind(2, iVersion);
                while (kPackages.Step())
                    AddPackage(kFound, kPackages.GetText(0));
                kPackages.Reset();
            }
        }
    }
    else
        Copy_0040b1b0(&kFound, *m_pkDefaults);
    for (ModList_0040de90::iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kAllow = m_kDlcAllow;
        kAllow.Bind(1, it->m_szName, -1, false);
        const int iVersion = it->m_iVersion;
        __assume(1);
        kAllow.Bind(2, iVersion);
        while (kAllow.Step())
        {
            const char* szPackage = kAllow.GetText(0);
            kAllow.GetInt(1);
            kAllow.GetInt(2);
            for (ModList_0040de90::iterator itFound = kFound.begin(); itFound != kFound.end(); ++itFound)
            {
                const ModId_0040de90 kMod = *itFound;
                if (_stricmp(kMod.m_szName, szPackage) == 0)
                {
                    kFound.EraseForced(itFound);
                    break;
                }
            }
        }
        kAllow.Reset();
    }
    for (ModList_0040de90::iterator it = kMods.begin(); it != kMods.end(); ++it)
    {
        Database::Results& kNeed = m_kDlcNeed;
        kNeed.Bind(1, it->m_szName, -1, false);
        const int iVersion = it->m_iVersion;
        __assume(1);
        kNeed.Bind(2, iVersion);
        while (kNeed.Step())
        {
            const char* szPackage = kNeed.GetText(0);
            __assume(1);
            AddPackage(kFound, szPackage);
            __assume(1);
        }
        kNeed.Reset();
    }
    return kFound;
}
#pragma comment(linker, "/include:?GetPackages@ModQueries_0040b1b0@@QAE?AVModList_0040de90@@ABV2@@Z")
