// c5d-cflags: -/EHsc +/GS- +/Oy-
// c5d-review: __forceinline on the allocation, as in f_00429de0.cpp: the original has it in line for the nodes and as a call for the lists.
// c5d-review: noalias on the map's look-up, on the sorting and on the clear of the list it returns: the original's whole-program build
// saw their bodies and knew that they don't keep the address of their result or of the list. The list has a type of its own, as the original does treat the other lists as kept.
// c5d-review: the version in the queries' argument is built with zeros instead of the version's own numbers, which are zero as well;
// the original's whole-program build knew that.
// c5d-review: the map's element and traits are classes of our own, and its lower_bound is declared as a __stdcall function: the
// library's names for them are too long for the assembler when the function has no body in the link.
// Runs the actions that the activated mods have for an event: sorts the mods by how they depend on each other, looks up each
// one's actions in the mods database and hands them to the handlers. Tells whether all of them succeeded.
#include <string>
#include <string.h>
#include <unordered_map>
#include "Database/Connection.h"
#include "Database/Results.h"
#include "FSmallObjectFree_0045dc20.h"

// src: GUESS (confidence: medium) [0x06027a44]
extern bool g_bAllocationFailed_06027a44;
// The text of every empty string.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize);

// The allocator with its Allocate in place, as in f_00429de0.cpp.
// src: GUESS (confidence: medium)
class Allocator_00408740 : public FSmallObjectAllocator
{
public:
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
    // src: GUESS (confidence: medium)
    __forceinline void* AllocateHere(unsigned int uiSize)
    {
        void* pBlock = m_pAllocators[AlignHere(uiSize) / m_uiGranularity - 1].Allocate();
        if (!pBlock)
            g_bAllocationFailed_06027a44 = true;
        return pBlock;
    }
};
// A block from the small-object allocator, or from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireAllocate_00408740(unsigned int uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(uiSize) ||
        !(pBlock = ((Allocator_00408740*)pkAllocator)->AllocateHere(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// Gives a block back to the small-block allocator, or to free: the game's operator delete in place.
// src: GUESS (confidence: low)
__forceinline void FireFree_00408740(void* pBlock)
{
    Allocator_0045dc20* const pkAllocator = (Allocator_0045dc20*)GetSmallObjectAllocator(1);
    if (pkAllocator)
    {
        const char* p = (const char*)pBlock;
        if (p >= pkAllocator->m_pRegionBase && p < pkAllocator->m_pRegionBase + pkAllocator->m_uiRegionSize)
        {
            unsigned int uiSize;
            {
                Lock_0045dc20 kLock(pkAllocator->m_cs);
                uiSize = pkAllocator->m_pSizeTable[(p - pkAllocator->m_pRegionBase) >> pkAllocator->m_iBlockShift];
            }
            Allocator_0045dc20::Free(pBlock, uiSize, pkAllocator);
            return;
        }
    }
    free(pBlock);
}

// A mod and its version.
// src: GUESS (confidence: medium)
struct Mod_00408740
{
    // src: GUESS (confidence: medium)
    __forceinline Mod_00408740(const char* szID, int iVersion)
    {
        strncpy_s(m_szID, 64, szID, 64);
        m_iVersion = iVersion;
    }
    // src: GUESS (confidence: medium)
    __forceinline Mod_00408740(const Mod_00408740& kOther)
    {
        strncpy(m_szID, kOther.m_szID, 64);
        m_iVersion = kOther.m_iVersion;
    }

    char m_szID[64];  // src: GUESS (confidence: high)
    int m_iVersion;   // +0x40, src: GUESS (confidence: high)
};

// The allocators' construct.
// src: LIB
template <class T>
__forceinline void Construct_00408740(T* pPlace, const T& kValue)
{
    ::new ((void*)pPlace) T(kValue);
}

// A node of VC9's <list>.
// src: LIB
struct ModNode_00408740
{
    ModNode_00408740* _Next;  // src: LIB
    ModNode_00408740* _Prev;  // src: LIB
    Mod_00408740 _Myval;      // src: LIB
};
// The part of std::list that counts, as f_0040e2c0.cpp has it.
// src: GUESS (confidence: low)
class List_0040e2c0
{
public:
    // src: GUESS (confidence: low) [0x0040e2c0]
    void _Incsize(unsigned int uiCount);

protected:
    int m_i00;                   // src: GUESS (confidence: low)
    ModNode_00408740* _Myhead;   // src: LIB
    unsigned int _Mysize;        // src: LIB
};
// std::list for the mods.
// src: LIB
class ModList_00408740 : public List_0040e2c0
{
public:
    // src: LIB
    class Iterator
    {
    public:
        // src: LIB
        Iterator(ModNode_00408740* _Pnode) : _Ptr(_Pnode) {}
        // src: LIB
        ModNode_00408740* _Mynode() const { return _Ptr; }
        ModNode_00408740* _Ptr;  // src: LIB
    };
    // src: LIB
    __forceinline ModList_00408740()
    {
        ModNode_00408740* _Pnode = (ModNode_00408740*)::operator new(sizeof(ModNode_00408740));
        ::new (&_Pnode->_Next) ModNode_00408740*(_Pnode);
        ::new (&_Pnode->_Prev) ModNode_00408740*(_Pnode);
        _Myhead = _Pnode;
        _Mysize = 0;
    }
    // src: LIB
    __forceinline ~ModList_00408740()
    {
        clear();
        FireFree_00408740(_Myhead);
        _Myhead = 0;
    }
    // src: LIB [0x00409a60]
    void clear();
    // src: LIB
    __forceinline void push_back(const Mod_00408740& kMod)
    {
        _Insert(end(), kMod);
    }
    // src: LIB
    __forceinline void _Insert(Iterator _Where, const Mod_00408740& _Val)
    {
        ModNode_00408740* _Pnode = _Where._Mynode();
        ModNode_00408740* _Newnode = _Buynode(_Pnode, _Prevnode(_Pnode), _Val);
        _Incsize(1);
        _Prevnode(_Pnode) = _Newnode;
        _Nextnode(_Prevnode(_Newnode)) = _Newnode;
    }
    // src: LIB
    Iterator end() { return Iterator(_Myhead); }

private:
    // src: LIB
    static __forceinline ModNode_00408740*& _Nextnode(ModNode_00408740* _Pnode) { return _Pnode->_Next; }
    // src: LIB
    static __forceinline ModNode_00408740*& _Prevnode(ModNode_00408740* _Pnode) { return _Pnode->_Prev; }
    // src: LIB
    static __forceinline ModNode_00408740* _Buynode(ModNode_00408740* _Next, ModNode_00408740* _Prev, const Mod_00408740& _Val)
    {
        ModNode_00408740* _Pnode = (ModNode_00408740*)FireAllocate_00408740(sizeof(ModNode_00408740));
        Construct_00408740(&_Nextnode(_Pnode), _Next);
        Construct_00408740(&_Prevnode(_Pnode), _Prev);
        Construct_00408740(&_Pnode->_Myval, _Val);
        return _Pnode;
    }
};

// The list that the sorting returns. It has a clear of its own, because of the noalias.
// src: GUESS (confidence: low)
class SortedList_00408740 : public List_0040e2c0
{
public:
    // src: LIB
    __forceinline ~SortedList_00408740()
    {
        Clear();
        FireFree_00408740(_Myhead);
        _Myhead = 0;
    }
    // src: LIB [0x00409a60]
    __declspec(noalias) void Clear();
    // src: LIB
    ModNode_00408740* begin() const { return _Myhead->_Next; }
    // src: LIB
    ModNode_00408740* end() const { return _Myhead; }
};

// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: low)
    String_00408d00() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// The destructor of a version of the game, as f_0040a5f0.cpp has it.
// src: GUESS (confidence: low)
struct Names_0040a5f0
{
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Names_0040a5f0();
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// A version of the game.
// src: GUESS (confidence: low)
struct Version_0040aa50
{
    // src: GUESS (confidence: low)
    __forceinline Version_0040aa50() : m_usMajor(0), m_usMinor(0), m_usPatch(0), m_usBuild(0) {}
    // A copy whose numbers are known to be zero.
    // src: GUESS (confidence: low)
    __forceinline Version_0040aa50(int iZero, const Version_0040aa50& kOther)
        : m_usMajor((unsigned short)iZero), m_usMinor((unsigned short)iZero), m_usPatch((unsigned short)iZero),
          m_usBuild((unsigned short)iZero), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline ~Version_0040aa50() { ((Names_0040a5f0*)this)->~Names_0040a5f0(); }
    unsigned short m_usMajor;   // src: GUESS (confidence: low)
    unsigned short m_usMinor;   // src: GUESS (confidence: low)
    unsigned short m_usPatch;   // src: GUESS (confidence: low)
    unsigned short m_usBuild;   // src: GUESS (confidence: low)
    String_00408d00 m_kFirst;   // +0x08, src: GUESS (confidence: low)
    String_00408d00 m_kSecond;  // +0x0c, src: GUESS (confidence: low)
};
// The queries about the mods' relationships, as f_0040aa50.cpp has them.
// src: GUESS (confidence: low)
class ModQueries_0040aa50
{
public:
    // src: GUESS (confidence: low) [0x0040aa50]
    ModQueries_0040aa50(Database::Connection* pDatabase, Version_0040aa50 kVersion, int iFirst, int iSecond);
    // src: GUESS (confidence: low) [0x0040abc0]
    __declspec(noalias) SortedList_00408740 Sort(const ModList_00408740& kMods);

private:
    Version_0040aa50 m_kVersion;       // src: GUESS (confidence: low)
    Database::Connection* m_pDatabase; // +0x10, src: GUESS (confidence: low)
    int m_iFirst;                      // src: GUESS (confidence: low)
    int m_iSecond;                     // src: GUESS (confidence: low)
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

// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_0040a510
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};

class Mods_007b46f0;

// What a handler gets to know about an action.
// src: GUESS (confidence: medium)
struct ModAction_00408d50
{
    // src: GUESS (confidence: low)
    ModAction_00408d50(const char* szModID, int iVersion, const char* szParam)
        : m_szModID(szModID), m_szParam(szParam), m_iVersion(iVersion)
    {
    }

    const char* m_szModID;      // +0x00, src: GUESS (confidence: high)
    const char* m_szParam;      // +0x04, src: GUESS (confidence: high)
    int m_iVersion;             // +0x08, src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
class ModActionHandler_00408d50
{
public:
    // src: GUESS (confidence: medium)
    virtual bool Run(Mods_007b46f0* pMods, const char* szEvent, const ModAction_00408d50& kAction) = 0;
};

// The function to call. The name is that of f_004086f0.cpp, which has the library's functions for the buckets.
// src: GUESS (confidence: low)
class BucketAction_004086f0;
// An element of the map: what std::pair<const std::string, BucketAction_004086f0*> is in the original. This class and the next one
// only keep the names of the library's functions short enough for the assembler.
// src: GUESS (confidence: low)
struct Item_00409890
{
    // src: LIB
    Item_00409890(const std::string& strKey, BucketAction_004086f0* pkAction) : first(strKey), second(pkAction) {}
    const std::string first;        // src: LIB
    BucketAction_004086f0* second;  // src: LIB
};
// What the library's hash table has to know about the map, as std::tr1::_Umap_traits tells it.
// src: GUESS (confidence: low)
class Traits_00409890 : public std::_Container_base
{
public:
    typedef std::string key_type;  // src: LIB
    typedef Item_00409890 value_type;  // src: LIB
    typedef stdext::_Hash_compare<std::string, StringHash_0040a510, std::equal_to<std::string> > key_compare;  // src: LIB
    typedef std::allocator<Item_00409890> allocator_type;  // src: LIB
    typedef allocator_type::pointer _ITptr;     // src: LIB
    typedef allocator_type::reference _IReft;   // src: LIB
    enum { _Multi = false };  // src: LIB
    // src: LIB
    class value_compare;
    // src: LIB
    Traits_00409890() : comp() {}
    // src: LIB
    Traits_00409890(const key_compare& kCompare) : comp(kCompare) {}
    // src: LIB
    static const std::string& _Kfn(const Item_00409890& kEntry) { return kEntry.first; }
    key_compare comp;  // src: LIB
};
// The handlers by name, a map like that of f_00409890.cpp, which has the library's _Insert.
typedef stdext::_Hash<Traits_00409890> Hash_00409890;
// src: LIB [0x00409890]
template <>
Hash_00409890::_Pairib Hash_00409890::_Insert(const value_type& kValue, iterator itWhere);
// The map itself, with the library's lower_bound, which f_004096f0.cpp has: gives the element with a key, or the end.
// src: GUESS (confidence: low)
class Map_00409890 : public Hash_00409890
{
public:
    // src: LIB [0x004096f0]
    __declspec(noalias) iterator __stdcall FindItem(const std::string& strKey);
};
// src: GUESS (confidence: low)
class Handlers_00408740 : public Map_00409890
{
public:
    // src: LIB (the map's operator[])
    __forceinline BucketAction_004086f0*& Get(const std::string& strKey)
    {
        iterator itWhere = FindItem(strKey);
        if (itWhere == end())
            itWhere = insert(value_type(strKey, 0)).first;
        return itWhere->second;
    }
};

// src: GUESS (confidence: low)
class Mods_007b46f0
{
public:
    // src: GUESS (confidence: medium) [0x00408740]
    bool PerformActions_00408740(const char* szEvent);

    char m_ac00[0x3c];                  // src: GUESS (confidence: low)
    Database::Connection m_db;          // +0x3c, src: GUESS (confidence: medium)
    Database::Results m_kResults;       // +0xb8, src: GUESS (confidence: medium)
    Handlers_00408740 m_kHandlers;  // +0xf8, src: GUESS (confidence: medium)
};

bool Mods_007b46f0::PerformActions_00408740(const char* szEvent)
{
    bool bSuccess = true;
    Version_0040aa50 kVersion;
    ModList_00408740 kNone;
    ModQueries_0040aa50 kQueries(&m_db, Version_0040aa50(0, kVersion), (int)&kNone, (int)&kNone);
    Database::Results kResults(0);
    m_db.Execute(kResults, "SELECT ModID, Version from Mods where Activated = 1", -1);
    ModList_00408740 kMods;
    while (kResults.Step())
    {
        const char* szID = kResults.GetText(0);
        int iVersion = kResults.GetInt(1);
        kMods.push_back(Mod_00408740(szID, iVersion));
    }
    SortedList_00408740 kSorted = kQueries.Sort(kMods);
    for (ModNode_00408740* pNode = kSorted.begin(); pNode != kSorted.end(); pNode = pNode->_Next)
    {
        m_kResults.Bind(1, pNode->_Myval.m_szID, -1, false);
        m_kResults.Bind(2, pNode->_Myval.m_iVersion);
        m_kResults.Bind(3, szEvent, -1, false);
        while (m_kResults.Step())
        {
            ModAction_00408d50 kAction(m_kResults.GetText(0), m_kResults.GetInt(1), m_kResults.GetText(3));
            std::string strAction(m_kResults.GetText(2));
            ModActionHandler_00408d50* pHandler = (ModActionHandler_00408d50*)m_kHandlers.Get(strAction);
            if (pHandler)
                bSuccess &= pHandler->Run(this, szEvent, kAction);
        }
        m_kResults.Reset();
    }
    return bSuccess;
}
