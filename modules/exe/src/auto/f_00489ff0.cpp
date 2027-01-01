// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. #pragma comment keeps Lock, so that the table's code is only reached by calls.
// The contexts of the files that are loaded in the background.
#include "FSmallObjectAllocator.h"
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_00489ff0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00489ff0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00489ff0();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RangeError_00489ff0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00489ff0(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00489ff0();
    // src: GUESS (confidence: low)
    virtual const char* what() const;
    // src: GUESS (confidence: low)
    virtual void _Doraise() const;
    // src: GUESS (confidence: low)
    void _Raise() const
    {
        if (_Raise_handler)
            (*_Raise_handler)((const exception&)*this);
        _Doraise();
        _Throw((const exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};
}  // namespace std
#include <functional>
#include <memory>
#define length_error LengthError_00489ff0
#define out_of_range RangeError_00489ff0
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// The same for the tables' arrays, where the original calls a function.
// src: GUESS (confidence: medium) [0x004168f0]
static __declspec(noinline) void FreeBlock_004168f0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// Room for a number of objects, with the library's check, never in line.
// src: LIB
template <class T>
__declspec(noinline) T* AllocateArray_00489ff0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// A list node of a table, which the library keeps to itself.
// src: GUESS (confidence: low)
template <class T>
struct ListNode_00489ff0 : public std::_List_nod<std::pair<const unsigned int, T*>,
    std::allocator<std::pair<const unsigned int, T*> > >
{
    // src: LIB
    typedef typename std::_List_nod<std::pair<const unsigned int, T*>, std::allocator<std::pair<const unsigned int,
        T*> > >::_Node Type;
};
// src: GUESS (confidence: low)
struct Entry_00489c30;
// src: LIB
typedef ListNode_00489ff0<Entry_00489c30>::Type Node_00489ff0;
// src: LIB
typedef std::list<std::pair<const unsigned int, Entry_00489c30*> >::iterator Place_00489ff0;
// src: LIB
template <class T>
__forceinline T* Allocate_00489ff0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_00489ff0* std::allocator<Node_00489ff0>::allocate(size_type uiCount)
{
    return Allocate_00489ff0(uiCount, (Node_00489ff0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_00489ff0>::deallocate(Node_00489ff0* pkBlock, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkBlock))
        free(pkBlock);
}
// src: LIB
template <>
__forceinline Place_00489ff0* std::allocator<Place_00489ff0>::allocate(size_type uiCount)
{
    return AllocateArray_00489ff0(uiCount, (Place_00489ff0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_00489ff0>::deallocate(Place_00489ff0* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}

// Memory from the small-block pools, or from the system when they have none.
// src: GUESS (confidence: medium)
__forceinline void* Allocate_00489ff0(size_t uiSize)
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
// Writes a line to a log, which the released game doesn't have.
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00489900(int iLevel, const char* szFormat, ...);

// A context for files that are loaded in the background: the files' names and what is told when they're there.
// src: GUESS (confidence: low)
struct Entry_00489c30
{
    // src: GUESS (confidence: low) [0x004897b0]
    __declspec(noinline) Entry_00489c30()
        : m_b00(false), m_b01(false), m_bClosed(false), m_b03(false)
    {
        InitializeCriticalSection(&m_kLock);
        m_uiKey = 0;
    }

    bool m_b00;                        // src: GUESS (confidence: low)
    bool m_b01;                        // src: GUESS (confidence: low)
    bool m_bClosed;                    // src: GUESS (confidence: low)
    bool m_b03;                        // src: GUESS (confidence: low)
    std::vector<void*> m_apkHandlers;  // +0x04, src: GUESS (confidence: low)
    std::vector<char*> m_aszFiles;     // +0x14, src: GUESS (confidence: low)
    CRITICAL_SECTION m_kLock;          // +0x24, src: GUESS (confidence: high)
    unsigned int m_uiKey;              // +0x3c, src: GUESS (confidence: low)
};
// A table from keys to contexts; the original calls its operator[].
// src: GUESS (confidence: low)
class EntryMap_00489ff0 : public stdext::hash_map<unsigned int, Entry_00489c30*>
{
public:
    // src: LIB [0x0048a2b0]
    __declspec(noinline) Entry_00489c30*& operator[](const unsigned int& uiKey)
    {
        iterator itWhere = lower_bound(uiKey);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(uiKey, mapped_type()));
        return (*itWhere).second;
    }
};
// src: GUESS (confidence: low)
class Table_00489c30
{
private:
    // Returns the context of a key, locked if that is asked for. Makes it if it isn't there yet and that is asked for.
    // src: GUESS (confidence: low) [0x00489ff0]
    Entry_00489c30* Lock(int iKey, int iCreate, int iLock);

    char m_ac00[0x94];              // src: GUESS (confidence: low)
    EntryMap_00489ff0 m_kEntries;   // +0x94, src: GUESS (confidence: low)
    CRITICAL_SECTION m_kTableLock;  // +0xc0, src: GUESS (confidence: medium)
};

Entry_00489c30* Table_00489c30::Lock(int iKey, int iCreate, int iLock)
{
    CRITICAL_SECTION* const pkTableLock = &m_kTableLock;
    EnterCriticalSection(pkTableLock);
    Entry_00489c30* pkEntry;
    const EntryMap_00489ff0::iterator itEntry = m_kEntries.find((unsigned int&)iKey);
    if (itEntry != m_kEntries.end() && (pkEntry = itEntry->second) != 0 && !pkEntry->m_bClosed)
    {
        if ((char)iLock)
            EnterCriticalSection(&pkEntry->m_kLock);
        LeaveCriticalSection(pkTableLock);
        return pkEntry;
    }
    if ((char)iCreate)
    {
        const unsigned int uiKey = iKey;
        Log_00489900(4, "Creating context for %x", uiKey);
        void* const pBlock = Allocate_00489ff0(sizeof(Entry_00489c30));
        pkEntry = pBlock ? new (pBlock) Entry_00489c30 : 0;
        pkEntry->m_b01 = false;
        pkEntry->m_b00 = false;
        pkEntry->m_b03 = false;
        pkEntry->m_uiKey = uiKey;
        m_kEntries[(unsigned int&)iKey] = pkEntry;
        if ((char)iLock)
            EnterCriticalSection(&pkEntry->m_kLock);
        LeaveCriticalSection(pkTableLock);
        return pkEntry;
    }
    Log_00489900(4, "Context expected, but not found for %x", iKey);
    LeaveCriticalSection(pkTableLock);
    return 0;
}

// c5d-review: keeps Lock in the link from the start, so that the table's code is only reached by calls and takes its
// arguments in registers, as in the original.
#pragma comment(linker, "/include:?Lock@Table_00489c30@@AAEPAUEntry_00489c30@@HHH@Z")
