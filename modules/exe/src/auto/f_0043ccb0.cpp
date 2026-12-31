// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. #pragma comment keeps the caller at the end, which stands for the lobby's (0x00431da0).
// Forgets a player that messages were passed on to.
#include "FSmallObjectFree_0045dc20.h"
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0043ccb0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0043ccb0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0043ccb0();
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
class RangeError_0043ccb0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0043ccb0(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0043ccb0();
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
#define length_error LengthError_0043ccb0
#define out_of_range RangeError_0043ccb0
#include <vector>
#include <list>
#include <xtree>
#include <map>
#include <hash_map>
#include <algorithm>
#undef length_error
#undef out_of_range

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// Gives a block back, in line.
// src: GUESS (confidence: medium)
__forceinline void FreeBlock_0043ccb0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// The memory of the lists of numbers.
// src: GUESS (confidence: low)
class IntAllocator_0043ccb0 : public std::allocator<int>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef IntAllocator_0043ccb0 other; };
    // src: GUESS (confidence: low)
    void deallocate(int* piBlock, size_type)
    {
        if (!TryFreeSmallObject_0045dc20(piBlock))
            free(piBlock);
    }
};
// The numbers of the players that one player's messages are passed on to.
// src: GUESS (confidence: low)
typedef std::vector<int, IntAllocator_0043ccb0> Path_0043ccb0;
// src: LIB
template <>
__forceinline Path_0043ccb0::vector()
{
    _Myfirst = 0;
    _Mylast = 0;
    _Myend = 0;
}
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
__declspec(noinline) T* AllocateArray_0043ccb0(size_t uiCount, T*)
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
struct ListNode_0043ccb0 : public std::_List_nod<std::pair<const int, T>, std::allocator<std::pair<const int, T> > >
{
    // src: LIB
    typedef typename std::_List_nod<std::pair<const int, T>, std::allocator<std::pair<const int, T> > >::_Node Type;
};
// src: LIB
typedef ListNode_0043ccb0<Path_0043ccb0>::Type Node_0043ccb0;
// src: LIB
typedef std::list<std::pair<const int, Path_0043ccb0> >::iterator Place_0043ccb0;
// src: LIB
template <class T>
__forceinline T* Allocate_0043ccb0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_0043ccb0* std::allocator<Node_0043ccb0>::allocate(size_type uiCount)
{
    return Allocate_0043ccb0(uiCount, (Node_0043ccb0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_0043ccb0>::deallocate(Node_0043ccb0* pkBlock, size_type)
{
    FreeBlock_0043ccb0(pkBlock);
}
// src: LIB
template <>
__forceinline Place_0043ccb0* std::allocator<Place_0043ccb0>::allocate(size_type uiCount)
{
    return AllocateArray_0043ccb0(uiCount, (Place_0043ccb0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_0043ccb0>::deallocate(Place_0043ccb0* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}

// src: LIB
typedef std::pair<const int, Path_0043ccb0> Entry_0043ccb0;
// Empties a list, with the pools' code for the entries in line.
// src: LIB [0x0043d700]
template <>
void std::list<Entry_0043ccb0>::clear()
{
    _Nodeptr pkNode = _Nextnode(_Myhead);
    _Nextnode(_Myhead) = _Myhead;
    _Prevnode(_Myhead) = _Myhead;
    _Mysize = 0;
    for (_Nodeptr pkNext; pkNode != _Myhead; pkNode = pkNext)
    {
        pkNext = _Nextnode(pkNode);
        _Myval(pkNode).second.~Path_0043ccb0();
        if (!TryFreeInline_0045dc20(pkNode))
            free(pkNode);
    }
}
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, Path_0043ccb0, stdext::hash_compare<int, std::less<int> >,
    std::allocator<Entry_0043ccb0>, false> >
    PathHash_0043ccb0;
// Makes the buckets, never in line.
// src: LIB
template <>
__declspec(noinline) void PathHash_0043ccb0::_Init(size_type uiBuckets)
{
    _Vec.assign(uiBuckets + 1, end());
    _Mask = uiBuckets - 1;
    _Maxidx = uiBuckets;
}
// Empties the table, in line in the original.
// src: LIB
template <>
__forceinline void PathHash_0043ccb0::clear()
{
    _List.clear();
    _Init();
}
// src: LIB
class PathMap_0043ccb0 : public stdext::hash_map<int, Path_0043ccb0>
{
public:
    // src: GUESS (confidence: low)
    void Resize(size_type uiBuckets) { _Init(uiBuckets); }
};

// The log of the messages.
// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    virtual void v00();                                  // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szText, ...);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iUnk1, int iUnk2);
    virtual void v04();       // src: GUESS (confidence: low)
    virtual void v05();       // src: GUESS (confidence: low)
    virtual void v06();       // src: GUESS (confidence: low)
    virtual bool IsActive();  // src: GUESS (confidence: low)
};
// src: SDK [0x060274f4]
extern "C" LogFileMgr_0042f320* s_pLogFileMgr;
// Whether the messages are logged.
// src: GUESS (confidence: medium) [0x060273d5]
extern char g_val_06196935;
// The log of the messages; null while logging is off.
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetMessageLog_0043ccb0()
{
    if (g_val_06196935)
    {
        LogFileMgr_0042f320* pkManager = s_pLogFileMgr;
        if (pkManager && pkManager->IsActive())
            return pkManager->GetLog("net_message_debug.log", 0, 0);
    }
    return 0;
}

// src: GUESS (confidence: low)
class Session_0043ccb0
{
public:
#define V(n) virtual void v##n();
    // src: GUESS (confidence: low)
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    // src: GUESS (confidence: low)
    V(19) V(20) V(21) V(22) V(23) V(24)
    virtual void RemovePlayer(int iPlayer);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35)
    virtual int GetHostPlayer();  // src: GUESS (confidence: low)
#undef V
};
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    typedef stdext::hash_map<int, Session_0043ccb0*> SessionMap;
    // src: GUESS (confidence: low)
    __forceinline Session_0043ccb0* FindSession(int iSession)
    {
        Session_0043ccb0* pkFound = 0;
        SessionMap::iterator itSession = m_kSessions.find(iSession);
        if (itSession != m_kSessions.end())
            pkFound = itSession->second;
        return pkFound;
    }

    SessionMap m_kSessions;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_0043ccb0() { return g_pkHost_0042d3d0; }

// The players that messages are passed on to, by the player that passes them on.
// src: GUESS (confidence: low)
class Registry_0043cb70
{
public:
    PathMap_0043ccb0 m_kPaths;  // src: GUESS (confidence: low)
    int m_iSession;             // +0x2c, src: GUESS (confidence: low)
};
// Forgets a player; if it is the host, also the players that it passes messages on to.
// src: GUESS (confidence: low) [0x0043ccb0]
__declspec(noinline) void __stdcall Forget_0043ccb0(Registry_0043cb70* pkRegistry, int iPlayer)
{
    LogFile_0042f320* pkLog = GetMessageLog_0043ccb0();
    Session_0043ccb0* pkSession = GetHost_0043ccb0()->FindSession(pkRegistry->m_iSession);
    if (iPlayer == pkSession->GetHostPlayer())
    {
        for (PathMap_0043ccb0::iterator it = pkRegistry->m_kPaths.begin(); it != pkRegistry->m_kPaths.end(); ++it)
        {
            if (pkLog)
                pkLog->Write("Dropping net relayed player(%i) because the host dropped.", it->first);
            pkSession->RemovePlayer(it->first);
        }
    }
    pkRegistry->m_kPaths.erase(iPlayer);
    for (PathMap_0043ccb0::iterator it = pkRegistry->m_kPaths.begin(); it != pkRegistry->m_kPaths.end(); ++it)
    {
        Path_0043ccb0::iterator itPlayer = std::find(it->second.begin(), it->second.end(), iPlayer);
        if (itPlayer != it->second.end())
            it->second.erase(itPlayer);
    }
}

// Calls it as the lobby does.
// src: GUESS (confidence: low)
void Leave_0043ccb0(Registry_0043cb70* pkRegistry, int iPlayer)
{
    if (pkRegistry)
        Forget_0043ccb0(pkRegistry, iPlayer);
}
// Gives a table a number of buckets, so that their number stays an argument as in the original.
// src: GUESS (confidence: low)
void Resize_0043ccb0(PathMap_0043ccb0* pkMap, unsigned int uiBuckets)
{
    pkMap->Resize(uiBuckets);
}
#pragma comment(linker, "/include:?Resize_0043ccb0@@YAXPAVPathMap_0043ccb0@@I@Z")
#pragma comment(linker, "/include:?Leave_0043ccb0@@YAXPAVRegistry_0043cb70@@H@Z")
