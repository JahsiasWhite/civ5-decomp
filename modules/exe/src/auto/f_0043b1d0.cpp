// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps the functions below that nothing else here calls. That way the maps' code is only
// reached by calls and takes its arguments in registers, as in the original.
// c5d-review: The Keep_ functions are not in the game: they call the functions above them the way their callers do.
// c5d-review: __declspec(noinline) marks what the original calls instead of taking it in line, and an unused aligned
// c5d-review: local gives a function the stack alignment it has in the original.
// The freeing of some types' blocks is a call and of others is in line, as in the original.
// The network connections: which one a player's messages go through, and the direct link to each player.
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
    virtual const char* what() const;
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
    virtual const char* what() const;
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
#include <list>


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

// The parts of Steam used here.
// src: SDK
class ISteamNetworking
{
public:
    // src: SDK
    virtual bool SendP2PPacket(struct SteamId_0043b1d0 steamIDRemote, const void* pubData, unsigned int cubData,
                               int eP2PSendType, int nChannel) = 0;
    // src: SDK
    virtual bool IsP2PPacketAvailable(unsigned int* pcubMsgSize, int nChannel) = 0;
    // src: SDK
    virtual bool ReadP2PPacket(void* pubDest, unsigned int cubDest, unsigned int* pcubMsgSize,
                               struct SteamId_0043b1d0* psteamIDRemote, int nChannel) = 0;
    // src: SDK
    virtual bool AcceptP2PSessionWithUser(struct SteamId_0043b1d0 steamIDRemote) = 0;
    // src: SDK
    virtual bool CloseP2PSessionWithUser(struct SteamId_0043b1d0 steamIDRemote) = 0;
};
// src: SDK
class ISteamFriends
{
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    // src: SDK
    virtual const char* GetFriendPersonaName(struct SteamId_0043b1d0 steamIDFriend) = 0;
};
// An empty text of the game's.
// src: GUESS (confidence: medium) [0x00a13f97]
extern "C" const char aDefault_009dea08[];
// src: SDK [0x00939df8]
extern "C" __declspec(dllimport) ISteamNetworking* SteamNetworking();
// src: SDK [0x00939e58]
extern "C" __declspec(dllimport) ISteamNetworking* SteamGameServerNetworking();
// src: SDK [0x00939e48]
extern "C" __declspec(dllimport) ISteamFriends* SteamFriends();
// src: SDK [0x00939e1c]
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallback(class CCallbackBase* pCallback, int iCallback);
// src: SDK [0x00939e18]
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(class CCallbackBase* pCallback);
// The base of Steam callbacks.
// src: SDK
class CCallbackBase
{
public:
    // src: SDK
    CCallbackBase() : m_nCallbackFlags(0), m_iCallback(0) {}
    // src: SDK
    virtual void Run(void* pvParam) = 0;
    // src: SDK
    virtual void Run(void* pvParam, bool bIOFailure, unsigned __int64 hSteamAPICall) = 0;
    // src: SDK
    virtual int GetCallbackSizeBytes() = 0;

protected:
    unsigned char m_nCallbackFlags;  // src: SDK
    int m_iCallback;                 // src: SDK
};
// Calls a member function when Steam reports something.
// src: SDK
template <class T, class P, bool bGameServer>
class CCallback : private CCallbackBase
{
public:
    typedef void (T::*func_t)(P*);
    // src: SDK
    CCallback(T* pObj, func_t func) : m_pObj(pObj), m_Func(func)
    {
        if (pObj && func)
            Register(pObj, func);
    }
    // src: SDK
    ~CCallback()
    {
        if (m_nCallbackFlags & 1)
            Unregister();
    }
    // src: SDK
    void Register(T* pObj, func_t func)
    {
        if (!pObj || !func)
            return;
        if (m_nCallbackFlags & 1)
            Unregister();
        if (bGameServer)
            m_nCallbackFlags |= 2;
        m_pObj = pObj;
        m_Func = func;
        SteamAPI_RegisterCallback(this, P::k_iCallback);
    }
    // src: SDK
    void Unregister() { SteamAPI_UnregisterCallback(this); }

private:
    // src: SDK
    virtual void Run(void* pvParam) { (m_pObj->*m_Func)((P*)pvParam); }
    // src: SDK
    virtual void Run(void* pvParam, bool, unsigned __int64) { (m_pObj->*m_Func)((P*)pvParam); }
    // src: SDK
    virtual int GetCallbackSizeBytes() { return sizeof(P); }

    T* m_pObj;      // src: SDK
    func_t m_Func;  // src: SDK
};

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
    __forceinline ~TempString_0045e860() { Free(); }
};
// src: GUESS (confidence: medium)
class String_00422d30
{
public:
    // src: GUESS (confidence: medium) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
};
// src: GUESS (confidence: medium)
class String_00422650 : public String_0045e860
{
public:
    String_00422650() {}
};
// src: GUESS (confidence: low)
class Address_00422650
{
public:
    // src: GUESS (confidence: medium) [0x00422650]
    String_00422650 GetText() const;
};
// src: GUESS (confidence: medium)
class Base_004224e0
{
public:
    // src: GUESS (confidence: medium)
    __forceinline Base_004224e0() : m_pkAddress(0), m_uiCount(0) { SetHost(0); }
    // src: GUESS (confidence: medium)
    Base_004224e0(unsigned int uiHost, unsigned short usPort);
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
        m_uiAccount = 0;
        m_uiType = 0;
        m_iUniverse = 0;
        m_uiInstance = 0;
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
    // Says if the numbers can be an id at all.
    // src: GUESS (confidence: high) [0x00429470]
    bool IsValid() const;

    unsigned int m_uiAccount;         // src: GUESS (confidence: medium)
    unsigned int m_uiInstance : 20;   // src: GUESS (confidence: medium)
    unsigned int m_uiType : 4;        // src: GUESS (confidence: medium)
    int m_iUniverse : 8;    // src: GUESS (confidence: medium)
};

// A packet of the network library.
// src: GUESS (confidence: medium)
struct Packet_004309d0
{
    int m_iRefs;                                    // src: GUESS (confidence: medium)
    unsigned int m_uiFlags;                         // src: GUESS (confidence: medium)
    unsigned char* m_pucData;                       // src: GUESS (confidence: medium)
    unsigned int m_uiLength;                        // src: GUESS (confidence: medium)
    void(__cdecl* m_pfnCleanup)(Packet_004309d0*);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Address_004309d0
{
    unsigned int m_uiHost;    // src: GUESS (confidence: medium)
    unsigned short m_usPort;  // src: GUESS (confidence: medium)
};
// One player on the other end of a connection.
// src: GUESS (confidence: low)
struct Peer_004309d0
{
    int m_ai00[2];                // src: GUESS (confidence: low)
    int m_iId;                    // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    int m_ai14[80];               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004309d0
{
    int m_iSocket;                // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    int m_ai0c[5];                // src: GUESS (confidence: low)
    Peer_004309d0* m_pkPeers;     // src: GUESS (confidence: low)
    unsigned int m_uiPeers;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_004309d0
{
    int m_eKind;                 // src: GUESS (confidence: medium)
    Peer_004309d0* m_pkPeer;     // src: GUESS (confidence: medium)
    unsigned char m_ucChannel;   // src: GUESS (confidence: medium)
    unsigned int m_uiData;       // src: GUESS (confidence: medium)
    Packet_004309d0* m_pkPacket;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x0043e830]
Packet_004309d0* CreatePacket_0043e830(const void* pData, unsigned int uiLength, unsigned int uiFlags);
// src: GUESS (confidence: low) [0x0043e8a0]
void DestroyPacket_0043e8a0(Packet_004309d0* pkPacket);
// src: GUESS (confidence: low) [0x00b48c8c]
extern void(__cdecl* g_pfnFree_00b48c8c)(void*);
// The same, in place.
// src: GUESS (confidence: low)
static __forceinline void DestroyPacketInline_0043e8a0(Packet_004309d0* pkPacket)
{
    if (pkPacket->m_pfnCleanup != 0)
        pkPacket->m_pfnCleanup(pkPacket);
    if (!(pkPacket->m_uiFlags & 4) && pkPacket->m_pucData != 0)
        g_pfnFree_00b48c8c(pkPacket->m_pucData);
    g_pfnFree_00b48c8c(pkPacket);
}
// src: GUESS (confidence: low) [0x0043de40]
bool Send_0043de40(Peer_004309d0* pkPeer, unsigned char ucChannel, Packet_004309d0* pkPacket);
// src: GUESS (confidence: low) [0x0043e340]
void DisconnectNow_0043e340(Peer_004309d0* pkPeer, unsigned int uiData);
// src: GUESS (confidence: low) [0x0043e3c0]
void Disconnect_004309d0(Peer_004309d0* pkPeer, unsigned int uiData);
// src: GUESS (confidence: low) [0x00440160]
Host_004309d0* CreateHost_00440160(const Address_004309d0* pkAddress);
// src: GUESS (confidence: low) [0x004402f0]
void DestroyHost_004402f0(Host_004309d0* pkHost);
// src: GUESS (confidence: low) [0x00440350]
Peer_004309d0* Connect_00440350(Host_004309d0* pkHost, const Address_004309d0* pkAddress, Packet_004309d0* pkPacket);
// src: GUESS (confidence: low) [0x00431350]
int Service_00431350(Host_004309d0* pkHost, Event_004309d0* pkEvent, unsigned int uiTimeout);

// The base of the engine's threads.
// src: GUESS (confidence: low)
class Thread_004770e0
{
public:
    // src: GUESS (confidence: medium) [0x004770e0]
    void Finish();
};
// src: GUESS (confidence: low)
class UnkWorkerThread_0082a1a0
{
public:
    // src: GUESS (confidence: low) [0x00477090]
    int Start(int iUnknown);
};
// The engine's thread class.
// src: GUESS (confidence: low)
class Unk_00b88b8c
{
public:
    // src: GUESS (confidence: medium) [0x00476fb0]
    Unk_00b88b8c(int iPriority, unsigned int uiStackSize);
    // src: GUESS (confidence: medium) [0x00477070]
    virtual ~Unk_00b88b8c();
    virtual void Run() = 0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline int Start(int iUnknown) { return ((UnkWorkerThread_0082a1a0*)this)->Start(iUnknown); }
    // Asks the thread to end.
    // src: GUESS (confidence: low)
    __forceinline void Stop()
    {
        m_bStop = true;
        if (m_ulThreadId == GetCurrentThreadId())
        {
            if (m_ulThreadId == GetCurrentThreadId())
                ((Thread_004770e0*)this)->Finish();
        }
    }

    char m_ac04[3];                  // src: GUESS (confidence: low)
    bool m_bStop;                    // +0x07, src: GUESS (confidence: low)
    int m_i08;                       // src: GUESS (confidence: low)
    CRITICAL_SECTION m_kThreadLock;  // +0x0c, src: GUESS (confidence: low)
    int m_i24;                       // src: GUESS (confidence: low)
    HANDLE m_hThread;                // +0x28, src: GUESS (confidence: low)
    int m_i2c;                       // src: GUESS (confidence: low)
    DWORD m_ulThreadId;              // +0x30, src: GUESS (confidence: low)
    int m_ai34[2];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Section_00449070
{
public:
    Section_00449070() { InitializeCriticalSection(&m_kSection); }
    ~Section_00449070() { DeleteCriticalSection(&m_kSection); }
    CRITICAL_SECTION m_kSection;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00449070
{
public:
    Lock_00449070(Section_00449070& kSection) : m_pkSection(&kSection.m_kSection) { EnterCriticalSection(m_pkSection); }
    ~Lock_00449070() { LeaveCriticalSection(m_pkSection); }
    CRITICAL_SECTION* m_pkSection;  // src: GUESS (confidence: low)
};
// The seconds since a time that QueryPerformanceCounter gave.
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 llStart);
// src: GUESS (confidence: low)
struct Timer_00449070
{
    Timer_00449070() { Reset(); }
    // src: GUESS (confidence: low)
    void Reset()
    {
        QueryPerformanceCounter((LARGE_INTEGER*)&m_llStart);
        m_fElapsed = 0.0f;
    }
    __int64 m_llStart;  // src: GUESS (confidence: low)
    float m_fElapsed;   // src: GUESS (confidence: low)
};
// How long an answer from a player takes.
// src: GUESS (confidence: low)
struct Ping_00449070
{
    Ping_00449070() : m_uiMilliseconds(0), m_llSent(0) {}
    unsigned int m_uiMilliseconds;  // src: GUESS (confidence: low)
    __int64 m_llSent;               // src: GUESS (confidence: low)
};
// A packet that goes to or came from a player on Steam.
// src: GUESS (confidence: low)
struct SteamPacket_00449070
{
    SteamPacket_00449070() {}
    SteamPacket_00449070(const unsigned char* pucData, unsigned int uiSize, const SteamId_0043b1d0& kSteamId)
        : m_kData(pucData, pucData + uiSize), m_kSteamId(kSteamId)
    {
    }
    std::vector<unsigned char, VectorAllocator_00449070<unsigned char> > m_kData;  // src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kSteamId;                                             // src: GUESS (confidence: low)
};
typedef std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> > Packets_00449070;
typedef std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> > Ids_00449070;
// They all throw the same error, in one function somewhere else.
template <>
void std::vector<unsigned char, VectorAllocator_00449070<unsigned char> >::_Xlen();  // src: LIB
template <>
void std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> >::_Xlen();  // src: LIB
template <>
void std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> >::_Xlen();  // src: LIB
// src: GUESS (confidence: low)
struct Peers_00449070 : public std::set<SteamId_0043b1d0, std::less<SteamId_0043b1d0>,
    Allocator_0043b1d0<SteamId_0043b1d0> >
{
};
// src: GUESS (confidence: low)
struct Timers_00449070 : public std::map<SteamId_0043b1d0, Timer_00449070, std::less<SteamId_0043b1d0>,
                                         Allocator_0043b1d0<std::pair<const SteamId_0043b1d0, Timer_00449070> > >
{
};
// src: GUESS (confidence: low)
struct Pings_00449070 : public std::map<SteamId_0043b1d0, Ping_00449070, std::less<SteamId_0043b1d0>,
                                        Allocator_0043b1d0<std::pair<const SteamId_0043b1d0, Ping_00449070> > >
{
};
typedef std::_Tree<std::_Tset_traits<SteamId_0043b1d0, std::less<SteamId_0043b1d0>,
    Allocator_0043b1d0<SteamId_0043b1d0>, false> > PeerTree_00449070;
typedef std::_Tree<std::_Tmap_traits<SteamId_0043b1d0, Timer_00449070, std::less<SteamId_0043b1d0>,
    Allocator_0043b1d0<std::pair<const SteamId_0043b1d0, Timer_00449070> >, false> > TimerTree_00449070;
typedef std::_Tree<std::_Tmap_traits<SteamId_0043b1d0, Ping_00449070, std::less<SteamId_0043b1d0>,
    Allocator_0043b1d0<std::pair<const SteamId_0043b1d0, Ping_00449070> >, false> > PingTree_00449070;
template <>
__declspec(noinline) PeerTree_00449070::_Nodeptr PeerTree_00449070::_Lbound(const SteamId_0043b1d0& kKey) const
{
    _Nodeptr pkNode = _Root();
    _Nodeptr pkFound = _Myhead;
    while (!_Isnil(pkNode))
    {
        if (_Key(pkNode) < kKey)
        {
            pkNode = _Right(pkNode);
        }
        else
        {
            pkFound = pkNode;
            pkNode = _Left(pkNode);
        }
    }
    return pkFound;
}
template <>
__declspec(noinline) TimerTree_00449070::_Nodeptr TimerTree_00449070::_Lbound(const SteamId_0043b1d0& kKey) const
{
    _Nodeptr pkNode = _Root();
    _Nodeptr pkFound = _Myhead;
    while (!_Isnil(pkNode))
    {
        if (_Key(pkNode) < kKey)
        {
            pkNode = _Right(pkNode);
        }
        else
        {
            pkFound = pkNode;
            pkNode = _Left(pkNode);
        }
    }
    return pkFound;
}
template <>
__declspec(noinline) PingTree_00449070::_Nodeptr PingTree_00449070::_Lbound(const SteamId_0043b1d0& kKey) const
{
    _Nodeptr pkNode = _Root();
    _Nodeptr pkFound = _Myhead;
    while (!_Isnil(pkNode))
    {
        if (_Key(pkNode) < kKey)
        {
            pkNode = _Right(pkNode);
        }
        else
        {
            pkFound = pkNode;
            pkNode = _Left(pkNode);
        }
    }
    return pkFound;
}
// Sends and receives through Steam's peer-to-peer network, on a thread of its own if wanted.
// src: EXE
class FSteamTransportThread : public Unk_00b88b8c
{
public:
    // src: GUESS (confidence: low) [0x00449070]
    FSteamTransportThread(int iServer);
    __forceinline virtual ~FSteamTransportThread()
    {
        if (m_pkNetworking)
            m_kPeers.clear();
    }
    // src: GUESS (confidence: low) [0x00449400]
    virtual void Run();
    // src: GUESS (confidence: low) [0x004499d0]
    Packets_00449070 TakePackets();
    // src: GUESS (confidence: low) [0x00449a60]
    void __stdcall Send(const void* pData, unsigned int uiSize, SteamId_0043b1d0 kSteamId);
    // src: GUESS (confidence: low) [0x00449b40]
    void AddPeer(SteamId_0043b1d0 kSteamId);
    // src: GUESS (confidence: low) [0x00449bc0]
    void Forget(SteamId_0043b1d0 kSteamId);
    // src: GUESS (confidence: low) [0x00449c10]
    Ids_00449070 FindTimeouts();
    // src: GUESS (confidence: low) [0x00449e00]
    bool GetPing(SteamId_0043b1d0 kSteamId, unsigned int* puiPing);

    ISteamNetworking* m_pkNetworking;  // +0x3c, src: GUESS (confidence: low)
    Packets_00449070 m_akReceived[2];  // +0x40, src: GUESS (confidence: low)
    Packets_00449070 m_kOutgoing;      // +0x60, src: GUESS (confidence: low)
    int m_iReceived;                   // +0x70, src: GUESS (confidence: low)
    Section_00449070 m_kSection;       // +0x74, src: GUESS (confidence: low)
    Timer_00449070 m_kLastPulse;       // +0x90, src: GUESS (confidence: low)
    Timer_00449070 m_kLastPing;        // +0xa0, src: GUESS (confidence: low)
    Peers_00449070 m_kPeers;           // +0xb0, src: GUESS (confidence: low)
    Timers_00449070 m_kTimers;         // +0xbc, src: GUESS (confidence: low)
    Pings_00449070 m_kPings;           // +0xc8, src: GUESS (confidence: low)
    bool m_bMeasure;                   // +0xd4, src: GUESS (confidence: low)
    bool m_bPingsChanged;              // +0xd5, src: GUESS (confidence: low)
    unsigned int m_uiPulses;           // +0xd8, src: GUESS (confidence: low)
    unsigned int m_uiPulsesPerPing;    // +0xdc, src: GUESS (confidence: low)
    int m_iServer;                     // +0xe0, src: GUESS (confidence: low)
};
// Told about what happens on a connection.
// src: GUESS (confidence: low)
class Listener_00441f40
{
public:
    virtual void v0();                                               // src: GUESS (confidence: low)
    virtual int OnReliable(int iId, const void* pData, int iSize);   // src: GUESS (confidence: low)
    virtual int OnData(int iId, const void* pData, int iSize);       // src: GUESS (confidence: low)
    virtual void OnAccepted(int iId, const void* pData, int iSize);  // src: GUESS (confidence: low)
    virtual void OnRefused(int iId, const void* pData, int iSize);   // src: GUESS (confidence: low)
    virtual void OnMessage(int iId, const void* pData, int iSize, bool bReliable);  // src: GUESS (confidence: low)
    virtual void OnClosed(int iId);                                  // src: GUESS (confidence: low)
};
// Steam's messages about its connections.
// src: SDK
struct P2PSessionRequest_t
{
    enum { k_iCallback = 1202 };
    SteamId_0043b1d0 m_steamIDRemote;  // src: SDK
};
// src: SDK
struct P2PSessionConnectFail_t
{
    enum { k_iCallback = 1203 };
    SteamId_0043b1d0 m_steamIDRemote;  // src: SDK
    unsigned char m_eP2PSessionError;  // src: SDK
};
// The list of blocks comes from the shared array function.
// src: GUESS (confidence: low)
template <>
inline Packet_004309d0*** Allocator_0043b1d0<Packet_004309d0**>::allocate(size_t uiCount)
{
    return AllocateArray_0044b9e0(uiCount, (Packet_004309d0***)0);
}
// Built elsewhere in the game, so this is only declared here.
// src: LIB [0x0042ef70]
template <> void std::deque<Packet_004309d0*, Allocator_0043b1d0<Packet_004309d0*> >::_Xlen();

// src: GUESS (confidence: low)
class Connection_00441f40
{
public:
    // src: GUESS (confidence: low) [0x00441dd0]
    const Peer_004309d0* FindPeer(int iId) const;
    // src: GUESS (confidence: low) [0x00441f40]
    void OnData(int iId, const void* pData, int iSize, bool bReliable);
    // src: GUESS (confidence: low) [0x00442040]
    void Close(int iId);
    // src: GUESS (confidence: low) [0x00440f70]
    void __stdcall Disconnect(int iId, bool bRefused);
    // src: GUESS (confidence: low)
    void __stdcall Draft_00440f70(int iId, bool bRefused);
    // src: GUESS (confidence: low) [0x00441ef0]
    SteamId_0043b1d0 GetSteamId(int iId) const;
    // src: GUESS (confidence: low)
    __forceinline void ForgetSteamId(int iId);
    // The number a Steam id is known by, or -1.
    // src: GUESS (confidence: low) [0x00441e10]
    static int __stdcall FindId(SteamId_0043b1d0 kSteamId);
    // The same, but gives a new number to an id that has none.
    // src: GUESS (confidence: low) [0x00441e90]
    static int __stdcall GetId(SteamId_0043b1d0 kSteamId);
    // src: GUESS (confidence: low) [0x004422d0]
    static void Register(int iId, Connection_00441f40* pkConnection);

    // src: GUESS (confidence: low) [0x00440900]
    Connection_00441f40(Listener_00441f40* pkListener);
    // src: GUESS (confidence: low) [0x004409f0]
    ~Connection_00441f40();
    // Starts it as a connection of the given kind.
    // src: GUESS (confidence: low) [0x00440ba0]
    bool Open(int iKind, bool bServer, unsigned short usPort);
    // Connects to an address, or to a player on Steam.
    // src: GUESS (confidence: low) [0x00440cb0]
    bool Connect(const Base_004224e0& kAddress, int& iId, const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00440d50]
    bool Connect(int& iId, SteamId_0043b1d0 kSteamId, const void* pData, unsigned int uiSize);
    // src: GUESS (confidence: low) [0x00440e80]
    void Send(int iId, const void* pData, unsigned int uiSize, bool bReliable);
    // src: GUESS (confidence: low) [0x00441090]
    void DisconnectAll();
    // Handles everything that has arrived.
    // src: GUESS (confidence: low) [0x004412f0]
    void __stdcall Update();
    // src: GUESS (confidence: low)
    void __stdcall Draft_004412f0();
    // src: GUESS (confidence: low) [0x00441d70]
    String_00422650 GetAddressText() const;
    // src: GUESS (confidence: low) [0x00442000]
    void OnPacket(int iId, const Packet_004309d0* pkPacket);
    // src: GUESS (confidence: low) [0x004420c0]
    void OnSessionRequest(P2PSessionRequest_t* pkRequest);
    // src: GUESS (confidence: low) [0x00442190]
    void OnServerSessionRequest(P2PSessionRequest_t* pkRequest);
    // src: GUESS (confidence: low) [0x004421a0]
    void OnSessionFailed(P2PSessionConnectFail_t* pkFailure);
    // src: GUESS (confidence: low) [0x004422c0]
    void OnServerSessionFailed(P2PSessionConnectFail_t* pkFailure);
    // src: GUESS (confidence: low) [0x00442310]
    int GetPing(int iId);
    // src: GUESS (confidence: low) [0x00442360]
    void __stdcall StartServer();
    // src: GUESS (confidence: low) [0x00442410]
    void StopServer();
    // src: GUESS (confidence: low)
    __forceinline ISteamNetworking* GetNetworking() const
    {
        return m_bServer ? SteamGameServerNetworking() : SteamNetworking();
    }
    // src: GUESS (confidence: low)
    unsigned int GetHostAddress() const { return m_iKind != 2 && m_pkHost ? m_pkHost->m_kAddress.m_uiHost : 0; }
    // src: GUESS (confidence: low)
    unsigned short GetHostPort() const { return m_iKind != 2 && m_pkHost ? m_pkHost->m_kAddress.m_usPort : 0; }

    // +0x00
    // src: GUESS (confidence: low)
    CCallback<Connection_00441f40, P2PSessionRequest_t, false> m_kRequested;
    // +0x14
    // src: GUESS (confidence: low)
    CCallback<Connection_00441f40, P2PSessionConnectFail_t, false> m_kFailed;
    // +0x28
    // src: GUESS (confidence: low)
    CCallback<Connection_00441f40, P2PSessionRequest_t, true> m_kServerRequested;
    // +0x3c
    // src: GUESS (confidence: low)
    CCallback<Connection_00441f40, P2PSessionConnectFail_t, true> m_kServerFailed;
    Listener_00441f40* m_pkListener;    // +0x50, src: GUESS (confidence: low)
    Host_004309d0* m_pkHost;            // +0x54, src: GUESS (confidence: low)
    FSteamTransportThread* m_pkTransport;  // +0x58, src: GUESS (confidence: low)
    // The packets that go nowhere: this side is the receiver itself.
    // +0x5c
    // src: GUESS (confidence: low)
    std::deque<Packet_004309d0*, Allocator_0043b1d0<Packet_004309d0*> > m_kWaiting;
    int m_iKind;                        // +0x7c, src: GUESS (confidence: low)
    bool m_bServer;                     // +0x80, src: GUESS (confidence: low)
    bool m_bThread;                     // +0x81, src: GUESS (confidence: low)
};
typedef std::map<int, Connection_00441f40*, std::less<int>,
                 Allocator_0043b1d0<std::pair<const int, Connection_00441f40*> > >
    Connections_0043b1d0;
typedef std::map<int, SteamId_0043b1d0, std::less<int>,
                 Allocator_0043b1d0<std::pair<const int, SteamId_0043b1d0> > >
    SteamIds_0043b1d0;
// src: GUESS (confidence: low) [0x060275fc]
extern Connections_0043b1d0 g_kConnections_060275fc;
// src: GUESS (confidence: low) [0x06027608]
extern SteamIds_0043b1d0 g_kSteamIds_06027608;
// The number the next new Steam id gets.
// src: GUESS (confidence: medium) [0x00b41fc4]
extern int g_iNextId_00b41fc4;

// The direct link to one player.
// src: GUESS (confidence: low)
class Link_0043d960
{
public:
    // src: GUESS (confidence: low) [0x0043d960]
    Link_0043d960(int iId);
    // src: GUESS (confidence: low) [0x0043d9d0]
    void Reset(int iId);
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        m_kPrivate.Destroy();
        m_kPublic.Destroy();
    }

    // src: GUESS (confidence: low)
    __forceinline void TakeAddress(const Base_004224e0& kAddress)
    {
        if (kAddress.HasOtherHost())
        {
            if (kAddress.IsPrivate())
                m_kPrivate = kAddress;
            else
                m_kPublic = kAddress;
        }
    }

    int m_iId;                   // +0x00, src: GUESS (confidence: low)
    Base_004224e0 m_kPublic;     // +0x04, src: GUESS (confidence: low)
    Base_004224e0 m_kPrivate;    // +0x14, src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kSteamId;  // +0x24, src: GUESS (confidence: low)
};
typedef std::map<int, Link_0043d960*, std::less<int>, Allocator_0043b1d0<std::pair<const int, Link_0043d960*> > >
    LinkMap_0043b1d0;
// Frees the head of this map in line.
// src: LIB
template <>
__forceinline void std::_Tree<std::_Tmap_traits<int, Link_0043d960*, std::less<int>,
    Allocator_0043b1d0<std::pair<const int, Link_0043d960*> >, false> >::_Tidy()
{
    erase(begin(), end());
    _Nodeptr const pkHead = _Myhead;
    if (!TryFreeInline_0045dc20(pkHead))
        free(pkHead);
    _Myhead = 0;
    _Mysize = 0;
}
// src: GUESS (confidence: low)
class Links_0043b1d0
{
public:
    // src: GUESS (confidence: low) [0x0043b090]
    ~Links_0043b1d0();
    // src: GUESS (confidence: low) [0x0043b1d0]
    Link_0043d960* Get(int iId);
    // src: GUESS (confidence: low)
    __forceinline Link_0043d960* Find(int iId)
    {
        LinkMap_0043b1d0::iterator kFound = m_kLinks.find(iId);
        return kFound != m_kLinks.end() ? kFound->second : 0;
    }
    // src: GUESS (confidence: low) [0x0043b310]
    void Remove(int iId);

private:
    LinkMap_0043b1d0 m_kLinks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    int m_ai00[34];           // src: GUESS (confidence: low)
    Links_0043b1d0 m_kLinks;  // +0x88, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;

Base_004224e0::Base_004224e0(unsigned int uiHost, unsigned short usPort) : m_pkAddress(0)
{
    m_uiCount = 1;
    m_pkAddress = new SockAddr_0043b1d0[1];
    memset(m_pkAddress, 0, sizeof(SockAddr_0043b1d0));
    m_pkAddress->m_sFamily = AF_INET;
    m_pkAddress->m_uiHost = uiHost;
    m_pkAddress->m_usPort = htons(usPort);
}

bool Base_004224e0::IsPrivate() const
{
    const unsigned int uiHost = ntohl(GetHost());
    const unsigned char ucFirst = (unsigned char)(uiHost >> 24);
    const unsigned char ucSecond = (unsigned char)(uiHost >> 16);
    if (ucFirst == 0)
        return true;
    else if (ucFirst == 10)
        return true;
    else if (ucFirst == 172 && ucSecond >= 16 && ucSecond <= 31)
        return true;
    else if (ucFirst == 192 && ucSecond == 168)
        return true;
    else if (ucFirst == 169 && ucSecond == 254)
        return true;
    else if (ucFirst == 127)
        return true;
    return false;
}

Base_004224e0& Base_004224e0::SetHost(unsigned int uiHost)
{
    // Never read. The original has an 8-byte aligned frame here with nothing in it: some aligned local that the compiler
    // dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    SockAddr_0043b1d0* pkOld = m_pkAddress;
    if (pkOld)
    {
        if (TryFreeSmallObject_0045dc20(pkOld))
            m_uiCount = 1;
        else
        {
            free(pkOld);
            m_uiCount = 1;
        }
    }
    else
        m_uiCount = 1;
    m_pkAddress = new SockAddr_0043b1d0[1];
    m_pkAddress->m_sFamily = AF_INET;
    m_pkAddress->m_uiHost = uiHost;
    m_pkAddress->m_usPort = 0;
    m_kText.Clear();
    return *this;
}

Base_004224e0& Base_004224e0::operator=(const Base_004224e0& kOther)
{
    if (this != &kOther)
    {
        m_uiCount = kOther.m_uiCount;
        if (m_pkAddress)
            FreeBlock_0043b1d0(m_pkAddress);
        m_pkAddress = new SockAddr_0043b1d0[m_uiCount];
        memcpy(m_pkAddress, kOther.m_pkAddress, m_uiCount * sizeof(SockAddr_0043b1d0));
        ((FStringRef_0040a6b0*)&m_kText)->Release();
    }
    return *this;
}

const Peer_004309d0* Connection_00441f40::FindPeer(int iId) const
{
    if (iId && m_pkHost)
    {
        const Peer_004309d0* pkPeer = m_pkHost->m_pkPeers;
        if (pkPeer)
        {
            for (unsigned int i = 0; i < m_pkHost->m_uiPeers; ++i, ++pkPeer)
            {
                if (pkPeer->m_iId == iId)
                    return pkPeer;
            }
        }
    }
    return 0;
}

SteamId_0043b1d0 Connection_00441f40::GetSteamId(int iId) const
{
    SteamIds_0043b1d0::const_iterator kFound = g_kSteamIds_06027608.find(iId);
    if (kFound != g_kSteamIds_06027608.end())
        return kFound->second;
    return SteamId_0043b1d0();
}

bool SteamId_0043b1d0::IsValid() const
{
    if (m_uiType <= 0 || m_uiType >= 11)
        return false;
    if (m_iUniverse <= 0 || m_iUniverse >= 6)
        return false;
    if (m_uiType == 1)
    {
        if (m_uiAccount == 0 || m_uiInstance > 4)
            return false;
    }
    if (m_uiType == 7)
    {
        if (m_uiAccount == 0 || m_uiInstance != 0)
            return false;
    }
    if (m_uiType == 3)
    {
        if (m_uiAccount == 0)
            return false;
    }
    return true;
}

int Connection_00441f40::FindId(SteamId_0043b1d0 kSteamId)
{
    if (kSteamId.IsValid() &&
        (kSteamId.m_uiType == 1 || kSteamId.m_uiType == 9 || kSteamId.m_uiType == 3 || kSteamId.m_uiType == 4))
    {
        for (SteamIds_0043b1d0::const_iterator kIt = g_kSteamIds_06027608.begin(); kIt != g_kSteamIds_06027608.end(); ++kIt)
        {
            if (kIt->second == kSteamId)
                return kIt->first;
        }
    }
    return -1;
}

int Connection_00441f40::GetId(SteamId_0043b1d0 kSteamId)
{
    int iId = FindId(kSteamId);
    if (iId == -1)
    {
        iId = g_iNextId_00b41fc4++;
        if (g_iNextId_00b41fc4 == -1 || g_iNextId_00b41fc4 == 0)
            g_iNextId_00b41fc4 = 1;
        g_kSteamIds_06027608[iId] = kSteamId;
    }
    return iId;
}

// src: GUESS (confidence: low)
static __forceinline void AddConnection_00441f40(int iId, Connection_00441f40* pkConnection)
{
    Connections_0043b1d0::iterator kFound = g_kConnections_060275fc.find(iId);
    if (kFound == g_kConnections_060275fc.end())
        g_kConnections_060275fc[iId] = pkConnection;
}

void Connection_00441f40::Register(int iId, Connection_00441f40* pkConnection)
{
    Connections_0043b1d0::iterator kFound = g_kConnections_060275fc.find(iId);
    if (kFound == g_kConnections_060275fc.end())
        g_kConnections_060275fc[iId] = pkConnection;
}

// src: GUESS (confidence: low)
static __forceinline Connection_00441f40* FindConnection_0043d9d0(int iId)
{
    Connections_0043b1d0::iterator kFound = g_kConnections_060275fc.find(iId);
    return kFound != g_kConnections_060275fc.end() ? kFound->second : 0;
}
// src: GUESS (confidence: low)
static __forceinline void ForgetConnection_00442040(int iId)
{
    Connections_0043b1d0::iterator kFound = g_kConnections_060275fc.find(iId);
    if (kFound != g_kConnections_060275fc.end())
        g_kConnections_060275fc.erase(kFound);
}
Link_0043d960::Link_0043d960(int iId) : m_iId(iId)
{
    Reset(m_iId);
}

void Link_0043d960::Reset(int iId)
{
    m_iId = iId;
    m_kPublic.SetHost(0);
    m_kPrivate.SetHost(0);
    m_kSteamId = SteamId_0043b1d0(0ull);
    const Connection_00441f40* pkConnection = FindConnection_0043d9d0(m_iId);
    if (pkConnection)
    {
        if (pkConnection->m_iKind == 1)
        {
            const Peer_004309d0* pkPeer = pkConnection->FindPeer(m_iId);
            if (pkPeer)
            {
                char acAddress[sizeof(Base_004224e0)];
                TakeAddress(*new (acAddress, FNewTag()) Base_004224e0(pkPeer->m_kAddress.m_uiHost,
                            pkPeer->m_kAddress.m_usPort));
                ((Base_004224e0*)acAddress)->Destroy();
            }
        }
        else if (pkConnection->m_iKind == 2)
        {
            m_kSteamId = pkConnection->GetSteamId(m_iId);
        }
    }
}

Links_0043b1d0::~Links_0043b1d0()
{
    for (LinkMap_0043b1d0::iterator kLink = m_kLinks.begin(); kLink != m_kLinks.end(); ++kLink)
    {
        Link_0043d960* pkLink = kLink->second;
        if (pkLink)
        {
            pkLink->Destroy();
            FreeBlock_0043b1d0(pkLink);
        }
    }
    m_kLinks.clear();
}

// The connection log and what it comes from; one bit each for "already asked for".
// src: GUESS (confidence: medium) [0x060288f0]
extern unsigned int g_uiLogReady_060288f0;
// src: GUESS (confidence: medium) [0x060288ec]
extern LogFileMgr_0042f320* g_pkLogFiles_060288ec;
// src: GUESS (confidence: medium) [0x060288e8]
extern FILogFile* g_pkLog_060288e8;

// Like FMalloc, with one variable for both blocks.
// src: GUESS (confidence: medium)
__forceinline void* AllocateBlock_0043b1d0(size_t uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock = 0;
    if (pkAllocator && !pkAllocator->m_bDisabled && pkAllocator->GetAllocatorForSize(uiSize))
        pBlock = pkAllocator->Allocate(uiSize);
    if (!pBlock)
        pBlock = malloc(uiSize);
    return pBlock;
}

Link_0043d960* Links_0043b1d0::Get(int iId)
{
    // The next lines are what the compiler makes of
    //     static LogFileMgr_0042f320* s_pkLogFiles = GetLogFileMgr_0042f320();
    //     static FILogFile* s_pkLog = s_pkLogFiles->GetLog("net_connection_debug.log", 0, 0);
    // written out because a function's own statics have no name the comparison could check.
    if ((g_uiLogReady_060288f0 & 1) == 0)
    {
        g_uiLogReady_060288f0 |= 1;
        g_pkLogFiles_060288ec = GetLogFileMgr_0042f320();
    }
    if ((g_uiLogReady_060288f0 & 2) == 0)
    {
        g_uiLogReady_060288f0 |= 2;
        g_pkLog_060288e8 = g_pkLogFiles_060288ec->GetLog("net_connection_debug.log", 0, 0);
    }
    Link_0043d960* pkFound = Find(iId);
    if (pkFound)
    {
        if (g_pkLog_060288e8)
            g_pkLog_060288e8->Write("FireWire Link Reset: %u", iId);
        pkFound->Reset(iId);
        return pkFound;
    }
    void* pBlock = AllocateBlock_0043b1d0(sizeof(Link_0043d960));
    if (pBlock)
    {
        Link_0043d960* pkLink = new (pBlock, FNewTag()) Link_0043d960(iId);
        if (pkLink)
        {
            if (g_pkLog_060288e8)
                g_pkLog_060288e8->Write("FireWire Link Created: %u", iId);
            m_kLinks[iId] = pkLink;
        }
        return pkLink;
    }
    return 0;
}

// The same for the function below.
// src: GUESS (confidence: medium) [0x06028914]
extern unsigned int g_uiLogReady_06028914;
// src: GUESS (confidence: medium) [0x06028910]
extern LogFileMgr_0042f320* g_pkLogFiles_06028910;
// src: GUESS (confidence: medium) [0x0602890c]
extern FILogFile* g_pkLog_0602890c;

void Links_0043b1d0::Remove(int iId)
{
    // Statics of this function, written out as above.
    if ((g_uiLogReady_06028914 & 1) == 0)
    {
        g_uiLogReady_06028914 |= 1;
        g_pkLogFiles_06028910 = GetLogFileMgr_0042f320();
    }
    if ((g_uiLogReady_06028914 & 2) == 0)
    {
        g_uiLogReady_06028914 |= 2;
        g_pkLog_0602890c = g_pkLogFiles_06028910->GetLog("net_connection_debug.log", 0, 0);
    }
    LinkMap_0043b1d0::iterator kFound = m_kLinks.find(iId);
    if (kFound != m_kLinks.end())
    {
        if (g_pkLog_0602890c)
            g_pkLog_0602890c->Write("FireWire Link Closed: %u", iId);
        Link_0043d960* pkLink = kFound->second;
        if (pkLink)
        {
            pkLink->Destroy();
            FreeBlock_0043b1d0(pkLink);
        }
        m_kLinks.erase(kFound);
    }
}

void Connection_00441f40::OnData(int iId, const void* pData, int iSize, bool bReliable)
{
    if (m_pkListener && iId)
    {
        AddConnection_00441f40(iId, this);
        g_pkHost_0042d3d0->m_kLinks.Get(iId);
        int iAnswer;
        if (bReliable)
            iAnswer = m_pkListener->OnReliable(iId, pData, iSize);
        else
            iAnswer = m_pkListener->OnData(iId, pData, iSize);
        if (iAnswer == 2)
        {
            m_pkListener->OnAccepted(iId, pData, iSize);
        }
        else if (iAnswer == 0)
        {
            if (!bReliable)
                m_pkListener->OnRefused(iId, pData, iSize);
            Disconnect(iId, false);
        }
    }
}

void Connection_00441f40::ForgetSteamId(int iId)
{
    if (m_iKind == 2)
    {
        SteamIds_0043b1d0::const_iterator kFound = g_kSteamIds_06027608.find(iId);
        if (kFound != g_kSteamIds_06027608.end())
            g_kSteamIds_06027608.erase(kFound);
    }
}

void Connection_00441f40::Close(int iId)
{
    if (m_pkListener)
    {
        m_pkListener->OnClosed(iId);
        g_pkHost_0042d3d0->m_kLinks.Remove(iId);
        ForgetConnection_00442040(iId);
        ForgetSteamId(iId);
    }
}

// Out of line in the original, although only the function above calls it.
// src: LIB
template <>
__declspec(noinline) void std::_Tree<std::_Tmap_traits<int, Connection_00441f40*, std::less<int>,
                                                       Allocator_0043b1d0<std::pair<const int, Connection_00441f40*> >,
                                                       false> >::clear()
{
    _Erase(_Root());
    _Root() = _Myhead;
    _Mysize = 0;
    _Lmost() = _Myhead;
    _Rmost() = _Myhead;
}

// Out of line in the original, although only the function above calls it.
// src: LIB
template <>
__declspec(noinline) void std::_Tree<std::_Tmap_traits<int, SteamId_0043b1d0, std::less<int>,
                                                       Allocator_0043b1d0<std::pair<const int, SteamId_0043b1d0> >,
                                                       false> >::clear()
{
    _Erase(_Root());
    _Root() = _Myhead;
    _Mysize = 0;
    _Lmost() = _Myhead;
    _Rmost() = _Myhead;
}

// The kinds of connection.
// src: GUESS (confidence: low)
enum
{
    CONNECTION_DIRECT = 1,
    CONNECTION_STEAM = 2
};
// The largest packet for each kind, and the one in use.
// src: GUESS (confidence: low) [0x00b41fb8]
extern const unsigned int g_auiPacketSizes_00b41fb8[3];
// src: GUESS (confidence: low) [0x00b42010]
extern unsigned int g_uiPacketSize_00b42010;

// The Steam name of a player.
// src: GUESS (confidence: low)
static __forceinline const char* GetName_00440d50(const SteamId_0043b1d0& kSteamId)
{
    return SteamFriends() ? SteamFriends()->GetFriendPersonaName(kSteamId) : aDefault_009dea08;
}

Connection_00441f40::Connection_00441f40(Listener_00441f40* pkListener)
    : m_kRequested(this, &Connection_00441f40::OnSessionRequest)
    , m_kFailed(this, &Connection_00441f40::OnSessionFailed)
    , m_kServerRequested(this, &Connection_00441f40::OnServerSessionRequest)
    , m_kServerFailed(this, &Connection_00441f40::OnServerSessionFailed)
    , m_pkListener(pkListener)
    , m_pkHost(0)
    , m_pkTransport(0)
    , m_iKind(0)
    , m_bServer(false)
    , m_bThread(true)
{
}

// src: GUESS (confidence: low)
static __forceinline void SetPacketSize_00440ba0(int iKind)
{
    if ((unsigned int)iKind < 3 && g_auiPacketSizes_00b41fb8[iKind] < 1450 && g_auiPacketSizes_00b41fb8[iKind] != 0)
    {
        if (g_auiPacketSizes_00b41fb8[iKind] < 16)
            g_uiPacketSize_00b42010 = 16;
        else
            g_uiPacketSize_00b42010 = g_auiPacketSizes_00b41fb8[iKind];
    }
    else
        g_uiPacketSize_00b42010 = 1450;
}

Connection_00441f40::~Connection_00441f40()
{
    while (!m_kWaiting.empty())
    {
        Packet_004309d0* pkPacket = m_kWaiting.front();
        m_kWaiting.pop_front();
        if (pkPacket)
            DestroyPacketInline_0043e8a0(pkPacket);
    }
    DisconnectAll();
    if (m_pkHost)
        DestroyHost_004402f0(m_pkHost);
    if (m_pkTransport)
    {
        if (m_bThread)
        {
            m_pkTransport->Stop();
            WaitForSingleObject(m_pkTransport->m_hThread, INFINITE);
        }
        delete m_pkTransport;
    }
    g_uiPacketSize_00b42010 = 1450;
}

bool Connection_00441f40::Open(int iKind, bool bServer, unsigned short usPort)
{
    m_iKind = iKind;
    m_bServer = bServer;
    SetPacketSize_00440ba0(iKind);
    if (iKind == CONNECTION_STEAM)
    {
        if (!bServer)
        {
            m_pkTransport = new (AllocateBlock_0043b1d0(0xe8), FNewTag()) FSteamTransportThread(0);
            if (m_pkTransport && m_bThread)
                m_pkTransport->Start(0);
        }
    }
    else if (iKind == CONNECTION_DIRECT && !m_pkHost)
    {
        Address_004309d0 kAddress;
        kAddress.m_uiHost = 0;
        kAddress.m_usPort = usPort;
        m_pkHost = CreateHost_00440160(&kAddress);
        if (!m_pkHost)
            return false;
    }
    return true;
}

bool Connection_00441f40::Connect(const Base_004224e0& kAddress, int& iId, const void* pData, unsigned int uiSize)
{
    if (m_iKind == CONNECTION_STEAM)
        return false;
    if (m_pkHost)
    {
        Address_004309d0 kTarget;
        unsigned short usPort;
        if (kAddress.HasOtherHost())
        {
            kTarget.m_uiHost = kAddress.GetHost();
            usPort = kAddress.GetPort();
        }
        else
        {
            kTarget.m_uiHost = 0;
            usPort = 0;
        }
        kTarget.m_usPort = usPort;
        Packet_004309d0* pkPacket = 0;
        if (pData && uiSize)
            pkPacket = CreatePacket_0043e830(pData, uiSize, 1);
        Peer_004309d0* pkPeer = Connect_00440350(m_pkHost, &kTarget, pkPacket);
        if (!pkPeer)
            return false;
        const int iNew = pkPeer->m_iId;
        iId = iNew;
        Register(iNew, this);
    }
    return true;
}

bool Connection_00441f40::Connect(int& iId, SteamId_0043b1d0 kSteamId, const void* pData, unsigned int uiSize)
{
    if (m_iKind == CONNECTION_STEAM && m_pkTransport && kSteamId.IsValid())
    {
        const unsigned int uiPacket = uiSize + 8;
        char* pcPacket = (char*)malloc(uiPacket);
        if (pcPacket)
        {
            // "NNOCeriF"
            ((unsigned int*)pcPacket)[0] = 'CONN';
            ((unsigned int*)pcPacket)[1] = 'Fire';
            if (pData && uiSize > 0)
                memcpy(pcPacket + 8, pData, uiSize);
            m_pkTransport->Send(pcPacket, uiPacket, kSteamId);
            m_pkTransport->AddPeer(kSteamId);
            FILogFile* pkLog = GetLog_007ecc20();
            if (pkLog)
                pkLog->Write("Connection request sent to (%s [%u:%u:%u]): Size = 0x%X", GetName_00440d50(kSteamId),
                             kSteamId.m_uiAccount, kSteamId.m_uiInstance, kSteamId.m_uiType, uiPacket);
            free(pcPacket);
            iId = GetId(kSteamId);
            Register(iId, this);
            return true;
        }
    }
    return false;
}

void Connection_00441f40::Send(int iId, const void* pData, unsigned int uiSize, bool bReliable)
{
    Packet_004309d0* pkPacket = CreatePacket_0043e830(pData, uiSize, bReliable ? 1 : 0);
    if (!pkPacket)
        return;
    if (m_iKind == CONNECTION_STEAM)
    {
        FSteamTransportThread* pkTransport = m_pkTransport;
        if (pkTransport && iId)
        {
            SteamId_0043b1d0 kSteamId = GetSteamId(iId);
            if (kSteamId.IsValid())
                pkTransport->Send(pData, uiSize, kSteamId);
            DestroyPacket_0043e8a0(pkPacket);
        }
        else
            m_kWaiting.push_back(pkPacket);
    }
    else if (m_pkHost && iId)
    {
        const Peer_004309d0* pkPeer = FindPeer(iId);
        if (pkPeer)
            Send_0043de40((Peer_004309d0*)pkPeer, 0, pkPacket);
        else
            DestroyPacket_0043e8a0(pkPacket);
    }
    else
        m_kWaiting.push_back(pkPacket);
}

void Keep_00440e80(Connection_00441f40* pkConnection, int iId, const void* pData, unsigned int uiSize, bool bReliable)
{
    pkConnection->Send(iId, pData, uiSize, bReliable);
}
#pragma comment(linker, "/include:?Keep_00440e80@@YAXPAVConnection_00441f40@@HPBXI_N@Z")
void Connection_00441f40::Draft_00440f70(int iId, bool bNow)
{
    if (m_iKind == CONNECTION_STEAM)
    {
        if (GetNetworking() && iId)
        {
            SteamId_0043b1d0 kSteamId = GetSteamId(iId);
            if (m_pkTransport)
                m_pkTransport->Forget(kSteamId);
            if (kSteamId.IsValid())
            {
                FILogFile* pkLog = GetLog_007ecc20();
                if (pkLog)
                    pkLog->Write("Connection closed with (%s [%u:%u:%u])", GetName_00440d50(kSteamId),
                                 kSteamId.m_uiAccount,
                                 kSteamId.m_uiInstance, kSteamId.m_uiType);
                Close(iId);
            }
        }
    }
    else if (m_pkHost && iId)
    {
        const Peer_004309d0* pkPeer = FindPeer(iId);
        if (pkPeer)
        {
            if (!bNow)
                Disconnect_004309d0((Peer_004309d0*)pkPeer, 0);
            else
            {
                DisconnectNow_0043e340((Peer_004309d0*)pkPeer, 0);
                Close(iId);
            }
        }
    }
}
#pragma comment(linker, "/include:?Draft_00440f70@Connection_00441f40@@QAGXH_N@Z")

// FindPeer, in line.
// src: GUESS (confidence: low)
static __forceinline const Peer_004309d0* FindPeerInline_00441dd0(const Connection_00441f40* pkConnection, int iId)
{
    if (iId && pkConnection->m_pkHost)
    {
        const Peer_004309d0* pkPeer = pkConnection->m_pkHost->m_pkPeers;
        if (pkPeer)
        {
            for (unsigned int i = 0; i < pkConnection->m_pkHost->m_uiPeers; ++i, ++pkPeer)
            {
                if (pkPeer->m_iId == iId)
                    return pkPeer;
            }
        }
    }
    return 0;
}

void Connection_00441f40::DisconnectAll()
{
    if (m_iKind == CONNECTION_STEAM)
    {
        if (GetNetworking())
        {
            for (Connections_0043b1d0::iterator kAt = g_kConnections_060275fc.begin(); kAt != g_kConnections_060275fc.end();)
            {
                if (kAt->second == this)
                {
                    int iId = kAt->first;
                    if (iId)
                    {
                        SteamId_0043b1d0 kSteamId = GetSteamId(iId);
                        if (m_pkTransport)
                            m_pkTransport->Forget(kSteamId);
                        if (kSteamId.IsValid())
                        {
                            FILogFile* pkLog = GetLogInline_00429a50();
                            if (pkLog)
                                pkLog->Write("Connection closed with (%s [%u:%u:%u])", GetName_00440d50(kSteamId),
                                             kSteamId.m_uiAccount, kSteamId.m_uiInstance, kSteamId.m_uiType);
                            if (m_pkListener)
                                m_pkListener->OnClosed(iId);
                            g_pkHost_0042d3d0->m_kLinks.Remove(iId);
                        }
                        ForgetSteamId(iId);
                    }
                    kAt = g_kConnections_060275fc.erase(kAt);
                }
                else
                    ++kAt;
            }
            g_kSteamIds_06027608.clear();
        }
    }
    else if (m_pkHost)
    {
        for (Connections_0043b1d0::iterator kAt = g_kConnections_060275fc.begin(); kAt != g_kConnections_060275fc.end();)
        {
            if (kAt->second == this)
            {
                int iId = kAt->first;
                const Peer_004309d0* pkPeer = FindPeerInline_00441dd0(this, iId);
                if (pkPeer)
                {
                    DisconnectNow_0043e340((Peer_004309d0*)pkPeer, 0);
                    if (m_pkListener)
                        m_pkListener->OnClosed(iId);
                    g_pkHost_0042d3d0->m_kLinks.Remove(iId);
                }
                kAt = g_kConnections_060275fc.erase(kAt);
            }
            else
                ++kAt;
        }
    }
}

// The connection log and what it comes from; one bit each for "already asked for".
// src: GUESS (confidence: medium) [0x06028934]
extern unsigned int g_uiLogReady_06028934;
// src: GUESS (confidence: medium) [0x06028930]
extern LogFileMgr_0042f320* g_pkLogFiles_06028930;
// src: GUESS (confidence: medium) [0x0602892c]
extern LogFileMgr_0042f320* g_pkLogFiles_0602892c;

// FSteamTransportThread's Forget, in line.
// src: GUESS (confidence: low)
template <typename TREE>
static __forceinline void EraseInline_0044a1a0(TREE& kTree, const SteamId_0043b1d0& kSteamId)
{
    std::pair<typename TREE::iterator, typename TREE::iterator> kRange = kTree.equal_range(kSteamId);
    kTree.erase(kRange.first, kRange.second);
}
// src: GUESS (confidence: low)
static __forceinline void ForgetInline_00449bc0(FSteamTransportThread* pkTransport, SteamId_0043b1d0 kSteamId)
{
    Lock_00449070 kLock(pkTransport->m_kSection);
    EraseInline_0044a1a0(pkTransport->m_kPeers, kSteamId);
    EraseInline_0044a1a0(pkTransport->m_kTimers, kSteamId);
    EraseInline_0044a1a0(pkTransport->m_kPings, kSteamId);
}
// src: GUESS (confidence: low)
struct Header_004412f0
{
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
    unsigned int m_uiMark;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline bool Is(unsigned int uiKind) const { return m_uiKind == uiKind && m_uiMark == 'Fire'; }
};
// src: GUESS (confidence: low)
static __forceinline bool IsKnown_004412f0(int iId)
{
    const bool bKnown = g_pkHost_0042d3d0->m_kLinks.Find(iId) != 0;
    const bool& rbKnown = bKnown;
    return rbKnown;
}

void Connection_00441f40::Draft_004412f0()
{
    if (m_iKind == CONNECTION_STEAM)
    {
        FSteamTransportThread* pkTransport = m_pkTransport;
        if (pkTransport)
        {
            if (!m_bThread)
                pkTransport->Run();
            FILogFile* pkLog = GetLogInline_00429a50();
            unsigned int uiSize = 0;
            std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> > kPackets = m_pkTransport->TakePackets();
            for (std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> >::iterator kPacket = kPackets.begin();
                 kPacket != kPackets.end(); ++kPacket)
            {
                SteamId_0043b1d0 kSteamId = kPacket->m_kSteamId;
                if (kSteamId.IsValid())
                {
                    const unsigned char* pucData = &*kPacket->m_kData.begin();
                    uiSize = kPacket->m_kData.size();
                    int iId = FindId(kPacket->m_kSteamId);
                    if (IsKnown_004412f0(iId))
                    {
                        if (uiSize >= 8)
                        {
                            const Header_004412f0 kHeader = *(const Header_004412f0*)pucData;
                                                        if (kHeader.Is('CONN'))
                            {
                                if (pkLog)
                                    pkLog->Write("Connection request received from (%s [%u:%u:%u]), but a connection already exists.  Closing old connection: Size = 0x%X",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType, uiSize);
                                m_pkTransport->Send("SUFReriF", 8, kSteamId);
                                Disconnect(iId, true);
                                continue;
                            }
                            else if (kHeader.Is('RFUS'))
                            {
                                if (pkLog)
                                    pkLog->Write("Connection refuse received from (%s [%u:%u:%u]), but a connection already exists.  Closing old connection: Size = 0x%X",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType, uiSize);
                                Disconnect(iId, true);
                                continue;
                            }
                            else if (kHeader.Is('RPLY'))
                            {
                                if (pkLog)
                                    pkLog->Write("Connection reply received from (%s [%u:%u:%u]), but a connection already exists.",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType);
                                continue;
                            }
                        }
                        if (m_pkListener && iId)
                            m_pkListener->OnMessage(iId, pucData, uiSize, true);
                    }
                    else
                    {
                        m_pkTransport->AddPeer(kPacket->m_kSteamId);
                        if (uiSize >= 8)
                        {
                            const Header_004412f0 kHeader = *(const Header_004412f0*)pucData;
                                                        if (kHeader.Is('CONN'))
                            {
                                if (pkLog)
                                    pkLog->Write("Connection request received from (%s [%u:%u:%u]): Size = 0x%X",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType, uiSize);
                                const unsigned char* pucRest = 0;
                                const unsigned int uiRest = uiSize - 8;
                                if (uiRest)
                                    pucRest = pucData + 8;
                                OnData(GetId(kSteamId), pucRest, uiRest, true);
                            }
                            else if (kHeader.Is('RPLY'))
                            {
                                const unsigned char* pucRest = 0;
                                const unsigned int uiRest = uiSize - 8;
                                if (uiRest)
                                    pucRest = pucData + 8;
                                if (pkLog)
                                    pkLog->Write("Connection response received from (%s [%u:%u:%u]): Size = 0x%X",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType, uiSize);
                                OnData(GetId(kSteamId), pucRest, uiRest, false);
                            }
                            else if (kHeader.Is('RFUS'))
                            {
                                if (pkLog)
                                    pkLog->Write("Connection refuse received from (%s [%u:%u:%u]): Size = 0x%X",
                                                 GetName_00440d50(kSteamId), kSteamId.m_uiAccount,
                                                     kSteamId.m_uiInstance,
                                                 kSteamId.m_uiType, uiSize);
                                Disconnect(iId, true);
                                m_pkTransport->Forget(kSteamId);
                            }
                            else if (pkLog)
                                pkLog->Write("ERROR: Unexpected connection packet received from (%s [%u:%u:%u]): Size = 0x%X",
                                             GetName_00440d50(kSteamId), kSteamId.m_uiAccount, kSteamId.m_uiInstance,
                                             kSteamId.m_uiType, uiSize);
                        }
                        else if (pkLog)
                            pkLog->Write("ERROR: Connection packet received from (%s [%u:%u:%u]) was too small: Size = 0x%X",
                                         GetName_00440d50(kSteamId), kSteamId.m_uiAccount, kSteamId.m_uiInstance,
                                         kSteamId.m_uiType, uiSize);
                    }
                }
                else if (pkLog)
                    pkLog->Write("ERROR: Packet received with an invalid SteamID: Size = 0x%X", uiSize);
            }
            std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> > kLost = m_pkTransport->FindTimeouts();
            if (kLost.size())
            {
                for (std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> >::iterator kAt = kLost.begin();
                     kAt != kLost.end(); ++kAt)
                {
                    SteamId_0043b1d0 kSteamId = *kAt;
                    int iId = FindId(kSteamId);
                    if (pkLog)
                        pkLog->Write("Connection time out (%s [%u:%u:%u])", GetName_00440d50(kSteamId),
                                     kSteamId.m_uiAccount,
                                     kSteamId.m_uiInstance, kSteamId.m_uiType);
                    Disconnect(iId, true);
                    ForgetInline_00449bc0(m_pkTransport, kSteamId);
                    ISteamNetworking* pkNetworking = GetNetworking();
                    if (pkNetworking)
                        pkNetworking->CloseP2PSessionWithUser(kSteamId);
                }
            }
        }
    }
    else if (m_pkHost)
    {
        Event_004309d0 kEvent;
        while (Service_00431350(m_pkHost, &kEvent, 0) > 0)
        {
            int iId = kEvent.m_pkPeer ? kEvent.m_pkPeer->m_iId : 0;
            Packet_004309d0* pkPacket = kEvent.m_pkPacket;
            switch (kEvent.m_eKind)
            {
            case 1:
                if (m_pkListener && iId)
                {
                    const unsigned char* pucData = 0;
                    int iSize = 0;
                    if (pkPacket)
                    {
                        pucData = pkPacket->m_pucData;
                        iSize = pkPacket->m_uiLength;
                    }
                    OnData(iId, pucData, iSize, true);
                }
                break;
            case 2:
                if (m_pkListener && iId)
                {
                    const unsigned char* pucData = 0;
                    int iSize = 0;
                    if (pkPacket)
                    {
                        pucData = pkPacket->m_pucData;
                        iSize = pkPacket->m_uiLength;
                    }
                    OnData(iId, pucData, iSize, false);
                }
                break;
            case 4:
                OnPacket(iId, pkPacket);
                break;
            case 3:
                if (!(g_uiLogReady_06028934 & 1))
                {
                    g_uiLogReady_06028934 |= 1;
                    g_pkLogFiles_06028930 = GetLogFileMgr_0042f320();
                }
                g_pkLogFiles_06028930->GetLog("net_message_debug.log", 0, 0)->Write("*** ENET_EVENT_TYPE_DISCONNECT");
                Close(kEvent.m_uiData);
                break;
            }
            if (pkPacket)
                DestroyPacketInline_0043e8a0(pkPacket);
        }
        if (kEvent.m_eKind == 3)
        {
            if (!(g_uiLogReady_06028934 & 2))
            {
                g_uiLogReady_06028934 |= 2;
                g_pkLogFiles_0602892c = GetLogFileMgr_0042f320();
            }
            g_pkLogFiles_0602892c->GetLog("net_message_debug.log", 0, 0)->Write("*** ENET_EVENT_TYPE_DISCONNECT");
            Disconnect(kEvent.m_pkPeer ? kEvent.m_pkPeer->m_iId : 0, true);
        }
    }
    while (!m_kWaiting.empty())
    {
        Packet_004309d0* pkPacket = m_kWaiting.front();
        m_kWaiting.pop_front();
        if (pkPacket)
        {
            if (m_pkListener)
                m_pkListener->OnMessage(0, pkPacket->m_pucData, pkPacket->m_uiLength, true);
            DestroyPacketInline_0043e8a0(pkPacket);
        }
    }
}
#pragma comment(linker, "/include:?Draft_004412f0@Connection_00441f40@@QAGXXZ")

void Connection_00441f40::OnPacket(int iId, const Packet_004309d0* pkPacket)
{
    if (m_pkListener && iId)
    {
        const unsigned char* pucData = 0;
        int iSize = 0;
        bool bReliable = true;
        if (pkPacket)
        {
            pucData = pkPacket->m_pucData;
            iSize = pkPacket->m_uiLength;
            bReliable = (pkPacket->m_uiFlags & 1) != 0;
        }
        m_pkListener->OnMessage(iId, pucData, iSize, bReliable);
    }
}

bool Base_004224e0::IsSameAs(const Base_004224e0& kOther) const
{
    const Base_004224e0* pkMore;
    const Base_004224e0* pkFewer;
    if (m_uiCount > kOther.m_uiCount)
    {
        pkFewer = &kOther;
        pkMore = this;
    }
    else
    {
        pkFewer = this;
        pkMore = &kOther;
    }
    for (unsigned int i = 0; i < pkFewer->m_uiCount; ++i)
    {
        unsigned int j;
        for (j = 0; j < pkMore->m_uiCount; ++j)
        {
            if (memcmp(&pkFewer->m_pkAddress[i], &pkMore->m_pkAddress[j], sizeof(SockAddr_0043b1d0)) == 0)
                break;
        }
        if (j == pkMore->m_uiCount)
            return false;
    }
    return true;
}

bool Base_004224e0::IsNone() const
{
    char acNone[sizeof(Base_004224e0)];
    Base_004224e0* pkNone = new (acNone, FNewTag()) Base_004224e0;
    const bool bSame = IsSameAs(*pkNone);
    pkNone->Destroy();
    return bSame;
}

// A part of a string, which is given back with a call.
// src: GUESS (confidence: low)
class Part_00422720
{
public:
    __forceinline Part_00422720(const String_0045e860& kText, int iStart, int iCount) : m_kText(kText.Mid(iStart, iCount)) {}
    __forceinline Part_00422720(const String_0045e860& kText, int iCount) : m_kText(kText.Right(iCount)) {}
    __forceinline ~Part_00422720() { ((FStringRef_0040a6b0*)this)->Release(); }

    String_0045e860 m_kText;  // src: GUESS (confidence: low)
};
void Base_004224e0::SetText(const String_0045e860& kText)
{
    m_kText.Clear();
    if (kText.GetLength() == 0)
    {
        SetHost(htonl(0));
        return;
    }
    TempString_0045e860 kHost;
    unsigned int uiPort = 0;
    const int iColon = kText.Find(':');
    if (iColon >= 0)
    {
        *(String_00422d30*)&kHost = (const String_00422d30&)Part_00422720(kText, 0, iColon);
        uiPort = (unsigned short)atoi(Part_00422720(kText, kText.GetLength() - iColon - 1).m_kText.m_pszData);
    }
    else
        *(String_00422d30*)&kHost = *(const String_00422d30*)&kText;
    unsigned int uiHost;
    if (kHost.GetLength() && (uiHost = inet_addr(kHost.m_pszData)) != INADDR_NONE)
    {
        SetHost(uiHost);
        m_pkAddress->m_usPort = htons((unsigned short)uiPort);
        return;
    }
    const hostent* pkFound = gethostbyname(kHost.m_pszData);
    if (pkFound == 0)
    {
        SetHost(htonl(0));
        return;
    }
    m_uiCount = 0;
    for (char** ppcAddress = pkFound->h_addr_list; *ppcAddress; ++ppcAddress)
        ++m_uiCount;
    if (m_pkAddress)
        FreeBlock_0043b1d0(m_pkAddress);
    m_pkAddress = new SockAddr_0043b1d0[m_uiCount];
    char** ppcAddress = pkFound->h_addr_list;
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        m_pkAddress[i].m_sFamily = AF_INET;
        m_pkAddress[i].m_uiHost = *(unsigned int*)ppcAddress[i];
        m_pkAddress[i].m_usPort = htons((unsigned short)uiPort);
    }
}

String_00422650 Connection_00441f40::GetAddressText() const
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    char acAddress[sizeof(Base_004224e0)];
    new (acAddress, FNewTag()) Base_004224e0(GetHostAddress(), GetHostPort());
    String_00422650 kText = ((Address_00422650*)acAddress)->GetText();
    ((Base_004224e0*)acAddress)->Destroy();
    return kText;
}
void Keep_00441d70(const Connection_00441f40* pkConnection, String_00422650* pkText)
{
    new (pkText) String_00422650(pkConnection->GetAddressText());
}
#pragma comment(linker, "/include:?Keep_00441d70@@YAXPBVConnection_00441f40@@PAVString_00422650@@@Z")

void Connection_00441f40::OnSessionRequest(P2PSessionRequest_t* pkRequest)
{
    if (m_iKind != CONNECTION_STEAM)
        return;
    ISteamNetworking* pkNetworking = GetNetworking();
    if (pkNetworking)
    {
        FILogFile* pkLog = GetLogInline_00429a50();
        if (pkLog)
            pkLog->Write("STEAM: P2P Session Request from (%s [%u:%u:%u])",
                         GetName_00440d50(pkRequest->m_steamIDRemote),
                         pkRequest->m_steamIDRemote.m_uiAccount, pkRequest->m_steamIDRemote.m_uiInstance,
                         pkRequest->m_steamIDRemote.m_uiType);
        pkNetworking->AcceptP2PSessionWithUser(pkRequest->m_steamIDRemote);
    }
}

// src: GUESS (confidence: low)
static __forceinline const char* GetErrorText_004421a0(int eError)
{
    const char* szText = "Unknown Error Code";
    switch (eError)
    {
    case 0:
        szText = "No Error";
        break;
    case 1:
        szText = "Not Running Application";
        break;
    case 2:
        szText = "No Rights to Application";
        break;
    case 3:
        szText = "Destination Not Logged In";
        break;
    case 4:
        szText = "Timeout";
        break;
    }
    return szText;
}

void Connection_00441f40::OnSessionFailed(P2PSessionConnectFail_t* pkFailure)
{
    if (m_iKind == CONNECTION_STEAM && GetNetworking() && pkFailure)
    {
        FILogFile* pkLog = GetLog_007ecc20();
        if (pkLog)
        {
            const char* szError = GetErrorText_004421a0(pkFailure->m_eP2PSessionError);
            pkLog->Write("STEAM: P2P Connection Failed from (%s [%u:%u:%u]): %s",
                         GetName_00440d50(pkFailure->m_steamIDRemote),
                         pkFailure->m_steamIDRemote.m_uiAccount, pkFailure->m_steamIDRemote.m_uiInstance,
                         pkFailure->m_steamIDRemote.m_uiType, szError);
        }
        Close(FindId(pkFailure->m_steamIDRemote));
        if (m_pkTransport)
            m_pkTransport->Forget(pkFailure->m_steamIDRemote);
    }
}

void Connection_00441f40::OnServerSessionRequest(P2PSessionRequest_t* pkRequest)
{
    OnSessionRequest(pkRequest);
}

void Connection_00441f40::OnServerSessionFailed(P2PSessionConnectFail_t* pkFailure)
{
    OnSessionFailed(pkFailure);
}

int Connection_00441f40::GetPing(int iId)
{
    if (m_iKind == CONNECTION_STEAM && m_pkTransport)
    {
        unsigned int uiPing;
        if (m_pkTransport->GetPing(GetSteamId(iId), &uiPing))
            return uiPing;
    }
    return -1;
}

void Connection_00441f40::StartServer()
{
    if (m_bServer && !m_pkTransport)
    {
        m_pkTransport = new (AllocateBlock_0043b1d0(0xe8), FNewTag()) FSteamTransportThread(m_bServer ? 1 : 0);
        if (m_pkTransport && m_bThread)
            m_pkTransport->Start(0);
    }
}

void Connection_00441f40::StopServer()
{
    if (m_bServer)
    {
        if (m_pkTransport)
        {
            if (m_bThread)
            {
                m_pkTransport->Stop();
                WaitForSingleObject(m_pkTransport->m_hThread, INFINITE);
            }
            delete m_pkTransport;
            m_pkTransport = 0;
        }
    }
}

// A session's part that owns the connection.
// src: GUESS (confidence: low)
class Session_004476e0
{
public:
    // src: GUESS (confidence: low) [0x004476e0]
    String_00422650 GetAddressText() const;

    int m_ai00[5];                       // src: GUESS (confidence: low)
    Connection_00441f40* m_pkConnection;  // +0x14, src: GUESS (confidence: low)
    Listener_00441f40* m_pkListener;      // +0x18, src: GUESS (confidence: low)
};
String_00422650 Session_004476e0::GetAddressText() const
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    String_00422650 kText;
    if (m_pkConnection)
    {
        String_00422650 kAddress = m_pkConnection->GetAddressText();
        *(String_00422d30*)&kText = *(const String_00422d30*)&kAddress;
        kAddress.Free();
    }
    return kText;
}

// ---- The Steam game server: its start and its players' logins. ----

// Steamworks' game server interface; only the slots used here are named.
// src: SDK
class ISteamGameServer
{
public:
    virtual void v00() = 0;  // src: SDK
    virtual void SetProduct(const char* szProduct) = 0;  // src: SDK
    virtual void SetGameDescription(const char* szDescription) = 0;  // src: SDK
    virtual void SetModDir(const char* szDirectory) = 0;  // src: SDK
    virtual void v04() = 0;  // src: SDK
    virtual void v05() = 0;  // src: SDK
    virtual void LogOnAnonymous() = 0;  // src: SDK
    virtual void v07() = 0;  // src: SDK
    virtual void v08() = 0;  // src: SDK
    virtual void v09() = 0;  // src: SDK
    virtual void v10() = 0;  // src: SDK
    virtual void v11() = 0;  // src: SDK
    virtual void v12() = 0;  // src: SDK
    virtual void v13() = 0;  // src: SDK
    virtual void v14() = 0;  // src: SDK
    virtual void v15() = 0;  // src: SDK
    virtual void v16() = 0;  // src: SDK
    virtual void v17() = 0;  // src: SDK
    virtual void v18() = 0;  // src: SDK
    virtual void v19() = 0;  // src: SDK
    virtual void v20() = 0;  // src: SDK
    virtual void v21() = 0;  // src: SDK
    virtual void v22() = 0;  // src: SDK
    virtual void v23() = 0;  // src: SDK
    virtual void v24() = 0;  // src: SDK
    virtual void v25() = 0;  // src: SDK
    virtual void v26() = 0;  // src: SDK
    virtual void v27() = 0;  // src: SDK
    virtual void v28() = 0;  // src: SDK
    virtual int BeginAuthSession(const void* pTicket, int iSize, SteamId_0043b1d0 kUser) = 0;  // src: SDK
    virtual void EndAuthSession(SteamId_0043b1d0 kUser) = 0;  // src: SDK
    virtual void v31() = 0;  // src: SDK
    virtual void v32() = 0;  // src: SDK
    virtual void v33() = 0;  // src: SDK
    virtual void v34() = 0;  // src: SDK
    virtual void v35() = 0;  // src: SDK
    virtual void v36() = 0;  // src: SDK
    virtual void v37() = 0;  // src: SDK
    virtual void v38() = 0;  // src: SDK
    virtual void EnableHeartbeats(bool bActive) = 0;  // src: SDK
};
// src: SDK
class ISteamUtils
{
public:
    virtual void v00() = 0;  // src: SDK
    virtual void v01() = 0;  // src: SDK
    virtual void v02() = 0;  // src: SDK
    virtual void v03() = 0;  // src: SDK
    virtual void v04() = 0;  // src: SDK
    virtual void v05() = 0;  // src: SDK
    virtual void v06() = 0;  // src: SDK
    virtual void v07() = 0;  // src: SDK
    virtual void v08() = 0;  // src: SDK
    virtual unsigned int GetAppID() = 0;  // src: SDK
};
// src: SDK
extern "C" __declspec(dllimport) ISteamGameServer* SteamGameServer();
// src: SDK
extern "C" __declspec(dllimport) ISteamUtils* SteamGameServerUtils();
// src: SDK
extern "C" __declspec(dllimport) bool SteamGameServer_Init(unsigned int uiIp, unsigned short usSteamPort,
                                                           unsigned short usGamePort,
                                                           unsigned short usQueryPort, int eServerMode,
                                                               const char* szVersion);
// src: SDK
struct ValidateAuthTicketResponse_t
{
    SteamId_0043b1d0 m_SteamID;  // src: SDK
    int m_eAuthSessionResponse;  // src: SDK
};

// The network messages: a type number and the usual fields, all at their defaults.
// src: GUESS (confidence: low)
class Message_00436d30
{
public:
    // src: GUESS (confidence: low)
    Message_00436d30(int iType) : m_iType(iType)
    {
        m_b04 = false;
        m_b05 = false;
        m_i08 = 0;
        m_i0c = 0;
        m_i18 = -1;
        m_i14 = -1;
        m_i1c = -1;
        m_i20 = 0;
        m_i24 = 0;
        m_i28 = 1;
        m_b2c = false;
    }
    // src: GUESS (confidence: low)
    virtual void v0();

    bool m_b04;  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    bool m_b2c;  // src: GUESS (confidence: low)
};
// A message with its first flag set.
// src: GUESS (confidence: low)
class FlaggedMessage_00436d30 : public Message_00436d30
{
public:
    // src: GUESS (confidence: low)
    FlaggedMessage_00436d30(int iType) : Message_00436d30(iType) { m_b04 = true; }
};
// Message type 0x4bc: how a player's login went.
// src: GUESS (confidence: low)
class LoginMessage_00436d30 : public FlaggedMessage_00436d30
{
public:
    // src: GUESS (confidence: low)
    LoginMessage_00436d30(int iResult) : FlaggedMessage_00436d30(0x4bc), m_iResult(iResult) {}
    // src: GUESS (confidence: low)
    virtual void v0();

    int m_iResult;  // src: GUESS (confidence: low)
};

// A session as the host keeps it.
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
    virtual void Send(const Message_00436d30* pkMessage, int iId, int iMode);  // src: GUESS (confidence: low)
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
    virtual void v51();  // src: GUESS (confidence: low)
    virtual void OnServerStarted();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SteamServer_004358b0
{
public:
    // src: GUESS (confidence: low) [0x004358b0]
    Item_004358b0* GetHostItem();
};

// src: GUESS (confidence: low)
struct Session_00437510;
#pragma pack(push, 4)
// A player of the server: the session, the player's Steam id, and the data the login came with.
// src: GUESS (confidence: low)
struct Client_00437510
{
    // src: GUESS (confidence: low)
    __forceinline ~Client_00437510() { FreeBlock_0043b1d0(m_pData); }
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FreeBlock_0043b1d0(pBlock); }

    Session_00437510* m_pSession;  // src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kUser;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    bool m_bValid;  // src: GUESS (confidence: low)
};
#pragma pack(pop)
// src: LIB
typedef std::list<Client_00437510*> Clients_00437510;
// Gives the list's node type a name that can be used outside of it.
// src: GUESS (confidence: low)
struct ClientNode_00437510 : public std::_List_nod<Client_00437510*, std::allocator<Client_00437510*> >
{
    typedef _Node Node;
};
// The list's nodes come from the small-block allocator.
// src: LIB
template <>
__forceinline void std::allocator<ClientNode_00437510::Node>::deallocate(ClientNode_00437510::Node* pkNode, size_t)
{
    FreeBlock_0043b1d0(pkNode);
}
// src: GUESS (confidence: low)
struct Session_00437510
{
    // src: GUESS (confidence: low) [0x00436040]
    void RemoveFrom_00436040(Clients_00437510& kClients);
    // src: GUESS (confidence: low)
    void Draft_00436040(Clients_00437510& kClients);
};

// src: GUESS (confidence: low)
class NetSteamServer_00436ac0
{
public:
    // Starts Steam's game server; false if that fails.
    // src: GUESS (confidence: low) [0x00436670]
    bool Start();
    // Steam has checked a player's ticket.
    // src: GUESS (confidence: low) [0x00436f30]
    void OnValidateAuthTicket(ValidateAuthTicketResponse_t* pkResponse);
    // src: GUESS (confidence: low)
    void Draft_00436f30(ValidateAuthTicketResponse_t* pkResponse);

    int m_ai00[3];                // src: GUESS (confidence: low)
    int m_iHost;                  // +0x0c, src: GUESS (confidence: low)
    int m_ai10[28];               // src: GUESS (confidence: low)
    union
    {
        unsigned int m_uiIp;      // +0x80, src: GUESS (confidence: low)
        unsigned char m_aucIp[4];  // src: GUESS (confidence: low)
    };
    unsigned int m_uiSteamPort;   // +0x84, src: GUESS (confidence: low)
    unsigned int m_uiGamePort;    // +0x88, src: GUESS (confidence: low)
    unsigned int m_uiQueryPort;   // +0x8c, src: GUESS (confidence: low)
    unsigned int m_uiMode;        // +0x90, src: GUESS (confidence: low)
    const char* m_szVersion;      // +0x94, src: GUESS (confidence: low)
    const char* m_szProduct;      // +0x98, src: GUESS (confidence: low)
    const char* m_szDescription;  // +0x9c, src: GUESS (confidence: low)
    const char* m_szDirectory;    // +0xa0, src: GUESS (confidence: low)
    const char* GetProduct() const { return m_szProduct; }          // src: GUESS (confidence: low)
    const char* GetDescription() const { return m_szDescription; }  // src: GUESS (confidence: low)
    const char* GetDirectory() const { return m_szDirectory; }      // src: GUESS (confidence: low)
    int m_aiA4[4];                // src: GUESS (confidence: low)
    bool m_bNoLogin;              // +0xb4, src: GUESS (confidence: low)
    bool m_bRunning;              // +0xb5, src: GUESS (confidence: low)
    int m_aiB8[3];                // src: GUESS (confidence: low)
    Clients_00437510 m_kClients;  // +0xc4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline Client_00437510* FindClient_00437510(Clients_00437510& kClients, Session_00437510* pkSession)
{
    for (Clients_00437510::iterator kClient = kClients.begin(); kClient != kClients.end(); ++kClient)
    {
        if ((*kClient)->m_pSession == pkSession)
            return *kClient;
    }
    return 0;
}
// The player with a Steam id.
// src: GUESS (confidence: low) [0x00436190]
Client_00437510* __stdcall FindClient_00436190(Clients_00437510& kClients, SteamId_0043b1d0 kUser)
{
    for (Clients_00437510::iterator kClient = kClients.begin(); kClient != kClients.end(); ++kClient)
    {
        if ((*kClient)->m_kUser == kUser)
            return *kClient;
    }
    return 0;
}

void Session_00437510::Draft_00436040(Clients_00437510& kClients)
{
    Clients_00437510::iterator kClient;
    for (kClient = kClients.begin(); kClient != kClients.end(); ++kClient)
    {
        if ((*kClient)->m_pSession == this)
        {
            delete *kClient;
            if (kClient != kClients.end())
                kClients.erase(kClient);
            return;
        }
    }
}
#pragma comment(linker, "/include:?Draft_00436040@Session_00437510@@QAEXAAV?$list@PAUClient_00437510@@V?$allocator@PAUClient_00437510@@@std@@@std@@@Z")
// Forgets the player with a Steam id.
// src: GUESS (confidence: low) [0x004360e0]
void __stdcall RemoveClient_004360e0(Clients_00437510& kClients, SteamId_0043b1d0 kUser)
{
    for (Clients_00437510::iterator kClient = kClients.begin(); kClient != kClients.end(); ++kClient)
    {
        if ((*kClient)->m_kUser == kUser)
        {
            delete *kClient;
            if (kClient != kClients.end())
                kClients.erase(kClient);
            return;
        }
    }
}

bool NetSteamServer_00436ac0::Start()
{
    if (!m_bRunning)
    {
        if (GetLogInline_00429a50())
            GetLogInline_00429a50()->Write("STEAM: Creating server at %2u:%2u:%2u:%2u, Authentication port=%4u, Server port=%4u, Master Server Update Port=%4u, Auth Mode=%u, Version=%s",
                                           m_aucIp[3], m_aucIp[2], m_aucIp[1], m_aucIp[0], m_uiSteamPort, m_uiGamePort,
                                           m_uiQueryPort, m_uiMode, m_szVersion);
        m_bRunning = SteamGameServer_Init(m_uiIp, (unsigned short)m_uiSteamPort, (unsigned short)m_uiGamePort,
                                          (unsigned short)m_uiQueryPort, (m_bNoLogin == 0) * 2 + 1, m_szVersion);
        if (m_bRunning)
        {
            if (GetLogInline_00429a50())
                GetLog_007ecc20()->Write("STEAM: Server creation successful, Product ID = %s, Game Description = %s, Game Dir = %s, AppID = %u",
                                         GetProduct(), GetDescription(), GetDirectory(),
                                             SteamGameServerUtils()->GetAppID());
            if (SteamGameServer())
            {
                SteamGameServer()->SetProduct(m_szProduct);
                SteamGameServer()->SetGameDescription(m_szDescription);
                SteamGameServer()->SetModDir(m_szDirectory);
                SteamGameServer()->LogOnAnonymous();
                SteamGameServer()->EnableHeartbeats(true);
            }
            if (((SteamServer_004358b0*)this)->GetHostItem())
                ((SteamServer_004358b0*)this)->GetHostItem()->OnServerStarted();
        }
        else if (GetLogInline_00429a50())
            GetLog_007ecc20()->Write("STEAM: Server creation failed! Steam didn't initialize.");
    }
    else if (GetLogInline_00429a50())
        GetLogInline_00429a50()->Write("STEAM: InitSteamGameServer() called when steam game server is already initialized.");
    return m_bRunning;
}

// A player sent a ticket to log in with. The first two parameters are the server and the session.
// src: GUESS (confidence: low) [0x00436d30]
void __stdcall Send_00435db0(int iServer, int iSession, void* pTicket, int iSize)
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    NetSteamServer_00436ac0* pkServer = (NetSteamServer_00436ac0*)iServer;
    Session_00437510* pkSession = (Session_00437510*)iSession;
    Client_00437510* pkClient = FindClient_00437510(pkServer->m_kClients, pkSession);
    if (pkClient)
    {
        if (GetLogInline_00429a50())
            GetLogInline_00429a50()->Write("STEAM: Server received authentication request from SteamID = %u:%u:%u",
                                           pkClient->m_kUser.m_uiAccount, pkClient->m_kUser.m_uiInstance,
                                               pkClient->m_kUser.m_uiType);
        const int iResult = SteamGameServer()->BeginAuthSession(pTicket, iSize, pkClient->m_kUser);
        if (iResult)
        {
            if (GetLogInline_00429a50())
                GetLog_007ecc20()->Write("STEAM: Server authentication session with SteamID = %u:%u:%u failed (%u)",
                                         pkClient->m_kUser.m_uiAccount, pkClient->m_kUser.m_uiInstance,
                                             pkClient->m_kUser.m_uiType, iResult);
            LoginMessage_00436d30 kMessage(iResult);
            ((SteamServer_004358b0*)pkServer)->GetHostItem()->Send(&kMessage, (int)pkClient->m_pSession, 1);
            const int iId = (int)pkClient->m_pSession;
            Connection_00441f40* pkConnection = FindConnection_0043d9d0(iId);
            if (pkConnection)
                pkConnection->Disconnect(iId, false);
            pkSession->RemoveFrom_00436040(pkServer->m_kClients);
        }
    }
}

void NetSteamServer_00436ac0::Draft_00436f30(ValidateAuthTicketResponse_t* pkResponse)
{
    if (pkResponse->m_eAuthSessionResponse == 0)
    {
        Client_00437510* pkClient = FindClient_00436190(m_kClients, pkResponse->m_SteamID);
        if (pkClient)
        {
            if (GetLogInline_00429a50())
                GetLog_007ecc20()->Write("STEAM: Authentication session with SteamID = %u:%u:%u successful",
                                         pkClient->m_kUser.m_uiAccount, pkClient->m_kUser.m_uiInstance,
                                             pkClient->m_kUser.m_uiType);
            pkClient->m_bValid = true;
            LoginMessage_00436d30 kMessage(pkResponse->m_eAuthSessionResponse);
            ((SteamServer_004358b0*)this)->GetHostItem()->Send(&kMessage, (int)pkClient->m_pSession, 1);
            const int iId = (int)pkClient->m_pSession;
            Connection_00441f40* pkConnection = FindConnection_0043d9d0(iId);
            if (pkConnection && pkConnection->m_pkListener)
                pkConnection->m_pkListener->OnAccepted(iId, pkClient->m_pData, pkClient->m_iSize);
        }
    }
    else
    {
        SteamGameServer()->EndAuthSession(pkResponse->m_SteamID);
        Client_00437510* pkClient = FindClient_00436190(m_kClients, pkResponse->m_SteamID);
        if (pkClient)
        {
            if (GetLogInline_00429a50())
                GetLog_007ecc20()->Write("STEAM: Authentication session with SteamID = %u:%u:%u unsuccessful %u",
                                         pkClient->m_kUser.m_uiAccount, pkClient->m_kUser.m_uiInstance,
                                             pkClient->m_kUser.m_uiType,
                                         pkResponse->m_eAuthSessionResponse);
            LoginMessage_00436d30 kMessage(pkResponse->m_eAuthSessionResponse);
            ((SteamServer_004358b0*)this)->GetHostItem()->Send(&kMessage, (int)pkClient->m_pSession, 1);
            const int iId = (int)pkClient->m_pSession;
            Connection_00441f40* pkConnection = FindConnection_0043d9d0(iId);
            if (pkConnection)
                pkConnection->Disconnect(iId, false);
            RemoveClient_004360e0(m_kClients, pkResponse->m_SteamID);
        }
    }
}
#pragma comment(linker, "/include:?Draft_00436f30@NetSteamServer_00436ac0@@QAEXPAUValidateAuthTicketResponse_t@@@Z")

// Not in the game: these call the functions above the way their callers do.
// src: GUESS (confidence: low)
bool Keep_00436670(NetSteamServer_00436ac0* pkServer)
{
    return pkServer->Start();
}
// src: GUESS (confidence: low)
void Keep_00442ce0()
{
    g_kSteamIds_06027608.erase(g_kSteamIds_06027608.begin(), g_kSteamIds_06027608.end());
}
// src: GUESS (confidence: low)
void Keep_00443f00()
{
    g_kConnections_060275fc.erase(g_kConnections_060275fc.begin(), g_kConnections_060275fc.end());
}
// src: GUESS (confidence: low)
void Keep_0043b090()
{
    delete g_pkHost_0042d3d0;
}
// src: GUESS (confidence: low)
void Keep_00442410(Connection_00441f40* pkConnection)
{
    pkConnection->StopServer();
}
// src: GUESS (confidence: low)
bool Keep_00422990(const Base_004224e0* pkAddress)
{
    return pkAddress->IsNone();
}
// src: GUESS (confidence: low)
void Keep_00422720(Base_004224e0* pkAddress, const String_0045e860* pkText)
{
    pkAddress->SetText(*pkText);
}
#pragma comment(linker, "/include:?Keep_00442ce0@@YAXXZ")
#pragma comment(linker, "/include:?Keep_00443f00@@YAXXZ")
#pragma comment(linker, "/include:?Keep_0043b090@@YAXXZ")
#pragma comment(linker, "/include:?Keep_00442410@@YAXPAVConnection_00441f40@@@Z")
#pragma comment(linker, "/include:?Update@Connection_00441f40@@QAGXXZ")
#pragma comment(linker, "/include:?StartServer@Connection_00441f40@@QAGXXZ")
#pragma comment(linker, "/include:?GetAddressText@Session_004476e0@@QBE?AVString_00422650@@XZ")
#pragma comment(linker, "/include:?Keep_00422990@@YA_NPBVBase_004224e0@@@Z")
#pragma comment(linker, "/include:?Keep_00422720@@YAXPAVBase_004224e0@@PBVString_0045e860@@@Z")
#pragma comment(linker, "/include:?Disconnect@Connection_00441f40@@QAGXH_N@Z")
#pragma comment(linker, "/include:?Send_00435db0@@YGXHHPAXH@Z")
#pragma comment(linker, "/include:?OnValidateAuthTicket@NetSteamServer_00436ac0@@QAEXPAUValidateAuthTicketResponse_t@@@Z")
