// c5d-cflags: -/EHsc +/Oy- +/GS-
// c5d-review: __forceinline on the library's _Init and clear says that the original has them in line, and __declspec(noinline) that
// it calls the others. _Assign_n (0x00409ba0) and what it calls stand here with their bodies: the linker has to see them to pick
// their registers. All of them match too.
// c5d-review: _Assign_n makes its insert under a list type of this file's own. f_00407de0.cpp has the buckets as well, and the
// linker would take the library's plain helpers from there.
// c5d-review: list::clear is a __stdcall function here, because the linker gave the original's its list on the stack.
// c5d-review: the exported caller only stands in for the other users of the buckets (0x007b1cb0 makes the map), so that the linker
// doesn't build the number of buckets into _Assign_n. Its 8-byte aligned local gives it an aligned frame, which the original's stack layout shows.
// Forgets what to call for every action.
#include <stdlib.h>
#include <list>
#include <string>
#include <unordered_map>
#include <vector>

// The function to call.
// src: GUESS (confidence: low)
class Action_004086f0;
// src: LIB (Visual C++ 2008 SP1 <functional>)
class StringHash_004086f0
{
public:
    // src: LIB [0x0040a510]
    size_t operator()(const std::string& strKey) const;
};

// src: GUESS (confidence: low)
typedef std::tr1::unordered_map<std::string, Action_004086f0*, StringHash_004086f0> ActionMap_004086f0;
typedef stdext::_Hash<std::tr1::_Umap_traits<std::string, Action_004086f0*, stdext::_Hash_compare<std::string, StringHash_004086f0,
    std::equal_to<std::string> >, std::allocator<std::pair<const std::string, Action_004086f0*> >, false> > ActionHash_004086f0;

typedef std::list<std::pair<const std::string, Action_004086f0*>, std::allocator<std::pair<const std::string,
    Action_004086f0*> > > ActionList_004086f0;
typedef std::vector<ActionList_004086f0::iterator, std::allocator<ActionList_004086f0::iterator> > ActionBuckets_004086f0;

// The same buckets under a type of this file's own; see the note above.
// src: GUESS (confidence: low)
class BucketAction_004086f0;
typedef std::list<std::pair<const std::string, BucketAction_004086f0*>, std::allocator<std::pair<const std::string,
    BucketAction_004086f0*> > > OwnList_004086f0;
typedef std::vector<OwnList_004086f0::iterator, std::allocator<OwnList_004086f0::iterator> > OwnBuckets_004086f0;

// The library's list::clear.
// src: GUESS (confidence: low)
class ActionListClear_004086f0 : public ActionList_004086f0
{
public:
    // src: LIB (std::list::clear) [0x004097b0]
    static void __stdcall Clear(ActionListClear_004086f0* pkList);
};

// Gives a block back to the small-block allocator; false if it isn't one of its blocks.
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// The library's allocate for the buckets, as in f_0040a1c0.cpp.
// src: LIB [0x0040a1c0]
template <>
__declspec(noinline) std::allocator<OwnList_004086f0::iterator>::pointer
std::allocator<OwnList_004086f0::iterator>::allocate(size_type uiCount)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(value_type))
        _THROW_NCEE(std::bad_alloc, 0);
    return (pointer)::operator new(uiCount * sizeof(value_type));
}

// Gives the buckets' memory back, with the game's operator delete in it.
// src: LIB [0x004168f0]
template <>
__declspec(noinline) void std::allocator<OwnList_004086f0::iterator>::deallocate(pointer pBuckets, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pBuckets))
        free(pBuckets);
}

// The library's length_error, with its constructor and destructor left as calls, as in f_0042ef70.cpp.
// src: GUESS (confidence: low)
class LengthError_004086f0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_004086f0(const std::string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_004086f0();
    // src: LIB
    virtual const char* what() const;
    // src: LIB
    virtual void _Doraise() const;
    // src: LIB
    void _Raise() const
    {
        if (std::_Raise_handler)
            (*std::_Raise_handler)((const std::exception&)*this);
        _Doraise();
        std::_Throw((const std::exception&)*this);
    }
    int m_ai04[8];  // src: GUESS (confidence: low)
};

// The library's complaint about too many buckets.
// src: LIB [0x00415aa0]
template <>
__declspec(noinline) void OwnBuckets_004086f0::_Xlen()
{
    std::string kMessage("vector<T> too long");
    LengthError_004086f0(kMessage)._Raise();
}

// The same allocate for the map's own type; f_00407de0.cpp links to it.
// src: LIB
template <>
__declspec(noinline) std::allocator<ActionList_004086f0::iterator>::pointer
std::allocator<ActionList_004086f0::iterator>::allocate(size_type uiCount)
{
    return (pointer)std::allocator<OwnList_004086f0::iterator>().allocate(uiCount);
}

// The library's vector::_Assign_n.
// src: LIB [0x00409ba0]
template <>
__declspec(noinline) void ActionBuckets_004086f0::_Assign_n(size_type uiCount, const value_type& itValue)
{
    value_type itCopy = itValue;
    erase(begin(), end());
    OwnBuckets_004086f0* pkOwn = (OwnBuckets_004086f0*)this;
    pkOwn->insert(pkOwn->begin(), uiCount, (const OwnList_004086f0::iterator&)itCopy);
}

// The library's steps that empty the list and the buckets.
// src: LIB
template <>
__forceinline void ActionHash_004086f0::_Init(size_type uiBuckets)
{
    _Vec.assign(uiBuckets + 1, end());
    _Mask = uiBuckets - 1;
    _Maxidx = uiBuckets;
}

// src: LIB
template <>
__forceinline void ActionHash_004086f0::clear()
{
    ActionListClear_004086f0::Clear((ActionListClear_004086f0*)&_List);
    _Init();
}

// src: GUESS (confidence: low)
class Screen_007b1cb0
{
public:
    // src: GUESS (confidence: low) [0x004086f0]
    void ClearActions();

private:
    char m_ac000[0xf8];  // src: GUESS (confidence: low)
    ActionMap_004086f0 m_kActions;  // +0xf8, src: GUESS (confidence: low)
};

void Screen_007b1cb0::ClearActions()
{
    m_kActions.clear();
}

// src: GUESS (confidence: low)
class ActionMapInit_004086f0 : public ActionMap_004086f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Init(size_type uiBuckets) { _Init(uiBuckets); }
};

// src: GUESS (confidence: low)
__declspec(dllexport) void InitCaller_004086f0(ActionMapInit_004086f0* pkMap, unsigned int uiBuckets, int** ppOut)
{
    __declspec(align(8)) int aiSizes[2];
    aiSizes[0] = uiBuckets;
    aiSizes[1] = uiBuckets * 2;
    pkMap->Init(aiSizes[0]);
    *ppOut = aiSizes;
}

// Keeps allocate in this file's object for f_00407de0.cpp.
// src: GUESS (confidence: low)
__declspec(dllexport) void* AllocateCaller_004086f0(std::allocator<ActionList_004086f0::iterator>* pkAllocator, unsigned int uiCount)
{
    return pkAllocator->allocate(uiCount);
}
