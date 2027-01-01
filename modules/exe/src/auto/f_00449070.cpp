// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: #pragma comment keeps the functions below that nothing else here calls. That way the containers' code is
// only reached by calls and takes its arguments in registers, as in the original.
// The freeing of some types' blocks is a call and of others is in line, as in the original.
// c5d-review: the vector of bytes shares its functions with the vectors of characters elsewhere, which are called with
// ordinary arguments; so its operator= and _Insert are written out here with the names of those functions, with
// _Insert_n. The linker comments for it, Send and the functions that it calls keep their ordinary arguments.
// c5d-review: Reverse_0044bea0 and FreeBlock_0044a950 and the library's _Ucopy, _Uninit_fill_n and push_back for these types
// are __declspec(noinline), because the original calls them.
// c5d-review: FindTimeouts has an aligned local that is never read; it stands for whatever gives the original its 8-byte
// aligned frame there.
// c5d-review: the thread's destructor is in line in Destroy, down to the freeing of some of its lists and the engine's part of
// it. So the trees' destructors are written out as __forceinline, Received_00449230 stands for a list that is freed in line,
// and ThreadBase_00449230 is the engine's thread class with its destructor in line (__declspec(novtable), because the
// original sets the table of functions only once). The library's _Destroy_range, _Tidy, find and operator[] for these types
// are __declspec(noinline), and TimerSearch_00449400 is the one search that the original has in line.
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
// The functions of the engine's thread class. src: GUESS (confidence: low) [0x00a1a89c]
extern void* const g_apfn_00a1a89c[];
// That class with its destructor in line. src: GUESS (confidence: low)
class __declspec(novtable) ThreadBase_00449230
{
public:
    // src: GUESS (confidence: low)
    __forceinline ThreadBase_00449230(int iPriority, unsigned int uiStackSize)
    {
        ((Unk_00b88b8c*)this)->Unk_00b88b8c::Unk_00b88b8c(iPriority, uiStackSize);
    }
    // src: GUESS (confidence: low)
    __forceinline virtual ~ThreadBase_00449230()
    {
        *(void* const**)this = g_apfn_00a1a89c;
        CloseHandle(m_hThread);
        DeleteCriticalSection(&m_kThreadLock);
    }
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
__forceinline float ReadSeconds_00449070(__int64 llStart) { return (float)ReadTimer_00790a20(llStart); }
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
struct SteamPacket_00449070;
// Gives a block back, not in line. src: GUESS (confidence: low) [0x004168f0]
__declspec(noinline) void FreeBlock_0044a950(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
// src: GUESS (confidence: low)
template <>
inline void VectorAllocator_00449070<struct SteamPacket_00449070>::deallocate(SteamPacket_00449070* pkBlock, size_t)
{
    FreeBlock_0044a950(pkBlock);
}
typedef std::vector<unsigned char, VectorAllocator_00449070<unsigned char> > Bytes_00449070;
template <>
void Bytes_00449070::_Xlen();  // src: LIB
// src: GUESS (confidence: low) [0x0044b8e0]
void FillFromPtr_0057e2b0(char* pcFirst, char* pcLast, const char* pcSource);
// src: LIB [0x0044b900]
char* MoveBackwardBytes_0044b900(const char* pcFirst, const char* pcLast, char* pcTarget);
// src: LIB [0x0044b860]
char* CopyChars_0044b860(const char* pcFirst, const char* pcLast, char* pcTarget);
// src: GUESS (confidence: low)
struct Allocator_00421570
{
    // src: GUESS (confidence: low) [0x00421570]
    void deallocate(void* p, unsigned int uiCount);
};
// src: GUESS (confidence: low)
class Buffer_0044a470
{
public:
    // src: GUESS (confidence: low) [0x0044a470]
    bool Buy(unsigned int uiSize);
};
// The members of a vector of bytes that it shares with the other vectors of characters. src: GUESS (confidence: low)
class ByteMoves_0044a7c0
{
public:
    // src: LIB [0x0044a4c0]
    char* Ufill(char* pcTarget, unsigned int uiCount, const unsigned char* pucValue);
    // src: LIB [0x0044b8b0]
    char* Umove(const void* pFirst, const void* pLast, void* pTarget);
};
// src: LIB [0x0044b890]
template <>
template <>
__declspec(noinline) unsigned char* Bytes_00449070::_Ucopy<unsigned char*>(unsigned char* _First, unsigned char* _Last,
    unsigned char* _Ptr)
{
    return _STDEXT unchecked_uninitialized_copy(_First, _Last, _Ptr, this->_Alval);
}
// src: LIB [0x00449ed0]
template <>
Bytes_00449070& Bytes_00449070::operator=(const Bytes_00449070& _Right)
{
    if (this != &_Right)
    {
        if (_Right.size() == 0)
            clear();
        else if (_Right.size() <= size())
        {
            _STDEXT unchecked_copy(_Right._Myfirst, _Right._Mylast, this->_Myfirst);
            this->_Mylast = this->_Myfirst + _Right.size();
        }
        else if (_Right.size() <= capacity())
        {
            pointer _Ptr = _Right._Myfirst + size();
            CopyChars_0044b860((const char*)_Right._Myfirst, (const char*)_Ptr, (char*)this->_Myfirst);
            this->_Mylast = _Ucopy(_Ptr, _Right._Mylast, this->_Mylast);
        }
        else
        {
            if (this->_Myfirst != 0)
                ((Allocator_00421570*)this)->deallocate(this->_Myfirst, this->_Myend - this->_Myfirst);
            if (((Buffer_0044a470*)this)->Buy(_Right.size()))
                this->_Mylast = _Ucopy(_Right._Myfirst, _Right._Mylast, this->_Myfirst);
        }
    }
    return *this;
}
// src: LIB [0x0044a7c0]
template <>
void Bytes_00449070::_Insert_n(const_iterator _Where, size_type _Count, const unsigned char& _Val)
{
    ByteMoves_0044a7c0* pkMoves = (ByteMoves_0044a7c0*)this;
    size_type _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        _Xlen();
    else if (_Capacity < size() + _Count)
    {
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        pointer _Newvec = this->_Alval.allocate(_Capacity);
        size_type _Whereoff = _VEC_ITER_BASE(_Where) - this->_Myfirst;
        pkMoves->Ufill((char*)_Newvec + _Whereoff, _Count, &_Val);
        _Umove(this->_Myfirst, _VEC_ITER_BASE(_Where), _Newvec);
        _Umove(_VEC_ITER_BASE(_Where), this->_Mylast, _Newvec + (_Whereoff + _Count));
        _Count += size();
        if (this->_Myfirst != 0)
            ((Allocator_00421570*)this)->deallocate(this->_Myfirst, this->_Myend - this->_Myfirst);
        this->_Myend = _Newvec + _Capacity;
        this->_Mylast = _Newvec + _Count;
        this->_Myfirst = _Newvec;
    }
    else if ((size_type)(this->_Mylast - _VEC_ITER_BASE(_Where)) < _Count)
    {
        unsigned char _Tmp = _Val;
        pkMoves->Umove(_VEC_ITER_BASE(_Where), this->_Mylast, _VEC_ITER_BASE(_Where) + _Count);
        pkMoves->Ufill((char*)this->_Mylast, _Count - (this->_Mylast - _VEC_ITER_BASE(_Where)), &_Tmp);
        this->_Mylast += _Count;
        FillFromPtr_0057e2b0((char*)_VEC_ITER_BASE(_Where), (char*)this->_Mylast - _Count, (const char*)&_Tmp);
    }
    else
    {
        unsigned char _Tmp = _Val;
        pointer _Oldend = this->_Mylast;
        this->_Mylast = (pointer)pkMoves->Umove(_Oldend - _Count, _Oldend, _Oldend);
        MoveBackwardBytes_0044b900((const char*)_VEC_ITER_BASE(_Where), (const char*)_Oldend - _Count, (char*)_Oldend);
        FillFromPtr_0057e2b0((char*)_VEC_ITER_BASE(_Where), (char*)_VEC_ITER_BASE(_Where) + _Count, (const char*)&_Tmp);
    }
}
// Turns the order of some bytes round. src: LIB [0x0044bea0]
__declspec(noinline) void Reverse_0044bea0(unsigned char* pucFirst, unsigned char* pucLast)
{
    for (; pucFirst != pucLast && pucFirst != --pucLast; ++pucFirst)
        std::swap(*pucFirst, *pucLast);
}
// src: LIB [0x0044bd50]
template <>
template <>
void Bytes_00449070::_Insert<const unsigned char*>(const_iterator _Where, const unsigned char* _First,
    const unsigned char* _Last, std::forward_iterator_tag)
{
    size_type _Count = 0;
    std::_Distance(_First, _Last, _Count);
    size_type _Capacity = capacity();
    if (_Count == 0)
        ;
    else if (max_size() - size() < _Count)
        _Xlen();
    else if (_Capacity < size() + _Count)
    {
        _Capacity = max_size() - _Capacity / 2 < _Capacity ? 0 : _Capacity + _Capacity / 2;
        if (_Capacity < size() + _Count)
            _Capacity = size() + _Count;
        pointer _Newvec = this->_Alval.allocate(_Capacity);
        pointer _Ptr = _Newvec;
        _Ptr = _Umove(this->_Myfirst, _VEC_ITER_BASE(_Where), _Newvec);
        _Ptr = _Ucopy(_First, _Last, _Ptr);
        _Umove(_VEC_ITER_BASE(_Where), this->_Mylast, _Ptr);
        _Count += size();
        if (this->_Myfirst != 0)
            ((Allocator_00421570*)this)->deallocate(this->_Myfirst, this->_Myend - this->_Myfirst);
        this->_Myend = _Newvec + _Capacity;
        this->_Mylast = _Newvec + _Count;
        this->_Myfirst = _Newvec;
    }
    else
    {
        _Ucopy(_First, _Last, this->_Mylast);
        Reverse_0044bea0(_VEC_ITER_BASE(_Where), this->_Mylast);
        Reverse_0044bea0(this->_Mylast, this->_Mylast + _Count);
        Reverse_0044bea0(_VEC_ITER_BASE(_Where), this->_Mylast + _Count);
        this->_Mylast += _Count;
    }
}
// src: GUESS (confidence: low)
struct SteamPacket_00449070
{
    SteamPacket_00449070() {}
    __forceinline SteamPacket_00449070(const unsigned char* pucData, unsigned int uiSize, const SteamId_0043b1d0& kSteamId)
        : m_kData(pucData, pucData + uiSize), m_kSteamId(kSteamId)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline SteamPacket_00449070& operator=(const SteamPacket_00449070& kOther)
    {
        if (&kOther != this)
        {
            m_kData = kOther.m_kData;
            m_kSteamId = kOther.m_kSteamId;
        }
        return *this;
    }
    std::vector<unsigned char, VectorAllocator_00449070<unsigned char> > m_kData;  // src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kSteamId;                                             // src: GUESS (confidence: low)
};
// src: LIB [0x0044bc30]
template <>
__declspec(noinline) void std::_Uninit_fill_n<SteamPacket_00449070*, unsigned int, SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> >(
    SteamPacket_00449070* _First, unsigned int _Count, const SteamPacket_00449070& _Val,
    VectorAllocator_00449070<SteamPacket_00449070>& _Al, std::_Nonscalar_ptr_iterator_tag, std::_Range_checked_iterator_tag)
{
    for (; 0 < _Count; --_Count, ++_First)
        _Al.construct(_First, _Val);
}
// src: LIB [0x00444060]
template <>
__declspec(noinline) inline void std::_Destroy_range<VectorAllocator_00449070<SteamPacket_00449070> >(
    SteamPacket_00449070* _First, SteamPacket_00449070* _Last, VectorAllocator_00449070<SteamPacket_00449070>& _Al,
    std::_Nonscalar_ptr_iterator_tag)
{
    for (; _First != _Last; ++_First)
        _Al.destroy(_First);
}
typedef std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> > Packets_00449070;
typedef std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> > Ids_00449070;
// They all throw the same error, in one function somewhere else.
template <>
void std::vector<SteamPacket_00449070, VectorAllocator_00449070<SteamPacket_00449070> >::_Xlen();  // src: LIB
template <>
void std::vector<SteamId_0043b1d0, VectorAllocator_00449070<SteamId_0043b1d0> >::_Xlen();  // src: LIB
// src: LIB [0x0044a050]
template <>
__declspec(noinline) void Packets_00449070::push_back(const SteamPacket_00449070& _Val)
{
    if (size() < capacity())
    {
        pointer _Ptr = this->_Mylast;
        this->_Alval.construct(_Ptr, _Val);
        this->_Mylast = _Ptr + 1;
    }
    else
        insert(end(), _Val);
}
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
typedef std::map<SteamId_0043b1d0, Ping_00449070, std::less<SteamId_0043b1d0>,
    Allocator_0043b1d0<std::pair<const SteamId_0043b1d0, Ping_00449070> > > PingMap_00449070;
// src: LIB [0x0044a320]
template <>
__declspec(noinline) Ping_00449070& PingMap_00449070::operator[](const SteamId_0043b1d0& _Keyval)
{
    iterator _Where = this->lower_bound(_Keyval);
    if (_Where == this->end() || this->comp(_Keyval, this->_Key(_Where._Mynode())))
        _Where = this->insert(_Where, value_type(_Keyval, mapped_type()));
    return ((*_Where).second);
}
// src: LIB [0x0044a2d0]
template <>
__declspec(noinline) TimerTree_00449070::iterator TimerTree_00449070::find(const SteamId_0043b1d0& _Keyval)
{
    iterator _Where = lower_bound(_Keyval);
    return (_Where == end() || this->comp(_Keyval, _Key(_Where._Mynode())) ? end() : _Where);
}
// src: LIB [0x00443580]
template <>
__declspec(noinline) void Packets_00449070::_Tidy()
{
    if (this->_Myfirst != 0)
    {
        _Destroy(this->_Myfirst, this->_Mylast);
        FreeBlock_0043b1d0(this->_Myfirst);
    }
    this->_Myfirst = 0;
    this->_Mylast = 0;
    this->_Myend = 0;
}
// A list of packets that is taken apart in line. src: GUESS (confidence: low)
struct Received_00449230
{
    // src: GUESS (confidence: low)
    Received_00449230() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        if (m_pkFirst != 0)
        {
            VectorAllocator_00449070<SteamPacket_00449070> kAllocator;
            std::_Destroy_range(m_pkFirst, m_pkLast, kAllocator);
            void* pBlock = m_pkFirst;
            if (!TryFreeForced_0045dc20(pBlock))
                free(pBlock);
        }
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline Packets_00449070& Get() { return *(Packets_00449070*)this; }

    int m_i00;                        // src: GUESS (confidence: low)
    SteamPacket_00449070* m_pkFirst;  // src: GUESS (confidence: low)
    SteamPacket_00449070* m_pkLast;   // src: GUESS (confidence: low)
    SteamPacket_00449070* m_pkEnd;    // src: GUESS (confidence: low)
};
// src: LIB
template <>
__forceinline PeerTree_00449070::~_Tree()
{
    erase(begin(), end());
    FreeBlock_0043b1d0(this->_Myhead);
    this->_Myhead = 0;
    this->_Mysize = 0;
}
// src: LIB
template <>
__forceinline TimerTree_00449070::~_Tree()
{
    erase(begin(), end());
    FreeBlock_0043b1d0(this->_Myhead);
    this->_Myhead = 0;
    this->_Mysize = 0;
}
// src: LIB
template <>
__forceinline PingTree_00449070::~_Tree()
{
    erase(begin(), end());
    FreeBlock_0043b1d0(this->_Myhead);
    this->_Myhead = 0;
    this->_Mysize = 0;
}
// The two lists of received packets. src: GUESS (confidence: low)
struct ReceivedPair_00449230
{
    // src: GUESS (confidence: low)
    __forceinline ~ReceivedPair_00449230()
    {
        Received_00449230* pkList = m_akLists + 2;
        int i = 1;
        do
        {
            --pkList;
            pkList->Free();
        } while (--i >= 0);
    }
    // src: GUESS (confidence: low)
    __forceinline Received_00449230& operator[](int i) { return m_akLists[i]; }

    Received_00449230 m_akLists[2];  // src: GUESS (confidence: low)
};
// The timers' search with everything in line. src: GUESS (confidence: low)
struct TimerSearch_00449400 : public TimerTree_00449070
{
    // src: LIB
    __forceinline iterator Find(const SteamId_0043b1d0& _Keyval)
    {
        _Nodeptr _Pnode = _Root();
        _Nodeptr _Wherenode = this->_Myhead;
        while (!_Isnil(_Pnode))
        {
            if (_Key(_Pnode) < _Keyval)
                _Pnode = _Right(_Pnode);
            else
            {
                _Wherenode = _Pnode;
                _Pnode = _Left(_Pnode);
            }
        }
        iterator _Where(_Wherenode);
        return (_Where == end() || this->comp(_Keyval, _Key(_Where._Mynode())) ? end() : _Where);
    }
};
// Sends and receives through Steam's peer-to-peer network, on a thread of its own if wanted.
// src: EXE
class FSteamTransportThread : public ThreadBase_00449230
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
    ReceivedPair_00449230 m_akReceived;  // +0x40, src: GUESS (confidence: low)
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
    : ThreadBase_00449230(0, 0)
    , m_pkNetworking(0)
    , m_iReceived(0)
    , m_bMeasure(true)
    , m_bPingsChanged(true)
    , m_uiPulses(0)
    , m_uiPulsesPerPing(1)
    , m_iServer(iServer)
{
}

void Base_00449230::Destroy()
{
    ((FSteamTransportThread*)this)->FSteamTransportThread::~FSteamTransportThread();
}

void FSteamTransportThread::Run()
{
    ISteamNetworking* pkNetworking = m_iServer == 0 ? SteamNetworking() : SteamGameServerNetworking();
    m_pkNetworking = pkNetworking;
    if (pkNetworking)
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
                    m_akReceived[m_iReceived].Get().push_back(kPacket);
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
                        const unsigned int uiMilliseconds = (unsigned int)(ReadSeconds_00449070(kPing.m_llSent) * 1000.0);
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
        if (ReadSeconds_00449070(m_kLastPulse.m_llStart) > 5.0f)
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
                const SteamId_0043b1d0& kId = *kPeer;
                Ping_00449070& kPing = m_kPings[kId];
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
                        const unsigned int uiMilliseconds = (unsigned int)(ReadSeconds_00449070(kPing.m_llSent) * 1000.0);
                        if (uiMilliseconds != kPing.m_uiMilliseconds)
                        {
                            kPing.m_uiMilliseconds = uiMilliseconds;
                            m_bPingsChanged = true;
                        }
                        if (uiMilliseconds >= 10000)
                        {
                            Timers_00449070::iterator kTimer = m_kTimers.find(kId);
                            if (kTimer != m_kTimers.end() && ReadSeconds_00449070(kTimer->second.m_llStart) < 10.0f)
                                acPulse[1] = 'P';
                        }
                    }
                }
                else
                    acPulse[1] = ' ';
                if (GetLogFileMgr_0042f320()->IsLogging())
                {
                    Timers_00449070::iterator kTimer = ((TimerSearch_00449400*)&m_kTimers)->Find(kId);
                    if (kTimer != m_kTimers.end() && ReadSeconds_00449070(kTimer->second.m_llStart) >= 10.0f)
                    {
                        const char* szName = SteamFriends() ? SteamFriends()->GetFriendPersonaName(kId)
                            : aDefault_009dea08;
                        FILogFile* pkLog = GetTransportLog_00449010();
                        const float fSeconds = ReadSeconds_00449070(kTimer->second.m_llStart);
                        pkLog->Write("Sending keepalive on connection approaching timeout (%s [%u]): Timeout = %f", szName,
                                                          kId.m_uiAccount,
                                                          fSeconds);
                    }
                }
                m_pkNetworking->SendP2PPacket(kId, acPulse, 2, 2, 0);
            }
        }
    }
    Sleep(0);
}

Packets_00449070 FSteamTransportThread::TakePackets()
{
    Lock_00449070 kLock(m_kSection);
    Packets_00449070 kPackets(m_akReceived[m_iReceived].Get());
    m_iReceived = m_iReceived == 0;
    m_akReceived[m_iReceived].Get().clear();
    return kPackets;
}

void __stdcall FSteamTransportThread::Send(const void* pData, unsigned int uiSize, SteamId_0043b1d0 kSteamId)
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
            if (ReadSeconds_00449070(kTimer->second.m_llStart) > 20.0f)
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
void Keep_00449b40(FSteamTransportThread* pkThread, SteamId_0043b1d0 kSteamId)
{
    pkThread->AddPeer(kSteamId);
    pkThread->Forget(kSteamId);
}
// src: GUESS (confidence: low)
bool Keep_00449e00(FSteamTransportThread* pkThread, SteamId_0043b1d0 kSteamId, unsigned int* puiPing)
{
    return pkThread->GetPing(kSteamId, puiPing);
}
#pragma comment(linker, "/include:?Keep_00449070@@YAPAVFSteamTransportThread@@H@Z")
#pragma comment(linker, "/include:?Send@FSteamTransportThread@@QAGXPBXIUSteamId_0043b1d0@@@Z")
#pragma comment(linker, "/include:?CopyChars_0044b860@@YAPADPBD0PAD@Z")
#pragma comment(linker, "/include:?Buy@Buffer_0044a470@@QAE_NI@Z")
#pragma comment(linker, "/include:?_Insert_n@?$vector@EV?$VectorAllocator_00449070@E@@@std@@IAEXV?$_Vector_const_iterator@EV?$VectorAllocator_00449070@E@@@2@IABE@Z")
#pragma comment(linker, "/include:?FillFromPtr_0057e2b0@@YAXPAD0PBD@Z")
#pragma comment(linker, "/include:?MoveBackwardBytes_0044b900@@YAPADPBD0PAD@Z")
#pragma comment(linker, "/include:?Keep_00449b40@@YAXPAVFSteamTransportThread@@USteamId_0043b1d0@@@Z")
#pragma comment(linker, "/include:?Keep_00449e00@@YA_NPAVFSteamTransportThread@@USteamId_0043b1d0@@PAI@Z")
#pragma comment(linker, "/include:?Destroy@Base_00449230@@QAEXXZ")
#pragma comment(linker, "/include:?Keep_00476fb0@@YAXPAVUnk_00b88b8c@@HI@Z")
#pragma comment(linker, "/include:??$AllocateArray_0044b9e0@E@@YAPAEIPAE@Z")
