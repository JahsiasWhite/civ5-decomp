// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: #pragma comment keeps the functions below that nothing else here calls. That way the containers' code is
// only reached by calls and takes its arguments in registers, as in the original.
// The freeing of some types' blocks is a call and of others is in line, as in the original.
// Sends and receives the network packets of players on Steam.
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
// src: GUESS (confidence: medium) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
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
    // Says if the numbers can be an id at all.
    // src: GUESS (confidence: high) [0x00429470]
    bool IsValid() const;

    unsigned int m_uiAccount;         // src: GUESS (confidence: medium)
    unsigned int m_uiInstance : 20;   // src: GUESS (confidence: medium)
    unsigned int m_uiType : 4;        // src: GUESS (confidence: medium)
    int m_iUniverse : 8;    // src: GUESS (confidence: medium)
};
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
    void Send(const void* pData, unsigned int uiSize, SteamId_0043b1d0 kSteamId);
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
// src: GUESS (confidence: low)
class Base_00449230
{
public:
    // src: GUESS (confidence: low) [0x00449230]
    void Destroy();
};
// The transport's log.
// src: GUESS (confidence: low) [0x00449010]
FILogFile* GetTransportLog_00449010();
// src: GUESS (confidence: low) [0x06028078]
extern unsigned char g_aucReceived_06028078[2048];
// src: GUESS (confidence: low) [0x06027a38]
extern bool g_bDebuggerNoted_06027a38;

FSteamTransportThread::FSteamTransportThread(int iServer)
    : Unk_00b88b8c(0, 0)
    , m_pkNetworking(0)
    , m_iReceived(0)
    , m_bMeasure(true)
    , m_bPingsChanged(true)
    , m_uiPulses(0)
    , m_uiPulsesPerPing(1)
    , m_iServer(iServer)
{
}

void FSteamTransportThread::Run()
{
    if (m_iServer == 0)
        m_pkNetworking = SteamNetworking();
    else
        m_pkNetworking = SteamGameServerNetworking();
    if (m_pkNetworking)
    {
        unsigned int uiWaiting = 0;
        if (m_pkNetworking->IsP2PPacketAvailable(&uiWaiting, 0))
        {
            SteamId_0043b1d0 kFrom(0ull);
            unsigned int uiRead = 0;
            if (m_pkNetworking->ReadP2PPacket(g_aucReceived_06028078, sizeof(g_aucReceived_06028078), &uiRead, &kFrom,
                                              0))
            {
                SteamPacket_00449070 kPacket(g_aucReceived_06028078, uiRead, kFrom);
                {
                    Lock_00449070 kLock(m_kSection);
                    Timers_00449070::iterator kTimer = m_kTimers.find(kFrom);
                    if (kTimer != m_kTimers.end())
                        kTimer->second.Reset();
                }
                if (kPacket.m_kData[0] == 'F')
                {
                    kPacket.m_kData.erase(kPacket.m_kData.begin());
                    Lock_00449070 kLock(m_kSection);
                    m_akReceived[m_iReceived].push_back(kPacket);
                }
                else if (kPacket.m_kData[0] == 'S')
                {
                    if (kPacket.m_kData[1] == 'P')
                    {
                        Lock_00449070 kLock(m_kSection);
                        if (m_kPeers.find(kFrom) != m_kPeers.end())
                        {
                            char acAnswer[2];
                            acAnswer[0] = 'S';
                            acAnswer[1] = 'p';
                            m_pkNetworking->SendP2PPacket(kFrom, acAnswer, 2, 2, 0);
                        }
                    }
                    else if (kPacket.m_kData[1] == 'p')
                    {
                        Lock_00449070 kLock(m_kSection);
                        Ping_00449070& kPing = m_kPings[kFrom];
                        const unsigned int uiMilliseconds = (unsigned int)(ReadTimer_00790a20(kPing.m_llSent) * 1000.0);
                        if (uiMilliseconds != kPing.m_uiMilliseconds)
                        {
                            kPing.m_uiMilliseconds = uiMilliseconds;
                            m_bPingsChanged = true;
                        }
                        kPing.m_llSent = 0;
                    }
                }
            }
        }
        {
            Lock_00449070 kLock(m_kSection);
            if (m_kOutgoing.size())
            {
                for (Packets_00449070::iterator kPacket = m_kOutgoing.begin(); kPacket != m_kOutgoing.end(); ++kPacket)
                    m_pkNetworking->SendP2PPacket(kPacket->m_kSteamId, &*kPacket->m_kData.begin(),
                        kPacket->m_kData.size(), 2, 0);
                m_kOutgoing.clear();
            }
        }
        if (ReadTimer_00790a20(m_kLastPulse.m_llStart) > 5.0f)
        {
            m_kLastPulse.Reset();
            char acPulse[2];
            acPulse[0] = 'S';
            acPulse[1] = ' ';
            bool bPing = false;
            if (m_bMeasure)
            {
                ++m_uiPulses;
                if (m_uiPulses % m_uiPulsesPerPing == 0)
                {
                    bPing = true;
                    m_kLastPing.Reset();
                }
            }
            Lock_00449070 kLock(m_kSection);
            for (Peers_00449070::iterator kPeer = m_kPeers.begin(); kPeer != m_kPeers.end(); ++kPeer)
            {
                Ping_00449070& kPing = m_kPings[*kPeer];
                if (bPing)
                {
                    if (kPing.m_llSent == 0)
                    {
                        acPulse[1] = 'P';
                        kPing.m_llSent = m_kLastPing.m_llStart;
                    }
                    else
                    {
                        acPulse[1] = ' ';
                        const unsigned int uiMilliseconds = (unsigned int)(ReadTimer_00790a20(kPing.m_llSent) * 1000.0);
                        if (uiMilliseconds != kPing.m_uiMilliseconds)
                        {
                            kPing.m_uiMilliseconds = uiMilliseconds;
                            m_bPingsChanged = true;
                        }
                        if (uiMilliseconds >= 10000)
                        {
                            Timers_00449070::iterator kTimer = m_kTimers.find(*kPeer);
                            if (kTimer != m_kTimers.end() && ReadTimer_00790a20(kTimer->second.m_llStart) < 10.0f)
                                acPulse[1] = 'P';
                        }
                    }
                }
                else
                    acPulse[1] = ' ';
                if (GetLogFileMgr_0042f320()->IsLogging())
                {
                    Timers_00449070::iterator kTimer = m_kTimers.find(*kPeer);
                    if (kTimer != m_kTimers.end() && ReadTimer_00790a20(kTimer->second.m_llStart) >= 10.0f)
                    {
                        const char* szName = SteamFriends() ? SteamFriends()->GetFriendPersonaName(*kPeer)
                            : aDefault_009dea08;
                        GetTransportLog_00449010()->Write("Sending keepalive on connection approaching timeout (%s [%u]): Timeout = %f", szName,
                                                          kPeer->m_uiAccount,
                                                          ReadTimer_00790a20(kTimer->second.m_llStart));
                    }
                }
                m_pkNetworking->SendP2PPacket(*kPeer, acPulse, 2, 2, 0);
            }
        }
    }
    Sleep(0);
}

Packets_00449070 FSteamTransportThread::TakePackets()
{
    Lock_00449070 kLock(m_kSection);
    Packets_00449070 kPackets(m_akReceived[m_iReceived]);
    m_iReceived = m_iReceived == 0;
    m_akReceived[m_iReceived].clear();
    return kPackets;
}

void FSteamTransportThread::Send(const void* pData, unsigned int uiSize, SteamId_0043b1d0 kSteamId)
{
    SteamPacket_00449070 kPacket;
    kPacket.m_kSteamId = kSteamId;
    kPacket.m_kData.push_back('F');
    for (unsigned int i = 0; i < uiSize; ++i)
        kPacket.m_kData.push_back(((const unsigned char*)pData)[i]);
    Lock_00449070 kLock(m_kSection);
    m_kOutgoing.push_back(kPacket);
}

void FSteamTransportThread::AddPeer(SteamId_0043b1d0 kSteamId)
{
    Lock_00449070 kLock(m_kSection);
    m_kPeers.insert(kSteamId);
    // Has no effect: it is a copy that starts again.
    Timer_00449070 kTimer = m_kTimers[kSteamId];
    kTimer.Reset();
}

void FSteamTransportThread::Forget(SteamId_0043b1d0 kSteamId)
{
    Lock_00449070 kLock(m_kSection);
    m_kPeers.erase(kSteamId);
    m_kTimers.erase(kSteamId);
    m_kPings.erase(kSteamId);
}

Ids_00449070 FSteamTransportThread::FindTimeouts()
{
    __declspec(align(8)) int iUnused = 0;  // see Base_004224e0::SetHost
    Ids_00449070 kLost;
    if (IsDebuggerPresent())
    {
        if (GetLogFileMgr_0042f320()->IsLogging() && !g_bDebuggerNoted_06027a38)
        {
            g_bDebuggerNoted_06027a38 = true;
            GetTransportLog_00449010()->Write("FSteamTransportThread ignoring Timeouts, debugger attached");
        }
        return kLost;
    }
    {
        Lock_00449070 kLock(m_kSection);
        for (Timers_00449070::iterator kTimer = m_kTimers.begin(); kTimer != m_kTimers.end(); ++kTimer)
        {
            if (ReadTimer_00790a20(kTimer->second.m_llStart) > 20.0f)
            {
                if (GetLogFileMgr_0042f320()->IsLogging())
                {
                    const char* szName = SteamFriends() ? SteamFriends()->GetFriendPersonaName(kTimer->first)
                        : aDefault_009dea08;
                    GetTransportLog_00449010()->Write("Time out on connection to (%s [%u])", szName,
                                                      kTimer->first.m_uiAccount);
                }
                kLost.push_back(kTimer->first);
            }
        }
    }
    return kLost;
}

bool FSteamTransportThread::GetPing(SteamId_0043b1d0 kSteamId, unsigned int* puiPing)
{
    Lock_00449070 kLock(m_kSection);
    Pings_00449070::const_iterator kPing = m_kPings.find(kSteamId);
    if (kPing != m_kPings.end())
    {
        if (puiPing)
            *puiPing = kPing->second.m_uiMilliseconds;
        return true;
    }
    return false;
}

// Not in the game: these call the functions above the way their callers do.
// src: GUESS (confidence: low)
FSteamTransportThread* Keep_00449070(int iServer) { return new FSteamTransportThread(iServer); }
// src: GUESS (confidence: low)
void Keep_00476fb0(Unk_00b88b8c* pkThread, int iPriority, unsigned int uiStackSize)
{
    pkThread->Unk_00b88b8c::Unk_00b88b8c(iPriority, uiStackSize);
}
// src: GUESS (confidence: low)
Packets_00449070 Keep_004499d0(FSteamTransportThread* pkThread) { return pkThread->TakePackets(); }
// src: GUESS (confidence: low)
Ids_00449070 Keep_00449c10(FSteamTransportThread* pkThread) { return pkThread->FindTimeouts(); }
#pragma comment(linker, "/include:??0Unk_00b88b8c@@QAE@HI@Z")
// src: GUESS (confidence: low)
void Keep_00449a60(FSteamTransportThread* pkThread, const void* pData, unsigned int uiSize, SteamId_0043b1d0 kSteamId)
{
    pkThread->Send(pData, uiSize, kSteamId);
    pkThread->AddPeer(kSteamId);
    pkThread->Forget(kSteamId);
}
// src: GUESS (confidence: low)
bool Keep_00449e00(FSteamTransportThread* pkThread, SteamId_0043b1d0 kSteamId, unsigned int* puiPing)
{
    return pkThread->GetPing(kSteamId, puiPing);
}
#pragma comment(linker, "/include:?Keep_00449070@@YAPAVFSteamTransportThread@@H@Z")
#pragma comment(linker, "/include:?Keep_00449a60@@YAXPAVFSteamTransportThread@@PBXIUSteamId_0043b1d0@@@Z")
#pragma comment(linker, "/include:?Keep_00449e00@@YA_NPAVFSteamTransportThread@@USteamId_0043b1d0@@PAI@Z")
#pragma comment(linker, "/include:?Destroy@Base_00449230@@QAEXXZ")
#pragma comment(linker, "/include:?Keep_00476fb0@@YAXPAVUnk_00b88b8c@@HI@Z")
