// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: __forceinline and __declspec(noinline) say where the original has a helper's body and where it has a call.
// #pragma comment keeps functions whose callers are in other files; SetPlaces_00464370 and AddTo_00464370 are small
// stand-ins for such callers.
// c5d-review: the insert step calls the step that puts all entries in again under a second name (Table_0046fb10); the two
// c5d-review: call each other, and this gives the insert step its register arguments.
// The list of the game's extra file packages, in the order of their priorities.
#include <windows.h>
#include <malloc.h>
#include <stdlib.h>
#include <string.h>
#include <algorithm>
#include <hash_map>
#include <vector>
#include "FSmallObjectFree_0045dc20.h"

// The small-block allocator's own entry points.
// src: SDK [0x0045dbe0]
extern "C" void* FSBAAllocate(size_t uiSize);
// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The game's operator new: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_00464370(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// The game's operator delete.
// src: GUESS (confidence: medium)
__forceinline void FireDelete_00464370(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// The pool's free step, in place.
// src: GUESS (confidence: medium)
__forceinline bool TryFreeHere_00464370(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        unsigned int uiSize;
        if (pkAllocator->GetBlockSize(pBlock, uiSize))
        {
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return true;
        }
    }
    return false;
}

// Room for some elements: the small-block allocator is tried first, then the CRT.
// src: GUESS (confidence: medium) [0x0046fc10]
template <typename T> T* AllocateArray_00464370(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// Room for some elements, in place.
// src: GUESS (confidence: low)
template <typename T>
__forceinline T* AllocateArrayInline_00464370(size_t uiCount)
{
    const size_t uiSize = uiCount * sizeof(T);
    void* pBlock = FSBAAllocate((uiSize + __alignof(T) - 1) & ~(__alignof(T) - 1));
    if (pBlock)
        return (T*)pBlock;
    return (T*)_aligned_malloc(uiSize, __alignof(T));
}
// Frees such room, in place.
// src: GUESS (confidence: low)
template <typename T>
__forceinline void FreeArrayInline_00464370(T* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}
// Frees such room.
// src: GUESS (confidence: medium) [0x0048c4d0]
template <typename T> void FreeArray_00464370(T* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        _aligned_free(pBlock);
}

// src: GUESS (confidence: medium)
template <typename T>
class Allocator_00464370 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_00464370<U> other; };
    // src: LIB
    Allocator_00464370() {}
    // src: LIB
    template <typename U> Allocator_00464370(const Allocator_00464370<U>&) {}
    // src: LIB
    T* allocate(size_t uiCount)
    {
        if (sizeof(T) == sizeof(void*))
            return AllocateArray_00464370<T>(uiCount);
        return AllocateArrayInline_00464370<T>(uiCount);
    }
    // src: LIB
    void deallocate(T* pBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            _aligned_free(pBlock);
    }
};

// A vector that can also grow by a fixed step.
// src: GUESS (confidence: medium)
template <typename T>
class Array_00464370 : public std::vector<T, Allocator_00464370<T> >
{
public:
    // src: GUESS (confidence: medium)
    explicit Array_00464370(int iReserve = 0, int iGrow = 0)
    {
        Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // Makes room for some elements.
    // src: GUESS (confidence: medium) [0x0046c5b0]
    void Reserve(size_t uiCount)
    {
        if (uiCount > max_size())
        {
            _Xlen();
        }
        else if (capacity() < uiCount)
        {
            T* pkNew = AllocateArrayInline_00464370<T>(uiCount);
            T* const pkLast = _Mylast;
            T* const pkFirst = _Myfirst;
            T* pkTo = pkNew;
            if (pkFirst != pkLast)
            {
                const int iBytes = (int)pkFirst - (int)pkNew;
                do
                {
                    new (pkTo) T(*(T*)(iBytes + (int)pkTo));
                    ++pkTo;
                } while ((T*)(iBytes + (int)pkTo) != pkLast);
            }
            const size_t uiSize = size();
            if (_Myfirst != 0)
                FreeArrayInline_00464370<T>(_Myfirst);
            _Myend = pkNew + uiCount;
            _Mylast = pkNew + uiSize;
            _Myfirst = pkNew;
        }
    }
    // The library's step that fills new room, in place.
    // src: LIB
    __forceinline T* FillInline(T* pkTo, size_t uiCount, const T& kElement)
    {
        stdext::unchecked_uninitialized_fill_n(pkTo, uiCount, kElement, _Alval);
        return pkTo + uiCount;
    }
    // Adds an element and returns its place.
    // src: GUESS (confidence: medium) [0x0046c4f0]
    int Add(const T& kElement)
    {
        if (m_iGrow != 0 && capacity() == size())
            Reserve(size() + m_iGrow);
        if (size() < capacity())
        {
            _Mylast = FillInline(_Mylast, 1, kElement);
        }
        else
        {
            insert(end(), kElement);
        }
        return size() - 1;
    }

    // src: GUESS (confidence: low)
    __forceinline ~Array_00464370()
    {
        if (_Myfirst != 0)
            FreeArrayInline_00464370<T>(_Myfirst);
        _Myfirst = 0;
        _Mylast = 0;
        _Myend = 0;
    }
    // src: GUESS (confidence: low)
    T GetLast() const { return _Mylast[-1]; }
    // src: GUESS (confidence: low)
    T* GetEnd() const { return _Mylast; }
    // src: GUESS (confidence: low)
    T Pop()
    {
        T* pkLast = _Mylast;
        T kElement = pkLast[-1];
        if (pkLast - _Myfirst != 0)
            _Mylast = pkLast - 1;
        return kElement;
    }

    // Where an element is, or -1.
    // src: GUESS (confidence: medium) [0x00464ec0]
    __declspec(noinline) int Find(const T& kElement) const { return FindInline(kElement); }
    // src: GUESS (confidence: low)
    __forceinline int FindInline(const T& kElement) const
    {
        if (size() > 0)
        {
            const_iterator it = std::find(begin(), end(), kElement);
            if (it != end())
                return it - begin();
        }
        return -1;
    }
    // Takes an element out and returns it.
    // src: GUESS (confidence: medium)
    __forceinline T Remove(int i)
    {
        T kElement = at(i);
        erase(begin() + i);
        return kElement;
    }
    // Adds an element that isn't there yet.
    // src: GUESS (confidence: medium) [0x00464d80]
    bool AddOnce(const T& kElement)
    {
        if (FindInline(kElement) != -1)
            return false;
        Add(kElement);
        return true;
    }

    int m_iGrow;  // +0x10, src: GUESS (confidence: medium)
};

// The game's narrow string, with what this file needs of it.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: SDK (FString.h) [0x0040a6b0]
    void Release();
};
// src: SDK (FString.h)
class Text_00464370
{
public:
    // src: SDK (FString.h)
    __forceinline Text_00464370() { m_pszString = &g_empty_00435a30; }
    // src: SDK (FString.h) [0x0040a570]
    Text_00464370(const Text_00464370& strOther);
    // src: SDK (FString.h)
    __forceinline ~Text_00464370() { ((FStringRef_0040a6b0*)this)->Release(); }
    char* m_pszString;  // src: SDK (FString.h)
};
// The list of folders: a vector of strings.
// src: GUESS (confidence: low)
struct Iter_0046a9f0
{
    // src: GUESS (confidence: low)
    Iter_0046a9f0() {}
    // src: GUESS (confidence: low)
    Iter_0046a9f0(Text_00464370* pkText) : m_pkText(pkText) {}
    Text_00464370* m_pkText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0046a9f0
{
public:
    // src: GUESS (confidence: low) [0x00464fe0]
    void Reserve(int iSize);
    // src: GUESS (confidence: low) [0x0046c420]
    Iter_0046a9f0 Erase(Iter_0046a9f0 kFirst, Iter_0046a9f0 kLast);
    // src: GUESS (confidence: low) [0x0046c490]
    void Free();
    // src: GUESS (confidence: low) [0x004650c0]
    void PushBack(const Text_00464370& strText);

    int m_i00;                 // src: GUESS (confidence: low)
    Text_00464370* m_pkFirst;  // src: GUESS (confidence: low)
    Text_00464370* m_pkLast;   // src: GUESS (confidence: low)
    Text_00464370* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TextArray_00464370 : public List_0046a9f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline TextArray_00464370(int iReserve, int iGrow)
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
        Reserve(iReserve);
        m_iGrow = iGrow;
    }
    // src: GUESS (confidence: low)
    __forceinline ~TextArray_00464370()
    {
        Clear();
        Free();
    }
    // src: GUESS (confidence: low)
    void Clear() { Erase(Iter_0046a9f0(m_pkFirst), Iter_0046a9f0(m_pkLast)); }
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkLast - m_pkFirst; }

    int m_iGrow;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a1a704]
class Owner_0046a960 : public TextArray_00464370
{
public:
    // src: GUESS (confidence: low)
    __forceinline Owner_0046a960() : TextArray_00464370(0, 1) {}
    // src: GUESS (confidence: low) [0x0046ca20]
    virtual ~Owner_0046a960() {}
};

// The game's operator new, in place.
// src: GUESS (confidence: medium)
__forceinline void* FireNew_00491a20(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// The game's operator delete.
// src: GUESS (confidence: medium)
__forceinline void FireDelete_00491a20(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The same with the pool's free step in place as well.
// src: GUESS (confidence: medium)
__forceinline void FireDeleteHere_00491a20(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    unsigned int uiSize;
    if (pkAllocator && pkAllocator->GetBlockSize(pBlock, uiSize))
        Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
    else
        free(pBlock);
}

// src: GUESS (confidence: low)
struct TableNode_00491a20
{
    unsigned int m_uiKey;          // src: GUESS (confidence: medium)
    void* m_pvValue;               // src: GUESS (confidence: medium)
    TableNode_00491a20* m_pkNext;  // +0x08, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00b41c98]
extern unsigned int g_uiNodes_00b41c98;

// Values by numbers, in one block of memory: the starts of the lists, then the nodes.
// src: GUESS (confidence: low)
struct Buffer_00464370
{
    // src: GUESS (confidence: low)
    __forceinline Buffer_00464370() { Reset(); }
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_00464370() { FreeBlock(); }
    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiNodes = 0;
        m_uiLists = 0;
        m_uiGrow = 0;
        m_iCount = 0;
        m_pBlock = 0;
        m_apkLists = 0;
        m_akNodes = 0;
        m_pkFree = 0;
        m_iKind = 2;
        m_i24 = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void FreeBlock()
    {
        FireDelete_00491a20(m_pBlock);
        Reset();
    }
    // Takes a node that isn't in use.
    // src: GUESS (confidence: low)
    __forceinline TableNode_00491a20* TakeNode()
    {
        TableNode_00491a20* pkNode = m_pkFree;
        if (pkNode)
        {
            m_pkFree = pkNode->m_pkNext;
            return pkNode;
        }
        return 0;
    }
    // Puts a node at the end of its list; gives 1 for a new number and 2 for one that the list already has.
    // src: GUESS (confidence: low) [0x00491d90]
    int PutNode(TableNode_00491a20* pkNode, TableNode_00491a20** apkLists)
    {
        const unsigned int uiKey = pkNode->m_uiKey;
        const unsigned int uiList = uiKey * 127 % m_uiLists;
        TableNode_00491a20* pkLast = apkLists[uiList];
        if (!pkLast)
        {
            apkLists[uiList] = pkNode;
            pkNode->m_pkNext = 0;
            ++m_iCount;
            return 1;
        }
        int iSame = 0;
        while (pkLast->m_pkNext)
        {
            if (pkLast->m_uiKey == uiKey)
                iSame = 1;
            pkLast = pkLast->m_pkNext;
        }
        pkLast->m_pkNext = pkNode;
        pkNode->m_pkNext = 0;
        ++m_iCount;
        return iSame ? 2 : 1;
    }
    // src: GUESS (confidence: low) [0x00491a20]
    void Init();
    // src: GUESS (confidence: low) [0x00491bd0]
    void Resize(unsigned int uiNodes);
    // src: GUESS (confidence: low) [0x00491aa0]
    int Add(unsigned int uiKey, void* pvValue);

    unsigned int m_uiNodes;           // src: GUESS (confidence: low)
    unsigned int m_uiLists;           // src: GUESS (confidence: low)
    unsigned int m_uiGrow;            // src: GUESS (confidence: low)
    int m_iCount;                     // src: GUESS (confidence: low)
    void* m_pBlock;                   // +0x10, src: GUESS (confidence: low)
    TableNode_00491a20** m_apkLists;  // src: GUESS (confidence: low)
    TableNode_00491a20* m_akNodes;    // src: GUESS (confidence: low)
    TableNode_00491a20* m_pkFree;     // +0x1c, src: GUESS (confidence: low)
    int m_iKind;                      // +0x20, src: GUESS (confidence: low)
    int m_i24;                        // src: GUESS (confidence: low)
};

void Buffer_00464370::Init()
{
    unsigned int uiNodes = g_uiNodes_00b41c98;
    if (m_pBlock)
        FreeBlock();
    m_iKind = 8;
    m_i24 = 0;
    if (uiNodes < 64)
        uiNodes = 64;
    m_uiNodes = uiNodes;
    m_uiLists = 0x3fff;
    m_uiGrow = 0x1000;
    m_iCount = 0;
    Resize(uiNodes);
}

void Buffer_00464370::Resize(unsigned int uiNodes)
{
    const size_t uiSize = (m_uiLists + uiNodes * 3) * 4;
    char* pBlock = (char*)FireNew_00491a20(uiSize);
    memset(pBlock, 0, uiSize);
    TableNode_00491a20* akNodes = (TableNode_00491a20*)(pBlock + m_uiLists * 4);
    m_pkFree = &akNodes[uiNodes - 1];
    for (int i = uiNodes - 2; i >= 0; --i)
    {
        akNodes[i].m_pkNext = m_pkFree;
        m_pkFree = &akNodes[i];
    }
    if (m_pBlock)
    {
        for (unsigned int uiList = 0; uiList < m_uiLists; ++uiList)
        {
            for (TableNode_00491a20* pkNode = m_apkLists[uiList]; pkNode; pkNode = pkNode->m_pkNext)
            {
                TableNode_00491a20* pkNew = TakeNode();
                *pkNew = *pkNode;
                PutNode(pkNew, (TableNode_00491a20**)pBlock);
            }
        }
    }
    FireDeleteHere_00491a20(m_pBlock);
    m_pBlock = pBlock;
    m_apkLists = (TableNode_00491a20**)pBlock;
    m_akNodes = akNodes;
    m_uiNodes = uiNodes;
}

int Buffer_00464370::Add(unsigned int uiKey, void* pvValue)
{
    if (!m_pBlock)
        return 0;
    TableNode_00491a20* pkNode = TakeNode();
    if (!pkNode)
    {
        Resize(m_uiNodes + m_uiGrow);
        pkNode = TakeNode();
        if (!pkNode)
            return 0;
    }
    pkNode->m_uiKey = uiKey;
    pkNode->m_pvValue = pvValue;
    pkNode->m_pkNext = 0;
    return PutNode(pkNode, m_apkLists);
}

// One file of a package.
// src: GUESS (confidence: low)
struct PackageEntry_00464370
{
    // src: GUESS (confidence: low)
    __forceinline void Construct()
    {
        m_i00 = 0;
        m_i04 = 0;
        m_pkNext = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_pkNext = 0;
        m_i00 = 0;
        m_i04 = 0;
        m_i0c = 0;
    }
    // src: GUESS (confidence: low)
    static __forceinline void* operator new[](size_t uiSize) throw() { return FireNew_00491a20(uiSize); }
    int m_i00;                        // src: GUESS (confidence: low)
    int m_i04;                        // src: GUESS (confidence: low)
    PackageEntry_00464370* m_pkNext;  // +0x08, src: GUESS (confidence: low)
    int m_i0c;                        // src: GUESS (confidence: low)
};

// The file tables that all packages share.
// src: GUESS (confidence: low) [0x00480b00]
void OpenTables_00480b00();

// src: GUESS (confidence: low)
struct Table_00464370 : public Buffer_00464370
{
    // src: GUESS (confidence: low)
    __forceinline Table_00464370()
    {
        m_pvOwner = 0;
        m_akEntries = 0;
        m_pkFreeEntries = 0;
        m_iMore = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Table_00464370() { Free(); }
    // src: GUESS (confidence: low) [0x0047f850]
    void Init(void* pvOwner);
    // src: GUESS (confidence: low) [0x0047f940]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline void PutBack(PackageEntry_00464370* pkEntry)
    {
        pkEntry->Clear();
        pkEntry->m_pkNext = m_pkFreeEntries;
        m_pkFreeEntries = pkEntry;
    }
    PackageEntry_00464370* m_akEntries;      // +0x28, src: GUESS (confidence: low)
    PackageEntry_00464370* m_pkFreeEntries;  // +0x2c, src: GUESS (confidence: low)
    int m_iMore;                             // +0x30, src: GUESS (confidence: low)
    void* m_pvOwner;                         // +0x34, src: GUESS (confidence: low)
};

// Clears some new entries.
// src: GUESS (confidence: low)
__forceinline void ConstructEntries_00464370(PackageEntry_00464370* pkEntry, int iCount)
{
    for (int i = iCount - 1; i >= 0; --i)
    {
        pkEntry->Construct();
        ++pkEntry;
    }
}
// Makes some entries.
// src: GUESS (confidence: low)
__forceinline PackageEntry_00464370* NewEntries_00464370(unsigned int uiCount)
{
    PackageEntry_00464370* akEntries = new PackageEntry_00464370[uiCount];
    if (akEntries)
    {
        ConstructEntries_00464370(akEntries, uiCount);
        return akEntries;
    }
    return 0;
}

void Table_00464370::Init(void* pvOwner)
{
    m_pvOwner = pvOwner;
    if (m_pBlock)
        Free();
    Buffer_00464370::Init();
    OpenTables_00480b00();
    m_akEntries = NewEntries_00464370(g_uiNodes_00b41c98);
    m_pkFreeEntries = 0;
    for (unsigned int i = 0; i < g_uiNodes_00b41c98; ++i)
    {
        PackageEntry_00464370* pkEntry = &m_akEntries[i];
        if (m_pBlock)
            PutBack(pkEntry);
    }
}

void Table_00464370::Free()
{
    FreeBlock();
    while (m_pkFreeEntries)
    {
        PackageEntry_00464370* pkEntry = m_pkFreeEntries;
        m_pkFreeEntries = pkEntry->m_pkNext;
        if (pkEntry < m_akEntries || pkEntry >= m_akEntries + g_uiNodes_00b41c98)
        {
            --m_iMore;
            FireDeleteHere_00491a20(pkEntry);
        }
    }
    FireDelete_00491a20(m_akEntries);
    m_akEntries = 0;
    m_pkFreeEntries = 0;
    m_iMore = 0;
}

// src: GUESS (confidence: low)
struct Node_0047f560;
// src: GUESS (confidence: low)
struct Buffer_0047f560;
// src: GUESS (confidence: low)
struct Buffers_0047f560
{
    int m_i00;                    // src: GUESS (confidence: low)
    Node_0047f560* m_pHead;       // +0x04, src: GUESS (confidence: low)
    int m_iCount;                 // src: GUESS (confidence: low)
    Buffer_0047f560* m_pCurrent;  // +0x0c, src: GUESS (confidence: low)
    int m_iLimit;                 // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0602783c]
extern Buffers_0047f560 g_kBuffers_0602783c;
// src: GUESS (confidence: low) [0x06027850]
extern Buffers_0047f560 g_kBuffers_06027850;
// src: GUESS (confidence: low) [0x00b41c90]
extern int g_iBufferSize_00b41c90;
// src: GUESS (confidence: low) [0x00b41c94]
extern int g_iWideBufferSize_00b41c94;
// src: GUESS (confidence: low) [0x00b48c60]
extern Buffer_00464370 g_kNames_00b48c60;
// src: GUESS (confidence: low) [0x0602750c]
extern unsigned int g_uiFolders_0602750c;
// src: GUESS (confidence: low) [0x0047f560]
void __stdcall AddBuffer_0047f560(int iSize);
// src: GUESS (confidence: low) [0x0047f700]
void __stdcall AddWideBuffer_0047f700(int iSize);

void OpenTables_00480b00()
{
    int iSize = g_iBufferSize_00b41c90;
    int iWideSize = g_iWideBufferSize_00b41c94;
    if (!g_kBuffers_0602783c.m_pCurrent)
    {
        if (!iSize)
            iSize = g_iBufferSize_00b41c90;
        AddBuffer_0047f560(iSize);
        g_iBufferSize_00b41c90 = iSize;
        g_kNames_00b48c60.Init();
    }
    if (!g_kBuffers_06027850.m_pCurrent)
    {
        if (!iWideSize)
            iWideSize = g_iWideBufferSize_00b41c94;
        AddWideBuffer_0047f700(iWideSize);
        g_iWideBufferSize_00b41c94 = iWideSize;
        g_uiFolders_0602750c = 0;
    }
}
// src: GUESS (confidence: medium)
struct PathHeader_00464370
{
    int m_iCapacity;
    int m_iLength;
    short m_sRefs;
    short m_sNoFree;
};
// src: EXE [0x060274cc]
extern PathHeader_00464370 g_kInitData_00464370;
// src: GUESS (confidence: low) [0x060274d8]
extern wchar_t g_wszEmpty_00489900[];
// The wide string of a file's name, with what this file needs of it.
// src: GUESS (confidence: low)
class PathText_00464370
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~PathText_00464370()
    {
        PathHeader_00464370* pkHeader = GetHeader();
        if (pkHeader != 0 && pkHeader != &g_kInitData_00464370 && pkHeader->m_sNoFree == 0)
            FireDelete_00464370(pkHeader);
        m_szText = g_wszEmpty_00489900;
    }
    // src: GUESS (confidence: low)
    __forceinline PathHeader_00464370* GetHeader() const { return (PathHeader_00464370*)m_szText - 1; }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        if (GetHeader()->m_iLength != 0)
        {
            m_szText[0] = 0;
            GetHeader()->m_iLength = 0;
        }
    }
    wchar_t* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Stream_00464370
{
public:
    // src: GUESS (confidence: low)
    virtual ~Stream_00464370();
};
// src: GUESS (confidence: low)
__forceinline void SafeDelete_00464370(Stream_00464370*& rpkStream)
{
    delete rpkStream;
    rpkStream = 0;
}
// src: GUESS (confidence: low) [0x00a1a35c]
class FileRoot_00464370
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~FileRoot_00464370() {}
    // src: GUESS (confidence: low)
    virtual void Do04();
    // src: GUESS (confidence: low)
    virtual void Do08();
    // src: GUESS (confidence: low)
    virtual void CloseFile();
};
// src: GUESS (confidence: low) [0x00a1a3b4]
class File_00464370 : public FileRoot_00464370
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_00464370()
    {
        if (m_pkStream)
            SafeDelete_00464370(m_pkStream);
        if (m_hFile)
        {
            CloseHandle(m_hFile);
            m_hFile = 0;
        }
        m_strName.Clear();
    }
    int m_i04;                    // src: GUESS (confidence: low)
    HANDLE m_hFile;               // +0x08, src: GUESS (confidence: low)
    Stream_00464370* m_pkStream;  // src: GUESS (confidence: low)
    PathText_00464370 m_strName;  // +0x10, src: GUESS (confidence: low)
    int m_ai14[0x91];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00464370
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lock_00464370() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// One of the archives of a package.
// src: GUESS (confidence: low)
class Archive_00464370
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        m_kFile.CloseFile();
        m_kFile.CloseFile();
        FireDelete_00464370(m_pvBlock);
        m_kFile.File_00464370::~File_00464370();
        DeleteCriticalSection(&m_kLock);
    }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireDelete_00464370(pBlock); }
    int m_i00;              // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;  // +0x04, src: GUESS (confidence: low)
    File_00464370 m_kFile;  // +0x1c, src: GUESS (confidence: low)
    int m_ai[1];            // src: GUESS (confidence: low)
    void* m_pvBlock;        // +0x278, src: GUESS (confidence: low)
};
// How a package's files are ordered by their names.
// src: GUESS (confidence: low)
class FileNames_00464370
{
public:
    enum
    {
        bucket_size = 3,
        min_buckets = 8
    };
    // src: GUESS (confidence: low)
    size_t operator()(const Text_00464370& strName) const;
    // src: GUESS (confidence: low)
    bool operator()(const Text_00464370& strFirst, const Text_00464370& strSecond) const
    {
        return strcmp(strFirst.m_pszString, strSecond.m_pszString) < 0;
    }
};
// A package's files by their names.
// src: GUESS (confidence: low)
typedef stdext::_Hash<stdext::_Hmap_traits<Text_00464370, Archive_00464370*, FileNames_00464370, Allocator_00464370<std::pair<const Text_00464370, Archive_00464370*> >, false> > FileHash_00464370;
// src: LIB [0x0046f7f0]
template <> __declspec(noinline) void FileHash_00464370::_Init(size_type uiLists)
{
    _Vec.assign(uiLists + 1, _List.end());
    _Mask = uiLists - 1;
    _Maxidx = uiLists;
}
// Whether a name comes before another one.
// src: GUESS (confidence: low)
class StringLess_004218a0
{
public:
    // src: GUESS (confidence: low) [0x004218a0]
    bool operator()(const char* const& szFirst, const char* const& szSecond) const;
};
// src: LIB [0x0046f850]
template <> __declspec(noinline) FileHash_00464370::_Pairib FileHash_00464370::_Insert(const value_type& kValue, iterator itWhere);
// src: GUESS (confidence: low)
struct Name_00473f90;
// A list whose step for counting is shared by all lists in the game (f_00473f90.cpp).
// src: GUESS (confidence: low)
template <class T>
class List_00473f90
{
public:
    // src: LIB [0x00432890]
    void _Incsize(unsigned int uiCount);
};
// src: LIB
template <> __forceinline void std::list<std::pair<const Text_00464370, Archive_00464370*>, Allocator_00464370<std::pair<const Text_00464370, Archive_00464370*> > >::_Incsize(size_type uiCount)
{
    ((List_00473f90<Name_00473f90>*)this)->_Incsize(uiCount);
}
// src: GUESS (confidence: low)
class Table_0046fb10
{
public:
    // src: LIB [0x0046fb10]
    void PutAgain_0046fb10();
};
// Puts an entry into the table, or takes its node out again if the name is there already. The library's steps; only the
// second comparison is a call in the game.
// src: LIB [0x0046f850]
template <> __declspec(noinline) FileHash_00464370::_Pairib FileHash_00464370::_Insert(const value_type& kValue, iterator itWhere)
{
    size_type uiBucket = _Hashval(this->_Kfn(kValue));
    iterator itPlace = _Get_iter_from_vec(_Vec[uiBucket + 1]);
    for (; itPlace != _Get_iter_from_vec(_Vec[uiBucket]);)
    {
        if (this->comp(this->_Kfn(kValue), this->_Kfn(*--itPlace)))
            ;
        else if (((const StringLess_004218a0&)*this)(
                     (const char* const&)this->_Kfn(*itPlace), (const char* const&)this->_Kfn(kValue)))
        {
            ++itPlace;
            break;
        }
        else
        {
            if (itWhere != end())
                _List.erase(itWhere);
            return _Pairib(itPlace, false);
        }
    }
    if (itWhere != end())
        _List.splice(itPlace, _List, itWhere);
    else
        itWhere = _List.insert(itPlace, kValue);
    for (; itPlace == _Get_iter_from_vec(_Vec[uiBucket]); --uiBucket)
    {
        _Vec[uiBucket] = itWhere;
        if (uiBucket == 0)
            break;
    }
    if (max_load_factor() < load_factor())
    {
        size_type uiMaximum = _Vec.max_size() / 2;
        size_type uiLists = bucket_count();
        for (int i = 0; i < 3 && uiLists < uiMaximum; ++i)
            uiLists *= 2;
        _Vec.assign(uiLists + 1, _List.end());
        _Mask = uiLists - 1;
        _Maxidx = uiLists;
        ((Table_0046fb10*)this)->PutAgain_0046fb10();
    }
    return _Pairib(itWhere, true);
}
// src: GUESS (confidence: low)
typedef std::list<std::pair<const Text_00464370, Archive_00464370*>, Allocator_00464370<std::pair<const Text_00464370, Archive_00464370*> > > FileList_00464370;
// Empties a list of files; the original frees the nodes in place here.
// src: LIB [0x0046fa60]
template <> void FileList_00464370::clear()
{
    _Nodeptr pkNext;
    _Nodeptr pkNode = _Nextnode(_Myhead);
    _Nextnode(_Myhead) = _Myhead;
    _Prevnode(_Myhead) = _Myhead;
    _Mysize = 0;
    for (; pkNode != _Myhead; pkNode = pkNext)
    {
        pkNext = _Nextnode(pkNode);
        _Alnod.destroy(pkNode);
        if (!TryFreeForced_0045dc20(pkNode))
            _aligned_free(pkNode);
    }
}
// The library's steps for making and clearing the table, all in place in the original.
// src: LIB
template <> __forceinline FileList_00464370::_Nodeptr FileList_00464370::_Buynode()
{
    _Nodeptr pkNode = _Alnod.allocate(1);
    _Alptr.construct(&_Nextnode(pkNode), pkNode);
    _Alptr.construct(&_Prevnode(pkNode), pkNode);
    return pkNode;
}
// src: LIB
template <> __forceinline void FileList_00464370::_Tidy()
{
    clear();
    _Nodeptr const pkHead = _Myhead;
    FreeArrayInline_00464370(pkHead);
    _Myhead = 0;
}
// src: LIB
template <> __forceinline FileList_00464370::list(const _Alloc& kAllocator)
    : _Mybase(kAllocator), _Myhead(_Buynode()), _Mysize(0)
{
}
// src: LIB
template <> __forceinline FileList_00464370::~list()
{
    _Tidy();
}
// src: LIB
typedef std::vector<FileList_00464370::iterator, Allocator_00464370<FileList_00464370::iterator> > FileVector_00464370;
// src: LIB
template <> __forceinline void FileVector_00464370::_Tidy()
{
    if (_Myfirst != 0)
        FreeArrayInline_00464370(_Myfirst);
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
}
// src: LIB
template <> __forceinline FileVector_00464370::~vector()
{
    _Tidy();
}
// src: LIB
template <> __forceinline FileHash_00464370::_Hash(const key_compare& kCompare, const allocator_type& kAllocator)
    : stdext::_Hmap_traits<Text_00464370, Archive_00464370*, FileNames_00464370,
          Allocator_00464370<std::pair<const Text_00464370, Archive_00464370*> >, false>(kCompare),
      _List(kAllocator), _Vec(kAllocator), _Max_bucket_size(_Bucket_size)
{
    _Init();
}
// src: LIB
template <> __forceinline FileHash_00464370::~_Hash()
{
}
// The library's hash_map with its constructor as a call and its destructor in line.
// src: LIB
class FileTable_00464370 : public FileHash_00464370
{
public:
    // src: LIB [0x0046f6a0]
    __declspec(noinline) FileTable_00464370() : FileHash_00464370(key_compare(), allocator_type()) {}
    // src: LIB
    __forceinline ~FileTable_00464370() {}
};
// The map with the two steps that the game calls.
// src: GUESS (confidence: low)
class Files_00464370 : public FileTable_00464370
{
public:
    // src: GUESS (confidence: low)
    __forceinline Files_00464370() {}
    // src: GUESS (confidence: low) [0x0046f640]
    __declspec(noinline) ~Files_00464370() {}
    // Empties the table, all in place.
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        _List.clear();
        _Vec.assign(9, _List.end());
        _Mask = 7;
        _Maxidx = 8;
    }
    // Sets the table to some places.
    // src: GUESS (confidence: low)
    void SetPlaces(int iPlaces) { _Init(iPlaces); }
};
// A file package.
// src: GUESS (confidence: low)
struct Unk_0046f570
{
    // src: GUESS (confidence: low) [0x0046e1b0]
    Unk_0046f570(const char* szFolder, int iKind);
    // src: GUESS (confidence: low) [0x0046e280]
    ~Unk_0046f570();
    // src: GUESS (confidence: low) [0x0046e310]
    void Close();
    // src: GUESS (confidence: low)
    void Draft_0046e310();
    // src: GUESS (confidence: low) [0x0046e640]
    int AddFolder(const char* szFolder, int iKind, int iPriority, int iDeep, int iFiles);
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_00464370(uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireDelete_00464370(pBlock); }

    Table_00464370 m_kTable;    // +0x00, src: GUESS (confidence: low)
    Files_00464370 m_kFiles;    // +0x38, src: GUESS (confidence: low)
    Owner_0046a960 m_kFolders;  // +0x64, src: GUESS (confidence: low)
    unsigned int m_uiGroup;     // +0x7c, src: GUESS (confidence: low)
    unsigned int m_uiPriority;  // +0x80, src: GUESS (confidence: low)
    Text_00464370 m_strName;    // +0x84, src: GUESS (confidence: low)
    bool m_bReady;              // +0x88, src: GUESS (confidence: low)
    bool m_bEnabled;            // +0x89, src: GUESS (confidence: low)
};
Unk_0046f570::Unk_0046f570(const char* szFolder, int iKind) : m_uiGroup(0), m_uiPriority(0), m_bReady(true), m_bEnabled(true)
{
    if (szFolder && *szFolder)
    {
        m_bReady = true;
        m_kTable.Init(this);
        AddFolder(szFolder, iKind, 0, 0, 0);
    }
    else
    {
        m_kTable.Init(this);
    }
}

void Unk_0046f570::Draft_0046e310()
{
    m_kTable.Free();
    for (Files_00464370::iterator it = m_kFiles.begin(); it != m_kFiles.end(); ++it)
    {
        Archive_00464370* pkArchive = it->second;
        pkArchive->Destroy();
        FireDelete_00464370(pkArchive);
    }
    m_kFiles.Clear();
}
#pragma comment(linker, "/include:?Draft_0046e310@Unk_0046f570@@QAEXXZ")

Unk_0046f570::~Unk_0046f570()
{
    Close();
}

// Built elsewhere in the game, so these are only declared here.
// src: LIB [0x00475740]
template <> void std::vector<Unk_0046f570*, Allocator_00464370<Unk_0046f570*> >::_Xlen();
// src: LIB [0x00464910]
template <> void std::vector<Unk_0046f570*, Allocator_00464370<Unk_0046f570*> >::_Xran();
// The library fills new room with this; the original has a call here.
// src: LIB [0x00481b60]
template <> __declspec(noinline) Unk_0046f570** std::vector<Unk_0046f570*, Allocator_00464370<Unk_0046f570*> >::_Ufill(
    Unk_0046f570** ppkTo, size_type uiCount, Unk_0046f570* const& pkElement)
{
    stdext::unchecked_uninitialized_fill_n(ppkTo, uiCount, pkElement, _Alval);
    return ppkTo + uiCount;
}

// src: GUESS (confidence: low)
class Packages_00464370 : public Array_00464370<Unk_0046f570*>
{
public:
    // src: GUESS (confidence: low) [0x00464e70]
    Unk_0046f570* RemoveAt_00464e70(int i);
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_00464370(uiSize); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FireDelete_00464370(pBlock); }
};
// src: GUESS (confidence: low) [0x060274dc]
extern Packages_00464370* g_pkPackages_060274dc;

// Takes a package out of the list and returns it.
// src: GUESS (confidence: low) [0x00464e70]
__declspec(noinline) Unk_0046f570* Packages_00464370::RemoveAt_00464e70(int i)
{
    return Remove(i);
}
// Takes a package out of the list if it is there.
// src: GUESS (confidence: low)
__forceinline bool Remove_00464370(Packages_00464370* pkPackages, Unk_0046f570* pkPackage)
{
    const int i = pkPackages->Find(pkPackage);
    if (i < 0)
        return false;
    g_pkPackages_060274dc->RemoveAt_00464e70(i);
    return true;
}

// Puts a package in its place: without a group it goes to the end, else behind the ones of its group with the same or a
// lower priority.
// src: GUESS (confidence: low) [0x00464400]
void SortIn_00464400(Unk_0046f570* pkPackage)
{
    const unsigned int uiGroup = pkPackage->m_uiGroup;
    const unsigned int uiPriority = pkPackage->m_uiPriority;
    if (uiGroup == 0 && uiPriority == 0)
    {
        g_pkPackages_060274dc->AddOnce(pkPackage);
        return;
    }
    if (g_pkPackages_060274dc)
        Remove_00464370(g_pkPackages_060274dc, pkPackage);
    Packages_00464370::iterator itPlace = g_pkPackages_060274dc->end();
    for (Packages_00464370::iterator it = g_pkPackages_060274dc->begin(); it != g_pkPackages_060274dc->end(); ++it)
    {
        if (*it != pkPackage && (*it)->m_uiGroup == uiGroup)
        {
            itPlace = it;
            if ((*it)->m_uiPriority > uiPriority)
                break;
            itPlace = it + 1;
        }
    }
    if (itPlace != g_pkPackages_060274dc->end())
        g_pkPackages_060274dc->insert(itPlace, pkPackage);
    else
        g_pkPackages_060274dc->Add(pkPackage);
}

// src: GUESS (confidence: low) [0x00464370]
Unk_0046f570* Register_00464370(Unk_0046f570* pkPackage)
{
    if (!g_pkPackages_060274dc)
        g_pkPackages_060274dc = new Packages_00464370;
    SortIn_00464400(pkPackage);
    return pkPackage;
}

// src: GUESS (confidence: low) [0x00464300]
int Create_00621160(int iFolder, int iKind);
// src: GUESS (confidence: low)
int Draft_00464300(int iFolder, int iKind)
{
    return (int)Register_00464370(new Unk_0046f570((const char*)iFolder, iKind));
}
#pragma comment(linker, "/include:?Draft_00464300@@YAHHH@Z")

// src: GUESS (confidence: low)
class Resource_00622e00;
// src: GUESS (confidence: low) [0x004644d0]
void Release_004644d0(Resource_00622e00* pkResource, int iDelete);
// src: GUESS (confidence: low)
void Draft_004644d0(Resource_00622e00* pkResource, int iDelete)
{
    if (g_pkPackages_060274dc)
    {
        Unk_0046f570* pkPackage = (Unk_0046f570*)pkResource;
        if (Remove_00464370(g_pkPackages_060274dc, pkPackage) && (bool&)iDelete)
            delete pkPackage;
    }
}
#pragma comment(linker, "/include:?Draft_004644d0@@YAXPAVResource_00622e00@@H@Z")

// src: GUESS (confidence: low)
__forceinline void DeletePackage_00464370(Unk_0046f570* pkPackage)
{
    pkPackage->~Unk_0046f570();
    FireDelete_00464370(pkPackage);
}
// Deletes the list itself.
// src: GUESS (confidence: low) [0x00464f90]
__declspec(noinline) Packages_00464370* Delete_00464f90(Packages_00464370* pkPackages)
{
    pkPackages->~Packages_00464370();
    FireDelete_00464370(pkPackages);
    return pkPackages;
}

// src: GUESS (confidence: low) [0x00464520]
void DeleteAll_00464520()
{
    if (g_pkPackages_060274dc)
    {
        for (unsigned int i = 0; i < g_pkPackages_060274dc->size(); ++i)
        {
            Unk_0046f570* pkPackage = g_pkPackages_060274dc->at(i);
            if (pkPackage)
                DeletePackage_00464370(pkPackage);
        }
        g_pkPackages_060274dc->clear();
        Packages_00464370* pkPackages = g_pkPackages_060274dc;
        if (pkPackages)
            Delete_00464f90(pkPackages);
    }
    g_pkPackages_060274dc = 0;
}

// Sets the size of a package's table. Kept only so that the size stays a parameter, as in the game.
// src: GUESS (confidence: low)
void SetPlaces_00464370(Unk_0046f570* pkPackage, int iPlaces)
{
    pkPackage->m_kFiles.SetPlaces(iPlaces);
}
#pragma comment(linker, "/include:?SetPlaces_00464370@@YAXPAUUnk_0046f570@@H@Z")
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: SDK (FString.h) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
};
// src: GUESS (confidence: low) [0x060274e0]
extern Unk_0046f570* g_pMainOwner_060274e0;

// Deletes all packages.
// src: GUESS (confidence: low) [0x00462fc0]
void CloseFiles_00462fc0();
// src: GUESS (confidence: low)
void Draft_00462fc0()
{
    if (g_pMainOwner_060274e0)
    {
        DeletePackage_00464370(g_pMainOwner_060274e0);
        g_pMainOwner_060274e0 = 0;
        DeleteAll_00464520();
    }
}
#pragma comment(linker, "/include:?Draft_00462fc0@@YAXXZ")
// Makes the package of the game's own files.
// src: GUESS (confidence: low) [0x00462f10]
void Init_00462f10(int iFolder, int iKind, int iUnused);
// src: GUESS (confidence: low)
void Draft_00462f10(int iFolder, int iKind, int iUnused)
{
    if (g_pMainOwner_060274e0)
    {
        DeletePackage_00464370(g_pMainOwner_060274e0);
        g_pMainOwner_060274e0 = 0;
        DeleteAll_00464520();
    }
    g_pMainOwner_060274e0 = new Unk_0046f570((const char*)iFolder, iKind);
    (Text_00422de0&)g_pMainOwner_060274e0->m_strName = "Base";
}
#pragma comment(linker, "/include:?Draft_00462f10@@YAXHHH@Z")
#pragma comment(linker, "/include:?CloseFiles_00462fc0@@YAXXZ")
#pragma comment(linker, "/include:?Init_00462f10@@YAXHHH@Z")
#pragma comment(linker, "/include:?Create_00621160@@YAHHH@Z")
#pragma comment(linker, "/include:?Release_004644d0@@YAXPAVResource_00622e00@@H@Z")
#pragma comment(linker, "/include:?DeleteAll_00464520@@YAXXZ")
#pragma comment(linker, "/include:?Close@Unk_0046f570@@QAEXXZ")
// Stands in for the functions that add to a table, for example the one at 0x00480730.
// src: GUESS (confidence: low)
int AddTo_00464370(Buffer_00464370* pkTable, unsigned int uiKey, void* pvValue)
{
    return pkTable->Add(uiKey, pvValue);
}
#pragma comment(linker, "/include:?AddTo_00464370@@YAHPAUBuffer_00464370@@IPAX@Z")

// ---- Opening an archive. ----
// src: SDK (FString.h)
struct Header_0046e490
{
    int m_iAllocLength;        // src: SDK (FString.h)
    int m_iDataLength;         // src: SDK (FString.h)
    unsigned short m_bLocked;  // src: SDK (FString.h)
    unsigned short m_bFixed;   // src: SDK (FString.h)
};
extern "C" Header_0046e490 s_kEmpty_0040a570;  // src: GUESS (confidence: medium) [0x060274bc]
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cEnd);
};
// src: GUESS (confidence: low)
class String_0046e490
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0046e490() : m_pszString(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline ~String_0046e490()
    {
        Header_0046e490* pkData = (Header_0046e490*)m_pszString - 1;
        if (pkData && pkData != &s_kEmpty_0040a570 && !pkData->m_bFixed)
            FireDelete_00464370(pkData);
    }
    // src: GUESS (confidence: low)
    __forceinline void SetFixedBuffer(Header_0046e490* pkData)
    {
        ((FStringRef_0040a6b0*)this)->Release();
        m_pszString = (char*)(pkData + 1);
    }
    char* m_pszString;  // src: GUESS (confidence: low)
};
// Room for a string's text next to the string.
// src: SDK (FString.h)
template <int nLENGTH>
class FixedBuffer_0046e490
{
public:
    // src: SDK (FString.h)
    __forceinline FixedBuffer_0046e490(String_0046e490& str)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_bFixed = 1;
        m_kData.m_iAllocLength = nLENGTH;
        m_kData.m_iDataLength = 0;
        m_szStringBuffer[0] = 0;
        str.SetFixedBuffer(&m_kData);
    }

private:
    Header_0046e490 m_kData;         // src: SDK (FString.h)
    char m_szStringBuffer[nLENGTH];  // src: SDK (FString.h)
};
// A file on the disk.
// src: EXE (RTTI)
class FFileIO
{
public:
    // src: GUESS (confidence: medium) [0x00444310]
    virtual ~FFileIO();
    virtual void Slot04();
    virtual void Slot08();
    // src: GUESS (confidence: medium)
    virtual void Close();

    int m_ai04[140];  // src: GUESS (confidence: low)
};
// A lock.
// src: GUESS (confidence: low)
struct Lock_004827e0
{
    // src: GUESS (confidence: low)
    __forceinline Lock_004827e0() {}
    // src: GUESS (confidence: low)
    __forceinline ~Lock_004827e0() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: medium)
};
// An archive with its lock.
// src: GUESS (confidence: low)
class LockedFile_004827e0
{
public:
    // src: GUESS (confidence: low) [0x004827e0]
    LockedFile_004827e0();
    // src: GUESS (confidence: low)
    __forceinline ~LockedFile_004827e0()
    {
        m_kFile.Close();
        FireDelete_00464370(m_pBuffer);
    }
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) throw() { return FireNew_00464370(uiSize); }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* p) { FireDelete_00464370(p); }

    bool m_b000;            // +0x000, src: GUESS (confidence: low)
    Lock_004827e0 m_kLock;  // +0x004, src: GUESS (confidence: medium)
    FFileIO m_kFile;        // +0x01c, src: GUESS (confidence: medium)
    int m_i250;             // +0x250, src: GUESS (confidence: low)
    __int64 m_iTime;        // +0x258, src: GUESS (confidence: low)
    int m_ai260[6];         // +0x260, src: GUESS (confidence: low)
    void* m_pBuffer;        // +0x278, src: GUESS (confidence: low)
    int m_i27c;             // +0x27c, src: GUESS (confidence: low)
    bool m_b280;            // +0x280, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Files_00480730;
// src: GUESS (confidence: low)
class Archive_00482cf0
{
public:
    // src: GUESS (confidence: low) [0x004828d0]
    static int __stdcall Open(const char* szPath, Archive_00482cf0* pkArchive, Files_00480730* pkFiles, int iNewer);
};
// src: GUESS (confidence: low)
struct PackedFile_006227a0;
// src: GUESS (confidence: low)
class PackedFiles_006227a0
{
public:
    // src: GUESS (confidence: low) [0x0046f020]
    PackedFile_006227a0* Find(const char* szFile);
};
// src: GUESS (confidence: low)
class Package_0046e640 : public Unk_0046f570
{
public:
    // Opens an archive that isn't open yet and adds its files; gives their number.
    // src: GUESS (confidence: low) [0x0046e490]
    int OpenPacked(const char* szFile, int iPriority);
    // src: GUESS (confidence: low)
    int Draft_0046e490(const char* szFile, int iPriority);
};
int Package_0046e640::Draft_0046e490(const char* szFile, int iPriority)
{
    String_0046e490 strPath;
    FixedBuffer_0046e490<MAX_PATH> kPathBuffer(strPath);
    if (((PackedFiles_006227a0*)this)->Find(szFile))
        return 0;
    (Text_00422de0&)strPath = szFile;
    LockedFile_004827e0* pkArchive = new LockedFile_004827e0;
    const int iFiles = Archive_00482cf0::Open(strPath.m_pszString, (Archive_00482cf0*)pkArchive, (Files_00480730*)this, iPriority != 0);
    if (iFiles)
    {
        ((FStringA&)strPath).KeepPart('\\');
        _strlwr(strPath.m_pszString);
        m_kFiles.insert(FileHash_00464370::value_type((const Text_00464370&)strPath, (Archive_00464370*)pkArchive));
    }
    else
    {
        pkArchive->m_kFile.Close();
        delete pkArchive;
    }
    return iFiles;
}
#pragma comment(linker, "/include:?Draft_0046e490@Package_0046e640@@QAEHPBDH@Z")
