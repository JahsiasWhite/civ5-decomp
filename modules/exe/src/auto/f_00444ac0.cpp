// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: #pragma comment keeps the functions below that nothing else here calls. That way the maps' code is only
// reached by calls and takes its arguments in registers, as in the original.
// c5d-review: The Keep_ functions are not in the game: they call the functions above them the way their callers do.
// c5d-review: __declspec(noinline) marks what the original calls instead of taking it in line, and an unused aligned
// c5d-review: local gives a function the stack alignment it has in the original.
// The freeing of some types' blocks is a call and of others is in line, as in the original.
// The network session: its players, the messages between them and the connections that are being made.
#include <winsock2.h>
#include "FSmallObjectFree_0045dc20.h"
#include "FMemory.h"
#include <malloc.h>
#include <stdexcept>
#include <stdlib.h>
#include <string.h>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0043b1d0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0043b1d0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0043b1d0();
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
class RangeError_0043b1d0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_0043b1d0(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_0043b1d0();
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
#define length_error LengthError_0043b1d0
#define out_of_range RangeError_0043b1d0
#include <vector>
#include <xtree>
#undef length_error
#undef out_of_range
#include <map>
#include <set>
#include <deque>
#include <hash_map>
#include <list>
#include <mmsystem.h>
#include <stdio.h>


// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: medium)
inline void FreeBlock_0043b1d0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}

// Whether blocks of this kind are given back by a call instead of in line: the block lists of a queue.
// src: GUESS (confidence: low)
template <typename T> struct FreedByCall_0043b1d0 { enum { value = 0 }; };
// src: GUESS (confidence: low)
template <typename T> struct FreedByCall_0043b1d0<T**> { enum { value = 1 }; };
// src: GUESS (confidence: low)
template <> struct FreedByCall_0043b1d0<struct QueuedMessage_00448990*> { enum { value = 1 }; };
// src: GUESS (confidence: low)
template <> struct FreedByCall_0043b1d0<std::_Aux_cont> { enum { value = 1 }; };
// src: GUESS (confidence: low)
template <typename T>
class Allocator_0043b1d0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_0043b1d0<U> other; };
    // src: LIB
    Allocator_0043b1d0() {}
    // src: LIB
    template <typename U> Allocator_0043b1d0(const Allocator_0043b1d0<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t)
    {
        if (FreedByCall_0043b1d0<T>::value)
        {
            if (!TryFreeSmallObject_0045dc20(pkBlock))
                free(pkBlock);
        }
        else if (!TryFreeForced_0045dc20(pkBlock))
            free(pkBlock);
    }
};
// Room for a number of objects, with the check std::allocator makes, never in line.
// src: GUESS (confidence: low)
template <typename T>
__declspec(noinline) T* AllocateArray_0044b9e0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: GUESS (confidence: low)
template <typename T>
class VectorAllocator_00449070 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef VectorAllocator_00449070<U> other; };
    // src: LIB
    VectorAllocator_00449070() {}
    // src: LIB
    template <typename U> VectorAllocator_00449070(const VectorAllocator_00449070<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return AllocateArray_0044b9e0(uiCount, (T*)0); }
    // src: GUESS (confidence: low)
    void deallocate(T* pkBlock, size_t)
    {
        if (!TryFreeSmallObject_0045dc20(pkBlock))
            free(pkBlock);
    }
};

#undef GetUserName

// An empty text of the game's.
// src: GUESS (confidence: medium) [0x00a13f97]
extern "C" const char aDefault_009dea08[];
// The log the network code writes to.
// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v0();                                                // src: GUESS (confidence: low)
    virtual void __cdecl Write(const char* szFormat, ...);            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void v0();
    // src: GUESS (confidence: low)
    virtual void v1();
    // src: GUESS (confidence: low)
    virtual void v2();
    // src: GUESS (confidence: low)
    virtual FILogFile* GetLog(const char* szName, int iFlags,
                              int iUnknown);                   // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void v4();
    // src: GUESS (confidence: low)
    virtual void v5();
    // src: GUESS (confidence: low)
    virtual void v6();
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
// src: GUESS (confidence: medium) [0x060274f4]
extern "C" LogFileMgr_0042f320* s_pLogFileMgr;
// The log of the connections; null while logging is off.
// src: GUESS (confidence: low) [0x00429a50]
FILogFile* GetLog_007ecc20();
// The same, in place.
// src: GUESS (confidence: low)
__forceinline FILogFile* GetLogInline_00429a50()
{
    LogFileMgr_0042f320* pkFiles = s_pLogFileMgr;
    if (pkFiles && pkFiles->IsLogging())
        return pkFiles->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}
// src: GUESS (confidence: medium) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();

// The engine's narrow string, as far as it is called here.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;
// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
struct Text_0043b1d0
{
    // src: GUESS (confidence: low)
    Text_0043b1d0() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
            FreeBlock_0043b1d0(pkHeader);
        m_pszData = &g_empty_00435a30;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};

// An internet address, laid out like sockaddr_in.
// src: GUESS (confidence: medium)
struct SockAddr_0043b1d0
{
    // src: GUESS (confidence: low)
    static __forceinline void* operator new[](size_t uiSize)
    {
        if (uiSize == 0)
            uiSize = 1;
        return FMalloc(uiSize);
    }
    short m_sFamily;        // src: GUESS (confidence: medium)
    unsigned short m_usPort;  // src: GUESS (confidence: medium)
    unsigned int m_uiHost;  // src: GUESS (confidence: medium)
    int m_ai08[2];          // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
class String_0045e860
{
public:
    // src: GUESS (confidence: low)
    String_0045e860() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: medium)
    int GetLength() const { return ((const int*)m_pszData)[-2]; }
    // src: GUESS (confidence: medium) [0x0045e860]
    String_0045e860 Mid(int iStart, int iCount) const;
    // src: GUESS (confidence: medium)
    __forceinline String_0045e860 Left(int iCount) const { return Mid(0, iCount); }
    // src: GUESS (confidence: medium)
    __forceinline String_0045e860 Right(int iCount) const { return Mid(GetLength() - iCount, iCount); }
    // Where a character is first, or -1.
    // src: GUESS (confidence: medium)
    __forceinline int Find(char ch) const
    {
        if (GetLength() > 0)
        {
            const char* pcFound = strchr(m_pszData, ch);
            if (pcFound)
                return pcFound - m_pszData;
        }
        return -1;
    }
    // Gives the characters back, unless they are shared.
    // src: GUESS (confidence: medium)
    __forceinline void Free()
    {
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
            FreeBlock_0043b1d0(pkHeader);
    }

    char* m_pszData;  // src: GUESS (confidence: medium)
};
// A string that gives its characters back at the end.
// src: GUESS (confidence: low)
class TempString_0045e860 : public String_0045e860
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~TempString_0045e860() { Free(); }
};
// src: GUESS (confidence: medium)
class String_00422d30
{
public:
    // src: GUESS (confidence: medium) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422d30& operator+=(const String_00422d30& kOther);
};
// src: GUESS (confidence: medium)
class String_00422650 : public String_0045e860
{
public:
    // src: GUESS (confidence: low)
    String_00422650() {}
    // src: GUESS (confidence: medium) [0x0040a6b0]
    ~String_00422650();
};
// src: GUESS (confidence: low)
class Address_00422650
{
public:
    // src: GUESS (confidence: medium) [0x00422650]
    String_00422650 GetText() const;

    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
class __declspec(align(8)) Base_004224e0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline Base_004224e0() : m_pkAddress(0), m_uiCount(0) { SetHost(0); }
    // src: GUESS (confidence: medium)
    Base_004224e0(unsigned int uiHost, unsigned short usPort);
    // src: GUESS (confidence: low) [0x00422270]
    Base_004224e0(const String_0045e860& kText);
    // src: GUESS (confidence: low) [0x004224e0]
    void Destroy();
    // src: GUESS (confidence: medium) [0x00422550]
    bool IsPrivate() const;
    // src: GUESS (confidence: medium) [0x004229e0]
    Base_004224e0& SetHost(unsigned int uiHost);
    // src: GUESS (confidence: medium) [0x00422ab0]
    Base_004224e0& operator=(const Base_004224e0& kOther);
    // src: GUESS (confidence: medium)
    unsigned int GetHost() const { return m_pkAddress ? m_pkAddress->m_uiHost : 0; }
    // src: GUESS (confidence: medium)
    unsigned short GetPort() const { return m_pkAddress ? ntohs(m_pkAddress->m_usPort) : 0; }
    // Says if each of one's raw addresses is among the other's.
    // src: GUESS (confidence: medium) [0x00422b60]
    bool IsSameAs(const Base_004224e0& kOther) const;
    // src: GUESS (confidence: medium) [0x00422990]
    bool IsNone() const;
    // src: GUESS (confidence: medium) [0x00422720]
    void SetText(const String_0045e860& kText);

    // src: GUESS (confidence: low)
    bool HasOtherHost() const
    {
        unsigned int uiNone;
        memset(&uiNone, 0, sizeof(uiNone));
        return uiNone != m_pkAddress->m_uiHost;
    }

    virtual void v0();               // src: GUESS (confidence: low)
    SockAddr_0043b1d0* m_pkAddress;  // src: GUESS (confidence: medium)
    unsigned int m_uiCount;          // src: GUESS (confidence: low)
    Text_0043b1d0 m_kText;           // src: GUESS (confidence: low)
};

// Steam's id of a user or a game.
// src: GUESS (confidence: medium)
struct SteamId_0043b1d0
{
    // src: GUESS (confidence: medium)
    SteamId_0043b1d0()
    {
        m_uiType = 0;
        m_iUniverse = 0;
        m_uiInstance = 0;
        m_uiAccount = 0;
    }
    // src: GUESS (confidence: medium)
    SteamId_0043b1d0(unsigned __int64 ullId) { *(unsigned __int64*)this = ullId; }
    // src: GUESS (confidence: medium)
    bool operator==(const SteamId_0043b1d0& kOther) const
    {
        return *(const unsigned __int64*)this == *(const unsigned __int64*)&kOther;
    }
    // src: GUESS (confidence: medium)
    bool operator<(const SteamId_0043b1d0& kOther) const
    {
        return *(const unsigned __int64*)this < *(const unsigned __int64*)&kOther;
    }
    // src: GUESS (confidence: low)
    unsigned __int64 GetNumber() const { return *(const unsigned __int64*)this; }
    // Says if the numbers can be an id at all.
    // src: GUESS (confidence: high) [0x00429470]
    bool IsValid() const;

    unsigned int m_uiAccount;         // src: GUESS (confidence: medium)
    unsigned int m_uiInstance : 20;   // src: GUESS (confidence: medium)
    unsigned int m_uiType : 4;        // src: GUESS (confidence: medium)
    int m_iUniverse : 8;    // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Item_0043a3f0;
// ---- The engine's string, as the session code calls it. ----
// src: GUESS (confidence: medium)
class String_006cc660
{
public:
    // src: GUESS (confidence: medium) [0x00429410]
    const String_006cc660& operator+=(const char* szText);
};
// src: GUESS (confidence: medium)
class String_0043a680
{
public:
    // src: GUESS (confidence: medium) [0x00460580]
    void Reserve(int iLength);
};
// src: GUESS (confidence: high)
class FStringA : public String_0045e860
{
public:
    // src: GUESS (confidence: high)
    FStringA() {}
    // src: GUESS (confidence: high) [0x004218f0]
    FStringA(const char* szText);
    // src: GUESS (confidence: medium)
    __forceinline bool IsSameAs(const FStringA& kOther) const { return strcmp(m_pszData, kOther.m_pszData) == 0; }
    // Adds one character.
    // src: GUESS (confidence: medium)
    __forceinline void Append(char ch)
    {
        const int iLength = GetLength();
        SetLength(iLength + 1);
        memmove(m_pszData + iLength, &ch, 1);
    }
    // src: GUESS (confidence: medium)
    __forceinline void SetLength(int iLength)
    {
        if (iLength > GetLength())
        {
            ((String_0043a680*)this)->Reserve(iLength);
            m_pszData[GetLength()] = 0;
        }
    }
};
// src: GUESS (confidence: medium)
class String_00429ae0
{
public:
    // src: GUESS (confidence: medium) [0x00422de0]
    String_00429ae0& operator=(const char* szText);
};
// src: GUESS (confidence: medium)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: medium)
    __forceinline ~String_0040a570()
    {
        ((String_0045e860*)this)->Free();
        m_pszData = &g_empty_00435a30;
    }
    char* m_pszData;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
__forceinline void Assign_00444ac0(String_0045e860& kTo, const String_0045e860& kFrom)
{
    *(String_00422d30*)&kTo = *(const String_00422d30*)&kFrom;
}
// src: GUESS (confidence: medium)
__forceinline void AssignCopy_00447bd0(String_0045e860& kTo, const String_0040a570& kFrom)
{
    *(String_00422d30*)&kTo = *(const String_00422d30*)&kFrom;
}
// src: GUESS (confidence: medium)
__forceinline void AssignText_00444ac0(String_0045e860& kTo, const char* szFrom) { *(String_00429ae0*)&kTo = szFrom; }
// src: GUESS (confidence: medium)
__forceinline void Append_00444ac0(String_0045e860& kTo, const String_0045e860& kFrom)
{
    *(String_00422d30*)&kTo += *(const String_00422d30*)&kFrom;
}
// src: GUESS (confidence: medium)
__forceinline void Release_00444ac0(const String_0045e860& kText) { ((FStringRef_0040a6b0*)&kText)->Release(); }
// src: GUESS (confidence: medium) [0x0045f8c0]
void Format_0042d1e0(String_00422650& kText, const char* szFormat, ...);
// Only says something in a debug build.
// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// Gives blocks from the game's allocator, in place.
// src: GUESS (confidence: medium)
struct Block_00444ac0
{
    // src: GUESS (confidence: medium)
    __forceinline void* operator new(size_t uiSize) { return FMalloc(uiSize); }
    // src: GUESS (confidence: medium)
    __forceinline void operator delete(void* pBlock) { FreeBlock_0043b1d0(pBlock); }
};

// What the connections report to.
// src: GUESS (confidence: low)
class Listener_00441f40
{
public:
    // src: GUESS (confidence: low)
    __forceinline Listener_00441f40(int iSession) : m_iSession(iSession) {}
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    int m_iSession;                              // src: GUESS (confidence: low)
};
// The part of a network host that is looked at here.
// src: GUESS (confidence: low)
struct Host_00448290
{
    void* m_pSocket;          // src: GUESS (confidence: low)
    unsigned int m_uiHost;    // src: GUESS (confidence: low)
    unsigned short m_usPort;  // src: GUESS (confidence: low)
};
// The connections to the other players.
// src: GUESS (confidence: low)
class Connection_00441f40
{
public:
    // src: GUESS (confidence: low) [0x00440900]
    Connection_00441f40(Listener_00441f40* pkListener);
    // src: GUESS (confidence: low) [0x004409f0]
    ~Connection_00441f40();
    // src: GUESS (confidence: low) [0x00440ba0]
    bool Open(int iKind, bool bServer, unsigned short usPort);
    // src: GUESS (confidence: low) [0x00440cb0]
    bool Connect(const Base_004224e0& kAddress, int& iId, const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00440d50]
    bool Connect(int& iId, SteamId_0043b1d0 kSteamId, const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00440e80]
    void Send(int iId, const void* pData, unsigned int uiSize, bool bReliable);
    // src: GUESS (confidence: low) [0x00440f70]
    void __stdcall Disconnect(int iId, bool bRefused);
    // src: GUESS (confidence: low) [0x00442310]
    int GetPing(int iId);
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetHostPort() const { return m_iKind != 2 && m_pkHost ? m_pkHost->m_usPort : 0; }

    char m_ac00[0x54];        // src: GUESS (confidence: low)
    Host_00448290* m_pkHost;  // +0x54, src: GUESS (confidence: low)
    char m_ac58[0x24];        // src: GUESS (confidence: low)
    int m_iKind;              // +0x7c, src: GUESS (confidence: low)
    int m_i80;                // +0x80, src: GUESS (confidence: low)
};
// FMalloc once more, always in line and with one variable for the block.
// src: GUESS (confidence: low)
__forceinline void* AllocateBlock_00431650(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock = 0;
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
        pBlock = pkAllocator->Allocate(uiSize);
    if (!pBlock)
        pBlock = malloc(uiSize);
    return pBlock;
}
// ---- Types the session code shares. ----
// The memory of the lists of players, as f_0043ccb0 has it.
// src: GUESS (confidence: low)
class IntAllocator_0043ccb0 : public std::allocator<int>
{
public:
    // src: LIB
    template <class U> struct rebind { typedef IntAllocator_0043ccb0 other; };
    // src: GUESS (confidence: low)
    void deallocate(int* piBlock, size_type);
};
// The numbers of the players that one player's messages are passed on to.
// src: GUESS (confidence: low)
typedef std::vector<int, IntAllocator_0043ccb0> Path_0043ccb0;
// Both functions are in f_0043ccb0.
// src: LIB [0x0043d700]
template <>
void std::list<std::pair<const int, Path_0043ccb0> >::clear();
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, Path_0043ccb0, stdext::hash_compare<int, std::less<int> >,
    std::allocator<std::pair<const int, Path_0043ccb0> >, false> >
    PathHash_0043ccb0;
// src: LIB [0x0043d3b0]
template <>
void PathHash_0043ccb0::_Init(size_type uiBuckets);
// src: LIB
typedef stdext::hash_map<int, Item_0043a3f0*> IntMap_00444ac0;
// A list node of a map, which the library keeps to itself.
// src: GUESS (confidence: low)
template <class T>
struct ListNode_00431650 : public std::_List_nod<T, std::allocator<T> >
{
    // src: LIB
    typedef typename std::_List_nod<T, std::allocator<T> >::_Node Type;
};
// src: LIB
typedef ListNode_00431650<std::pair<const int, Item_0043a3f0*> >::Type IntNode_00431650;
// src: LIB
typedef ListNode_00431650<std::pair<const int, Path_0043ccb0 > >::Type PathNode_0043cb70;
// src: LIB
template <>
__forceinline IntNode_00431650* std::allocator<IntNode_00431650>::allocate(size_type uiCount)
{
    return (IntNode_00431650*)::operator new(uiCount * sizeof(IntNode_00431650));
}
// src: LIB
template <>
__forceinline PathNode_0043cb70* std::allocator<PathNode_0043cb70>::allocate(size_type uiCount)
{
    return (PathNode_0043cb70*)::operator new(uiCount * sizeof(PathNode_0043cb70));
}
// src: LIB
template <>
__forceinline void std::allocator<IntNode_00431650>::deallocate(IntNode_00431650* pkNode, size_type)
{
    if (!TryFreeSmallObject_0045dc20(pkNode))
        free(pkNode);
}
// src: LIB
template <>
__forceinline void std::allocator<PathNode_0043cb70>::deallocate(PathNode_0043cb70* pkNode, size_type)
{
    if (!TryFreeInline_0045dc20(pkNode))
        free(pkNode);
}
// src: GUESS (confidence: low)
class List_004391c0
{
public:
    // src: GUESS (confidence: low) [0x004391c0]
    static void __stdcall Clear(List_004391c0* pkList);
};
// The original calls this one instead of taking it in line.
// src: LIB
template <>
__forceinline void std::list<std::pair<const int, Item_0043a3f0*> >::clear()
{
    List_004391c0::Clear((List_004391c0*)this);
}
// Frees the head of this list in line.
// src: LIB
template <>
__forceinline void std::list<std::pair<const int, Item_0043a3f0*> >::_Tidy()
{
    clear();
    _Nodeptr const pkHead = _Myhead;
    if (!TryFreeInline_0045dc20(pkHead))
        free(pkHead);
    _Myhead = 0;
}
// Frees the head of this list with a call.
// src: LIB
template <>
__forceinline void std::list<std::pair<const int, Path_0043ccb0 > >::_Tidy()
{
    clear();
    _Nodeptr const pkHead = _Myhead;
    if (!TryFreeSmallObject_0045dc20(pkHead))
        free(pkHead);
    _Myhead = 0;
}
// src: LIB
typedef std::list<std::pair<const int, Item_0043a3f0*> >::iterator IntPlace_00431650;
// src: LIB
typedef std::list<std::pair<const int, Path_0043ccb0 > >::iterator PathPlace_0043cb70;
// src: LIB
template <>
inline IntPlace_00431650* std::allocator<IntPlace_00431650>::allocate(size_type uiCount)
{
    return AllocateArray_0044b9e0(uiCount, (IntPlace_00431650*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<IntPlace_00431650>::deallocate(IntPlace_00431650* pkPlaces, size_type)
{
    FreeBlock_0043b1d0(pkPlaces);
}
// src: LIB
template <>
inline PathPlace_0043cb70* std::allocator<PathPlace_0043cb70>::allocate(size_type uiCount)
{
    return AllocateArray_0044b9e0(uiCount, (PathPlace_0043cb70*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<PathPlace_0043cb70>::deallocate(PathPlace_0043cb70* pkPlaces, size_type)
{
    FreeBlock_0043b1d0(pkPlaces);
}
// src: LIB
template <>
__forceinline void std::allocator<int>::deallocate(int* piValues, size_type)
{
    FreeBlock_0043b1d0(piValues);
}
// The memory stream the messages are written to.
// src: GUESS (confidence: low)
class Stream_0047e3b0
{
public:
    // src: GUESS (confidence: low)
    Stream_0047e3b0() : m_b04(true), m_i08(1), m_iWritten(0), m_i10(0) {}
    // src: GUESS (confidence: low)
    ~Stream_0047e3b0() {}
    virtual void v00();                                    // src: GUESS (confidence: low)
    virtual void v01();                                    // src: GUESS (confidence: low)
    virtual int Write(int iSize, const void* pData);       // src: GUESS (confidence: low)
    virtual void Skip(int iSize);                          // src: GUESS (confidence: low)
    virtual void Rewind();                                 // src: GUESS (confidence: low)
    virtual void v05();                                    // src: GUESS (confidence: low)
    virtual void Flush();                                  // src: GUESS (confidence: low)
    virtual int GetPosition();                             // src: GUESS (confidence: low)
    virtual int GetOffset();                               // src: GUESS (confidence: low)
    virtual void v09();                                    // src: GUESS (confidence: low)
    virtual void v10();                                    // src: GUESS (confidence: low)
    virtual void v11();                                    // src: GUESS (confidence: low)
    virtual unsigned int GetSize() const;                  // src: GUESS (confidence: low)
    virtual unsigned int GetLeft() const;                  // src: GUESS (confidence: low)

    bool m_b04;      // src: GUESS (confidence: low)
    int m_i08;       // src: GUESS (confidence: low)
    int m_iWritten;  // src: GUESS (confidence: low)
    int m_i10;       // src: GUESS (confidence: low)
};
// src: SDK (FDataStream.h)
class FDataStream
{
public:
    // src: SDK (FDataStream.h) [0x00478f20]
    void operator<<(const unsigned int& uiValue);
    // src: SDK (FDataStream.h) [0x00478fe0]
    void operator<<(const unsigned __int64& ullValue);
};
// src: GUESS (confidence: low)
class MemoryStream_0047e510 : public Stream_0047e3b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const void* GetData() const { return m_pBegin; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetDataSize() const { return m_pEnd - m_pBegin; }
    // src: GUESS (confidence: low)
    MemoryStream_0047e510()
        : m_pBegin(0), m_pCurrent(0), m_pEnd(0), m_pLimit(0), m_bOwnsBuffer(true), m_bGrowExactly(false), m_iPool(2),
          m_iFlags(0)
    {
    }
    // src: GUESS (confidence: low) [0x0047e3b0]
    MemoryStream_0047e510(const MemoryStream_0047e510& kOther);
    // src: GUESS (confidence: low)
    ~MemoryStream_0047e510()
    {
        if (m_bOwnsBuffer)
        {
            FreeBlock_0043b1d0(m_pBegin);
            m_pBegin = 0;
        }
    }
    virtual unsigned int GetSize() const;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0047e510]
    int Write(int iSize, const void* pData);
    // src: GUESS (confidence: low)
    void WriteU32(const void* pValue) { *(FDataStream*)this << *(const unsigned int*)pValue; }

    char* m_pBegin;       // +0x14, src: GUESS (confidence: low)
    char* m_pCurrent;     // +0x18, src: GUESS (confidence: low)
    char* m_pEnd;         // +0x1c, src: GUESS (confidence: low)
    char* m_pLimit;       // +0x20, src: GUESS (confidence: low)
    bool m_bOwnsBuffer;   // +0x24, src: GUESS (confidence: low)
    bool m_bGrowExactly;  // +0x25, src: GUESS (confidence: low)
    int m_iPool;          // +0x28, src: GUESS (confidence: low)
    int m_iFlags;         // +0x2c, src: GUESS (confidence: low)
};
// The same stream, made and destroyed by calls.
// src: GUESS (confidence: low)
class Stream_007d9840
{
public:
    // src: GUESS (confidence: low) [0x0047e410]
    Stream_007d9840();
    // src: GUESS (confidence: low) [0x0047e450]
    ~Stream_007d9840();
    virtual void v00();   // src: GUESS (confidence: low)
    int m_ai04[4];        // src: GUESS (confidence: low)
    char* m_pBegin;       // src: GUESS (confidence: low)
    char* m_pCurrent;     // src: GUESS (confidence: low)
    char* m_pEnd;         // src: GUESS (confidence: low)
    char* m_pLimit;       // src: GUESS (confidence: low)
    int m_ai24[4];        // src: GUESS (confidence: low)
};
// A message that waits, as it was written.
// src: GUESS (confidence: low)
struct QueuedMessage_00448990
{
    // src: GUESS (confidence: low)
    QueuedMessage_00448990(const MemoryStream_0047e510& kStream, unsigned int uiSize, unsigned int uiChunks,
                           bool bReliable)
        : m_kStream(kStream), m_uiSize(uiSize), m_uiChunks(uiChunks), m_bReliable(bReliable)
    {
    }
    MemoryStream_0047e510 m_kStream;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;            // +0x30, src: GUESS (confidence: low)
    unsigned int m_uiChunks;          // +0x34, src: GUESS (confidence: low)
    bool m_bReliable;                 // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef Allocator_0043b1d0<QueuedMessage_00448990> QueueAllocator_00448990;
// src: GUESS (confidence: low)
typedef std::deque<QueuedMessage_00448990, QueueAllocator_00448990> Queue_00448990;
// src: GUESS (confidence: low)
template <>
inline QueuedMessage_00448990** Allocator_0043b1d0<QueuedMessage_00448990*>::allocate(size_t uiCount)
{
    return AllocateArray_0044b9e0(uiCount, (QueuedMessage_00448990**)0);
}
// Drops the first message; never in line.
// src: GUESS (confidence: low) [0x00448920]
template <>
__declspec(noinline) void Queue_00448990::pop_front()
{
    if (!empty())
    {
        this->_Alval.destroy(this->_Map[this->_Myoff]);
        if (this->_Mapsize <= ++this->_Myoff)
            this->_Myoff = 0;
        if (--this->_Mysize == 0)
            this->_Myoff = 0;
    }
}

// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x0042ef70]
template <> void Queue_00448990::_Xlen();

// The most a message may take in one piece.
// src: GUESS (confidence: low) [0x00b42010]
extern unsigned int g_uiMaxChunk_00b42010;

// The network messages: a type number and the usual fields, all at their defaults.
// src: GUESS (confidence: low)
class Message_00446340
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_00446340(int iType) : m_iType(iType)
    {
        m_b04 = false;
        m_b05 = false;
        m_iConnection = 0;
        m_iSize = 0;
        m_iTo = -1;
        m_iVia = -1;
        m_iFrom = -1;
        m_uiTurn = 0;
        m_uiNumber = 0;
        m_uiChunks = 1;
        m_b2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v0();
    // src: GUESS (confidence: low)
    virtual void GetText(char* szBuffer, int iSize);
    // src: GUESS (confidence: low)
    virtual void Write(Stream_0047e3b0& kStream);
    // How long it is when written.
    // src: GUESS (confidence: low) [0x004233a0]
    int GetSize();

    // src: GUESS (confidence: low)
    bool HasVia() const { return m_iVia >= 0; }
    // src: GUESS (confidence: low)
    void UseVia() { m_iFrom = m_iVia; }

    bool m_b04;               // +0x04, src: GUESS (confidence: low)
    bool m_b05;               // +0x05, src: GUESS (confidence: low)
    int m_iConnection;        // +0x08, src: GUESS (confidence: low)
    int m_iSize;              // +0x0c, src: GUESS (confidence: low)
    int m_iType;              // +0x10, src: GUESS (confidence: low)
    int m_iVia;               // +0x14, src: GUESS (confidence: low)
    int m_iTo;                // +0x18, src: GUESS (confidence: low)
    int m_iFrom;              // +0x1c, src: GUESS (confidence: low)
    unsigned int m_uiTurn;    // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiNumber;  // +0x24, src: GUESS (confidence: low)
    unsigned int m_uiChunks;  // +0x28, src: GUESS (confidence: low)
    bool m_b2c;               // +0x2c, src: GUESS (confidence: low)
};
// A message that is dealt with at once, not in its turn.
// src: GUESS (confidence: low)
class DirectMessage_00427e10 : public Message_00446340
{
public:
    // src: GUESS (confidence: low)
    __forceinline DirectMessage_00427e10(int iType) : Message_00446340(iType) { m_b04 = true; }
};
// The same, and it is never written down.
// src: GUESS (confidence: low)
class PrivateMessage_00424610 : public Message_00446340
{
public:
    // src: GUESS (confidence: low)
    __forceinline PrivateMessage_00424610(int iType) : Message_00446340(iType)
    {
        m_b04 = true;
        m_b05 = true;
    }
};
// A message with one number.
// src: GUESS (confidence: low)
class Message_0043c600 : public PrivateMessage_00424610
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_0043c600(int iPlayer) : PrivateMessage_00424610(0x4b3), m_iPlayer(iPlayer) {}
    virtual void v0();  // src: GUESS (confidence: low)
    int m_iPlayer;      // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_00424b20 : public DirectMessage_00427e10
{
public:
    // src: GUESS (confidence: low) [0x00424b20]
    __declspec(noinline) Message_00424b20(int iReason) : DirectMessage_00427e10(0x4b9), m_iReason(iReason) {}
    virtual void v0();  // src: GUESS (confidence: low)
    int m_iReason;      // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_00427e10 : public DirectMessage_00427e10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_00427e10(int iPlayer) : DirectMessage_00427e10(0x3f0), m_iPlayer(iPlayer) {}
    virtual void v0();  // src: GUESS (confidence: low)
    int m_iPlayer;      // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x00427e10]
__declspec(noinline) Message_00427e10 __stdcall Make_00427e10(int iPlayer) { return Message_00427e10(iPlayer); }
// src: GUESS (confidence: low)
class Message_00424610 : public PrivateMessage_00424610
{
public:
    // src: GUESS (confidence: low) [0x00424610]
    __declspec(noinline) Message_00424610(int iCount) : PrivateMessage_00424610(0x4e4), m_iCount(iCount) {}
    virtual void v0();  // src: GUESS (confidence: low)
    int m_iCount;       // +0x30, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_004249c0 : public PrivateMessage_00424610
{
public:
    // src: GUESS (confidence: low) [0x004249c0]
    __declspec(noinline) Message_004249c0() : PrivateMessage_00424610(0x3ec) {}
    virtual void v0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_00448160 : public DirectMessage_00427e10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_00448160() : DirectMessage_00427e10(0x4e5) {}
    virtual void v0();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_00446990 : public DirectMessage_00427e10
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_00446990() : DirectMessage_00427e10(0x4e6) {}
    virtual void v0();  // src: GUESS (confidence: low)
};
// FMalloc once more, always in line.
// src: GUESS (confidence: low)
__forceinline void* Allocate_004452a0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
    {
        void* pBlock = pkAllocator->Allocate(uiSize);
        if (pBlock)
            return pBlock;
    }
    return malloc(uiSize);
}
// A message with a block of data.
// src: GUESS (confidence: low)
class Message_00428510 : public PrivateMessage_00424610
{
public:
    // src: GUESS (confidence: low) [0x00428510]
    __declspec(noinline) Message_00428510(unsigned int uiSize, const void* pData);
    // src: GUESS (confidence: low)
    __forceinline ~Message_00428510() { FreeBlock_0043b1d0(m_pData); }
    virtual void v0();    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void SetData(const void* pData, unsigned int uiSize)
    {
        if (pData && uiSize)
        {
            m_uiSize = uiSize;
            m_pData = Allocate_004452a0(uiSize);
            memcpy(m_pData, pData, m_uiSize);
        }
    }
    unsigned int m_uiSize;  // +0x30, src: GUESS (confidence: low)
    void* m_pData;        // +0x34, src: GUESS (confidence: low)
};
// The message that a player has gone.
// src: GUESS (confidence: low)
class Mode_00427ac0
{
public:
    // src: GUESS (confidence: low) [0x00427ac0]
    Mode_00427ac0(int iPlayer);
    int m_ai00[13];  // src: GUESS (confidence: low)
};

// What a player is asked for: a number and a text.
// src: GUESS (confidence: low)
struct Password_0043baf0
{
    // src: GUESS (confidence: low)
    __forceinline Password_0043baf0()
    {
        memset(m_szText, 0, sizeof(m_szText));
        m_iId = -1;
    }
    // src: GUESS (confidence: low)
    __forceinline void SetTextInline(const char* szText)
    {
        if (szText)
        {
            memcpy(m_szText, szText, sizeof(m_szText));
            m_szText[63] = 0;
        }
        else
            memset(m_szText, 0, sizeof(m_szText));
    }
    // src: GUESS (confidence: low) [0x0043baf0]
    __declspec(noinline) void SetText(const char* szText) { SetTextInline(szText); }
    // src: GUESS (confidence: low)
    __forceinline Password_0043baf0& operator=(const Password_0043baf0& kOther)
    {
        if (this != &kOther)
        {
            m_iId = -1;
            memset(m_szText, 0, sizeof(m_szText));
            m_iId = kOther.m_iId;
            memcpy(m_szText, kOther.m_szText, sizeof(m_szText));
        }
        return *this;
    }
    // src: GUESS (confidence: low)
    __forceinline void Write(MemoryStream_0047e510& kStream) const
    {
        kStream.WriteU32(&m_iId);
        for (unsigned int i = 0; i < sizeof(m_szText); i++)
            ((Stream_0047e3b0&)kStream).Write(1, &m_szText[i]);
    }
    int m_iId;           // src: GUESS (confidence: low)
    char m_szText[64];   // src: GUESS (confidence: low)
};

// Where a player's machine is.
// src: GUESS (confidence: low)
struct Machine_004294d0
{
    int m_i00;                      // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline const Address_00422650& GetExternal() const { return m_kExternal; }

    Address_00422650 m_kInternal;   // +0x04, src: GUESS (confidence: low)
    Address_00422650 m_kExternal;   // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Connection_007d3a40
{
public:
    // src: GUESS (confidence: low) [0x004294d0]
    Machine_004294d0* GetMachine();
};
// A player of the session.
// src: GUESS (confidence: low)
struct Player_00431ad0
{
    // src: GUESS (confidence: low)
    __forceinline Player_00431ad0(float fTime, int iConnection, int iPlayer)
        : m_i00(0), m_fSent(fTime), m_fReceived(0.0f), m_pkPassword(0), m_iConnection(iConnection), m_iPlayer(iPlayer),
          m_bWaiting(false), m_b19(false), m_bDropped(false), m_iState(2)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline ~Player_00431ad0()
    {
        FreeBlock_0043b1d0(m_pkPassword);
        m_pkPassword = 0;
    }
    // src: GUESS (confidence: low) [0x00429510]
    void SetPassword(const Password_0043baf0* pkPassword);
    // src: GUESS (confidence: low)
    __forceinline float GetSent() const { return m_fSent; }
    // src: GUESS (confidence: low)
    __forceinline float GetReceived() const { return m_fReceived; }
    // src: GUESS (confidence: low)
    __forceinline int GetId() const { return m_iPlayer; }
    // src: GUESS (confidence: low)
    __forceinline int GetConnection() const { return m_iConnection; }
    // src: GUESS (confidence: low)
    __forceinline Machine_004294d0* GetMachine() { return ((Connection_007d3a40*)this)->GetMachine(); }
    // src: GUESS (confidence: low)
    const Address_00422650& GetExternal() { return GetMachine()->m_kExternal; }

    int m_i00;                // src: GUESS (confidence: low)
    float m_fSent;            // +0x04, src: GUESS (confidence: low)
    float m_fReceived;        // +0x08, src: GUESS (confidence: low)
    Password_0043baf0* m_pkPassword;  // +0x0c, src: GUESS (confidence: low)
    int m_iConnection;        // +0x10, src: GUESS (confidence: low)
    int m_iPlayer;            // +0x14, src: GUESS (confidence: low)
    bool m_bWaiting;          // +0x18, src: GUESS (confidence: low)
    bool m_b19;               // +0x19, src: GUESS (confidence: low)
    bool m_bDropped;          // +0x1a, src: GUESS (confidence: low)
    int m_iState;             // +0x1c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lobby_00432250
{
public:
    // src: GUESS (confidence: low) [0x00431f90]
    int* GetSlot(int iPlayer);
};
// src: GUESS (confidence: low)
class Lobby_004455a0
{
public:
    // src: GUESS (confidence: low) [0x00432250]
    bool IsReady();
};
// src: GUESS (confidence: low)
class Peer_00432060
{
public:
    // src: GUESS (confidence: low) [0x00432060]
    void Tell(int iPlayer, int iReason);
};
// src: GUESS (confidence: low)
class Pacer_00432580
{
public:
    // src: GUESS (confidence: low) [0x00432580]
    bool __stdcall Update(int iPlayer);
};
// The players of a session.
// src: GUESS (confidence: low)
class Lobby_00431650
{
public:
    // src: GUESS (confidence: low) [0x00431650]
    Lobby_00431650(int iSession);
    // src: GUESS (confidence: low) [0x00431700]
    ~Lobby_00431650();
    // src: GUESS (confidence: low)
    __forceinline Player_00431ad0* FindPlayer(int iPlayer)
    {
        Player_00431ad0* pkFound = 0;
        IntMap_00444ac0::iterator it = m_kPlayers.find(iPlayer);
        if (it != m_kPlayers.end())
            pkFound = (Player_00431ad0*)it->second;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00431ad0* FindConnection(int iConnection)
    {
        Player_00431ad0* pkFound = 0;
        IntMap_00444ac0::iterator it = m_kConnections.find(iConnection);
        if (it != m_kConnections.end())
            pkFound = (Player_00431ad0*)it->second;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00431ad0* GetPlayer(int iPlayer)
    {
        return (Player_00431ad0*)((Lobby_00432250*)this)->GetSlot(iPlayer);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsReady() { return ((Lobby_004455a0*)this)->IsReady(); }
    // src: GUESS (confidence: low)
    static int GetMaxPlayers() { return 64; }
    // src: GUESS (confidence: low) [0x00432020]
    bool AreAllReady();
    // Adds a player: a new one, or the given number.
    // src: GUESS (confidence: low) [0x00431ad0]
    int AddPlayer(int iConnection, const Password_0043baf0* pkPassword, int iPlayer);
    // src: GUESS (confidence: low) [0x00431d40]
    int AddOwnPlayer(int iPlayer);
    // src: GUESS (confidence: low) [0x00431da0]
    void RemovePlayer(int iPlayer);
    // src: GUESS (confidence: low) [0x00431950]
    void Update();
    // src: GUESS (confidence: low) [0x00432170]
    bool MigrateTo(int iPlayer);

    // src: GUESS (confidence: low) [0x00432660]
    class FNetSession_004455a0* GetSession();

    int m_iSession;                    // +0x00, src: GUESS (confidence: low)
    int m_iHost;                       // +0x04, src: GUESS (confidence: low)
    int m_iOwn;                        // +0x08, src: GUESS (confidence: low)
    int m_iExpected;                   // +0x0c, src: GUESS (confidence: low)
    int m_i10;                         // +0x10, src: GUESS (confidence: low)
    float m_fPause;                    // +0x14, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kPlayers;        // +0x18, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kConnections;    // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Registry_0043ce70;
// Which players are reached through which others.
// src: GUESS (confidence: low)
class Registry_0043cb70
{
public:
    // src: GUESS (confidence: low) [0x0043cb70]
    Registry_0043cb70(int iSession);
    // The player a message for this one has to go to.
    // src: GUESS (confidence: low) [0x0043cf30]
    int PrepareFor(Stream_0047e3b0* pkStream, int iPlayer);
    // src: GUESS (confidence: low) [0x0043cfc0]
    bool PassOn(Message_00446340* pkMessage, int iFrom, bool bReliable);
    // src: GUESS (confidence: low) [0x0043d070]
    bool IsPassedOn(Message_00446340* pkMessage);

    stdext::hash_map<int, Path_0043ccb0 > m_kPaths;  // src: GUESS (confidence: low)
    int m_iSession;                                     // +0x2c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0043ce10]
bool __stdcall IsListed_0043ce10(Registry_0043ce70* pkRegistry, int iPlayer);
// The listener that gets the session's events.
// src: GUESS (confidence: low)
class Observer_00444970
{
public:
    virtual void* Delete(unsigned int uiFlags);              // src: GUESS (confidence: low)
    virtual void v01();                                      // src: GUESS (confidence: low)
    virtual void v02();                                      // src: GUESS (confidence: low)
    virtual void v03();                                      // src: GUESS (confidence: low)
    virtual void OnReady();                                  // src: GUESS (confidence: low)
    virtual bool OnJoined(int iPlayer, const FStringA& kName);  // src: GUESS (confidence: low)
    virtual int FindSeat(const FStringA& kName, bool bOwn);  // src: GUESS (confidence: low)
    virtual bool CanHost(int iPlayer);                       // src: GUESS (confidence: low)
    virtual void OnAdded(int iPlayer);                       // src: GUESS (confidence: low)
    virtual void v09();                                      // src: GUESS (confidence: low)
    virtual void v10();                                      // src: GUESS (confidence: low)
    virtual void v11();                                      // src: GUESS (confidence: low)
    virtual void OnLeft(int iPlayer);                        // src: GUESS (confidence: low)
    virtual void v13();                                      // src: GUESS (confidence: low)
    virtual void v14();                                      // src: GUESS (confidence: low)
    virtual void v15();                                      // src: GUESS (confidence: low)
    virtual void v16();                                      // src: GUESS (confidence: low)
    virtual void v17();                                      // src: GUESS (confidence: low)
    virtual void OnAlone();                                  // src: GUESS (confidence: low)
    virtual void OnMigrated(int iHost, int iOldHost);        // src: GUESS (confidence: low)
    virtual void v20();                                      // src: GUESS (confidence: low)
    virtual void v21();                                      // src: GUESS (confidence: low)
    virtual void v22();                                      // src: GUESS (confidence: low)
    virtual void v23();                                      // src: GUESS (confidence: low)
    virtual void v24();                                      // src: GUESS (confidence: low)
    virtual void v25();                                      // src: GUESS (confidence: low)
    virtual void WriteLogin(Stream_007d9840& kStream, bool bJoining, int iUnknown);  // src: GUESS (confidence: low)
    virtual void v27();                                      // src: GUESS (confidence: low)
    virtual String_00422650 GetOwnName();                    // src: GUESS (confidence: low)
    class FNetSession_004455a0* m_pkSession;                 // +0x04, src: GUESS (confidence: low)
};
// The settings of a session.
// src: GUESS (confidence: low)
struct Settings_00444e20
{
    char m_ac00[5];   // src: GUESS (confidence: low)
    bool m_b05;       // +0x05, src: GUESS (confidence: low)
    bool m_bEvents;   // +0x06, src: GUESS (confidence: low)
};
// The server of a session: the login state on Steam or the local network.
// src: GUESS (confidence: low)
class Server_00448290
{
public:
    virtual void v00();                                                        // src: GUESS (confidence: low)
    virtual int Start(unsigned int uiPort, const Settings_00444e20* pkSettings);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Join(unsigned int uiPort, int iUnknown, int iUnknown2, const Settings_00444e20* pkSettings,
                     int iUnknown3);                                           // src: GUESS (confidence: low)
    virtual void v03();                                                        // src: GUESS (confidence: low)
    virtual void v04();                                                        // src: GUESS (confidence: low)
    virtual void v05();                                                        // src: GUESS (confidence: low)
    virtual void v06();                                                        // src: GUESS (confidence: low)
    virtual void v07();                                                        // src: GUESS (confidence: low)
    virtual void v08();                                                        // src: GUESS (confidence: low)
    virtual void v09();                                                        // src: GUESS (confidence: low)
    virtual void v10();                                                        // src: GUESS (confidence: low)
    virtual void v11();                                                        // src: GUESS (confidence: low)
    virtual void v12();                                                        // src: GUESS (confidence: low)
    virtual void v13();                                                        // src: GUESS (confidence: low)
    virtual bool HasData();                                                    // src: GUESS (confidence: low)
    virtual void v15();                                                        // src: GUESS (confidence: low)
    virtual void v16();                                                        // src: GUESS (confidence: low)
    virtual int GetCount();                                                    // src: GUESS (confidence: low)
    virtual void v18();                                                        // src: GUESS (confidence: low)
    virtual void v19();                                                        // src: GUESS (confidence: low)
    virtual void v20();                                                        // src: GUESS (confidence: low)
    virtual void v21();                                                        // src: GUESS (confidence: low)
    virtual void v22();                                                        // src: GUESS (confidence: low)
    virtual void v23();                                                        // src: GUESS (confidence: low)
    virtual void v24();                                                        // src: GUESS (confidence: low)
    virtual void v25();                                                        // src: GUESS (confidence: low)
    virtual const void* GetData();                                             // src: GUESS (confidence: low)
    virtual int GetDataSize();                                                 // src: GUESS (confidence: low)
};
// What a holder has in common with others of its kind.
// src: GUESS (confidence: low)
class HolderBase_0044c8f0
{
public:
    // src: GUESS (confidence: low)
    __forceinline HolderBase_0044c8f0(int iSession)
    {
        m_iSession = iSession;
        m_pkPassword = 0;
    }
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)

    Password_0043baf0* m_pkPassword;  // +0x04, src: GUESS (confidence: low)
    int m_iSession;                   // +0x08, src: GUESS (confidence: low)
};
// Holds the server of a session.
// src: GUESS (confidence: low)
class Holder_0044c8f0 : public HolderBase_0044c8f0
{
public:
    // src: GUESS (confidence: low) [0x0044c8f0]
    Holder_0044c8f0(int iSession);
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)

    bool m_b0c;                                  // +0x0c, src: GUESS (confidence: low)
};
// Makes the holder of a session's server.
// src: GUESS (confidence: low) [0x0044c890]
Holder_0044c8f0* CreateHolder_0044c890(int iSession);

// src: GUESS (confidence: low)
struct TimerItem_00448df0
{
    // src: GUESS (confidence: low)
    TimerItem_00448df0() : m_pkMessage(0), m_pkNext(0) {}
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    Message_00446340* m_pkMessage;               // +0x04, src: GUESS (confidence: low)
    TimerItem_00448df0* m_pkNext;                // +0x08, src: GUESS (confidence: low)
};
// The messages that wait for their turn, sorted.
// src: GUESS (confidence: low)
struct TimerList_00448df0
{
    // src: GUESS (confidence: low)
    __forceinline TimerList_00448df0() : m_pkFirst(0) {}
    // src: GUESS (confidence: low) [0x00448d70]
    virtual ~TimerList_00448df0() { Clear(); }
    // src: GUESS (confidence: low) [0x00448df0]
    void Insert(Message_00446340* pkMessage);
    // src: GUESS (confidence: low) [0x00448db0]
    void Clear();
    // src: GUESS (confidence: medium)
    __forceinline void operator delete(void* pBlock) { FreeBlock_0043b1d0(pBlock); }
    TimerItem_00448df0* m_pkFirst;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Countdown_0043dd30;
// src: GUESS (confidence: low)
class Message_00448fa0;
// src: GUESS (confidence: low) [0x0043dc80]
Message_00448fa0* __stdcall TakeNext_0043dc80(Countdown_0043dd30* pkTimer);
// Says when the messages' turns are.
// src: GUESS (confidence: low)
class Timer_0043daa0
{
public:
    // src: GUESS (confidence: low) [0x0043daa0]
    Timer_0043daa0(int iSession);
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0043db90]
    bool Update(float fTime);
    // src: GUESS (confidence: low) [0x0043dd90]
    class FNetSession_004455a0* GetSession();

    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNextNumber() { return m_uiNumber++; }

    int m_iSession;                 // +0x04, src: GUESS (confidence: low)
    TimerList_00448df0* m_pkList;   // +0x08, src: GUESS (confidence: low)
    float m_f0c;                    // +0x0c, src: GUESS (confidence: low)
    float m_fTime;                  // +0x10, src: GUESS (confidence: low)
    float m_f14;                    // +0x14, src: GUESS (confidence: low)
    float m_f18;                    // +0x18, src: GUESS (confidence: low)
    bool m_b1c;                     // +0x1c, src: GUESS (confidence: low)
    bool m_bSorted;                 // +0x1d, src: GUESS (confidence: low)
    bool m_b1e;                     // +0x1e, src: GUESS (confidence: low)
    int m_i20;                      // +0x20, src: GUESS (confidence: low)
    unsigned int m_uiTurn;          // +0x24, src: GUESS (confidence: low)
    int m_i28;                      // +0x28, src: GUESS (confidence: low)
    unsigned int m_uiDelay;         // +0x2c, src: GUESS (confidence: low)
    unsigned int m_uiNumber;        // +0x30, src: GUESS (confidence: low)
    bool m_b34;                     // +0x34, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00438a00;
// src: GUESS (confidence: low)
class Files_00438310
{
public:
    // src: GUESS (confidence: low) [0x00438310]
    Files_00438310(int iSession);
    // src: GUESS (confidence: low) [0x00438430]
    ~Files_00438310();
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00438b30]
    void __stdcall Update();
    // src: GUESS (confidence: low) [0x00438b00]
    void __stdcall RemovePlayer(int iPlayer);
    IntMap_00444ac0 m_kFiles;    // +0x04, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kPlaces;   // +0x30, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kWaiting;  // +0x5c, src: GUESS (confidence: low)
    int m_iSession;              // +0x88, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Voice_00446440
{
public:
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void v01();                          // src: GUESS (confidence: low)
    virtual void v02();                          // src: GUESS (confidence: low)
    virtual void Update();                       // src: GUESS (confidence: low)
};
// What a file stream writes to.
// src: GUESS (confidence: low)
class Target_00484f20
{
public:
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void v01();                          // src: GUESS (confidence: low)
    virtual void v02();                          // src: GUESS (confidence: low)
    virtual void Close();                        // src: GUESS (confidence: low)
};
// A stream into a file.
// src: GUESS (confidence: low)
class FileStream_00484f20 : public Stream_0047e3b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Finish() { Close(); }
    // src: GUESS (confidence: low)
    __forceinline ~FileStream_00484f20()
    {
        if (m_pkTarget)
            m_pkTarget->Close();
        if (m_pkTarget)
            m_pkTarget->Delete(1);
        Target_00484f20** const ppkTarget = &m_pkTarget;
        *ppkTarget = 0;
    }
    virtual void v14();                // src: GUESS (confidence: low)
    virtual void v15();                // src: GUESS (confidence: low)
    virtual void v16();                // src: GUESS (confidence: low)
    virtual void v17();                // src: GUESS (confidence: low)
    virtual void Close();              // src: GUESS (confidence: low)
    Target_00484f20* m_pkTarget;       // +0x14, src: GUESS (confidence: low)
};
// Writes down what is received.
// src: GUESS (confidence: low)
class __declspec(novtable) Recorder_0044c790 : public FileStream_00484f20
{
public:
    // src: GUESS (confidence: low) [0x0044c710]
    ~Recorder_0044c790() { Finish(); }
    // src: GUESS (confidence: low) [0x0044c790]
    bool Record(Message_00446340* pkMessage);
    MemoryStream_0047e510 m_kStream;  // +0x18, src: GUESS (confidence: low)
};
// The network session.
// src: GUESS (confidence: low)
class FNetSession_004455a0;

// What every session has: its numbers and its observer.
// src: GUESS (confidence: low)
class SessionBase_00444970
{
public:
    // src: GUESS (confidence: low)
    __forceinline SessionBase_00444970(int iSession, Observer_00444970* pkObserver)
        : m_iSession(iSession), m_iSocket(-1), m_iName(-1), m_pkObserver(pkObserver)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline ~SessionBase_00444970()
    {
        if (m_pkObserver)
            m_pkObserver->Delete(1);
    }
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual void SetPaused(bool bPaused);  // src: GUESS (confidence: low)
    virtual void SetPlayerPaused(int iPlayer, bool bPaused);  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int Host(int iKind, unsigned short usPort, const Settings_00444e20* pkSettings, int iUnknown, bool bServer);
    // src: GUESS (confidence: low)
    virtual int Join(unsigned short usPort, int iLobby, const Settings_00444e20* pkSettings, int iUnknown,
                     int iUnknown2);
    virtual int JoinSteam(unsigned short usPort, SteamId_0043b1d0 kHost, int iUnknown);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int JoinAddress(unsigned short usPort, const FStringA& kAddress, int iUnknown);
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void SendOwnRelayed(int iPlayer);  // src: GUESS (confidence: low)
    virtual void SendOwn(int iConnection);  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void SendTo(const Message_00446340* pkMessage, int iPlayer, bool bReliable);
    // src: GUESS (confidence: low)
    virtual void SendRelayed(const Message_00446340* pkMessage, int iPlayer, bool bReliable);
    virtual void SendNow(Message_00446340* pkMessage, int iConnection, bool bReliable);  // src: GUESS (confidence: low)
    virtual void SendToAll(Message_00446340* pkMessage, bool bReliable);  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void Update(float fTime);  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual bool SendState();  // src: GUESS (confidence: low)
    virtual void SendDone();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void Disconnect(int iPlayer);  // src: GUESS (confidence: low)
    virtual void Reset();  // src: GUESS (confidence: low)
    virtual void Shutdown(int iReason);  // src: GUESS (confidence: low)
    virtual void OnClosed(Player_00431ad0* pkPlayer);  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual int GetPlayerCount();  // src: GUESS (confidence: low)
    virtual int GetOwnPlayer();  // src: GUESS (confidence: low)
    virtual int GetHostPlayer();  // src: GUESS (confidence: low)
    virtual Player_00431ad0* GetPlayer(int iPlayer);  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual int GetPing(int iPlayer);  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual bool IsActive();  // src: GUESS (confidence: low)
    virtual bool IsPublic();  // src: GUESS (confidence: low)
    virtual bool IsHost();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual int GetKind();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void StartMigration(int iPlayer, int iAsker);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool ConnectSteam(SteamId_0043b1d0 kUser, bool bLogin, unsigned __int64 ullOwn, int* piId,
                              const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual bool ConnectAddress(const FStringA& kAddress, bool bLogin, int* piId, const void* pData,
                                unsigned int uiSize);
    virtual void OnConnectFailed();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void Poll();  // src: GUESS (confidence: low)
    virtual void OnReceived(Message_00446340* pkMessage, bool bReliable);  // src: GUESS (confidence: low)
    virtual void Dispatch(Message_00446340* pkMessage);  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual String_00422650 GetAddressText() const;  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual String_00422650 GetServerAddress();  // src: GUESS (confidence: low)
    virtual SteamId_0043b1d0 GetSteamId();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual class EventQueue_0043c030* GetEvents();  // src: GUESS (confidence: low)
    virtual Lobby_00431650* GetLobby();  // src: GUESS (confidence: low)
    virtual Files_00438310* GetFiles();  // src: GUESS (confidence: low)
    virtual Timer_0043daa0* GetTimer();  // src: GUESS (confidence: low)
    virtual Voice_00446440* GetVoice();  // src: GUESS (confidence: low)
    virtual Registry_0043cb70* GetRegistry();  // src: GUESS (confidence: low)
    virtual Recorder_0044c790* GetRecorder();  // src: GUESS (confidence: low)
    virtual void SetSeed(unsigned int uiSeed);  // src: GUESS (confidence: low)
    virtual unsigned int GetSeed();  // src: GUESS (confidence: low)
    virtual float GetTime();  // src: GUESS (confidence: low)
    virtual void v82();  // src: GUESS (confidence: low)
    virtual bool IsClosing();  // src: GUESS (confidence: low)
    virtual bool CanJoin(const Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void ForgetPassword(Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void v86();  // src: GUESS (confidence: low)
    virtual void ForgetAddress(const String_00422650& kAddress);  // src: GUESS (confidence: low)
    virtual bool CanBeHost(int iPlayer);  // src: GUESS (confidence: low)
    virtual void v89();  // src: GUESS (confidence: low)
    virtual void OnPlayerAdded(int iPlayer, const Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void OnPlayerLeft(int iPlayer, Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void v92();  // src: GUESS (confidence: low)
    virtual void v93();  // src: GUESS (confidence: low)
    virtual void v94();  // src: GUESS (confidence: low)
    virtual void v95();  // src: GUESS (confidence: low)
    virtual bool SendCount();  // src: GUESS (confidence: low)
    virtual void v97();  // src: GUESS (confidence: low)
    virtual void v98();  // src: GUESS (confidence: low)
    virtual void v99();  // src: GUESS (confidence: low)
    virtual Password_0043baf0* GetPassword();  // src: GUESS (confidence: low)
    virtual void v101();  // src: GUESS (confidence: low)
    virtual void v102();  // src: GUESS (confidence: low)
    virtual void SendQueued(int iCount);  // src: GUESS (confidence: low)
    virtual void v104();  // src: GUESS (confidence: low)
    virtual void SetUp(bool bVoice);  // src: GUESS (confidence: low)
    virtual Server_00448290* GetServer();  // src: GUESS (confidence: low)

    int m_iSession;                    // +0x04, src: GUESS (confidence: low)
    int m_iSocket;                     // +0x08, src: GUESS (confidence: low)
    int m_iName;                       // +0x0c, src: GUESS (confidence: low)
    Observer_00444970* m_pkObserver;   // +0x10, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FNetSession_004455a0 : public SessionBase_00444970
{
public:
    // src: GUESS (confidence: low) [0x00444970]
    FNetSession_004455a0(int iSession, Observer_00444970* pkObserver);
    // src: GUESS (confidence: low)
    __forceinline ~FNetSession_004455a0() { Close(); }
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00447d70]
    virtual void SetPaused(bool bPaused);
    virtual void SetPlayerPaused(int iPlayer, bool bPaused);  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00444e20]
    virtual int Host(int iKind, unsigned short usPort, const Settings_00444e20* pkSettings, int iUnknown, bool bServer);
    // src: GUESS (confidence: low) [0x004452a0]
    virtual int Join(unsigned short usPort, int iLobby, const Settings_00444e20* pkSettings, int iUnknown,
                     int iUnknown2);
    // src: GUESS (confidence: low) [0x00445130]
    virtual int JoinSteam(unsigned short usPort, SteamId_0043b1d0 kHost, int iUnknown);
    // src: GUESS (confidence: low) [0x00445040]
    virtual int JoinAddress(unsigned short usPort, const FStringA& kAddress, int iUnknown);
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void SendOwnRelayed(int iPlayer);  // src: GUESS (confidence: low)
    virtual void SendOwn(int iConnection);  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void SendTo(const Message_00446340* pkMessage, int iPlayer, bool bReliable);
    // src: GUESS (confidence: low)
    virtual void SendRelayed(const Message_00446340* pkMessage, int iPlayer, bool bReliable);
    // src: GUESS (confidence: low) [0x004460b0]
    virtual void SendNow(Message_00446340* pkMessage, int iConnection, bool bReliable);
    // src: GUESS (confidence: low) [0x00445b40]
    virtual void SendToAll(Message_00446340* pkMessage, bool bReliable);
    virtual void v20();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00446440]
    virtual void Update(float fTime);
    virtual void v22();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00446940]
    virtual bool SendState();
    // src: GUESS (confidence: low) [0x00446990]
    virtual void SendDone();
    virtual void v25();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004468a0]
    virtual void Disconnect(int iPlayer);
    virtual void Reset();  // src: GUESS (confidence: low)
    virtual void Shutdown(int iReason);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00446a60]
    virtual void OnClosed(Player_00431ad0* pkPlayer);
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual int GetPlayerCount();  // src: GUESS (confidence: low)
    virtual int GetOwnPlayer();  // src: GUESS (confidence: low)
    virtual int GetHostPlayer();  // src: GUESS (confidence: low)
    virtual Player_00431ad0* GetPlayer(int iPlayer);  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00448840]
    virtual int GetPing(int iPlayer);
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual bool IsActive();  // src: GUESS (confidence: low)
    virtual bool IsPublic();  // src: GUESS (confidence: low)
    virtual bool IsHost();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual int GetKind();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004470b0]
    virtual void StartMigration(int iPlayer, int iAsker);
    // src: GUESS (confidence: low) [0x00447540]
    virtual bool ConnectSteam(SteamId_0043b1d0 kUser, bool bLogin, unsigned __int64 ullOwn, int* piId,
                              const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x004473e0]
    virtual bool ConnectAddress(const FStringA& kAddress, bool bLogin, int* piId, const void* pData,
                                unsigned int uiSize);
    virtual void OnConnectFailed();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void Poll();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00447910]
    virtual void OnReceived(Message_00446340* pkMessage, bool bReliable);
    virtual void Dispatch(Message_00446340* pkMessage);  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual String_00422650 GetAddressText() const;  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00447780]
    virtual String_00422650 GetServerAddress();
    virtual SteamId_0043b1d0 GetSteamId();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual class EventQueue_0043c030* GetEvents();  // src: GUESS (confidence: low)
    virtual Lobby_00431650* GetLobby();  // src: GUESS (confidence: low)
    virtual Files_00438310* GetFiles();  // src: GUESS (confidence: low)
    virtual Timer_0043daa0* GetTimer();  // src: GUESS (confidence: low)
    virtual Voice_00446440* GetVoice();  // src: GUESS (confidence: low)
    virtual Registry_0043cb70* GetRegistry();  // src: GUESS (confidence: low)
    virtual Recorder_0044c790* GetRecorder();  // src: GUESS (confidence: low)
    virtual void SetSeed(unsigned int uiSeed);  // src: GUESS (confidence: low)
    virtual unsigned int GetSeed();  // src: GUESS (confidence: low)
    virtual float GetTime();  // src: GUESS (confidence: low)
    virtual void v82();  // src: GUESS (confidence: low)
    virtual bool IsClosing();  // src: GUESS (confidence: low)
    virtual bool CanJoin(const Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void ForgetPassword(Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void v86();  // src: GUESS (confidence: low)
    virtual void ForgetAddress(const String_00422650& kAddress);  // src: GUESS (confidence: low)
    virtual bool CanBeHost(int iPlayer);  // src: GUESS (confidence: low)
    virtual void v89();  // src: GUESS (confidence: low)
    virtual void OnPlayerAdded(int iPlayer, const Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void OnPlayerLeft(int iPlayer, Password_0043baf0* pkPassword);  // src: GUESS (confidence: low)
    virtual void v92();  // src: GUESS (confidence: low)
    virtual void v93();  // src: GUESS (confidence: low)
    virtual void v94();  // src: GUESS (confidence: low)
    virtual void v95();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004480e0]
    virtual bool SendCount();
    virtual void v97();  // src: GUESS (confidence: low)
    virtual void v98();  // src: GUESS (confidence: low)
    virtual void v99();  // src: GUESS (confidence: low)
    virtual Password_0043baf0* GetPassword();  // src: GUESS (confidence: low)
    virtual void v101();  // src: GUESS (confidence: low)
    virtual void v102();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00448650]
    virtual void SendQueued(int iCount);
    virtual void v104();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00447310]
    virtual void SetUp(bool bVoice);
    virtual Server_00448290* GetServer();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00444ac0]
    // src: GUESS (confidence: low)
    __forceinline int GetNumber() const { return m_iSession; }
    // src: GUESS (confidence: low)
    void Init();
    // src: GUESS (confidence: low) [0x00444d00]
    void Close();
    // src: GUESS (confidence: low) [0x00447f00]
    int SendServerData();
    // src: GUESS (confidence: low) [0x00448160]
    void SendFull();
    // src: GUESS (confidence: low) [0x004481e0]
    void StopMigration();
    // src: GUESS (confidence: low) [0x00448230]
    void DropListed();
    // src: GUESS (confidence: low) [0x00448290]
    int StartServer(const Settings_00444e20* pkSettings);
    // src: GUESS (confidence: low) [0x00448300]
    int JoinServer(int iUnknown, int iUnknown2, const Settings_00444e20* pkSettings, int iUnknown3);
    // src: GUESS (confidence: low) [0x00447bd0]
    String_00422650 GetName();
    // src: GUESS (confidence: low)
    __forceinline bool HasHolder()
    {
        if (m_pkConnection && !m_pkHolder)
            m_pkHolder = CreateHolder_0044c890(GetNumber());
        return m_pkHolder != 0;
    }
    // The port the server uses.
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetPort() const { return m_pkConnection->GetHostPort(); }
    // Sends a written message in pieces.
    // src: GUESS (confidence: low) [0x00446340]
    void SendPieces(const char* pData, unsigned int uiSize, unsigned int uiPieces, int iConnection,
                              bool bReliable,
                              bool bAlways);

    Connection_00441f40* m_pkConnection;   // +0x14, src: GUESS (confidence: low)
    Listener_00441f40* m_pkListener;       // +0x18, src: GUESS (confidence: low)
    Timer_0043daa0* m_pkTimer;             // +0x1c, src: GUESS (confidence: low)
    Lobby_00431650* m_pkLobby;             // +0x20, src: GUESS (confidence: low)
    EventQueue_0043c030* m_pkEvents;       // +0x24, src: GUESS (confidence: low)
    Files_00438310* m_pkFiles;             // +0x28, src: GUESS (confidence: low)
    Holder_0044c8f0* m_pkHolder;           // +0x2c, src: GUESS (confidence: low)
    Voice_00446440* m_pkVoice;             // +0x30, src: GUESS (confidence: low)
    Registry_0043cb70* m_pkRegistry;       // +0x34, src: GUESS (confidence: low)
    Recorder_0044c790* m_pkRecorder;       // +0x38, src: GUESS (confidence: low)
    unsigned int m_uiSeed;                 // +0x3c, src: GUESS (confidence: low)
    float m_fTime;                         // +0x40, src: GUESS (confidence: low)
    bool m_b44;                            // +0x44, src: GUESS (confidence: low)
    bool m_bClosing;                       // +0x45, src: GUESS (confidence: low)
    bool m_bServer;                        // +0x46, src: GUESS (confidence: low)
    bool m_b47;                            // +0x47, src: GUESS (confidence: low)
    bool m_b48;                            // +0x48, src: GUESS (confidence: low)
    double m_d50;                          // +0x50, src: GUESS (confidence: low)
    double m_d58;                          // +0x58, src: GUESS (confidence: low)
    int m_iUpdating;                       // +0x60, src: GUESS (confidence: low)
    // The messages that wait to be sent.
    // +0x64
    // src: GUESS (confidence: low)
    std::deque<QueuedMessage_00448990, Allocator_0043b1d0<QueuedMessage_00448990> > m_kQueue;
    bool m_bQueueing;                      // +0x84, src: GUESS (confidence: low)
    float m_fMigrationStart;               // +0x88, src: GUESS (confidence: low)
    int m_iMigrationAsker;                 // +0x8c, src: GUESS (confidence: low)
    // The players that take part in a migration, and those that have to go.
    std::vector<int, VectorAllocator_00449070<int> > m_kMigrating;  // +0x90, src: GUESS (confidence: low)
    std::vector<int, VectorAllocator_00449070<int> > m_kDropped;    // +0xa0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00444a10
{
public:
    // src: GUESS (confidence: low) [0x00444a10]
    void Destroy();
};

// Where a session's lobby is kept: on Steam, on the local network or on the internet.
// src: GUESS (confidence: low)
class Socket_00435db0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v20();  // src: GUESS (confidence: low)
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    virtual int GetPlayerCount(int iLobby);  // src: GUESS (confidence: low)
    virtual int GetMaxPlayers(int iLobby);  // src: GUESS (confidence: low)
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    virtual void v38();  // src: GUESS (confidence: low)
    virtual void v39();  // src: GUESS (confidence: low)
    virtual void v40();  // src: GUESS (confidence: low)
    virtual void v41();  // src: GUESS (confidence: low)
    virtual void v42();  // src: GUESS (confidence: low)
    virtual void v43();  // src: GUESS (confidence: low)
    virtual void v44();  // src: GUESS (confidence: low)
    virtual void v45();  // src: GUESS (confidence: low)
    virtual void v46();  // src: GUESS (confidence: low)
    virtual void v47();  // src: GUESS (confidence: low)
    virtual void v48();  // src: GUESS (confidence: low)
    virtual void v49();  // src: GUESS (confidence: low)
    virtual void v50();  // src: GUESS (confidence: low)
    virtual String_00422650 GetAddress();  // src: GUESS (confidence: low)
    virtual String_00422650 GetInternalAddress(int iLobby);  // src: GUESS (confidence: low)
    virtual String_00422650 GetExternalAddress(int iLobby);  // src: GUESS (confidence: low)
    virtual int GetKind(int iLobby);  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual int v56(int iLobby);  // src: GUESS (confidence: low)
    virtual int v57(int iLobby);  // src: GUESS (confidence: low)
    virtual int SetPublic(bool bPublic);  // src: GUESS (confidence: low)
    virtual SteamId_0043b1d0 GetOwnId();  // src: GUESS (confidence: low)
    virtual SteamId_0043b1d0 GetHostId(int iLobby);  // src: GUESS (confidence: low)
    int m_i04;    // +0x04, src: GUESS (confidence: low)
    int m_iKind;  // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00435db0
{
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    int GetSocket();
};
// src: GUESS (confidence: low)
struct Name_00447bd0
{
    int m_ai00[2];      // src: GUESS (confidence: low)
    int m_i08;          // +0x08, src: GUESS (confidence: low)
    FStringA m_kName;   // +0x0c, src: GUESS (confidence: low)
};
// Everything the network code keeps: its sessions, their names and their sockets.
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FNetSession_004455a0* FindSession(int iSession)
    {
        FNetSession_004455a0* pkFound = 0;
        IntMap_00444ac0::iterator it = m_kSessions.find(iSession);
        if (it != m_kSessions.end())
            pkFound = (FNetSession_004455a0*)it->second;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline Name_00447bd0* FindName(int iName)
    {
        Name_00447bd0* pkFound = 0;
        IntMap_00444ac0::iterator it = m_kNames.find(iName);
        IntMap_00444ac0::iterator itEnd = m_kNames.end();
        if (it != itEnd)
            pkFound = (Name_00447bd0*)it->second;
        return pkFound;
    }
    // src: GUESS (confidence: low)
    __forceinline Socket_00435db0* FindSocket(int iSocket)
    {
        Socket_00435db0* pkFound = 0;
        IntMap_00444ac0::iterator it = m_kSockets.find(iSocket);
        IntMap_00444ac0::iterator itEnd = m_kSockets.end();
        if (it != itEnd)
            pkFound = (Socket_00435db0*)it->second;
        return pkFound;
    }
    // Says if there is a session of this number.
    // src: GUESS (confidence: low)
    __forceinline bool HasSession(int iSession) { return FindSession(iSession) != 0; }
    // The name of the user here.
    // src: GUESS (confidence: low) [0x0043a680]
    String_0040a570 GetUserName(int iUnknown, bool bNoSteam);

    IntMap_00444ac0 m_kSessions;  // +0x00, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kNames;     // +0x2c, src: GUESS (confidence: low)
    IntMap_00444ac0 m_kSockets;   // +0x58, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
class Table_0043a3f0
{
public:
    // src: GUESS (confidence: low) [0x0043a560]
    struct Item_0043a480* FindThird(int iSocket);
};
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_00444ac0() { return g_pkHost_0042d3d0; }

// A connection somebody asked for: tried at one address, then at another.
// src: GUESS (confidence: low)
class Event_0043bcd0
{
public:
    // src: GUESS (confidence: low) [0x0043bcd0]
    Event_0043bcd0(FNetSession_004455a0* pkSession, int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData,
                   unsigned int uiSize,
                   SteamId_0043b1d0 kUser);
    // src: GUESS (confidence: low) [0x0043bba0]
    Event_0043bcd0(FNetSession_004455a0* pkSession, int iPlayer, bool bLogin, String_0040a570 kFirst, String_0040a570 kSecond,
                   const void* pData,
                   unsigned int uiSize);
    // src: GUESS (confidence: low)
    virtual void* Delete(unsigned int uiFlags);
    // src: GUESS (confidence: low)
    virtual const FStringA& GetFirst();
    // src: GUESS (confidence: low)
    virtual const FStringA& GetSecond();
    // src: GUESS (confidence: low)
    virtual void v03();
    // Keeps a copy of the data to send along.
    // src: GUESS (confidence: low) [0x0043be10]
    void SetData(const void* pData, unsigned int uiSize);

    // src: GUESS (confidence: low)
    __forceinline bool IsLogin() const { return m_bLogin; }
    // src: GUESS (confidence: low)
    __forceinline const void* GetData() const { return m_pData; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetSize() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline unsigned __int64 GetOwn() const { return m_ullOwn; }

    FStringA m_kFirst;         // +0x08, src: GUESS (confidence: low)
    FStringA m_kSecond;        // +0x0c, src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kUser;  // +0x10, src: GUESS (confidence: low)
    FNetSession_004455a0* m_pkSession;  // +0x18, src: GUESS (confidence: low)
    int m_iPlayer;             // +0x1c, src: GUESS (confidence: low)
    int m_iId;                 // +0x20, src: GUESS (confidence: low)
    bool m_bLogin;             // +0x24, src: GUESS (confidence: low)
    int m_iState;              // +0x28, src: GUESS (confidence: low)
    int m_i2c;                 // +0x2c, src: GUESS (confidence: low)
    unsigned __int64 m_ullOwn;  // +0x30, src: GUESS (confidence: low)
    void* m_pData;             // +0x38, src: GUESS (confidence: low)
    unsigned int m_uiSize;     // +0x3c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Event_0043bcd0*, VectorAllocator_00449070<Event_0043bcd0*> > Events_0043c030;
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x00475740]
template <> void Events_0043c030::_Xlen();
// The library's step that fills new room.
// src: LIB
template <>
__forceinline Events_0043c030::pointer Events_0043c030::_Ufill(pointer ppkFirst, size_type uiCount,
    const value_type& pkValue)
{
    stdext::unchecked_uninitialized_fill_n(ppkFirst, uiCount, pkValue, _Alval);
    return ppkFirst + uiCount;
}
// The connections that are being made, one after the other.
// src: GUESS (confidence: low)
class EventQueue_0043c030
{
public:
    // src: GUESS (confidence: low)
    __forceinline EventQueue_0043c030(FNetSession_004455a0* pkSession) : m_pkSession(pkSession) {}
    // src: GUESS (confidence: low) [0x0043bea0]
    ~EventQueue_0043c030();
    // src: GUESS (confidence: low) [0x0043c030]
    void Add(int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData, unsigned int uiSize,
                       SteamId_0043b1d0 kUser);
    // src: GUESS (confidence: low) [0x0043bf60]
    void Add(int iPlayer, bool bLogin, const FStringA& kFirst, const FStringA& kSecond, const void* pData,
                       unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0043c100]
    void AddAddress(const FStringA& kAddress);
    // src: GUESS (confidence: low) [0x0043c280]
    bool Update();
    // src: GUESS (confidence: low) [0x0043c320]
    bool TryFirst(Event_0043bcd0* pkEvent, bool bAgain);
    // src: GUESS (confidence: low) [0x0043c440]
    bool TrySecond(Event_0043bcd0* pkEvent);
    // src: GUESS (confidence: low) [0x0043c540]
    bool TrySteam(Event_0043bcd0* pkEvent);
    // src: GUESS (confidence: low) [0x0043c600]
    void OnFailed();
    // src: GUESS (confidence: low)
    __forceinline Event_0043bcd0* GetNext()
    {
        Event_0043bcd0* pkEvent = 0;
        if (!m_kEvents.empty())
            pkEvent = m_kEvents.front();
        return pkEvent;
    }

    FNetSession_004455a0* m_pkSession;  // +0x00, src: GUESS (confidence: low)
    Events_0043c030 m_kEvents;          // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060288e4]
extern unsigned int g_uiLogReady_060288e4;
// src: GUESS (confidence: low) [0x06028928]
extern unsigned int g_uiLogReady_06028928;
// src: GUESS (confidence: low) [0x06028900]
extern unsigned int g_uiLogReady_06028900;
// src: GUESS (confidence: low) [0x060288e0]
extern LogFileMgr_0042f320* g_pkLogFiles_060288e0;
// src: GUESS (confidence: low) [0x060288dc]
extern LogFileMgr_0042f320* g_pkLogFiles_060288dc;
// src: GUESS (confidence: low) [0x06028924]
extern LogFileMgr_0042f320* g_pkLogFiles_06028924;
// src: GUESS (confidence: low) [0x06028920]
extern LogFileMgr_0042f320* g_pkLogFiles_06028920;
// src: GUESS (confidence: low) [0x0602891c]
extern LogFileMgr_0042f320* g_pkLogFiles_0602891c;
// src: GUESS (confidence: low) [0x06028918]
extern LogFileMgr_0042f320* g_pkLogFiles_06028918;
// src: GUESS (confidence: low) [0x060288fc]
extern LogFileMgr_0042f320* g_pkLogFiles_060288fc;
// src: GUESS (confidence: low) [0x060288f8]
extern LogFileMgr_0042f320* g_pkLogFiles_060288f8;
// src: GUESS (confidence: low) [0x060288f4]
extern LogFileMgr_0042f320* g_pkLogFiles_060288f4;
// A text for comparing, gone right after.
// src: GUESS (confidence: low)
class Literal_00422270 : public FStringA
{
public:
    // src: GUESS (confidence: low) [0x004218f0]
    Literal_00422270(const char* szText);
    // src: GUESS (confidence: low)
    __forceinline ~Literal_00422270() { Free(); }
};
// Takes an empty text or a star for any address.
// src: GUESS (confidence: low) [0x00422270]
Base_004224e0::Base_004224e0(const String_0045e860& kText) : m_pkAddress(0), m_uiCount(0)
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    if (kText.GetLength() == 0 || ((const FStringA&)kText).IsSameAs(Literal_00422270("*")))
    {
        String_0045e860 kNone;
        const char* szNone = 0;
        if (szNone != kNone.m_pszData && kNone.GetLength() != 0)
        {
            *kNone.m_pszData = 0;
            ((int*)kNone.m_pszData)[-2] = 0;
        }
        SetText(kNone);
        kNone.Free();
    }
    else
        SetText(kText);
}

Base_004224e0* Keep_00422270(void* pRoom, const String_0045e860& kText)
{
    return new (pRoom, FNewTag()) Base_004224e0(kText);
}
#pragma comment(linker, "/include:?Keep_00422270@@YAPAVBase_004224e0@@PAXABVString_0045e860@@@Z")
// src: GUESS (confidence: low)
unsigned int Keep_004326b0(IntMap_00444ac0* pkMap, int iKey)
{
    return pkMap->erase(iKey);
}
#pragma comment(linker, "/include:?Keep_004326b0@@YAIPAV?$hash_map@HPAUItem_0043a3f0@@V?$hash_compare@HU?$less@H@std@@@stdext@@V?$allocator@U?$pair@$$CBHPAUItem_0043a3f0@@@std@@@std@@@stdext@@H@Z")
// ---- Messages. ----
// Leaves a message's fixed part as it is and fills in how many pieces there are and who it is for.
// src: GUESS (confidence: low) [0x004235a0]
void PatchMessage_004235a0(Stream_0047e3b0* pkStream, const unsigned int* puiPieces, const int* piPlayer)
{
    const int iOffset = pkStream->GetOffset();
    pkStream->Rewind();
    pkStream->Skip(4);
    pkStream->Skip(4);
    if (puiPieces)
        *(FDataStream*)pkStream << *puiPieces;
    else
        pkStream->Skip(4);
    if (piPlayer)
        *(FDataStream*)pkStream << *(const unsigned int*)piPlayer;
    else
        pkStream->Skip(4);
    pkStream->Skip(4);
    pkStream->Skip(4);
    pkStream->Skip(4);
    pkStream->Rewind();
    pkStream->Skip(iOffset);
}
int Message_00446340::GetSize()
{
    if (m_iSize < 1)
    {
        MemoryStream_0047e510 kStream;
        Write(kStream);
        m_iSize = kStream.m_iWritten;
    }
    return m_iSize;
}
// Writes a message and works out how many pieces it needs.
// src: GUESS (confidence: low) [0x00423330]
int __stdcall WriteMessage_00423330(Message_00446340* pkMessage, Stream_0047e3b0* pkStream)
{
    const int iStart = pkStream->GetPosition();
    pkMessage->Write(*pkStream);
    pkMessage->m_iSize = pkStream->GetPosition() - iStart;
    const unsigned int uiMax = g_uiMaxChunk_00b42010;
    pkMessage->m_uiChunks = (unsigned int)(pkMessage->GetSize() - 1) / uiMax + 1;
    PatchMessage_004235a0(pkStream, &pkMessage->m_uiChunks, 0);
    return pkMessage->GetSize();
}
Message_00428510::Message_00428510(unsigned int uiSize, const void* pData)
    : PrivateMessage_00424610(0x4e2)
{
    m_pData = 0;
    m_uiSize = 0;
    SetData(pData, uiSize);
}

// src: EXE [0x00a19c38]
extern const char g_szNumber_00a19c38[];  // "%d"

// The log of the messages; null while logging is off.
// src: GUESS (confidence: medium) [0x060273d5]
extern char g_val_06196935;
// src: GUESS (confidence: low)
__forceinline FILogFile* GetMessageLog_00444ac0()
{
    if (g_val_06196935)
    {
        LogFileMgr_0042f320* pkFiles = s_pLogFileMgr;
        if (pkFiles && pkFiles->IsLogging())
            return pkFiles->GetLog("net_message_debug.log", 0, 0);
    }
    return 0;
}
// src: GUESS (confidence: high) [0x00444930]
void* getNetMessageDebugLog();
// The same log, through a function's own static pointer.
// src: GUESS (confidence: low)
__forceinline FILogFile* GetStaticLog_00444ac0(unsigned int& uiReady, unsigned int uiBit, LogFileMgr_0042f320*& pkFiles)
{
    if ((uiReady & uiBit) == 0)
    {
        uiReady |= uiBit;
        pkFiles = GetLogFileMgr_0042f320();
    }
    return pkFiles->GetLog("net_message_debug.log", 0, 0);
}
// src: GUESS (confidence: low)
class LogFile_004a0ea0
{
public:
    // src: GUESS (confidence: low) [0x00468160]
    void WriteText(const char* szText);
};
// src: GUESS (confidence: low)
class FLogFile_004681a0
{
public:
    // src: GUESS (confidence: low) [0x00467e40]
    static void __stdcall WriteLine(FLogFile_004681a0* pkFile);
    int m_ai00[3];                // src: GUESS (confidence: low)
    FStringA m_kText;             // +0x0c, src: GUESS (confidence: low)
    int m_i10;                    // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kSection;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline void AppendNumberInline_00445b10(std::string& kText, int iNumber)
{
    char szNumber[12];
    _snprintf(szNumber, 12, g_szNumber_00a19c38, iNumber);
    kText.append(szNumber);
}
// src: GUESS (confidence: low) [0x00445b10]
__declspec(noinline) void AppendNumber_00445b10(std::string& kText, int iNumber) { AppendNumberInline_00445b10(kText,
        iNumber); }

// ---- The connections that are being made. ----
void Event_0043bcd0::SetData(const void* pData, unsigned int uiSize)
{
    FreeBlock_0043b1d0(m_pData);
    m_pData = 0;
    m_uiSize = 0;
    if (pData && uiSize > 0)
    {
        m_pData = Allocate_004452a0(uiSize);
        memcpy(m_pData, pData, uiSize);
        m_uiSize = uiSize;
    }
}
Event_0043bcd0::Event_0043bcd0(FNetSession_004455a0* pkSession, int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData,
                               unsigned int uiSize, SteamId_0043b1d0 kUser)
    : m_pkSession(pkSession), m_iPlayer(iPlayer), m_iId(-1), m_bLogin(bLogin)
{
    AssignText_00444ac0(m_kFirst, aDefault_009dea08);
    AssignText_00444ac0(m_kSecond, aDefault_009dea08);
    m_kUser = kUser;
    m_ullOwn = ullOwn;
    m_iState = 1;
    m_pData = 0;
    m_uiSize = 0;
    SetData(pData, uiSize);
}
Event_0043bcd0::Event_0043bcd0(FNetSession_004455a0* pkSession, int iPlayer, bool bLogin, String_0040a570 kFirst, String_0040a570 kSecond,
                               const void* pData, unsigned int uiSize)
    : m_pkSession(pkSession), m_iPlayer(iPlayer), m_iId(-1), m_bLogin(bLogin)
{
    Assign_00444ac0(m_kFirst, *(const String_0045e860*)&kFirst);
    Assign_00444ac0(m_kSecond, *(const String_0045e860*)&kSecond);
    const SteamId_0043b1d0 kNone(0ull);
    m_ullOwn = kNone.GetNumber();
    m_kUser = kNone;
    m_iState = 0;
    m_pData = 0;
    m_uiSize = 0;
    SetData(pData, uiSize);
}
EventQueue_0043c030::~EventQueue_0043c030()
{
    while (!m_kEvents.empty())
    {
        if (m_kEvents.size())
        {
            Event_0043bcd0* pkEvent = GetNext();
            m_kEvents.erase(m_kEvents.begin());
            pkEvent->v03();
            pkEvent->Delete(1);
        }
    }
}
void EventQueue_0043c030::Add(int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData,
                                        unsigned int uiSize,
                                        SteamId_0043b1d0 kUser)
{
    m_kEvents.push_back(new (AllocateBlock_00431650(sizeof(Event_0043bcd0)), FNewTag())
                            Event_0043bcd0(m_pkSession, iPlayer, bLogin, ullOwn, pData, uiSize, kUser));
}
void EventQueue_0043c030::Add(int iPlayer, bool bLogin, const FStringA& kFirst, const FStringA& kSecond,
                                        const void* pData, unsigned int uiSize)
{
    m_kEvents.push_back(new (AllocateBlock_00431650(sizeof(Event_0043bcd0)), FNewTag())
                            Event_0043bcd0(m_pkSession, iPlayer, bLogin, *(const String_0040a570*)&kFirst,
                                           *(const String_0040a570*)&kSecond, pData, uiSize));
}
// An address that is only needed for a moment.
// src: GUESS (confidence: low)
struct __declspec(novtable) Address_00444ac0 : public Base_004224e0
{
    // src: GUESS (confidence: low)
    __forceinline Address_00444ac0(const FStringA& kText) : Base_004224e0(kText) {}
    // src: GUESS (confidence: low)
    __forceinline ~Address_00444ac0() { Destroy(); }
};
// Says if a text is an address on the local network.
// src: GUESS (confidence: low)
__forceinline bool IsPrivate_00444ac0(const FStringA& kText)
{
    __declspec(align(8)) char aAddress[sizeof(Base_004224e0)];
    const bool bPrivate = (new (aAddress, FNewTag()) Base_004224e0(kText))->IsPrivate();
    ((Base_004224e0*)aAddress)->Destroy();
    return bPrivate;
}
void EventQueue_0043c030::AddAddress(const FStringA& kAddress)
{
    const bool bPrivate = IsPrivate_00444ac0(kAddress);
    FStringA kNone(aDefault_009dea08);
    if (bPrivate)
        Add(-1, true, kNone, kAddress, 0, 0);
    else
        Add(-1, true, kAddress, kNone, 0, 0);
    kNone.Free();
}
bool EventQueue_0043c030::Update()
{
    if (!m_kEvents.empty())
    {
        Event_0043bcd0* pkEvent = GetNext();
        switch (pkEvent->m_iState)
        {
        case 0:
            if (TryFirst(pkEvent, false))
                return true;
            // fall through
        case 4:
            if (TrySecond(pkEvent))
                return true;
            // fall through
        case 6:
            if (TryFirst(pkEvent, true))
                return true;
            // fall through
        case 8:
            OnFailed();
            return false;
        case 1:
            if (TrySteam(pkEvent))
                return true;
            OnFailed();
            return false;
        }
    }
    return true;
}
bool EventQueue_0043c030::TryFirst(Event_0043bcd0* pkEvent, bool bAgain)
{
    int iState = 8;
    bool bConnected = false;
    if (pkEvent)
    {
        String_0040a570 kAddress(*(const String_0040a570*)&pkEvent->GetFirst());
        const FStringA& kText = *(const FStringA*)&kAddress;
        if (kText.GetLength() != 0 && !IsPrivate_00444ac0(kText) && m_pkSession)
        {
            int iId = -1;
            bConnected = m_pkSession->ConnectAddress(kText, pkEvent->IsLogin(), &iId, pkEvent->GetData(),
                pkEvent->GetSize());
            pkEvent->m_iId = iId;
            if (bConnected)
                iState = bAgain ? 7 : 3;
            else
                iState = bAgain ? 8 : 4;
        }
        pkEvent->m_iState = iState;
    }
    return bConnected;
}
bool EventQueue_0043c030::TrySecond(Event_0043bcd0* pkEvent)
{
    bool bConnected = false;
    int iState = 8;
    if (pkEvent)
    {
        String_0040a570 kAddress(*(const String_0040a570*)&pkEvent->GetSecond());
        const FStringA& kText = *(const FStringA*)&kAddress;
        if (kText.GetLength() != 0 && IsPrivate_00444ac0(kText) && m_pkSession)
        {
            int iId = -1;
            bConnected = m_pkSession->ConnectAddress(kText, pkEvent->IsLogin(), &iId, pkEvent->GetData(),
                pkEvent->GetSize());
            pkEvent->m_iId = iId;
            iState = bConnected ? 5 : 6;
        }
        pkEvent->m_iState = iState;
    }
    return bConnected;
}
bool EventQueue_0043c030::TrySteam(Event_0043bcd0* pkEvent)
{
    bool bConnected = false;
    int iState = 8;
    if (pkEvent)
    {
        SteamId_0043b1d0 kUser = pkEvent->m_kUser;
        if (kUser.IsValid() && (kUser.m_uiType == 1 || kUser.m_uiType == 9 || kUser.m_uiType == 3 || kUser.m_uiType == 4) &&
            m_pkSession)
        {
            int iId = -1;
            bConnected = m_pkSession->ConnectSteam(pkEvent->m_kUser, pkEvent->IsLogin(), pkEvent->GetOwn(), &iId,
                pkEvent->GetData(),
                                                   pkEvent->GetSize());
            pkEvent->m_iId = iId;
            iState = bConnected ? 2 : 8;
        }
        pkEvent->m_iState = iState;
    }
    return bConnected;
}
void EventQueue_0043c030::OnFailed()
{
    Event_0043bcd0* pkEvent = GetNext();
    pkEvent->m_iState = 9;
    Log_00422eb0(1, "Pending connection failed.");
    FNetSession_004455a0* pkSession = m_pkSession;
    if (pkSession)
    {
        if (pkEvent->m_bLogin)
        {
            Log_00422eb0(1, "Telling session about the failed connection attempt.");
            pkSession->OnConnectFailed();
        }
        else
        {
            Log_00422eb0(1, "Telling the host about the failed connection attempt.");
            Message_0043c600 kMessage(pkEvent->m_iPlayer);
            const int iHost = pkSession->GetLobby()->m_iHost;
            m_pkSession->SendRelayed(&kMessage, iHost, true);
        }
    }
}

// ---- Who is reached through whom. ----
int Registry_0043cb70::PrepareFor(Stream_0047e3b0* pkStream, int iPlayer)
{
    int iTo = iPlayer;
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession && IsListed_0043ce10((Registry_0043ce70*)this, iPlayer))
    {
        PatchMessage_004235a0(pkStream, 0, &iPlayer);
        iTo = pkSession->GetHostPlayer();
    }
    return iTo;
}
bool Registry_0043cb70::PassOn(Message_00446340* pkMessage, int iFrom, bool bReliable)
{
    const int iTo = pkMessage->m_iTo;
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession && iTo >= 0 && pkSession->IsHost())
    {
        Player_00431ad0* pkPlayer = (Player_00431ad0*)((Lobby_00432250*)pkSession->GetLobby())->GetSlot(iTo);
        if (pkPlayer)
        {
            pkMessage->m_iVia = iFrom;
            pkSession->SendNow(pkMessage, pkPlayer->m_iConnection, bReliable);
        }
        return true;
    }
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool IsSame_0043d070(int iOwn, int iTo) { return iTo == iOwn; }
bool Registry_0043cb70::IsPassedOn(Message_00446340* pkMessage)
{
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession && IsSame_0043d070(pkSession->GetOwnPlayer(), pkMessage->m_iTo))
    {
        if (pkMessage->HasVia())
        {
            pkMessage->UseVia();
            Player_00431ad0* pkPlayer =
                (Player_00431ad0*)((Lobby_00432250*)pkSession->GetLobby())->GetSlot(pkMessage->m_iFrom);
            if (pkPlayer)
                pkPlayer->m_fReceived = pkSession->GetTime();
        }
        return true;
    }
    return false;
}

// ---- The lobby. ----
bool Lobby_00431650::AreAllReady()
{
    for (IntMap_00444ac0::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
    {
        Player_00431ad0* pkPlayer = (Player_00431ad0*)it->second;
        if (pkPlayer && pkPlayer->m_iState == 2 && pkPlayer->m_iPlayer != m_iOwn)
            return false;
    }
    return true;
}
int Lobby_00431650::AddOwnPlayer(int iPlayer)
{
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession)
        m_iOwn = AddPlayer(0, pkSession->GetPassword(), iPlayer);
    return m_iOwn;
}
void Lobby_00431650::Update()
{
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession)
    {
        for (int iPlayer = 0; iPlayer < 64; iPlayer++)
        {
            Player_00431ad0* pkPlayer = FindPlayer(iPlayer);
            if (pkPlayer)
            {
                if (m_fPause > 0.0f && !((Pacer_00432580*)this)->Update(iPlayer))
                {
                    if (IsReady())
                    {
                        Log_00422eb0(1, "Player %d not checked in for %f seconds - booting!", iPlayer,
                                     pkSession->GetTime() - pkPlayer->GetReceived());
                        ((Peer_00432060*)this)->Tell(iPlayer, 3);
                    }
                    else
                    {
                        Log_00422eb0(1, "Player %d not checked in for %f seconds - dropping connection!", iPlayer,
                                     pkSession->GetTime() - pkPlayer->GetReceived());
                        Mode_00427ac0 kMessage(iPlayer);
                        pkSession->SendToAll((Message_00446340*)&kMessage, true);
                    }
                }
                if (pkSession->GetKind() != 2 && pkSession->GetTime() - pkPlayer->GetSent() > 5.0f)
                {
                    Message_004249c0 kMessage;
                    pkSession->SendRelayed(&kMessage, iPlayer, true);
                }
            }
        }
    }
}
bool Lobby_00431650::MigrateTo(int iPlayer)
{
    bool bDone = false;
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession)
    {
        const int iOldHost = m_iHost;
        if (iPlayer >= 0 && pkSession->CanBeHost(iPlayer))
        {
            m_iHost = iPlayer;
            Socket_00435db0* pkSocket =
                (Socket_00435db0*)((Table_0043a3f0*)g_pkHost_0042d3d0)->FindThird(pkSession->m_iSocket);
            if (pkSocket)
            {
                bDone = pkSocket->SetPublic(((Lobby_004455a0*)this)->IsReady()) != 4;
                if (bDone)
                {
                    Observer_00444970* pkObserver = pkSession->m_pkObserver;
                    if (pkObserver)
                        pkObserver->OnMigrated(m_iHost, iOldHost);
                    return bDone;
                }
            }
        }
        FNetSession_004455a0* pkOwner = GetSession();
        if (pkOwner)
            pkOwner->Shutdown(1);
    }
    return bDone;
}
FNetSession_004455a0* Lobby_00431650::GetSession() { return GetHost_00444ac0()->FindSession(m_iSession); }

// ---- The turns. ----
FNetSession_004455a0* Timer_0043daa0::GetSession() { return GetHost_00444ac0()->FindSession(m_iSession); }
bool Timer_0043daa0::Update(float fTime)
{
    m_fTime += fTime;
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession)
    {
        pkSession->Poll();
        if (!GetSession())
            return false;
        while (Message_00446340* pkMessage = (Message_00446340*)TakeNext_0043dc80((Countdown_0043dd30*)this))
        {
            pkSession->Dispatch(pkMessage);
            if (pkMessage)
                ((Observer_00444970*)pkMessage)->Delete(1);
            if (!GetHost_00444ac0()->FindSession(m_iSession) || !m_pkList)
                return false;
        }
    }
    return true;
}
Timer_0043daa0::Timer_0043daa0(int iSession)
    : m_f0c(0.0f), m_fTime(0.0f), m_iSession(iSession), m_f14(0.0f), m_f18(0.25f), m_b1c(false), m_bSorted(true),
        m_b1e(false),
      m_i20(0), m_uiTurn(0), m_i28(0), m_uiNumber(0), m_b34(false)
{
    m_uiDelay = 1;
    m_pkList = new (FMalloc(sizeof(TimerList_00448df0)), FNewTag()) TimerList_00448df0;
    m_pkList->m_pkFirst = 0;
}

// ---- What is written down of the messages. ----
bool Recorder_0044c790::Record(Message_00446340* pkMessage)
{
    bool bDone = false;
    if (!pkMessage->m_b05)
    {
        int iSize = pkMessage->GetSize();
        Flush();
        bDone = (unsigned int)Write(4, &iSize) > 0;
        if (bDone)
        {
            m_kStream.Rewind();
            bDone = WriteMessage_00423330(pkMessage, &m_kStream) > 0;
            if (bDone)
                {
                const void* const pData = m_kStream.m_pBegin;
                bDone = (unsigned int)Write(iSize, pData) > 0;
            }
        }
    }
    return bDone;
}

// ---- The session. ----
FNetSession_004455a0::FNetSession_004455a0(int iSession, Observer_00444970* pkObserver)
    : SessionBase_00444970(iSession, pkObserver)
{
    Init();
}
void FNetSession_004455a0::Init()
{
    m_fTime = 0.0f;
    m_b44 = false;
    m_bClosing = false;
    m_bServer = false;
    m_uiSeed = 0;
    m_pkConnection = 0;
    m_pkHolder = 0;
    m_pkRecorder = 0;
    m_pkListener = new (FMalloc(sizeof(Listener_00441f40)), FNewTag()) Listener_00441f40(GetNumber());
    m_pkTimer = new (AllocateBlock_00431650(sizeof(Timer_0043daa0)), FNewTag()) Timer_0043daa0(GetNumber());
    m_pkLobby = new (AllocateBlock_00431650(sizeof(Lobby_00431650)), FNewTag()) Lobby_00431650(GetNumber());
    m_pkRegistry = new (FMalloc(sizeof(Registry_0043cb70)), FNewTag()) Registry_0043cb70(GetNumber());
    m_iSocket = -1;
    m_iName = -1;
    m_pkEvents = 0;
    m_pkFiles = 0;
    m_pkVoice = 0;
    m_b47 = false;
    m_b48 = false;
    m_d50 = 0.75;
    m_d58 = 0.75;
    m_iUpdating = 0;
    m_kQueue.clear();
    m_fMigrationStart = -1.0f;
    m_bQueueing = false;
    m_iMigrationAsker = 0;
    m_kMigrating.clear();
    m_kDropped.clear();
}
// Deletes one of the session's parts.
// src: GUESS (confidence: low)
template <typename T>
__forceinline void DeletePart_00444d00(T*& pkPart)
{
    if (pkPart)
        pkPart->Delete(1);
    pkPart = 0;
}
// The same for the parts without virtual functions.
// src: GUESS (confidence: low)
template <typename T>
__forceinline void FreePart_00444d00(T*& pkPart)
{
    T* pkOld = pkPart;
    if (pkOld)
    {
        pkOld->~T();
        FreeBlock_0043b1d0(pkOld);
    }
    pkPart = 0;
}
void FNetSession_004455a0::Close()
{
    m_bClosing = true;
    DeletePart_00444d00(m_pkHolder);
    FreePart_00444d00(m_pkConnection);
    DeletePart_00444d00(m_pkListener);
    FreePart_00444d00(m_pkRecorder);
    FreePart_00444d00(m_pkRegistry);
    DeletePart_00444d00(m_pkVoice);
    DeletePart_00444d00(m_pkFiles);
    FreePart_00444d00(m_pkEvents);
    FreePart_00444d00(m_pkLobby);
    DeletePart_00444d00(m_pkTimer);
}

int FNetSession_004455a0::StartServer(const Settings_00444e20* pkSettings)
{
    int iResult = 4;
    if (HasHolder())
        iResult = GetServer()->Start(GetPort(), pkSettings);
    return iResult;
}
int FNetSession_004455a0::JoinServer(int iUnknown, int iUnknown2, const Settings_00444e20* pkSettings, int iUnknown3)
{
    int iResult = 4;
    if (HasHolder())
        iResult = GetServer()->Join(GetPort(), iUnknown, iUnknown2, pkSettings, iUnknown3);
    return iResult;
}
int FNetSession_004455a0::Host(int iKind, unsigned short usPort, const Settings_00444e20* pkSettings, int, bool bServer)
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    int iResult = 4;
    if (!IsActive())
    {
        m_pkConnection = new (FMalloc(sizeof(Connection_00441f40)), FNewTag()) Connection_00441f40(m_pkListener);
        if (m_pkConnection->Open(iKind, bServer, usPort))
        {
            iResult = 1;
            if (bServer || IsPublic() || pkSettings->m_b05)
                iResult = StartServer(pkSettings);
            if (iResult == 1)
            {
                if (bServer || IsPublic())
                    SetUp(bServer ? true : pkSettings->m_bEvents);
                const unsigned int uiSeed = (timeGetTime() * 214013 + 2531011) % 0xffffcfef;
                SetSeed(uiSeed);
                m_bServer = bServer;
                const int iOwn = GetLobby()->AddOwnPlayer(-1);
                if (iOwn >= 0)
                {
                    GetLobby()->m_iHost = iOwn;
                }
                else
                    iResult = 4;
            }
        }
        if (iResult != 1)
        {
            DeletePart_00444d00(m_pkHolder);
            FreePart_00444d00(m_pkConnection);
            FreePart_00444d00(m_pkEvents);
            DeletePart_00444d00(m_pkFiles);
            DeletePart_00444d00(m_pkVoice);
        }
    }
    return iResult;
}
int FNetSession_004455a0::JoinAddress(unsigned short usPort, const FStringA& kAddress, int)
{
    int iResult = 4;
    if (!IsActive())
    {
        m_pkConnection = new (FMalloc(sizeof(Connection_00441f40)), FNewTag()) Connection_00441f40(m_pkListener);
        if (m_pkConnection->Open(1, false, usPort) && kAddress.GetLength() != 0)
        {
            iResult = JoinServer(0, 0, 0, 1);
            if (iResult == 1)
            {
                SetUp(true);
                GetEvents()->AddAddress(kAddress);
                iResult = 1;
            }
        }
    }
    return iResult;
}
int FNetSession_004455a0::JoinSteam(unsigned short usPort, SteamId_0043b1d0 kHost, int)
{
    int iResult = 4;
    if (!IsActive())
    {
        m_pkConnection = new (FMalloc(sizeof(Connection_00441f40)), FNewTag()) Connection_00441f40(m_pkListener);
        if (m_pkConnection->Open(2, false, usPort))
        {
            iResult = JoinServer(0, 0, 0, 1);
            if (iResult == 1)
            {
                SetUp(true);
                SteamId_0043b1d0 kOwn(0ull);
                Socket_00435db0* pkSocket = (Socket_00435db0*)((Session_00435db0*)this)->GetSocket();
                if (pkSocket && (pkSocket->m_iKind == 2 || pkSocket->m_iKind == 3))
                    kOwn = pkSocket->GetOwnId();
                Stream_007d9840 kLogin;
                m_pkObserver->WriteLogin(kLogin, true, 0);
                const unsigned int uiSize = kLogin.m_pEnd - kLogin.m_pBegin;
                const void* pData = kLogin.m_pBegin;
                EventQueue_0043c030* pkEvents = GetEvents();
                pkEvents->Add(-1, true, *(const unsigned __int64*)&kOwn, pData, uiSize, kHost);
                iResult = 1;
            }
        }
    }
    return iResult;
}
// The same text under the other name of its type.
// src: GUESS (confidence: low)
__forceinline const FStringA& AsText_004452a0(const String_00422650& kText) { return (const FStringA&)kText; }
int FNetSession_004455a0::Join(unsigned short usPort, int iLobby, const Settings_00444e20* pkSettings, int,
                               int iUnknown2)
{
    int iResult = 4;
    if (!IsActive())
    {
        Socket_00435db0* pkSocket = (Socket_00435db0*)((Session_00435db0*)this)->GetSocket();
        if (pkSocket)
        {
            const int iKind = pkSocket->GetKind(iLobby);
            int iPlayers = pkSocket->GetPlayerCount(iLobby);
            const int iMaxPlayers = pkSocket->GetMaxPlayers(iLobby);
            if (iKind == 2)
                iPlayers--;
            if (iPlayers < iMaxPlayers)
            {
                m_pkConnection = new (Allocate_004452a0(sizeof(Connection_00441f40)),
                                      FNewTag()) Connection_00441f40(m_pkListener);
                if (m_pkConnection->Open(iKind, false, usPort))
                {
                    Stream_007d9840 kLogin;
                    m_pkObserver->WriteLogin(kLogin, true, iUnknown2);
                    iResult = JoinServer(pkSocket->v56(iLobby), pkSocket->v57(iLobby), pkSettings, iUnknown2);
                    if (iResult == 1)
                    {
                        SetUp(pkSettings->m_bEvents);
                        if (iKind == 2)
                        {
                            const unsigned int uiSize = kLogin.m_pEnd - kLogin.m_pBegin;
                            const void* pData = kLogin.m_pBegin;
                            const unsigned __int64 ullOwn = *(const unsigned __int64*)&pkSocket->GetOwnId();
                            GetEvents()->Add(-1, true, ullOwn, pData, uiSize, pkSocket->GetHostId(iLobby));
                        }
                        else
                        {
                            GetEvents()->Add(-1, true, (const FStringA&)pkSocket->GetInternalAddress(iLobby),
                                             (const FStringA&)pkSocket->GetExternalAddress(iLobby), kLogin.m_pBegin,
                                             kLogin.m_pEnd - kLogin.m_pBegin);
                        }
                    }
                }
                if (iResult != 1)
                    FreePart_00444d00(m_pkConnection);
                return iResult;
            }
            return 5;
        }
    }
    return iResult;
}
void FNetSession_004455a0::SendPieces(const char* pData, unsigned int uiSize, unsigned int uiPieces,
                                                int iConnection,
                                                bool bReliable, bool bAlways)
{
    Player_00431ad0* pkPlayer = GetLobby()->FindConnection(iConnection);
    if (!pkPlayer || !pkPlayer->m_bDropped || bAlways)
    {
        const unsigned int uiMax = g_uiMaxChunk_00b42010;
        for (unsigned int i = 0; i < uiPieces; i++)
        {
            unsigned int uiPart = uiMax;
            if (uiSize <= uiMax)
                uiPart = uiSize;
            m_pkConnection->Send(iConnection, pData, uiPart, bReliable);
            pData += uiMax;
            uiSize -= uiMax;
        }
    }
}
void FNetSession_004455a0::SendToAll(Message_00446340* pkMessage, bool bReliable)
{
    if (GetTimer())
    {
        Timer_0043daa0* pkTimer = GetTimer();
        pkMessage->m_uiTurn = pkTimer->m_uiDelay + pkTimer->m_uiTurn;
        pkMessage->m_uiNumber = pkTimer->GetNextNumber();
        if (m_pkConnection)
        {
            MemoryStream_0047e510 kStream;
            const int iSize = WriteMessage_00423330(pkMessage, &kStream);
            if (m_bQueueing && !pkMessage->m_b04)
                m_kQueue.push_back(QueuedMessage_00448990(kStream, iSize, pkMessage->m_uiChunks, bReliable));
            else
            {
                for (int iPlayer = 0; iPlayer < GetLobby()->GetMaxPlayers(); iPlayer++)
                {
                    Player_00431ad0* pkPlayer = GetLobby()->FindPlayer(iPlayer);
                    if (pkPlayer)
                    {
                        const int iVia = GetRegistry()->PrepareFor(&kStream, iPlayer);
                        Player_00431ad0* pkVia = GetLobby()->FindPlayer(iVia);
                        if (pkVia)
                        {
                            SendPieces(kStream.m_pBegin, iSize, pkMessage->m_uiChunks, pkVia->m_iConnection, bReliable,
                                       pkMessage->m_b04);
                            pkPlayer->m_fSent = GetTime();
                        }
                        else
                        {
                            FILogFile* pkLog = (FILogFile*)getNetMessageDebugLog();
                            if (pkLog)
                                pkLog->Write("NET SEND (%i): Failed due to disconnected relaying player(%i)", iPlayer,
                                             iVia);
                        }
                    }
                }
            }
            FILogFile* pkLog = GetMessageLog_00444ac0();
            if (pkLog)
            {
                char szMessage[0x1000] = "";
                pkMessage->GetText(szMessage, sizeof(szMessage));
                if (szMessage[0])
                {
                    std::string kText("Net SEND (");
                    if (m_bQueueing && !pkMessage->m_b04)
                        kText += std::string("queued) : ");
                    else
                    {
                        bool bFirst = true;
                        for (int iPlayer = 0; iPlayer < GetLobby()->GetMaxPlayers(); iPlayer++)
                        {
                            Player_00431ad0* pkPlayer = GetLobby()->FindPlayer(iPlayer);
                            if (pkPlayer)
                            {
                                if (!bFirst)
                                    kText.append(", ");
                                AppendNumberInline_00445b10(kText, pkPlayer->m_iPlayer);
                                if (pkPlayer->m_bDropped)
                                    kText.append("d");
                                bFirst = false;
                            }
                        }
                        kText.append("): ");
                    }
                    kText.append("size=");
                    AppendNumberInline_00445b10(kText, pkMessage->GetSize());
                    kText.append(": ");
                    if (pkMessage->m_uiChunks > 1)
                    {
                        kText.append("chunks=");
                        AppendNumberInline_00445b10(kText, pkMessage->m_uiChunks);
                        kText.append(": ");
                    }
                    kText += szMessage;
                    const char* szText = kText.c_str();
                    if (GetLogFileMgr_0042f320()->IsLogging())
                    {
                        FLogFile_004681a0* pkFile = (FLogFile_004681a0*)pkLog;
                        EnterCriticalSection(&pkFile->m_kSection);
                        AssignText_00444ac0(pkFile->m_kText, szText);
                        FLogFile_004681a0::WriteLine(pkFile);
                        LeaveCriticalSection(&pkFile->m_kSection);
                    }
                }
            }
        }
    }
}
void FNetSession_004455a0::SendNow(Message_00446340* pkMessage, int iConnection, bool bReliable)
{
    if (m_pkConnection)
    {
        MemoryStream_0047e510 kStream;
        const int iSize = WriteMessage_00423330(pkMessage, &kStream);
        SendPieces(kStream.m_pBegin, iSize, pkMessage->m_uiChunks, iConnection, bReliable, pkMessage->m_b04);
        Player_00431ad0* pkPlayer = GetLobby()->FindConnection(iConnection);
        if (pkPlayer)
            pkPlayer->m_fSent = GetTime();
        FILogFile* pkLog = GetMessageLog_00444ac0();
        if (pkLog)
        {
            char szMessage[0x1000] = "";
            pkMessage->GetText(szMessage, sizeof(szMessage));
            if (szMessage[0])
            {
                std::string kText("Net SEND (");
                if (pkPlayer)
                {
                    AppendNumber_00445b10(kText, pkPlayer->m_iPlayer);
                    if (pkPlayer->m_bDropped)
                        kText.append("d");
                }
                else
                    kText.append("?");
                kText.append("): size=");
                AppendNumberInline_00445b10(kText, pkMessage->GetSize());
                kText.append(": ");
                if (pkMessage->m_uiChunks > 1)
                {
                    kText.append("chunks=");
                    AppendNumber_00445b10(kText, pkMessage->m_uiChunks);
                    kText.append(": ");
                }
                kText += szMessage;
                ((LogFile_004a0ea0*)pkLog)->WriteText(kText.c_str());
            }
        }
    }
}
void FNetSession_004455a0::SendQueued(int iCount)
{
    if (iCount <= 0)
        iCount = 0x7fffffff;
    while (!m_kQueue.empty() && !m_bQueueing && iCount > 0)
    {
        QueuedMessage_00448990& kMessage = m_kQueue.front();
        const unsigned int uiChunks = kMessage.m_uiChunks;
        const unsigned int uiSize = kMessage.m_uiSize;
        const bool bReliable = kMessage.m_bReliable;
        Lobby_00431650* pkLobby = GetLobby();
        for (int iPlayer = 0; iPlayer < pkLobby->GetMaxPlayers(); iPlayer++)
        {
            Player_00431ad0* pkPlayer = pkLobby->FindPlayer(iPlayer);
            if (pkPlayer)
            {
                const int iVia = GetRegistry()->PrepareFor(&kMessage.m_kStream, iPlayer);
                Player_00431ad0* pkVia = pkLobby->FindPlayer(iVia);
                if (pkVia)
                    SendPieces(kMessage.m_kStream.m_pBegin, uiSize, uiChunks, pkVia->m_iConnection, bReliable, false);
                else
                {
                    FILogFile* pkLog = GetMessageLog_00444ac0();
                    if (pkLog)
                        pkLog->Write("NET FLUSH (%i): Failed due to disconnected relaying player(%i)", iPlayer, iVia);
                }
                pkPlayer->m_fSent = GetTime();
            }
        }
        m_kQueue.pop_front();
        iCount--;
    }
}
void FNetSession_004455a0::Update(float fTime)
{
    __declspec(align(64)) int iUnused = 0;
    m_iUpdating++;
    if (IsClosing() && m_iUpdating == 1)
        Reset();
    else
    {
        m_fTime = fTime + GetTime();
        if (GetTimer()->Update(fTime))
        {
            if (GetLobby())
                GetLobby()->Update();
            if (GetFiles())
                GetFiles()->Update();
            if (!GetEvents() || GetEvents()->Update())
            {
                if (GetVoice())
                    GetVoice()->Update();
                if (m_fMigrationStart > 0.0f && GetTime() > m_fMigrationStart + 5.0f)
                {
                    String_0045e860 kText;
                    Format_0042d1e0((String_00422650&)kText,
                                    "Host Migration: migration time elapsed. GameTime(%f) m_hostMigrationStartTime(%f)",
                                    GetTime(), m_fMigrationStart);
                    GetStaticLog_00444ac0(g_uiLogReady_06028928, 1, g_pkLogFiles_06028924)->Write(kText.m_pszData);
                    int iNewHost = -1;
                    for (std::vector<int, VectorAllocator_00449070<int> >::iterator it = m_kMigrating.begin();
                         it != m_kMigrating.end(); ++it)
                    {
                        if ((iNewHost == -1 || *it < iNewHost) && m_pkObserver->CanHost(*it))
                            iNewHost = *it;
                    }
                    if (iNewHost == -1)
                    {
                        GetStaticLog_00444ac0(g_uiLogReady_06028928, 2, g_pkLogFiles_06028920)
                            ->Write("Host Migration : Failed, no valid hosts remain");
                        Shutdown(1);
                        StopMigration();
                    }
                    else
                    {
                        Format_0042d1e0((String_00422650&)kText, "Host Migration: Migrating to New Host (%d)",
                                        iNewHost);
                        GetStaticLog_00444ac0(g_uiLogReady_06028928, 4, g_pkLogFiles_0602891c)->Write(kText.m_pszData);
                        for (int iPlayer = 0; iPlayer < GetLobby()->GetMaxPlayers(); iPlayer++)
                        {
                            Player_00431ad0* pkPlayer = GetLobby()->FindPlayer(iPlayer);
                            if (pkPlayer)
                            {
                                const int iOther = pkPlayer->m_iPlayer;
                                bool bFound = false;
                                for (std::vector<int, VectorAllocator_00449070<int> >::iterator it = m_kMigrating.begin();
                                     it != m_kMigrating.end(); ++it)
                                {
                                    if (iOther == *it)
                                    {
                                        bFound = true;
                                        break;
                                    }
                                }
                                if (!bFound)
                                {
                                    Format_0042d1e0((String_00422650&)kText,
                                                    "Host Migration: Disconnecting player that isn't on the host migration player list : Player(%d)",
                                                    iOther);
                                    GetStaticLog_00444ac0(g_uiLogReady_06028928, 8, g_pkLogFiles_06028918)
                                        ->Write(kText.m_pszData);
                                    Disconnect(iOther);
                                }
                            }
                        }
                        StopMigration();
                        GetLobby()->MigrateTo(iNewHost);
                    }
                    kText.Free();
                }
                DropListed();
            }
        }
    }
    m_iUpdating--;
}
void FNetSession_004455a0::Disconnect(int iPlayer)
{
    Player_00431ad0* pkPlayer = GetLobby()->FindPlayer(iPlayer);
    if (pkPlayer)
    {
        if (IsListed_0043ce10((Registry_0043ce70*)GetRegistry(), iPlayer))
            OnClosed(pkPlayer);
        else
            m_pkConnection->Disconnect(pkPlayer->m_iConnection, false);
    }
    else
        m_pkObserver->OnLeft(iPlayer);
}
bool FNetSession_004455a0::SendState()
{
    bool bDone = false;
    if (IsHost())
    {
        const int iResult = SendServerData();
        if (iResult == 3)
            SendFull();
        bDone = iResult != 1;
    }
    return bDone;
}
void FNetSession_004455a0::SendDone()
{
    if (IsHost())
    {
        Message_00446990 kMessage;
        SendToAll(&kMessage, true);
    }
}
void FNetSession_004455a0::SendFull()
{
    if (IsHost())
    {
        Message_00448160 kMessage;
        SendToAll(&kMessage, true);
    }
}
int FNetSession_004455a0::SendServerData()
{
    int iResult = 3;
    if (GetServer() && GetServer()->HasData())
    {
        Message_00428510 kMessage(GetServer()->GetDataSize(), GetServer()->GetData());
        SendToAll(&kMessage, true);
        iResult = 2;
    }
    return iResult;
}
bool FNetSession_004455a0::SendCount()
{
    bool bFull = false;
    if (GetLobby()->AreAllReady() && GetServer())
    {
        const int iCount = GetServer()->GetCount();
        bFull = iCount < 0;
        if (bFull)
            SendFull();
        else
        {
            Message_00424610 kMessage(iCount);
            SendToAll(&kMessage, true);
        }
    }
    return bFull;
}
void FNetSession_004455a0::OnClosed(Player_00431ad0* pkPlayer)
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    String_0045e860 kText;
    Format_0042d1e0((String_00422650&)kText, "ConnectionClosed Player(%d)", pkPlayer ? pkPlayer->m_iPlayer : -1);
    GetStaticLog_00444ac0(g_uiLogReady_06028900, 1, g_pkLogFiles_060288fc)->Write(kText.m_pszData);
    if (pkPlayer)
    {
        const int iPlayer = pkPlayer->m_iPlayer;
        if (iPlayer >= 0)
            GetLobby()->RemovePlayer(iPlayer);
        if (m_fMigrationStart > 0.0f)
        {
            if (iPlayer == m_iMigrationAsker)
            {
                Format_0042d1e0((String_00422650&)kText, "Halting host migration because we dropped the requester player(%d)", iPlayer);
                GetStaticLog_00444ac0(g_uiLogReady_06028900, 2, g_pkLogFiles_060288f8)->Write(kText.m_pszData);
                StopMigration();
            }
            else
            {
                for (std::vector<int, VectorAllocator_00449070<int> >::iterator it = m_kMigrating.begin();
                     it != m_kMigrating.end();)
                {
                    if (*it == iPlayer)
                    {
                        Format_0042d1e0((String_00422650&)kText,
                                        "Removing player(%d) from host migration player list due to dropped connection.",
                                        iPlayer);
                        GetStaticLog_00444ac0(g_uiLogReady_06028900, 4, g_pkLogFiles_060288f4)->Write(kText.m_pszData);
                        it = m_kMigrating.erase(it);
                    }
                    else
                        ++it;
                }
            }
        }
        if (!IsClosing())
        {
            Mode_00427ac0 kMessage(iPlayer);
            if (IsHost())
                SendToAll((Message_00446340*)&kMessage, true);
            else if (iPlayer != GetHostPlayer())
            {
                Player_00431ad0* pkHost = (Player_00431ad0*)((Lobby_00432250*)GetLobby())->GetSlot(GetHostPlayer());
                if (pkHost)
                    SendTo((Message_00446340*)&kMessage, pkHost->m_iConnection, true);
            }
            if (GetPlayerCount() <= 1)
                m_pkObserver->OnAlone();
        }
    }
    kText.Free();
}
// The numbers of a list as text.
// src: GUESS (confidence: low) [0x00427e80]
String_00422650 __stdcall GetListText_00427e80(const std::vector<int, VectorAllocator_00449070<int> >* pkList);

void FNetSession_004455a0::StartMigration(int iPlayer, int iAsker)
{
    __declspec(align(64)) int iUnused = 0;
    if (!GetPlayer(iPlayer))
        return;
    if (IsHost())
    {
        Mode_00427ac0 kMessage(iPlayer);
        SendToAll((Message_00446340*)&kMessage, true);
        return;
    }
    if (iPlayer == iAsker && iPlayer != GetOwnPlayer())
    {
        if (m_pkObserver->CanHost(GetOwnPlayer()))
        {
            Message_00427e10 kMessage = Make_00427e10(iPlayer);
            SendToAll(&kMessage, true);
        }
    }
    std::vector<int, VectorAllocator_00449070<int> >::iterator it = m_kMigrating.begin();
    for (; it != m_kMigrating.end(); ++it)
    {
        if (*it == iAsker)
            break;
    }
    if (it != m_kMigrating.end())
        return;
    m_kMigrating.push_back(iAsker);
    if (m_fMigrationStart <= 0.0f)
    {
        String_0045e860 kText;
        Format_0042d1e0((String_00422650&)kText, "StartOrUpdateHostMigration : Starting host migration process : Requester Player(%d) Start Time(%f)",
                        iPlayer, GetTime());
        GetStaticLog_00444ac0(g_uiLogReady_060288e4, 1, g_pkLogFiles_060288e0)->Write(kText.m_pszData);
        m_iMigrationAsker = iPlayer;
        m_fMigrationStart = GetTime();
        Release_00444ac0(kText);
    }
    else
    {
        FStringA kText("StartOrUpdateHostMigration : New Host Migration Player List ");
        const String_00422650& kList = GetListText_00427e80(&m_kMigrating);
        Append_00444ac0(kText, kList);
        GetStaticLog_00444ac0(g_uiLogReady_060288e4, 2, g_pkLogFiles_060288dc)->Write(kText.m_pszData);
        Release_00444ac0(kText);
    }
}
void FNetSession_004455a0::StopMigration()
{
    m_fMigrationStart = -1.0f;
    m_kMigrating.clear();
}
void FNetSession_004455a0::DropListed()
{
    for (std::vector<int, VectorAllocator_00449070<int> >::iterator it = m_kDropped.begin(); it != m_kDropped.end();)
    {
        Disconnect(*it);
        it = m_kDropped.erase(it);
    }
}
void FNetSession_004455a0::SetUp(bool bVoice)
{
    m_pkEvents = new (FMalloc(sizeof(EventQueue_0043c030)), FNewTag()) EventQueue_0043c030(this);
    m_pkFiles = new (FMalloc(sizeof(Files_00438310)), FNewTag()) Files_00438310(m_iSession);
    if (bVoice && !m_pkVoice)
        m_pkVoice = 0;
}
String_00422650 FNetSession_004455a0::GetName()
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    String_00422650 kName;
    Name_00447bd0* pkName = GetHost_00444ac0()->FindName(m_iName);
    if (pkName)
        Assign_00444ac0(kName, pkName->m_kName);
    if (kName.GetLength() == 0)
    {
        int iUnknown = 0;
        if (pkName)
            iUnknown = pkName->m_i08;
        const bool bNoSteam = GetKind() != 2;
        AssignCopy_00447bd0(kName, g_pkHost_0042d3d0->GetUserName(iUnknown, bNoSteam));
    }
    return kName;
}
bool FNetSession_004455a0::ConnectAddress(const FStringA& kAddress, bool bLogin, int* piId, const void* pData,
                                          unsigned int uiSize)
{
    bool bDone = false;
    if (m_pkConnection)
    {
        unsigned int uiSeed = 0;
        MemoryStream_0047e510 kStream;
        if (bLogin)
        {
            Password_0043baf0* pkPassword = GetPassword();
            if (pkPassword)
            {
                pkPassword->SetText(GetName().m_pszData);
                pkPassword->Write(kStream);
            }
        }
        else
        {
            uiSeed = GetSeed();
            kStream.WriteU32(&uiSeed);
        }
        if (pData && uiSize > 0)
            kStream.Write(uiSize, pData);
        Base_004224e0 kTo(kAddress);
        bDone = m_pkConnection->Connect(kTo, *piId, kStream.GetData(), kStream.GetDataSize());
        kTo.Destroy();
    }
    return bDone;
}
bool FNetSession_004455a0::ConnectSteam(SteamId_0043b1d0 kUser, bool bLogin, unsigned __int64 ullOwn, int* piId,
                                        const void* pData,
                                        unsigned int uiSize)
{
    bool bDone = false;
    if (m_pkConnection)
    {
        unsigned int uiSeed = 0;
        MemoryStream_0047e510 kStream;
        if (bLogin)
        {
            (FDataStream&)kStream << ullOwn;
            Password_0043baf0* pkPassword = GetPassword();
            if (pkPassword)
            {
                pkPassword->SetText(GetName().m_pszData);
                pkPassword->Write(kStream);
            }
        }
        else
        {
            uiSeed = GetSeed();
            kStream.WriteU32(&uiSeed);
        }
        if (pData && uiSize > 0)
            kStream.Write(uiSize, pData);
        bDone = m_pkConnection->Connect(*piId, kUser, kStream.GetData(), kStream.GetDataSize());
    }
    return bDone;
}
String_00422650 FNetSession_004455a0::GetServerAddress()
{
    String_00422650 kAddress;
    Socket_00435db0* pkSocket = GetHost_00444ac0()->FindSocket(m_iSocket);
    if (pkSocket && pkSocket->m_iKind == 2)
        Append_00444ac0(kAddress, pkSocket->GetAddress());
    else if (IsHost())
        Append_00444ac0(kAddress, GetAddressText());
    else
    {
        Player_00431ad0* pkPlayer = GetPlayer(GetHostPlayer());
        if (pkPlayer && pkPlayer->GetMachine())
            Append_00444ac0(kAddress, pkPlayer->GetExternal().GetText());
    }
    return kAddress;
}
void FNetSession_004455a0::SetPaused(bool bPaused)
{
    if (GetTimer())
        GetTimer()->m_b1c = bPaused;
    for (int iPlayer = 0; iPlayer < GetLobby()->GetMaxPlayers(); iPlayer++)
    {
        if (GetLobby()->FindPlayer(iPlayer))
            SetPlayerPaused(iPlayer, bPaused);
    }
}
int FNetSession_004455a0::GetPing(int iPlayer)
{
    Player_00431ad0* pkPlayer = GetLobby()->FindPlayer(iPlayer);
    if (pkPlayer && m_pkConnection)
        return m_pkConnection->GetPing(pkPlayer->GetConnection());
    return -1;
}
void FNetSession_004455a0::OnReceived(Message_00446340* pkMessage, bool bReliable)
{
    Player_00431ad0* pkPlayer = GetLobby()->FindConnection(pkMessage->m_iConnection);
    if (pkPlayer)
    {
        if (GetRegistry()->PassOn(pkMessage, pkPlayer->GetId(), bReliable))
            return;
        if (!GetRegistry()->IsPassedOn(pkMessage))
        {
            pkMessage->m_iFrom = pkPlayer->m_iPlayer;
            pkPlayer->m_fReceived = GetTime();
        }
    }
    FILogFile* pkLog = GetMessageLog_00444ac0();
    if (pkLog)
    {
        char szMessage[0x1000] = "";
        pkMessage->GetText(szMessage, sizeof(szMessage));
        if (szMessage[0])
        {
            char szPlayer[24] = "";
            sprintf(szPlayer, "(%d) :", pkMessage->m_iFrom);
            std::string kText("Net RECV ");
            kText += szPlayer;
            kText += szMessage;
            ((LogFile_004a0ea0*)pkLog)->WriteText(kText.c_str());
        }
    }
    if (GetRecorder())
        GetRecorder()->Record(pkMessage);
    Timer_0043daa0* pkTimer = GetTimer();
    if (!pkMessage->m_b04 && pkTimer->m_bSorted)
    {
        Timer_0043daa0* pkWaiting = GetTimer();
        pkWaiting->m_pkList->Insert(pkMessage);
    }
    else
        Dispatch(pkMessage);
}
// src: GUESS (confidence: low)
// Says if a player is here, itself or through another one.
// src: GUESS (confidence: low) [0x00447e80]
class Net_004459f0 : public FNetSession_004455a0
{
public:
    // src: GUESS (confidence: low) [0x00447e80]
    bool NeedsRelay(int iPlayer);
};
bool Net_004459f0::NeedsRelay(int iPlayer)
{
    return GetLobby()->FindPlayer(iPlayer) || IsListed_0043ce10((Registry_0043ce70*)GetRegistry(), iPlayer);
}
bool Keep_00447e80(Net_004459f0* pkNet, int iPlayer) { return pkNet->NeedsRelay(iPlayer); }
#pragma comment(linker, "/include:?Keep_00447e80@@YA_NPAVNet_004459f0@@H@Z")
Holder_0044c8f0* CreateHolder_0044c890(int iSession)
{
    return new (FMalloc(sizeof(Holder_0044c8f0)), FNewTag()) Holder_0044c8f0(iSession);
}
// src: GUESS (confidence: low)
struct ListItem_0047ee40 : public TimerItem_00448df0
{
    // src: GUESS (confidence: low)
    ListItem_0047ee40() {}
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
void TimerList_00448df0::Insert(Message_00446340* pkMessage)
{
    TimerItem_00448df0* pkItem = new (FMalloc(sizeof(ListItem_0047ee40)), FNewTag()) ListItem_0047ee40;
    pkItem->m_pkMessage = pkMessage;
    TimerItem_00448df0* pkNext = m_pkFirst;
    if (!pkNext)
    {
        m_pkFirst = pkItem;
        return;
    }
    TimerItem_00448df0* pkBefore = 0;
    const unsigned int uiTurn = pkMessage->m_uiTurn;
    while (uiTurn > pkNext->m_pkMessage->m_uiTurn)
    {
        pkBefore = pkNext;
        pkNext = pkNext->m_pkNext;
        if (!pkNext)
        {
            pkBefore->m_pkNext = pkItem;
            return;
        }
    }
    if (uiTurn == pkNext->m_pkMessage->m_uiTurn)
    {
        while (pkNext->m_pkMessage->m_uiTurn == uiTurn && pkNext->m_pkMessage->m_uiNumber < pkMessage->m_uiNumber)
        {
            pkBefore = pkNext;
            pkNext = pkNext->m_pkNext;
            if (!pkNext)
            {
                pkBefore->m_pkNext = pkItem;
                return;
            }
        }
        if (uiTurn == pkNext->m_pkMessage->m_uiTurn && pkMessage->m_uiNumber == pkNext->m_pkMessage->m_uiNumber)
        {
            // Messages of the same moment: the players take turns at being first.
            const bool bUp = (~((uiTurn * 1103515245 + 12345) >> 16) & 1) != 0;
            while (pkNext->m_pkMessage->m_uiTurn == uiTurn && pkNext->m_pkMessage->m_uiNumber == pkMessage->m_uiNumber)
            {
                const int bBefore = bUp ? pkNext->m_pkMessage->m_iFrom < pkMessage->m_iFrom
                                        : pkNext->m_pkMessage->m_iFrom > pkMessage->m_iFrom;
                if (!bBefore)
                    break;
                pkBefore = pkNext;
                pkNext = pkNext->m_pkNext;
                if (!pkNext)
                {
                    pkBefore->m_pkNext = pkItem;
                    return;
                }
            }
            if (uiTurn == pkNext->m_pkMessage->m_uiTurn && pkMessage->m_uiNumber == pkNext->m_pkMessage->m_uiNumber &&
                pkMessage->m_iFrom == pkNext->m_pkMessage->m_iFrom)
            {
                while (pkNext->m_pkMessage->m_uiTurn == uiTurn && pkNext->m_pkMessage->m_uiNumber == pkMessage->m_uiNumber &&
                       pkNext->m_pkMessage->m_iFrom == pkMessage->m_iFrom)
                {
                    pkBefore = pkNext;
                    pkNext = pkNext->m_pkNext;
                    if (!pkNext)
                    {
                        pkBefore->m_pkNext = pkItem;
                        return;
                    }
                }
            }
        }
    }
    if (pkBefore)
    {
        pkItem->m_pkNext = pkNext;
        pkBefore->m_pkNext = pkItem;
    }
    else
    {
        pkItem->m_pkNext = m_pkFirst;
        m_pkFirst = pkItem;
    }
}
void TimerList_00448df0::Clear()
{
    while (m_pkFirst)
    {
        TimerItem_00448df0* pkNext = m_pkFirst->m_pkNext;
        Observer_00444970* pkMessage = (Observer_00444970*)m_pkFirst->m_pkMessage;
        if (pkMessage)
            pkMessage->Delete(1);
        TimerItem_00448df0* pkFirst = m_pkFirst;
        if (pkFirst)
            pkFirst->Delete(1);
        m_pkFirst = pkNext;
    }
}

// ---- Making and removing things. ----
// Two names of the user's, told apart when Steam does not know them.
// src: GUESS (confidence: low) [0x0048fc40]
bool GetSystemName_0048fc40(char* szName);  // room for 0x111 characters
// src: GUESS (confidence: low)
class Text_00460000;
// src: GUESS (confidence: low) [0x00460040]
void ConvertText_00460000(const char* szText, Text_00460000* pkOut);
// src: GUESS (confidence: low) [0x0048f9b0]
void ReportLastError_0048f9b0(const char* szFile, int iLine, const char* szText);
// src: GUESS (confidence: low)
class Holder_0044cb50
{
public:
    // src: GUESS (confidence: low) [0x0044c840]
    Item_0043a3f0* GetItem();
};
// The parts of Steam used here.
// src: SDK
class ISteamUser_0043a680
{
public:
    virtual int GetHSteamUser();                 // src: SDK
    virtual bool BLoggedOn();                    // src: SDK
    virtual SteamId_0043b1d0 GetSteamID();       // src: SDK
};
// src: SDK
class ISteamFriends_0043a680
{
public:
    virtual const char* GetPersonaName();        // src: SDK
};
// src: SDK [0x00939e38]
extern "C" __declspec(dllimport) ISteamUser_0043a680* __cdecl SteamUser();
// src: SDK [0x00939e48]
extern "C" __declspec(dllimport) ISteamFriends_0043a680* __cdecl SteamFriends();
String_0040a570 Host_0042d3d0::GetUserName(int iUnknown, bool bNoSteam)
{
    TempString_0045e860 kName;
    if (iUnknown != 0)
        return *(const String_0040a570*)&kName;
    ISteamFriends_0043a680* pkFriends = SteamFriends();
    if (!bNoSteam && pkFriends)
    {
        ((String_00429ae0&)kName) = pkFriends->GetPersonaName();
        ((FStringA&)kName).Append('@');
        ISteamUser_0043a680* pkUser = SteamUser();
        if (pkUser)
        {
            const SteamId_0043b1d0 kId = pkUser->GetSteamID();
            char szId[32] = "";
            _ui64toa(*(const unsigned __int64*)&kId, szId, 10);
            ((String_006cc660&)kName) += szId;
        }
    }
    else
    {
        IntMap_00444ac0::iterator it = m_kSessions.begin();
        if (it != m_kSessions.end())
            Assign_00444ac0((String_00422650&)kName, ((FNetSession_004455a0*)it->second)->m_pkObserver->GetOwnName());
        if (kName.GetLength() == 0)
        {
            char szName[0x111];
            memset(szName, 0, sizeof(szName));
            if (GetSystemName_0048fc40(szName))
                ConvertText_00460000(szName, (Text_00460000*)&kName);
            else
                ReportLastError_0048f9b0("..\\FireWireMgr.cpp", 0x185, "GetUserName");
        }
    }
Done:
    return *(const String_0040a570*)&kName;
}
Holder_0044c8f0::Holder_0044c8f0(int iSession) : HolderBase_0044c8f0(iSession), m_b0c(false)
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    m_pkPassword = new (AllocateBlock_00431650(sizeof(Password_0043baf0)), FNewTag()) Password_0043baf0;
    const bool bNoSteam = g_pkHost_0042d3d0->HasSession(m_iSession) && ((FNetSession_004455a0*)((Holder_0044cb50*)this)->GetItem())->GetKind() != 2;
    const String_0040a570 kName = g_pkHost_0042d3d0->GetUserName(0, bNoSteam);
    m_pkPassword->SetTextInline(kName.m_pszData);
}
// The number of the last session.
// src: GUESS (confidence: low) [0x060273ec]
extern int g_iSession_060273ec;
// Makes a session for a listener.
// src: GUESS (confidence: low) [0x0043caf0]
// src: GUESS (confidence: low)
__forceinline FNetSession_004455a0* NewSession_0043caf0(const int iSession, Observer_00444970* const pkObserver)
{
    return new (AllocateBlock_00431650(sizeof(FNetSession_004455a0)), FNewTag()) FNetSession_004455a0(iSession, pkObserver);
}
FNetSession_004455a0* CreateSession_0043caf0(Observer_00444970* pkObserver)
{
    const int iSession = g_iSession_060273ec;
    FNetSession_004455a0* pkSession = NewSession_0043caf0(iSession, pkObserver);
    if (pkObserver)
        pkObserver->m_pkSession = pkSession;
    return pkSession;
}
void Player_00431ad0::SetPassword(const Password_0043baf0* pkPassword)
{
    if (pkPassword)
    {
        if (!m_pkPassword)
            m_pkPassword = new (AllocateBlock_00431650(sizeof(Password_0043baf0)), FNewTag()) Password_0043baf0;
        *m_pkPassword = *pkPassword;
    }
}
// A text that is given back by a call.
// src: GUESS (confidence: low)
class SeatName_00431ad0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline SeatName_00431ad0(const char* szText) : FStringA(szText) {}
    // src: GUESS (confidence: low)
    __forceinline ~SeatName_00431ad0() { Release_00444ac0(*this); }
};
// src: GUESS (confidence: low)
class HashMap_0042f0a0
{
public:
    // src: LIB [0x0042f0a0]
    int& GetOrAdd(const int& iKey);
};
// The message that all players are there.
// src: GUESS (confidence: low)
class Message_00427470 : public PrivateMessage_00424610
{
public:
    // src: GUESS (confidence: low) [0x00427470]
    Message_00427470();
    bool m_b2c;           // +0x2c, src: GUESS (confidence: low)
    std::string m_kText;  // +0x30, src: GUESS (confidence: low)
};
int Lobby_00431650::AddPlayer(int iConnection, const Password_0043baf0* pkPassword, int iPlayer)
{
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (!pkSession || !pkSession->CanJoin(pkPassword))
        return -1;
    bool bNew = false;
    const char* szName = pkPassword ? pkPassword->m_szText : aDefault_009dea08;
    if (iPlayer < 0)
    {
        iPlayer = pkSession->m_pkObserver->FindSeat(SeatName_00431ad0(szName), iConnection == 0);
        if (iPlayer == -1)
            return -1;
        bNew = true;
    }
    if (!pkSession->m_pkObserver->OnJoined(iPlayer, SeatName_00431ad0(szName)))
        return -1;
    if (iConnection == 0)
    {
        m_iOwn = iPlayer;
        if (bNew)
            m_iHost = iPlayer;
    }
    GetPlayer(iPlayer);
    if (IsListed_0043ce10((Registry_0043ce70*)pkSession->GetRegistry(), iPlayer))
        iConnection = 0;
    Player_00431ad0* pkPlayer =
        new (Allocate_004452a0(sizeof(Player_00431ad0)), FNewTag()) Player_00431ad0(pkSession->GetTime(), iConnection,
            iPlayer);
    pkPlayer->SetPassword(pkPassword);
    if (!IsListed_0043ce10((Registry_0043ce70*)pkSession->GetRegistry(), iPlayer))
        ((HashMap_0042f0a0&)m_kConnections).GetOrAdd(iConnection) = (int)pkPlayer;
    ((HashMap_0042f0a0&)m_kPlayers).GetOrAdd(iPlayer) = (int)pkPlayer;
    pkSession->OnPlayerAdded(iPlayer, pkPassword);
    pkSession->m_pkObserver->OnAdded(iPlayer);
    if (m_kPlayers.size() == (unsigned int)m_iExpected)
    {
        Message_00427470 kMessage;
        pkSession->SendToAll(&kMessage, true);
        m_iExpected = 0;
        pkSession->m_pkObserver->OnReady();
    }
    return iPlayer;
}
// src: GUESS (confidence: low)
class Registry_0043ccb0;
// src: GUESS (confidence: low) [0x0043ccb0]
void __stdcall Forget_0043ccb0(Registry_0043cb70* pkRegistry, int iPlayer);
void Lobby_00431650::RemovePlayer(int iPlayer)
{
    FNetSession_004455a0* pkSession = GetHost_00444ac0()->FindSession(m_iSession);
    if (pkSession)
    {
        Player_00431ad0* pkPlayer = FindPlayer(iPlayer);
        if (pkPlayer)
        {
            if (m_i10)
                m_i10 = 0;
            pkSession->m_pkObserver->OnLeft(iPlayer);
            pkSession->ForgetPassword(pkPlayer->m_pkPassword);
            pkSession->OnPlayerLeft(iPlayer, pkPlayer->m_pkPassword);
            Machine_004294d0* pkMachine = pkPlayer->GetMachine();
            if (pkMachine)
            {
                pkSession->ForgetAddress(pkMachine->m_kInternal.GetText());
                pkSession->ForgetAddress(pkMachine->m_kExternal.GetText());
                m_kConnections.erase(pkPlayer->GetConnection());
            }
            if (pkSession->GetFiles())
                pkSession->GetFiles()->RemovePlayer(iPlayer);
            if (pkSession->GetRegistry())
                Forget_0043ccb0(pkSession->GetRegistry(), iPlayer);
            pkPlayer->~Player_00431ad0();
            FreeBlock_0043b1d0(pkPlayer);
            m_kPlayers.erase(iPlayer);
            if (iPlayer == m_iHost && !m_i10)
            {
                Message_00427e10 kMessage = Make_00427e10(m_iOwn);
                pkSession->SendToAll(&kMessage, true);
            }
        }
    }
}
Lobby_00431650::Lobby_00431650(int iSession)
{
    m_fPause = 0.0f;
    m_iOwn = -1;
    m_iHost = -1;
    m_i10 = 0;
    m_iSession = iSession;
    m_iExpected = 1;
}
Registry_0043cb70::Registry_0043cb70(int iSession) : m_iSession(iSession)
{
}
// Not in the game: makes a table with another number of buckets, so that the number is handed over the way the game
// does.
// src: GUESS (confidence: low)
class Keep_0043d3b0 : public IntMap_00444ac0
{
public:
    // src: GUESS (confidence: low)
    void Reset(int iBuckets);
};
void Keep_0043d3b0::Reset(int iBuckets) { _Init(iBuckets); }
// Lets go of what a table points to.
// src: GUESS (confidence: low)
class Part_00438430
{
public:
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
};
Files_00438310::Files_00438310(int iSession) { m_iSession = iSession; }
Files_00438310::~Files_00438310()
{
    for (IntMap_00444ac0::iterator it = m_kFiles.begin(); it != m_kFiles.end(); ++it)
    {
        if (it->second)
            ((Part_00438430*)it->second)->Delete(1);
        it->second = 0;
    }
    m_kFiles.clear();
    for (IntMap_00444ac0::iterator it = m_kWaiting.begin(); it != m_kWaiting.end(); ++it)
    {
        if (it->second)
            ((Part_00438430*)it->second)->Delete(1);
        it->second = 0;
    }
    m_kWaiting.clear();
    m_kPlaces.clear();
}
Lobby_00431650::~Lobby_00431650()
{
    for (IntMap_00444ac0::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
    {
        Player_00431ad0* pkPlayer = (Player_00431ad0*)it->second;
        if (pkPlayer)
        {
            pkPlayer->~Player_00431ad0();
            FreeBlock_0043b1d0(pkPlayer);
        }
        it->second = 0;
    }
    m_kPlayers.clear();
    m_kConnections.clear();
}
// The user's name on this computer and the computer's name, with an @ between.
bool GetSystemName_0048fc40(char* szName)
{
    DWORD uiSize = 0x111;
    bool bDone = GetUserNameA(szName, &uiSize) == 1;
    if (bDone)
    {
        const unsigned int uiLength = strnlen(szName, uiSize);
        if (uiLength < 0x10f)
        {
            char* const szHost = &szName[uiLength + 1];
            DWORD uiLeft = 0x10f - uiLength;
            szName[uiLength] = '@';
            *szHost = '\0';
            bDone = GetComputerNameA(szHost, &uiLeft) == 1;
        }
        else
            bDone = false;
    }
    if (!bDone)
        ReportLastError_0048f9b0("..\\FUser.cpp", 0x66, "FGetUserName");
    return bDone;
}
// Not in the game: they call functions of the session with arguments of any kind, the way their callers do that are not
// written yet.
// src: GUESS (confidence: low)
int Keep_00431ad0(Lobby_00431650* pkLobby, int iConnection, const Password_0043baf0* pkPassword, int iPlayer)
{
    return pkLobby->AddPlayer(iConnection, pkPassword, iPlayer);
}
// src: GUESS (confidence: low)
int Keep_00431d40(Lobby_00431650* pkLobby, int iPlayer) { return pkLobby->AddOwnPlayer(iPlayer); }
// src: GUESS (confidence: low)
void Keep_0043bf60(EventQueue_0043c030* pkQueue, int iPlayer, bool bLogin, const FStringA& kFirst,
                   const FStringA& kSecond,
                   const void* pData, unsigned int uiSize)
{
    pkQueue->Add(iPlayer, bLogin, kFirst, kSecond, pData, uiSize);
}
// src: GUESS (confidence: low)
void Keep_0043c030(EventQueue_0043c030* pkQueue, int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData,
                   unsigned int uiSize, SteamId_0043b1d0 kUser)
{
    pkQueue->Add(iPlayer, bLogin, ullOwn, pData, uiSize, kUser);
}
// src: GUESS (confidence: low)
void Keep_0042d3d0(Host_0042d3d0*** pppkOut) { *pppkOut = &g_pkHost_0042d3d0; }
#pragma comment(linker, "/include:?Keep_0042d3d0@@YAXPAPAPAVHost_0042d3d0@@@Z")
#pragma comment(linker, "/include:?SendDone@FNetSession_004455a0@@UAEXXZ")
#pragma comment(linker, "/include:?SendState@FNetSession_004455a0@@UAE_NXZ")
#pragma comment(linker, "/include:?SendCount@FNetSession_004455a0@@UAE_NXZ")
#pragma comment(linker, "/include:?SetUp@FNetSession_004455a0@@UAEX_N@Z")
#pragma comment(linker, "/include:?Host@FNetSession_004455a0@@UAEHHGPBUSettings_00444e20@@H_N@Z")
#pragma comment(linker, "/include:?SendNow@FNetSession_004455a0@@UAEXPAVMessage_00446340@@H_N@Z")
#pragma comment(linker, "/include:?SendQueued@FNetSession_004455a0@@UAEXH@Z")
#pragma comment(linker, "/include:?Disconnect@FNetSession_004455a0@@UAEXH@Z")
#pragma comment(linker, "/include:?OnClosed@FNetSession_004455a0@@UAEXPAUPlayer_00431ad0@@@Z")
#pragma comment(linker, "/include:?ConnectAddress@FNetSession_004455a0@@UAE_NABVFStringA@@_NPAHPBXI@Z")
#pragma comment(linker, "/include:?ConnectSteam@FNetSession_004455a0@@UAE_NUSteamId_0043b1d0@@_N_KPAHPBXI@Z")
#pragma comment(linker, "/include:?GetServerAddress@FNetSession_004455a0@@UAE?AVString_00422650@@XZ")
#pragma comment(linker, "/include:?SetPaused@FNetSession_004455a0@@UAEX_N@Z")
#pragma comment(linker, "/include:?GetPing@FNetSession_004455a0@@UAEHH@Z")
#pragma comment(linker, "/include:?OnReceived@FNetSession_004455a0@@UAEXPAVMessage_00446340@@_N@Z")
#pragma comment(linker, "/include:?SendToAll@FNetSession_004455a0@@UAEXPAVMessage_00446340@@_N@Z")
#pragma comment(linker, "/include:?Update@FNetSession_004455a0@@UAEXM@Z")
#pragma comment(linker, "/include:?JoinAddress@FNetSession_004455a0@@UAEHGABVFStringA@@H@Z")
#pragma comment(linker, "/include:?JoinSteam@FNetSession_004455a0@@UAEHGUSteamId_0043b1d0@@H@Z")
#pragma comment(linker, "/include:?Join@FNetSession_004455a0@@UAEHGHPBUSettings_00444e20@@HH@Z")
#pragma comment(linker, "/include:?StartMigration@FNetSession_004455a0@@UAEXHH@Z")
#pragma comment(linker, "/include:?Destroy@Base_00444a10@@QAEXXZ")
#pragma comment(linker, "/include:?GetSlot@Lobby_00432250@@QAEPAHH@Z")
#pragma comment(linker, "/include:?Tell@Peer_00432060@@QAEXHH@Z")
#pragma comment(linker, "/include:??0Mode_00427ac0@@QAE@H@Z")
#pragma comment(linker, "/include:??0MemoryStream_0047e510@@QAE@ABV0@@Z")
#pragma comment(linker, "/include:?Write@MemoryStream_0047e510@@QAEHHPBX@Z")
#pragma comment(linker, "/include:?CreateSession_0043caf0@@YAPAVFNetSession_004455a0@@PAVObserver_00444970@@@Z")
#pragma comment(linker, "/include:?Reset@Keep_0043d3b0@@QAEXH@Z")
#pragma comment(linker, "/include:?GetUserName@Host_0042d3d0@@QAE?AVString_0040a570@@H_N@Z")
#pragma comment(linker, "/include:?Keep_00431ad0@@YAHPAVLobby_00431650@@HPBUPassword_0043baf0@@H@Z")
#pragma comment(linker, "/include:?Keep_00431d40@@YAHPAVLobby_00431650@@H@Z")
#pragma comment(linker, "/include:?Keep_0043c030@@YAXPAVEventQueue_0043c030@@H_N_KPBXIUSteamId_0043b1d0@@@Z")
#pragma comment(linker, "/include:?Keep_0043bf60@@YAXPAVEventQueue_0043c030@@H_NABVFStringA@@2PBXI@Z")
#pragma comment(linker, "/include:??1Files_00438310@@QAE@XZ")
#pragma comment(linker, "/include:?NewSession_0043caf0@@YAPAVFNetSession_004455a0@@HQAVObserver_00444970@@@Z")
#pragma comment(linker, "/include:?GetNumber@FNetSession_004455a0@@QBEHXZ")
