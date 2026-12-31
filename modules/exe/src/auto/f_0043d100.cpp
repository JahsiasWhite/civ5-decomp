// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. #pragma comment keeps Link_0043cbc0, so that the table's code is only reached by calls.
// c5d-review: #pragma optimize gives _Buy and _Xlen the stack frames they have in the original.
// The table of the players that messages are passed on to.
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0043d100
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0043d100(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0043d100();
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
class RangeError_0043d100
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0043d100(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0043d100();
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
#define length_error LengthError_0043d100
#define out_of_range RangeError_0043d100
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// Gives a block back, in line.
// src: GUESS (confidence: medium)
__forceinline void FreeBlock_0043d100(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The memory of the lists of numbers.
// src: GUESS (confidence: low)
class IntAllocator_0043d100 : public std::allocator<int>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef IntAllocator_0043d100 other; };
    // src: GUESS (confidence: low)
    void deallocate(int* piBlock, size_type)
    {
        if (!TryFreeSmallObject_0045dc20(piBlock))
            free(piBlock);
    }
};
// The numbers of the players that one player's messages are passed on to.
// src: GUESS (confidence: low)
typedef std::vector<int, IntAllocator_0043d100> Path_0043d100;
// src: LIB
template <>
__forceinline Path_0043d100::vector()
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
}
// c5d-review: #pragma optimize gives _Buy the stack frame it has in the original, unlike the rest of the file.
#pragma optimize("y", off)
// src: LIB [0x00415aa0]
template <>
void Path_0043d100::_Xlen()
{
    std::string kMessage("vector<T> too long");
    std::LengthError_0043d100(kMessage)._Raise();
}
// src: LIB [0x0040d7d0]
template <>
bool Path_0043d100::_Buy(size_type uiCapacity)
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
    if (uiCapacity == 0)
        return false;
    if (max_size() < uiCapacity)
        _Xlen();
    else
    {
        _Myfirst = _Alval.allocate(uiCapacity);
        _Mylast = _Myfirst;
        _Myend = _Myfirst + uiCapacity;
    }
    return true;
}
#pragma optimize("", on)
// src: LIB [0x0040d4f0]
template <>
void Path_0043d100::push_back(const int& iValue);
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
__declspec(noinline) T* AllocateArray_0043d100(size_t uiCount, T*)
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
struct ListNode_0043d100 : public std::_List_nod<std::pair<const int, T>, std::allocator<std::pair<const int, T> > >
{
    // src: LIB
    typedef typename std::_List_nod<std::pair<const int, T>, std::allocator<std::pair<const int, T> > >::_Node Type;
};
// src: LIB
typedef ListNode_0043d100<Path_0043d100>::Type Node_0043d100;
// src: LIB
typedef std::list<std::pair<const int, Path_0043d100> >::iterator Place_0043d100;
// src: LIB
template <class T>
__forceinline T* Allocate_0043d100(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_0043d100* std::allocator<Node_0043d100>::allocate(size_type uiCount)
{
    return Allocate_0043d100(uiCount, (Node_0043d100*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_0043d100>::deallocate(Node_0043d100* pkBlock, size_type)
{
    FreeBlock_0043d100(pkBlock);
}
// src: LIB
template <>
__forceinline Place_0043d100* std::allocator<Place_0043d100>::allocate(size_type uiCount)
{
    return AllocateArray_0043d100(uiCount, (Place_0043d100*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_0043d100>::deallocate(Place_0043d100* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}

// A table from numbers to lists of numbers; the original calls its operator[].
// src: GUESS (confidence: low)
class PathMap_0043d100 : public stdext::hash_map<int, Path_0043d100>
{
public:
    // src: LIB [0x0043d100]
    __declspec(noinline) Path_0043d100& operator[](const int& iId)
    {
        iterator itWhere = lower_bound(iId);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(iId, mapped_type()));
        return (*itWhere).second;
    }
};
// A player's connection.
// src: GUESS (confidence: low)
class Peer_0043cbc0
{
public:
#define V(n) virtual void Unused##n();
    // src: GUESS (confidence: low)
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12)
    virtual void Drop(int iPlayer);  // +0x34, src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    V(14) V(15) V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32)
    // src: GUESS (confidence: low)
    V(33) V(34)
    virtual int GetPlayer();  // +0x8c, src: GUESS (confidence: low)
#undef V
};
// The game's network host, which starts with the table of its connections.
// src: GUESS (confidence: low)
class Host_0042d3d0;
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// The players that are linked by passing messages on.
// src: GUESS (confidence: low)
class Registry_0043ce70
{
public:
    // src: GUESS (confidence: low) [0x0043ce70]
    bool Contains(int iFrom, int iTo);

    // src: GUESS (confidence: low)
    void AddPath(int iFrom, int iTo)
    {
        if (!Contains(iFrom, iTo))
            m_kPaths[iFrom].push_back(iTo);
    }

    PathMap_0043d100 m_kPaths;  // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x2c, src: GUESS (confidence: low)
};
// Links two players over this one and drops the connection to the other one, if it goes to one of them.
// src: GUESS (confidence: low)
void __stdcall Link_0043cbc0(Registry_0043ce70* pkRegistry, int iFirst, int iSecond)
{
    typedef stdext::hash_map<int, Peer_0043cbc0*> PeerMap;
    PeerMap& kPeers = *(PeerMap*)g_pkHost_0042d3d0;
    const int iPlayer = pkRegistry->m_iPlayer;
    PeerMap::iterator itPeer = kPeers.find(iPlayer);
    if (itPeer != kPeers.end())
    {
        Peer_0043cbc0* const pkPeer = itPeer->second;
        if (pkPeer)
        {
            pkRegistry->AddPath(iFirst, iSecond);
            pkRegistry->AddPath(iSecond, iFirst);
            if (iFirst == pkPeer->GetPlayer())
                pkPeer->Drop(iSecond);
            else if (iSecond == pkPeer->GetPlayer())
                pkPeer->Drop(iFirst);
        }
    }
}

// c5d-review: keeps Link_0043cbc0 in the link from the start, so that the table's code is only reached by calls and takes
// its arguments in registers, as in the original.
#pragma comment(linker, "/include:?Link_0043cbc0@@YGXPAVRegistry_0043ce70@@HH@Z")
#pragma comment(linker, "/include:?_Buy@?$vector@HVIntAllocator_0043d100@@@std@@IAE_NI@Z")
