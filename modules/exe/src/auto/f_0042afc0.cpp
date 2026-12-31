// c5d-cflags: -/EHsc +/GS-
// c5d-review: the #pragma comment lines keep the virtual functions, which nothing here calls. That way the functions
// below them are only reached by calls and take their arguments in registers, as in the original. noinline and
// __forceinline: the original calls some of the list's functions in one place and has them in line in another. The
// unused 8-byte aligned locals in ~String_0040a570 and GetAddress stand for ones that the original's compiler dropped
// from its aligned frames.
// The search for multiplayer games over Steam: finds lobbies and servers, asks them for their settings, joins them, and
// moves a lobby to the game's host when the lobby's owner has left it to this player.
#include "FSmallObjectAllocator.h"
#include <stdexcept>
#include <stdio.h>
#include <stdlib.h>
#include <string>
namespace std
{
// The library's length_error, with its constructor and destructor left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_0042afc0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_0042afc0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_0042afc0();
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
#include <memory>
#define length_error LengthError_0042afc0
#include <list>
#undef length_error

// The list's room comes from FireWorks' small-block allocator.
// src: GUESS (confidence: low)
template <typename T>
class Allocator_0042afc0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef Allocator_0042afc0<U> other; };
    // src: LIB
    Allocator_0042afc0() {}
    // src: LIB
    template <typename U> Allocator_0042afc0(const Allocator_0042afc0<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)::operator new(uiCount * sizeof(T)); }
};

// FireWorks' allocation, in line: small blocks from the small-object allocator, the rest from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireMalloc_0042afc0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(uiSize) ||
        !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: low)
__forceinline void* FireMallocCalled_0042afc0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize) ||
        !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}
// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_0042afc0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
template <typename T>
class FastAllocator_0042afc0 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind { typedef FastAllocator_0042afc0<U> other; };
    // src: LIB
    FastAllocator_0042afc0() {}
    // src: LIB
    template <typename U> FastAllocator_0042afc0(const FastAllocator_0042afc0<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline T* allocate(size_t uiCount) { return (T*)FireMalloc_0042afc0(uiCount * sizeof(T)); }
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t) { FireFree_0042afc0(pkBlock); }
};
// src: GUESS (confidence: low)
template <typename T>
class List_0042afc0 : public std::list<T, Allocator_0042afc0<T> >
{
public:
    // The library's insert, with the list on the stack like the other arguments.
    // src: GUESS (confidence: low)
    __declspec(noinline) void __stdcall Insert(const_iterator kWhere, const T& kValue)
    {
        _Nodeptr pkWhere = kWhere._Mynode();
        _Nodeptr pkNode = _Buynode(kWhere._Mynode(), _Prevnode(pkWhere), kValue);
        _Incsize(1);
        _Prevnode(pkWhere) = pkNode;
        _Nextnode(_Prevnode(pkNode)) = pkNode;
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& kValue) { Insert(end(), kValue); }
    // The same with the entry's block taken straight from FireWorks' allocator.
    // src: GUESS (confidence: low)
    __forceinline void PushBackFast(const T& kValue)
    {
        _Nodeptr pkWhere = _Myhead;
        _Nodeptr pkNode = MakeNode(pkWhere, _Prevnode(pkWhere), kValue);
        _Incsize(1);
        _Prevnode(pkWhere) = pkNode;
        _Nextnode(_Prevnode(pkNode)) = pkNode;
    }
    // src: GUESS (confidence: low)
    __forceinline iterator Erase(iterator kWhere)
    {
        _Nodeptr pkNode = (kWhere++)._Mynode();
        if (pkNode != _Myhead)
        {
            _Nextnode(_Prevnode(pkNode)) = _Nextnode(pkNode);
            _Prevnode(_Nextnode(pkNode)) = _Prevnode(pkNode);
            FireFree_0042afc0(pkNode);
            --_Mysize;
        }
        return kWhere;
    }
    // src: GUESS (confidence: low) [0x0042d810]
    __declspec(noinline) iterator EraseCalled(iterator kWhere) { return Erase(kWhere); }

private:
    // src: GUESS (confidence: low)
    static __forceinline _Nodeptr MakeNode(_Nodeptr pkNext, _Nodeptr pkPrev, const T& kValue)
    {
        _Nodeptr pkNode = (_Nodeptr)FireMalloc_0042afc0(sizeof(_Node));
        ::new (&pkNode->_Next) _Nodeptr(pkNext);
        ::new (&pkNode->_Prev) _Nodeptr(pkPrev);
        ::new (&pkNode->_Myval) T(kValue);
        return pkNode;
    }
};
// A Steam number. Packed to single bytes, as in Steam's headers.
#pragma pack(push, 1)
// src: SDK
class SteamId_0042afc0
{
public:
    // src: SDK
    SteamId_0042afc0()
    {
        m_uiAccount = 0;
        m_uiType = 0;
        m_uiUniverse = 0;
        m_uiInstance = 0;
    }
    // src: SDK
    SteamId_0042afc0(unsigned __int64 ullId) { m_ullAll = ullId; }
    // src: SDK
    unsigned int GetAccount() const { return m_uiAccount; }
    // src: SDK
    unsigned __int64 GetAll() const { return m_ullAll; }
    // src: SDK
    bool IsLobby() const { return m_uiType == 8 && (m_uiInstance & 0x40000) != 0; }
    // src: SDK
    void Set(unsigned __int64 ullId) { m_ullAll = ullId; }
    // src: GUESS (confidence: medium)
    bool operator==(const SteamId_0042afc0& kOther) const
    {
        return m_ullAll == kOther.m_ullAll;
    }
    // src: GUESS (confidence: medium)
    bool operator!=(const SteamId_0042afc0& kOther) const { return !(*this == kOther); }
    // src: GUESS (confidence: low)
    union
    {
        // src: GUESS (confidence: low)
        struct
        {
            unsigned int m_uiAccount : 32;   // src: SDK
            unsigned int m_uiInstance : 20;  // src: SDK
            unsigned int m_uiType : 4;       // src: SDK
            unsigned int m_uiUniverse : 8;   // src: SDK
        };
        unsigned __int64 m_ullAll;  // src: SDK
    };
};
#pragma pack(pop)
// src: GUESS (confidence: low)
class SteamId_0043b1d0
{
public:
    // src: SDK [0x00429470]
    bool IsValid() const;
};
// src: SDK
class Matchmaking_0042afc0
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
    // src: SDK
    virtual SteamId_0042afc0 GetLobbyByIndex(int iLobby);
    virtual void v13();  // src: GUESS (confidence: low)
    // src: SDK
    virtual unsigned __int64 JoinLobby(SteamId_0042afc0 kLobby);
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    // src: SDK
    virtual int GetNumLobbyMembers(SteamId_0042afc0 kLobby);
    virtual void v18();  // src: GUESS (confidence: low)
    // src: SDK
    virtual const char* GetLobbyData(SteamId_0042afc0 kLobby, const char* szKey);
    // src: SDK
    virtual bool SetLobbyData(SteamId_0042afc0 kLobby, const char* szKey, const char* szValue);
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    virtual void v23();  // src: GUESS (confidence: low)
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    // src: SDK
    virtual bool RequestLobbyData(SteamId_0042afc0 kLobby);
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    virtual void v31();  // src: GUESS (confidence: low)
    // src: SDK
    virtual int GetLobbyMemberLimit(SteamId_0042afc0 kLobby);
    virtual void v33();  // src: GUESS (confidence: low)
    virtual void v34();  // src: GUESS (confidence: low)
    // src: SDK
    virtual SteamId_0042afc0 GetLobbyOwner(SteamId_0042afc0 kLobby);
    // src: SDK
    virtual bool SetLobbyOwner(SteamId_0042afc0 kLobby, SteamId_0042afc0 kOwner);
};
// src: SDK [0x00939e50]
extern "C" __declspec(dllimport) Matchmaking_0042afc0* SteamMatchmaking();
// src: SDK
class Friends_0042afc0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: SDK
    virtual const char* GetFriendPersonaName(SteamId_0042afc0 kFriend);
};
// src: SDK [0x00939e48]
extern "C" __declspec(dllimport) Friends_0042afc0* SteamFriends();

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: SDK
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool IsLogging();
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x060274f4]
extern "C" LogFileMgr_0042f320* s_pLogFileMgr;
// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);
};
// src: GUESS (confidence: low) [0x00429a50]
FILogFile* GetLog_007ecc20();
// The same as GetLog_007ecc20, in line.
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLogInline_0042afc0()
{
    LogFileMgr_0042f320* pkManager = s_pLogFileMgr;
    if (pkManager && pkManager->IsLogging())
        return pkManager->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}
// The log of the network connections while logging is on; null otherwise.
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLog_0042afc0()
{
    LogFileMgr_0042f320* pkManager = GetLogFileMgr_0042f320();
    if (pkManager->IsLogging())
        return pkManager->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}

// src: GUESS (confidence: low)
struct Player_0042afc0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
    int m_iId;      // +0x10, src: GUESS (confidence: low)
};
// The connection of a session's host.
// src: GUESS (confidence: low)
class Item_004358b0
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
    virtual void v34();  // src: GUESS (confidence: low)
    virtual void v35();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetHostPlayer();
    // src: GUESS (confidence: low)
    virtual Player_0042afc0* GetPlayer(int iPlayer);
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
    // src: GUESS (confidence: low)
    virtual bool IsHost();
    virtual void v50();  // src: GUESS (confidence: low)
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void v61();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual SteamId_0042afc0 GetOwnId();
    // src: GUESS (confidence: low)
    virtual SteamId_0042afc0 GetPlayerId(int iPlayer);
};
// src: GUESS (confidence: low)
class SteamServer_004358b0
{
public:
    // src: GUESS (confidence: low) [0x004358b0]
    Item_004358b0* GetHostItem();
};

// The shared empty string's text.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// FireWorks' narrow string.
// src: SDK
class FStringA
{
public:
    // src: GUESS (confidence: medium) [0x004218f0]
    FStringA(const char* szText);
    // src: GUESS (confidence: medium) [0x0040a570]
    FStringA(const FStringA& kOther);
    // src: GUESS (confidence: low)
    __forceinline FStringA(int) : m_szText(&g_empty_00435a30) {}
    // src: SDK
    ~FStringA() { Release(); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
    // src: SDK [0x0045f8c0]
    void __cdecl Format(const char* szFormat, ...);
    // src: SDK
    operator const char*() const { return m_szText; }
    // src: SDK
    int GetLength() const { return ((const int*)m_szText)[-2]; }
    // src: SDK
    bool IsEmpty() const { return GetLength() == 0; }

    char* m_szText;  // src: SDK
};
// src: GUESS (confidence: medium) [0x060274bc]
extern "C" int s_kEmpty_0040a570;
// The engine's narrow string under the name others give its assignment.
// src: GUESS (confidence: low)
class Text_00422de0
{
public:
    // src: GUESS (confidence: medium) [0x00422de0]
    Text_00422de0& operator=(const char* szText);
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: medium) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: low)
class String_0040a570
{
public:
    // src: GUESS (confidence: medium) [0x0040a570]
    String_0040a570(const String_0040a570& kOther);
    // src: GUESS (confidence: low)
    __forceinline String_0040a570() : m_szText((char*)&s_kEmpty_0040a570 + 12) {}
    // src: GUESS (confidence: low)
    ~String_0040a570()
    {
        __declspec(align(8)) int iUnused;
        int* pkHeader = (int*)(m_szText - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_szText = (char*)&s_kEmpty_0040a570 + 12;
    }
    // src: GUESS (confidence: low)
    bool IsEmpty() const { return ((const int*)m_szText)[-2] == 0; }

    char* m_szText;  // src: GUESS (confidence: low)
};
// A lobby that Steam has found, and its name.
// src: GUESS (confidence: low)
struct Lobby_0042afc0
{
    // src: GUESS (confidence: low)
    Lobby_0042afc0(const SteamId_0042afc0& kId) : m_kId(kId) {}

    SteamId_0042afc0 m_kId;   // src: GUESS (confidence: low)
    String_0040a570 m_kName;  // src: GUESS (confidence: low)
};
// What a session's listener is told.
// src: GUESS (confidence: low)
class NetEvent_0042afc0
{
public:
    // src: GUESS (confidence: low)
    NetEvent_0042afc0(int iKind) : m_iKind(iKind), m_iPlace(0) {}
    // src: GUESS (confidence: low)
    ~NetEvent_0042afc0() {}
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iKind;   // src: GUESS (confidence: low)
    int m_iPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ListEvent_0042afc0 : public NetEvent_0042afc0
{
public:
    // src: GUESS (confidence: low)
    ListEvent_0042afc0(int iKind, int iList) : NetEvent_0042afc0(iKind), m_iList(iList) {}
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iList;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Listener_0042afc0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnResult(int iSession, int iKind, int iResult);
    // src: GUESS (confidence: low)
    virtual void OnEvent(int iSession, int iKind, int iPlace, NetEvent_0042afc0* pkEvent);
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
    // src: GUESS (confidence: low)
    virtual void OnServerFound(SteamId_0042afc0 kId);
    // src: GUESS (confidence: low)
    virtual void OnServerPinged(bool bFailed);
};
// The settings that come with a server.
// src: GUESS (confidence: low)
class List_00429ae0
{
public:
    // src: GUESS (confidence: low)
    __forceinline List_00429ae0() : m_pkHead(MakeHead()), m_iCount(0) {}
    // src: GUESS (confidence: low) [0x00429c20]
    const FStringA& GetValue(const char* szName);

private:
    // src: GUESS (confidence: low)
    struct Node
    {
        Node* m_pkNext;     // src: GUESS (confidence: low)
        Node* m_pkPrev;     // src: GUESS (confidence: low)
        FStringA m_kName;   // src: GUESS (confidence: low)
        FStringA m_kValue;  // src: GUESS (confidence: low)
        int m_ai10[2];      // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    static __forceinline Node* MakeHead()
    {
        Node* pkNode = (Node*)::operator new(sizeof(Node));
        ::new (&pkNode->m_pkNext) Node*(pkNode);
        ::new (&pkNode->m_pkPrev) Node*(pkNode);
        return pkNode;
    }

public:
    // src: GUESS (confidence: low)
    struct Iterator
    {
        // src: GUESS (confidence: low)
        Iterator(Node* pkNode) : m_pkNode(pkNode) {}
        Node* m_pkNode;  // src: GUESS (confidence: low)
    };

private:
    // src: GUESS (confidence: low) [0x00429a80]
    Iterator Find(const char* szName);

    int m_iUnk00;    // src: GUESS (confidence: low)
    Node* m_pkHead;  // src: GUESS (confidence: low)
    int m_iCount;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hCall) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    // src: SDK
    unsigned char m_nCallbackFlags;
    // src: SDK
    int m_iCallback;
};
// src: SDK [0x00939e40]
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallResult(CCallbackBase* pkCallback, unsigned __int64 hCall);
// src: SDK [0x00939e44]
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallResult(CCallbackBase* pkCallback, unsigned __int64 hCall);
// src: SDK
template <class T, class P> class CCallResult : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*, bool);
    // src: SDK [0x0042d8d0]
    void Set(unsigned __int64 hCall, T* pkObject, func_t pfnFunction)
    {
        if (m_hCall)
            SteamAPI_UnregisterCallResult(this, m_hCall);
        m_hCall = hCall;
        m_pkObject = pkObject;
        m_pfnFunction = pfnFunction;
        if (hCall)
            SteamAPI_RegisterCallResult(this, hCall);
    }

private:
    // src: SDK
    virtual void Run(void* pvParam);
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hCall);
    // src: SDK
    virtual int GetCallbackSizeBytes();

    unsigned __int64 m_hCall;  // src: SDK
    T* m_pkObject;             // src: SDK
    func_t m_pfnFunction;      // src: SDK
};
// What Steam says when this player has come into a lobby.
// src: SDK
struct LobbyEnter_0042afc0
{
    unsigned __int64 m_ullLobby;  // src: SDK
    unsigned int m_uiChat;       // src: SDK
    bool m_bLocked;              // src: SDK
    unsigned int m_uiResponse;   // src: SDK
};
// A server's address on the network.
// src: SDK
class ServerAddress_0042afc0
{
public:
    // src: SDK [0x0042dc70]
    const char* ToText(unsigned int uiAddress, unsigned short usPort) const;
    // src: SDK
    const char* GetConnectionText() const { return ToText(m_uiAddress, m_usConnectionPort); }

    unsigned short m_usConnectionPort;  // src: SDK
    unsigned short m_usQueryPort;       // src: SDK
    unsigned int m_uiAddress;           // src: SDK
};
// What Steam knows about a server.
// src: SDK
class ServerDetails_0042afc0
{
public:
    // src: SDK [0x0042dcd0]
    const char* GetName() const;
    // src: SDK
    __forceinline const char* GetNameInline() const
    {
        return !m_acName[0] ? m_kAddress.GetConnectionText() : m_acName;
    }

    ServerAddress_0042afc0 m_kAddress;  // src: SDK
    int m_iPing;                        // +0x08, src: SDK
    bool m_bAnswered;                   // src: SDK
    bool m_bDoNotRefresh;               // src: SDK
    char m_acFolder[32];                // +0x0e, src: SDK
    char m_acMap[32];                   // +0x2e, src: SDK
    char m_acDescription[64];           // +0x4e, src: SDK
    unsigned int m_uiApp;               // +0x90, src: SDK
    int m_iPlayers;                     // +0x94, src: SDK
    int m_iMaxPlayers;                  // +0x98, src: SDK
    int m_iComputerPlayers;             // +0x9c, src: SDK
    bool m_bPassword;                   // +0xa0, src: SDK
    bool m_bSecure;                     // src: SDK
    unsigned int m_uiLastPlayed;        // +0xa4, src: SDK
    int m_iVersion;                     // +0xa8, src: SDK
    char m_acName[64];                  // +0xac, src: SDK
    char m_acTags[128];                 // +0xec, src: SDK
    SteamId_0042afc0 m_kId;             // +0x16c, src: SDK
};
// One entry of a session's list of servers.
// src: GUESS (confidence: low)
struct Server_0042afc0
{
    // src: GUESS (confidence: low) [0x00429c70]
    Server_0042afc0(const ServerDetails_0042afc0* pkDetails);
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) { return FireMallocCalled_0042afc0(uiSize); }

    unsigned char m_aucAddress[4];   // src: GUESS (confidence: low)
    int m_iPort;                     // +0x04, src: GUESS (confidence: low)
    int m_iQueryPort;                // +0x08, src: GUESS (confidence: low)
    int m_iPing;                     // +0x0c, src: GUESS (confidence: low)
    String_0040a570 m_kMap;          // +0x10, src: GUESS (confidence: low)
    String_0040a570 m_kDescription;  // +0x14, src: GUESS (confidence: low)
    int m_iPlayers;                  // +0x18, src: GUESS (confidence: low)
    int m_iMaxPlayers;               // +0x1c, src: GUESS (confidence: low)
    int m_iComputerPlayers;          // +0x20, src: GUESS (confidence: low)
    bool m_bPassword;                // +0x24, src: GUESS (confidence: low)
    bool m_bSecure;                  // +0x25, src: GUESS (confidence: low)
    int m_iVersion;                  // +0x28, src: GUESS (confidence: low)
    String_0040a570 m_kName;         // +0x2c, src: GUESS (confidence: low)
    String_0040a570 m_kText;         // +0x30, src: GUESS (confidence: low)
    SteamId_0042afc0 m_kId;          // +0x34, src: GUESS (confidence: low)
    String_0040a570 m_kTags;         // +0x3c, src: GUESS (confidence: low)
    bool m_b40;                      // +0x40, src: GUESS (confidence: low)
    List_00429ae0 m_kSettings;       // +0x44, src: GUESS (confidence: low)
};
// Steam's lists of servers.
// src: SDK
class MatchmakingServers_0042afc0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    // src: SDK
    virtual class ServerDetails_0042afc0* GetServerDetails(void* hRequest, int iServer);
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    // src: SDK
    virtual int PingServer(unsigned int uiAddress, unsigned short usPort, void* pResponse);
    virtual void v14();  // src: GUESS (confidence: low)
    // src: SDK
    virtual int ServerRules(unsigned int uiAddress, unsigned short usPort, void* pResponse);
    // src: SDK
    virtual void CancelServerQuery(int hQuery);
};
// src: SDK [0x00939e0c]
extern "C" __declspec(dllimport) MatchmakingServers_0042afc0* SteamMatchmakingServers();
// src: GUESS (confidence: low)
class Session_0042afc0;
// src: GUESS (confidence: low)
class ServerQuery_0042afc0;
// The questions that wait for an answer. Two of the library's functions, each kept as a call where the original has
// one.
// src: GUESS (confidence: low)
class QueryList_0042afc0 : public std::list<ServerQuery_0042afc0*, FastAllocator_0042afc0<ServerQuery_0042afc0*> >
{
public:
    // src: GUESS (confidence: low) [0x0042d810]
    __declspec(noinline) iterator EraseCalled(iterator kWhere)
    {
        _Nodeptr pkNode = (kWhere++)._Mynode();
        if (pkNode != _Myhead)
        {
            _Nextnode(_Prevnode(pkNode)) = _Nextnode(pkNode);
            _Prevnode(_Nextnode(pkNode)) = _Prevnode(pkNode);
            FireFree_0042afc0(pkNode);
            --_Mysize;
            return kWhere;
        }
        return kWhere;
    }
    // src: GUESS (confidence: low) [0x0042dbc0]
    __declspec(noinline) void AddSize(size_type uiCount)
    {
        if (max_size() - size() < uiCount)
            std::LengthError_0042afc0("list<T> too long")._Raise();
        _Mysize += uiCount;
    }
    // src: GUESS (confidence: low)
    __forceinline void PushBack(ServerQuery_0042afc0* const& pkQuery)
    {
        _Nodeptr pkWhere = _Myhead;
        _Nodeptr pkNode = MakeNode(pkWhere, _Prevnode(pkWhere), pkQuery);
        AddSize(1);
        _Prevnode(pkWhere) = pkNode;
        _Nextnode(_Prevnode(pkNode)) = pkNode;
    }

private:
    // src: GUESS (confidence: low)
    static __forceinline _Nodeptr MakeNode(_Nodeptr pkNext, _Nodeptr pkPrev, ServerQuery_0042afc0* const& pkQuery)
    {
        _Nodeptr pkNode = (_Nodeptr)FireMalloc_0042afc0(sizeof(_Node));
        ::new (&pkNode->_Next) _Nodeptr(pkNext);
        ::new (&pkNode->_Prev) _Nodeptr(pkPrev);
        ::new (&pkNode->_Myval) (ServerQuery_0042afc0*)(pkQuery);
        return pkNode;
    }
};
// A question to a server about its settings.
// src: GUESS (confidence: low)
class ServerQuery_0042afc0
{
public:
    // src: GUESS (confidence: low)
    ServerQuery_0042afc0(Session_0042afc0* pkSession, int iList, Server_0042afc0* pkServer)
    {
        m_bDone = false;
        m_iList = iList;
        m_pkSession = pkSession;
        m_pkServer = pkServer;
    }
    // src: GUESS (confidence: low)
    __forceinline ~ServerQuery_0042afc0() { Cancel(); }
    // src: GUESS (confidence: low)
    static __forceinline void* operator new(size_t uiSize) { return FireMalloc_0042afc0(uiSize); }
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* pBlock) { FireFree_0042afc0(pBlock); }
    // src: GUESS (confidence: low)
    __forceinline bool IsBusy() const { return m_hQuery != 0 && !m_bDone; }
    // src: GUESS (confidence: low)
    __forceinline void Cancel()
    {
        if (m_hQuery)
            SteamMatchmakingServers()->CancelServerQuery(m_hQuery);
        m_hQuery = 0;
    }
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)

    Session_0042afc0* m_pkSession;  // src: GUESS (confidence: low)
    Server_0042afc0* m_pkServer;    // src: GUESS (confidence: low)
    int m_hQuery;                   // src: GUESS (confidence: low)
    int m_iList;                    // src: GUESS (confidence: low)
    bool m_bDone;                   // src: GUESS (confidence: low)
};
// The question whether a server at an address is there.
// src: GUESS (confidence: low)
class ServerPing_0042afc0
{
public:
    // src: GUESS (confidence: medium) [0x0042d0c0]
    virtual void OnAnswer(const ServerDetails_0042afc0& kDetails);
    // src: GUESS (confidence: low) [0x0042cfa0]
    void Ping(unsigned int uiAddress);

    int m_hQuery;                      // src: GUESS (confidence: low)
    Session_0042afc0* m_pkSession;     // +0x08, src: GUESS (confidence: low)
    int m_i0C;                         // src: GUESS (confidence: low)
    unsigned int m_uiAddress;          // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiPort;             // +0x14, src: GUESS (confidence: low)
};
// Steam's own helper functions.
// src: SDK
class SteamUtils_0042afc0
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
    // src: SDK
    virtual unsigned int GetAppID();
};
// src: SDK [0x00939e24]
extern "C" __declspec(dllimport) SteamUtils_0042afc0* SteamUtils();
// The request for one of Steam's lists of servers (the rest of it is in f_0042a1d0.cpp).
// src: GUESS (confidence: low)
class ServerListRequest_0042ce80
{
public:
    // A server has answered.
    // src: GUESS (confidence: medium) [0x0042cc90]
    void ServerResponded(void* hRequest, int iServer);
    // A server has not answered.
    // src: GUESS (confidence: medium) [0x0042cdc0]
    void ServerFailedToRespond(void* hRequest, int iServer);

private:
    void* m_pVtable;                // src: GUESS (confidence: low)
    Session_0042afc0* m_pkSession;  // src: GUESS (confidence: low)
    int m_i08;                      // src: GUESS (confidence: low)
    int m_iList;                    // src: GUESS (confidence: low)
};
// What Steam says when a lobby's settings have changed.
// src: SDK
struct LobbyChange_0042afc0
{
    unsigned __int64 m_ullLobby;   // src: SDK
    unsigned __int64 m_ullPlayer;  // src: SDK
    bool m_bSuccess;               // src: SDK
};
// What a session list keeps.
// src: GUESS (confidence: low)
class SessionBase_0042afc0
{
public:
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iId;                                   // src: GUESS (confidence: low)
    int m_ai08[3];                               // src: GUESS (confidence: low)
    Listener_0042afc0* m_pkListener;             // +0x14, src: GUESS (confidence: low)
    List_0042afc0<Lobby_0042afc0> m_kPlayers;      // +0x18, src: GUESS (confidence: low)
    List_0042afc0<Lobby_0042afc0> m_kLobbies;      // +0x24, src: GUESS (confidence: low)
    SteamId_0042afc0 m_kLobby;                   // +0x30, src: GUESS (confidence: low)
    String_0040a570 m_kName;                     // +0x38, src: GUESS (confidence: low)
    int m_ai3C[25];                              // src: GUESS (confidence: low)
    ServerPing_0042afc0 m_kPing;                 // +0xa0, src: GUESS (confidence: low)
    List_0042afc0<Server_0042afc0*> m_akServers[5];  // +0xb8, src: GUESS (confidence: low)
    List_0042afc0<Server_0042afc0*> m_akFound[5];    // +0xf4, src: GUESS (confidence: low)
    QueryList_0042afc0 m_kQueries;               // +0x130, src: GUESS (confidence: low)
    bool m_bRefresh;                             // +0x13c, src: GUESS (confidence: low)
    int m_ai140[18];                             // src: GUESS (confidence: low)
};
// The games that can be joined over Steam: servers, and lobbies.
// src: GUESS (confidence: low)
class Session_0042afc0 : public SessionBase_0042afc0
{
public:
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
    // src: GUESS (confidence: low) [0x0042a950]
    virtual int JoinFriend(int iFriend);
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042a7f0]
    virtual int Join(int iId);
    virtual void v21();  // src: GUESS (confidence: low)
    virtual void v22();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetLobby();
    virtual void v24();  // src: GUESS (confidence: low)
    virtual void v25();  // src: GUESS (confidence: low)
    virtual void v26();  // src: GUESS (confidence: low)
    virtual void v27();  // src: GUESS (confidence: low)
    virtual void v28();  // src: GUESS (confidence: low)
    virtual void v29();  // src: GUESS (confidence: low)
    virtual void v30();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042ac00]
    virtual FStringA GetName(int iId);
    virtual void v32();  // src: GUESS (confidence: low)
    virtual void v33();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042ad10]
    virtual int GetNumPlayers(int iId);
    // src: GUESS (confidence: low) [0x0042ada0]
    virtual int GetMaxPlayers(int iId);
    virtual void v36();  // src: GUESS (confidence: low)
    virtual void v37();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042b320]
    virtual int GetNumber(int iId, const FStringA& kName);
    // src: GUESS (confidence: low) [0x0042b3e0]
    virtual FStringA GetText(int iId, const FStringA& kName);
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
    virtual void v51();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042ae40]
    virtual FStringA GetAddress(int iId);
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042afc0]
    virtual int CheckLobbyOwner(int iUnused);
    virtual void v59();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0042af00]
    virtual SteamId_0042afc0 GetLobbyOwner(int iLobby);
    // src: GUESS (confidence: low) [0x0042a9e0]
    virtual int AddLobby(SteamId_0042afc0 kLobby);
    // src: GUESS (confidence: low)
    virtual int Find(SteamId_0042afc0 kId);
    // src: GUESS (confidence: low) [0x0042d6a0]
    virtual void PingAddress(const FStringA& kAddress);
    // src: GUESS (confidence: low) [0x0042cbc0]
    virtual bool AddServer(int iList, Server_0042afc0* pkServer);
    // src: GUESS (confidence: low) [0x0042c870]
    static bool __stdcall RemoveFound(Session_0042afc0* pkThis, int iList, Server_0042afc0* pkServer);
    // src: GUESS (confidence: low) [0x0042c3e0]
    static void __stdcall AskServer(Session_0042afc0* pkThis, int iList, Server_0042afc0* pkServer);
    // src: GUESS (confidence: low) [0x0042b4a0]
    SteamId_0042afc0 GetSteamId(int iId);
    // src: GUESS (confidence: low) [0x0042bea0]
    bool IsLobby(int iId);
    // src: GUESS (confidence: low) [0x0042bf10]
    bool IsServer(int iId);
    // src: GUESS (confidence: low) [0x0042aaa0]
    SteamId_0042afc0 GetLobbyId(int iId);
    // src: GUESS (confidence: low) [0x0042c8e0]
    Server_0042afc0* GetServer(int iId);
    // Says if a server's ping has to be waited for (it never has).
    // src: GUESS (confidence: low) [0x0042acb0]
    bool IsPingPending(int iId);
    // src: GUESS (confidence: low) [0x0042acd0]
    int GetPing(int iId);
    // src: GUESS (confidence: low) [0x0042be40]
    void SetLobbyText(const FStringA& kKey, const FStringA& kText);
    // Which kind of game it is: 2 is a lobby, 3 a server.
    // src: GUESS (confidence: low) [0x0042d2f0]
    int GetKind(int iId);
    // src: GUESS (confidence: low) [0x0042d640]
    int JoinLobby(const SteamId_0042afc0& kLobby);
    // src: GUESS (confidence: low) [0x0042bbd0]
    void OnLobbyEntered(LobbyEnter_0042afc0* pkResult, bool bFailed);
    // src: GUESS (confidence: medium) [0x0042b9d0]
    void OnLobbyChanged(LobbyChange_0042afc0* pkResult);

    CCallResult<Session_0042afc0, LobbyEnter_0042afc0> m_kLobbyEntered;  // +0x188, src: GUESS (confidence: low)
};

SteamId_0042afc0 Session_0042afc0::GetSteamId(int iId)
{
    const int iKind = iId >> 28;
    int i = 0;
    if (iKind == 2)
    {
        iId &= 0xffffff;
        for (List_0042afc0<Lobby_0042afc0>::iterator it = m_kLobbies.begin(); it != m_kLobbies.end(); ++it, ++i)
        {
            if (i == iId)
                return it->m_kId;
        }
        goto None;
    }
    if (iKind == 0)
    {
        iId &= 0xffffff;
        for (List_0042afc0<Lobby_0042afc0>::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it, ++i)
        {
            if (i == iId)
                return it->m_kId;
        }
    }
    if ((iId & 0xf0000000) == 0x10000000)
    {
        const int iList = (iId >> 24) & 15;
        iId &= 0xffffff;
        List_0042afc0<Server_0042afc0*>::iterator it = m_akServers[iList].begin();
        for (; it != m_akServers[iList].end(); ++it, ++i)
        {
            if (i == iId)
                return (*it)->m_kId;
        }
    }
None:
    return SteamId_0042afc0();
}

int Session_0042afc0::CheckLobbyOwner(int iUnused)
{
    Matchmaking_0042afc0* pkMatchmaking;
    int iResult = 1;
    pkMatchmaking = SteamMatchmaking();
    if (pkMatchmaking)
    {
        SteamId_0042afc0 kLobby = GetSteamId(GetLobby());
        if (kLobby.IsLobby())
        {
            Item_004358b0* pkHost = ((SteamServer_004358b0*)this)->GetHostItem();
            if (pkHost)
            {
                LogFile_0042f320* pkLog = GetLog_0042afc0();
                SteamId_0042afc0 kOwner = GetLobbyOwner(GetLobby());
                if (pkLog)
                    {
                        const char* szName = SteamFriends()->GetFriendPersonaName(kOwner);
                        pkLog->Msg("Checking Steam lobby migration, lobby owner is (%s) [%u]", szName,
                                   kOwner.m_uiAccount);
                    }
                if (kOwner == pkHost->GetOwnId())
                {
                    if (!pkHost->IsHost())
                    {
                        Player_0042afc0* pkPlayer = pkHost->GetPlayer(pkHost->GetHostPlayer());
                        if (pkPlayer)
                        {
                            SteamId_0042afc0 kNew = pkHost->GetPlayerId(pkPlayer->m_iId);
                            if (((SteamId_0043b1d0&)kNew).IsValid())
                            {
                                if (pkHost->GetOwnId() != kNew)
                                {
                                    if (pkLog)
                                        {
                                            const char* szName = SteamFriends()->GetFriendPersonaName(kNew);
                                            pkLog->Msg("Setting the lobby owner from me to %s [%u]", szName,
                                                       kNew.m_uiAccount);
                                        }
                                    if (!pkMatchmaking->SetLobbyOwner(kLobby, kNew) && pkLog)
                                    {
                                        pkLog->Msg("Failed to change the Steam lobby host!");
                                        iResult = 4;
                                    }
                                }
                                else if (pkLog)
                                {
                                    {
                                        const char* szName = SteamFriends()->GetFriendPersonaName(pkHost->GetOwnId());
                                        pkLog->Msg("Lobby owner is already me (%s) [%u]", szName,
                                                   pkHost->GetOwnId().GetAccount());
                                    }
                                }
                            }
                            else
                            {
                                if (pkLog)
                                    pkLog->Msg("Unable to change the lobby owner, the host ID is invalid");
                                iResult = 4;
                            }
                        }
                        else if (pkLog)
                        {
                            pkLog->Msg("Can't find the session host!");
                        }
                    }
                    else if (pkLog)
                    {
                        {
                            const char* szName = SteamFriends()->GetFriendPersonaName(pkHost->GetOwnId());
                            pkLog->Msg("I am also the host (%s) [%u]", szName, pkHost->GetOwnId().GetAccount());
                        }
                    }
                }
            }
        }
        else
        {
            LogFile_0042f320* pkLog = GetLog_0042afc0();
            if (pkLog)
                pkLog->Msg("Cannot migrate host, the host is a server.");
            iResult = 4;
        }
    }
    return iResult;
}

// src: GUESS (confidence: low) [0x060288b0]
extern unsigned int g_uiEmptyMade_060288b0;
// src: GUESS (confidence: low) [0x060288ac]
extern FStringA g_kEmpty_060288ac;
// src: GUESS (confidence: low) [0x009363a0]
void __cdecl DestroyEmpty_009363a0();

const FStringA& List_00429ae0::GetValue(const char* szName)
{
    Iterator it = Find(szName);
    if (it.m_pkNode != m_pkHead)
        return it.m_pkNode->m_kValue;
    // A static text in place: the first call makes it empty and leaves its destructor for the end of the program.
    if (!(g_uiEmptyMade_060288b0 & 1))
    {
        g_uiEmptyMade_060288b0 |= 1;
        g_kEmpty_060288ac.m_szText = &g_empty_00435a30;
        atexit(DestroyEmpty_009363a0);
    }
    return g_kEmpty_060288ac;
}

SteamId_0042afc0 Session_0042afc0::GetLobbyId(int iId)
{
    if (iId >= 0 && (iId & 0xf0000000) == 0x20000000)
    {
        unsigned int uiPlace = iId & 0xffffff;
        if (uiPlace < m_kLobbies.size())
        {
            for (List_0042afc0<Lobby_0042afc0>::iterator it = m_kLobbies.begin(); it != m_kLobbies.end(); ++it)
            {
                if (uiPlace-- == 0)
                    return it->m_kId;
            }
        }
    }
    return SteamId_0042afc0();
}

// src: GUESS (confidence: low)
__forceinline bool IsPlayer_0042afc0(const Session_0042afc0* pkSession, int iId)
{
    return (iId >> 28) == 0 && (iId & 0xffffff) < (int)pkSession->m_kPlayers.size();
}
// src: GUESS (confidence: low)
__forceinline bool IsListed_0042afc0(const Session_0042afc0* pkSession, int iId)
{
    if ((iId >> 28) != 1)
        return false;
    const int iList = (iId >> 24) & 15;
    if (iList <= -1)
        return false;
    if (iList > 5)
        return false;
    if ((iId & 0xffffff) >= (int)pkSession->m_akServers[iList].size())
        return false;
    return true;
}
bool Session_0042afc0::IsLobby(int iId)
{
    if (iId >= 0)
    {
        const int iKind = iId >> 28;
        if (IsPlayer_0042afc0(this, iId))
            return true;
        if (iKind == 2)
        {
            const SteamId_0042afc0 kLobby = GetLobbyId(iId);
            return kLobby.IsLobby();
        }
    }
    return false;
}

bool Session_0042afc0::IsServer(int iId)
{
    if (iId >= 0)
    {
        const int iKind = iId >> 28;
        if (IsListed_0042afc0(this, iId))
            return true;
        if (iKind == 2)
        {
            const SteamId_0042afc0 kLobby = GetLobbyId(iId);
            return !kLobby.IsLobby();
        }
    }
    return false;
}

Server_0042afc0* Session_0042afc0::GetServer(int iId)
{
    if (IsServer(iId))
    {
        const int iList = (iId >> 24) & 15;
        unsigned int uiPlace = iId & 0xffffff;
        if (uiPlace < m_akServers[iList].size())
        {
            for (List_0042afc0<Server_0042afc0*>::iterator it = m_akServers[iList].begin();
                 it != m_akServers[iList].end();
                 ++it)
            {
                if (uiPlace-- == 0)
                    return *it;
            }
        }
    }
    return 0;
}

bool Session_0042afc0::IsPingPending(int iId)
{
    if (IsLobby(iId))
        SteamMatchmaking();
    return false;
}

int Session_0042afc0::GetPing(int iId)
{
    if (IsLobby(iId))
    {
        SteamMatchmaking();
        return 0;
    }
    Server_0042afc0* pkServer = GetServer(iId);
    if (pkServer)
        return pkServer->m_iPing;
    return 0;
}

void Session_0042afc0::SetLobbyText(const FStringA& kKey, const FStringA& kText)
{
    if (((const SteamId_0043b1d0&)m_kLobby).IsValid() && m_kLobby.IsLobby())
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
            pkMatchmaking->SetLobbyData(m_kLobby, *(const char* const*)&kKey, *(const char* const*)&kText);
    }
}

int Session_0042afc0::GetKind(int iId)
{
    if (IsLobby(iId))
        return 2;
    return IsServer(iId) ? 3 : 0;
}

int Session_0042afc0::JoinLobby(const SteamId_0042afc0& kLobby)
{
    if (((const SteamId_0043b1d0&)kLobby).IsValid())
    {
    LobbyEnter_0042afc0 kEntered;
    const unsigned __int64 ullLobby = kLobby.GetAll();
    kEntered.m_bLocked = false;
    kEntered.m_uiResponse = 1;
    kEntered.m_ullLobby = ullLobby;
    OnLobbyEntered(&kEntered, false);
    return 2;
    }
    return 4;
}

int Session_0042afc0::Join(int iId)
{
    if (IsLobby(iId))
    {
        if (SteamMatchmaking())
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby())
            {
                const unsigned __int64 hCall = SteamMatchmaking()->JoinLobby(kLobby);
            m_kLobbyEntered.Set(hCall, this, &Session_0042afc0::OnLobbyEntered);
                return 2;
            }
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
            return JoinLobby(pkServer->m_kId);
    }
    return 1;
}

int Session_0042afc0::JoinFriend(int iFriend)
{
    if (SteamMatchmaking())
    {
        const SteamId_0042afc0 kLobby = GetSteamId(iFriend);
        if (kLobby.IsLobby())
        {
            const unsigned __int64 hCall = SteamMatchmaking()->JoinLobby(kLobby);
            m_kLobbyEntered.Set(hCall, this, &Session_0042afc0::OnLobbyEntered);
            return 2;
        }
        return JoinLobby(kLobby);
    }
    return 4;
}

FStringA Session_0042afc0::GetName(int iId)
{
    if (IsLobby(iId))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby())
                return pkMatchmaking->GetLobbyData(kLobby, "_NAME_");
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
            return (const FStringA&)pkServer->m_kName;
    }
    return g_szText_00a13f97;
}

int Session_0042afc0::GetNumPlayers(int iId)
{
    if (IsLobby(iId))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby())
                return pkMatchmaking->GetNumLobbyMembers(kLobby);
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
            return pkServer->m_iPlayers;
    }
    return 0;
}

int Session_0042afc0::GetMaxPlayers(int iId)
{
    if (IsLobby(iId))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby())
                return pkMatchmaking->GetLobbyMemberLimit(kLobby);
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
            return pkServer->m_iMaxPlayers;
    }
    return 0;
}

// src: EXE [0x00a17f98]
extern const char g_szNumbers_00a17f98[];

FStringA Session_0042afc0::GetAddress(int iId)
{
    __declspec(align(8)) int iUnused;
    if (IsLobby(iId))
    {
        SteamMatchmaking();
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
        {
            FStringA kText(0);
            kText.Format(g_szNumbers_00a17f98, pkServer->m_aucAddress[3], pkServer->m_aucAddress[2],
                         pkServer->m_aucAddress[1], pkServer->m_aucAddress[0]);
            return kText;
        }
    }
    return g_szText_00a13f97;
}

SteamId_0042afc0 Session_0042afc0::GetLobbyOwner(int iLobby)
{
    if (IsLobby(iLobby))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iLobby);
            if (kLobby.IsLobby())
                return pkMatchmaking->GetLobbyOwner(kLobby);
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iLobby);
        if (pkServer)
            return pkServer->m_kId;
    }
    return SteamId_0042afc0();
}

int Session_0042afc0::GetNumber(int iId, const FStringA& kName)
{
    if (IsLobby(iId))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby() && !kName.IsEmpty())
            {
                const char* szValue = pkMatchmaking->GetLobbyData(kLobby, kName.m_szText);
                if (szValue)
                    return atoi(szValue);
            }
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
        {
            const FStringA& kValue = pkServer->m_kSettings.GetValue(kName);
            if (!kValue.IsEmpty())
                return atoi(kValue.m_szText);
        }
    }
    return -1;
}

FStringA Session_0042afc0::GetText(int iId, const FStringA& kName)
{
    if (IsLobby(iId))
    {
        Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
        if (pkMatchmaking)
        {
            const SteamId_0042afc0 kLobby = GetSteamId(iId);
            if (kLobby.IsLobby() && !kName.IsEmpty())
            {
                const char* szValue = pkMatchmaking->GetLobbyData(kLobby, kName.m_szText);
                if (szValue)
                    return szValue;
            }
        }
    }
    else
    {
        Server_0042afc0* pkServer = GetServer(iId);
        if (pkServer)
            return pkServer->m_kSettings.GetValue(kName);
    }
    return g_szText_00a13f97;
}

// src: EXE [0x00a181f8]
extern const char g_szUnexpected_00a181f8[];
// src: EXE [0x00a18240]
extern const char g_szFailed_00a18240[];
// src: EXE [0x00a181b0]
extern const char g_szListFailed_00a181b0[];
// src: EXE [0x00a184ac]
extern const char g_szAddress_00a184ac[];
// src: EXE [0x00a18388]
extern const char g_szPing_00a18388[];

// Four texts in turn, so that up to four addresses can be used in one message.
// src: GUESS (confidence: medium) [0x06027930]
extern char g_aacAddress_06027930[4][64];
// src: GUESS (confidence: medium) [0x06027a30]
extern int g_iNextAddress_06027a30;
// src: EXE [0x00a18618]
extern const char g_szAddressAndPort_00a18618[];
// src: EXE [0x00a183b8]
extern const char g_szAnswer_00a183b8[];
// src: EXE [0x00a17f7c]
extern const char g_szServer_00a17f7c[];

const char* ServerAddress_0042afc0::ToText(unsigned int uiAddress, unsigned short usPort) const
{
    const unsigned char* const aucAddress = (const unsigned char*)&uiAddress;
    _snprintf(g_aacAddress_06027930[g_iNextAddress_06027a30], sizeof(g_aacAddress_06027930[0]),
              g_szAddressAndPort_00a18618, aucAddress[3], aucAddress[2], aucAddress[1], aucAddress[0], usPort);
    const char* const szAddress = g_aacAddress_06027930[g_iNextAddress_06027a30];
    ++g_iNextAddress_06027a30;
    g_iNextAddress_06027a30 %= sizeof(g_aacAddress_06027930) / sizeof(g_aacAddress_06027930[0]);
    return szAddress;
}

const char* ServerDetails_0042afc0::GetName() const
{
    return GetNameInline();
}

Server_0042afc0::Server_0042afc0(const ServerDetails_0042afc0* pkDetails) : m_b40(false)
{
    if (pkDetails)
    {
        *(unsigned int*)m_aucAddress = pkDetails->m_kAddress.m_uiAddress;
        m_iPort = pkDetails->m_kAddress.m_usConnectionPort;
        m_iQueryPort = pkDetails->m_kAddress.m_usQueryPort;
        m_iPing = pkDetails->m_iPing;
        (Text_00422de0&)m_kMap = pkDetails->m_acMap;
        (Text_00422de0&)m_kDescription = pkDetails->m_acDescription;
        m_iPlayers = pkDetails->m_iPlayers;
        m_iMaxPlayers = pkDetails->m_iMaxPlayers;
        m_iComputerPlayers = pkDetails->m_iComputerPlayers;
        m_bPassword = pkDetails->m_bPassword;
        m_bSecure = pkDetails->m_bSecure;
        m_iVersion = pkDetails->m_iVersion;
        (Text_00422de0&)m_kName = pkDetails->GetNameInline();
        ((FStringA&)m_kText).Format(g_szServer_00a17f7c, pkDetails->GetNameInline(), pkDetails->m_iPlayers,
                                    pkDetails->m_iMaxPlayers, pkDetails->m_kAddress.GetConnectionText(),
                                    pkDetails->m_iPing);
        m_kId = pkDetails->m_kId;
        (Text_00422de0&)m_kTags = pkDetails->m_acTags;
    }
}

void ServerPing_0042afc0::Ping(unsigned int uiAddress)
{
    if (GetLogInline_0042afc0())
    {
        String_0040a570 kText;
        ((FStringA&)kText).Format("%u.%u.%u.%u:%u", uiAddress >> 24, (uiAddress >> 16) & 0xff, (uiAddress >> 8) & 0xff,
                                  uiAddress & 0xff, 27016);
        GetLogInline_0042afc0()->Msg(g_szPing_00a18388, kText.m_szText);
    }
    m_hQuery = SteamMatchmakingServers()->PingServer(uiAddress, 27016, this);
}

void Session_0042afc0::PingAddress(const FStringA& kAddress)
{
    int iPort = 0;
    int a;
    int b;
    int c;
    int d;
    const char* const szText = kAddress.m_szText;
    const int iFound = sscanf(szText, g_szAddress_00a184ac, &a, &b, &c, &d, &iPort);
    if (iFound == 5 || iFound == 4)
    {
        const unsigned int uiAddress = ((((a << 8) + b) << 8) + c << 8) + d;
        if (uiAddress)
        {
            m_kPing.Ping(uiAddress);
            return;
        }
    }
    m_pkListener->OnServerPinged(false);
}

void __stdcall Session_0042afc0::AskServer(Session_0042afc0* pkThis, int iList, Server_0042afc0* pkServer)
{
    QueryList_0042afc0::iterator it = pkThis->m_kQueries.begin();
    for (; it != pkThis->m_kQueries.end(); ++it)
    {
        if ((*it)->m_pkServer == pkServer)
        {
            if ((*it)->m_hQuery)
                return;
            delete *it;
            pkThis->m_kQueries.EraseCalled(it);
        }
    }
    ServerQuery_0042afc0* pkQuery = new ServerQuery_0042afc0(pkThis, iList, pkServer);
    pkThis->m_kQueries.PushBack(pkQuery);
    MatchmakingServers_0042afc0* pkServers = SteamMatchmakingServers();
    pkQuery->m_hQuery = pkServers->ServerRules(*(unsigned int*)pkQuery->m_pkServer->m_aucAddress,
                                               pkQuery->m_pkServer->m_iQueryPort, pkQuery);
}

bool __stdcall Session_0042afc0::RemoveFound(Session_0042afc0* pkThis, int iList, Server_0042afc0* pkServer)
{
    for (List_0042afc0<Server_0042afc0*>::iterator it = pkThis->m_akFound[iList].begin();
         it != pkThis->m_akFound[iList].end(); ++it)
    {
        if (*it == pkServer)
        {
            pkThis->m_akFound[iList].Erase(it);
            return true;
        }
    }
    return false;
}

// src: GUESS (confidence: low)
class SteamHost_0042a520;
// Looks at the servers that have answered since the last call.
// src: GUESS (confidence: low) [0x0042c600]
void __stdcall AfterCallbacks_0042a520(SteamHost_0042a520* pkHost)
{
    Session_0042afc0* pkThis = (Session_0042afc0*)pkHost;
    if (pkThis->m_kQueries.size() != 0)
    {
        QueryList_0042afc0::iterator it = pkThis->m_kQueries.begin();
        while (it != pkThis->m_kQueries.end())
        {
            if ((*it)->IsBusy())
            {
                ++it;
                continue;
            }
            (*it)->Cancel();
            Server_0042afc0* pkServer = (*it)->m_pkServer;
            const int iList = (*it)->m_iList;
            if (Session_0042afc0::RemoveFound(pkThis, iList, pkServer))
                pkThis->m_akServers[iList].PushBackFast(pkServer);
            Listener_0042afc0* pkListener = pkThis->m_pkListener;
            if (pkListener)
            {
                ListEvent_0042afc0 kEvent(3, iList);
                kEvent.m_iPlace = pkThis->Find(pkServer->m_kId);
                pkListener->OnEvent(pkThis->m_iId, 3, kEvent.m_iPlace, &kEvent);
            }
            delete *it;
            it = pkThis->m_kQueries.erase(it);
        }
        if (pkThis->m_kQueries.size() == 0)
        {
            Listener_0042afc0* pkListener = pkThis->m_pkListener;
            if (pkListener)
                pkListener->OnEvent(pkThis->m_iId, 2, 0, 0);
        }
    }
}

// What Steam says when it has looked for lobbies.
// src: SDK
struct LobbyMatchList_t
{
    unsigned int m_uiLobbies;  // src: SDK
};
// The same object under the name that its caller's file gives this function.
// src: GUESS (confidence: low)
class Base_0042a1d0 : public Session_0042afc0
{
public:
    // src: GUESS (confidence: low) [0x0042b800]
    void OnLobbyList(void* pResult, bool bFailed);
};

int Session_0042afc0::AddLobby(SteamId_0042afc0 kLobby)
{
    int iPlace = 0;
    for (List_0042afc0<Lobby_0042afc0>::iterator it = m_kLobbies.begin(); it != m_kLobbies.end(); ++it, ++iPlace)
    {
        if (it->m_kId == kLobby)
            goto Found;
    }
    {
        Lobby_0042afc0 kEntry(kLobby);
        m_kLobbies.push_back(kEntry);
        // The entry's name is still empty here, which the original's compiler knew.
        kEntry.m_kName.m_szText = (char*)&s_kEmpty_0040a570 + 12;
    }
Found:
    return iPlace | 0x20000000;
}

void Session_0042afc0::OnLobbyChanged(LobbyChange_0042afc0* pkResult)
{
    Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
    Listener_0042afc0* pkListener = m_pkListener;
    if (pkMatchmaking)
    {
        if (((const SteamId_0043b1d0&)m_kLobby).IsValid() && m_kLobby.IsLobby() &&
            pkResult->m_ullLobby == m_kLobby.GetAll())
            CheckLobbyOwner(1);

        ListEvent_0042afc0 kEvent(2, 0);
        for (List_0042afc0<Lobby_0042afc0>::iterator it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
        {
            if (it->m_kId.GetAll() == pkResult->m_ullLobby)
            {
                (Text_00422de0&)it->m_kName = pkMatchmaking->GetLobbyData(it->m_kId, "_NAME_");
                if (pkListener)
                {
                    kEvent.m_iPlace = Find(it->m_kId);
                    pkListener->OnEvent(m_iId, 4, kEvent.m_iPlace, &kEvent);
                }
                return;
            }
        }
    }
}

void Session_0042afc0::OnLobbyEntered(LobbyEnter_0042afc0* pkResult, bool bFailed)
{
    Listener_0042afc0* pkListener = m_pkListener;
    if (!bFailed)
    {
        if (pkResult->m_uiResponse == 1)
        {
            m_kLobby = SteamId_0042afc0(pkResult->m_ullLobby);
            if (Find(m_kLobby) == -1)
            {
                Lobby_0042afc0 kEntry(m_kLobby);
                Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
                if (pkMatchmaking)
                {
                    (Text_00422de0&)kEntry.m_kName = pkMatchmaking->GetLobbyData(m_kLobby, "_NAME_");
                    if (kEntry.m_kName.IsEmpty())
                        pkMatchmaking->RequestLobbyData(m_kLobby);
                }
                m_kPlayers.push_back(kEntry);
            }
            if (pkListener)
                pkListener->OnResult(m_iId, 2, 1);
        }
        else
        {
            m_kLobby = SteamId_0042afc0(0);
            if (pkResult->m_uiResponse == 4)
            {
                if (pkListener)
                    pkListener->OnResult(m_iId, 2, 2);
            }
            else
            {
                if (GetLog_007ecc20())
                    GetLog_007ecc20()->Msg(g_szUnexpected_00a181f8, pkResult->m_uiResponse);
                if (pkListener)
                    pkListener->OnResult(m_iId, 2, 10);
            }
        }
    }
    else
    {
        if (GetLogInline_0042afc0())
            GetLogInline_0042afc0()->Msg(g_szFailed_00a18240, pkResult->m_uiResponse);
        m_kLobby = SteamId_0042afc0(0);
        if (pkListener)
            pkListener->OnResult(m_iId, 2, 10);
    }
}

void Base_0042a1d0::OnLobbyList(void* pResult, bool bFailed)
{
    LobbyMatchList_t* pkResult = (LobbyMatchList_t*)pResult;
    Matchmaking_0042afc0* pkMatchmaking = SteamMatchmaking();
    Listener_0042afc0* pkListener = m_pkListener;
    LogFile_0042f320* pkLog = GetLogInline_0042afc0();
    ListEvent_0042afc0 kEvent(2, 0);
    if (pkMatchmaking && !bFailed)
    {
        for (unsigned int i = 0; i < pkResult->m_uiLobbies; ++i)
        {
            const SteamId_0042afc0 kLobby = pkMatchmaking->GetLobbyByIndex(i);
            Lobby_0042afc0 kEntry(kLobby);
            (Text_00422de0&)kEntry.m_kName = pkMatchmaking->GetLobbyData(kLobby, "_NAME_");
            if (kEntry.m_kName.IsEmpty())
                pkMatchmaking->RequestLobbyData(kLobby);
            m_kPlayers.push_back(kEntry);
            if (pkListener)
            {
                kEvent.m_iPlace = Find(kEntry.m_kId);
                pkListener->OnEvent(m_iId, 3, kEvent.m_iPlace, &kEvent);
            }
        }
    }
    else if (pkLog)
    {
        pkLog->Msg(g_szListFailed_00a181b0, pkMatchmaking, bFailed);
    }
    if (pkListener)
        pkListener->OnEvent(m_iId, 2, 0, &kEvent);
}

bool Session_0042afc0::AddServer(int iList, Server_0042afc0* pkServer)
{
    if (m_bRefresh)
    {
        m_akFound[iList].push_back(pkServer);
        AskServer(this, iList, m_akFound[iList].back());
        return true;
    }
    m_akServers[iList].push_back(pkServer);
    Listener_0042afc0* pkListener = m_pkListener;
    if (pkListener)
    {
        ListEvent_0042afc0 kEvent(3, iList);
        kEvent.m_iPlace = Find(pkServer->m_kId);
        pkListener->OnEvent(m_iId, 3, kEvent.m_iPlace, &kEvent);
    }
    return true;
}

void ServerListRequest_0042ce80::ServerResponded(void* hRequest, int iServer)
{
    ServerDetails_0042afc0* pkDetails = SteamMatchmakingServers()->GetServerDetails(hRequest, iServer);
    if (pkDetails && pkDetails->m_uiApp == SteamUtils()->GetAppID())
    {
        if (GetLogInline_0042afc0())
            GetLog_007ecc20()->Msg("STEAM: ServerResponded [%s]",
                            pkDetails->GetNameInline() ? pkDetails->GetName() : g_szText_00a13f97);
        m_pkSession->AddServer(m_iList, new Server_0042afc0(pkDetails));
    }
}

void ServerListRequest_0042ce80::ServerFailedToRespond(void* hRequest, int iServer)
{
    ServerDetails_0042afc0* pkDetails = SteamMatchmakingServers()->GetServerDetails(hRequest, iServer);
    if (pkDetails && pkDetails->m_uiApp == SteamUtils()->GetAppID())
    {
        if (GetLogInline_0042afc0())
            GetLog_007ecc20()->Msg("STEAM: ServerFailedToRespond [%s]",
                            pkDetails->GetNameInline() ? pkDetails->GetName() : g_szText_00a13f97);
    }
}

#pragma comment(linker, "/include:?JoinFriend@Session_0042afc0@@UAEHH@Z")
#pragma comment(linker, "/include:?Join@Session_0042afc0@@UAEHH@Z")
#pragma comment(linker, "/include:?GetName@Session_0042afc0@@UAE?AVFStringA@@H@Z")
#pragma comment(linker, "/include:?GetNumPlayers@Session_0042afc0@@UAEHH@Z")
#pragma comment(linker, "/include:?GetMaxPlayers@Session_0042afc0@@UAEHH@Z")
#pragma comment(linker, "/include:?GetNumber@Session_0042afc0@@UAEHHABVFStringA@@@Z")
#pragma comment(linker, "/include:?GetText@Session_0042afc0@@UAE?AVFStringA@@HABV2@@Z")
#pragma comment(linker, "/include:?GetAddress@Session_0042afc0@@UAE?AVFStringA@@H@Z")
#pragma comment(linker, "/include:?CheckLobbyOwner@Session_0042afc0@@UAEHH@Z")
#pragma comment(linker, "/include:?GetLobbyOwner@Session_0042afc0@@UAE?AVSteamId_0042afc0@@H@Z")
#pragma comment(linker, "/include:?AddLobby@Session_0042afc0@@UAEHVSteamId_0042afc0@@@Z")
#pragma comment(linker, "/include:?AddServer@Session_0042afc0@@UAE_NHPAUServer_0042afc0@@@Z")
#pragma comment(linker, "/include:?OnLobbyList@Base_0042a1d0@@QAEXPAX_N@Z")
#pragma comment(linker, "/include:?PingAddress@Session_0042afc0@@UAEXABVFStringA@@@Z")
#pragma comment(linker, "/include:?AfterCallbacks_0042a520@@YGXPAVSteamHost_0042a520@@@Z")
#pragma comment(linker, "/include:?GetName@ServerDetails_0042afc0@@QBEPBDXZ")
#pragma comment(linker, "/include:?OnLobbyChanged@Session_0042afc0@@QAEXPAULobbyChange_0042afc0@@@Z")
#pragma comment(linker, "/include:?IsPingPending@Session_0042afc0@@QAE_NH@Z")
#pragma comment(linker, "/include:?GetPing@Session_0042afc0@@QAEHH@Z")
#pragma comment(linker, "/include:?SetLobbyText@Session_0042afc0@@QAEXABVFStringA@@0@Z")
#pragma comment(linker, "/include:?GetKind@Session_0042afc0@@QAEHH@Z")
#pragma comment(linker, "/include:?ServerResponded@ServerListRequest_0042ce80@@QAEXPAXH@Z")
#pragma comment(linker, "/include:?ServerFailedToRespond@ServerListRequest_0042ce80@@QAEXPAXH@Z")
