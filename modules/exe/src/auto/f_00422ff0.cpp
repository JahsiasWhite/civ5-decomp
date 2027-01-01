// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: __declspec(noinline) and __forceinline say which steps of the table the original calls and which it has
// in line. #pragma comment keeps the functions that nothing here calls.
// The messages of a network game as they arrive: makes them from the received bytes, and keeps the ones of which only
// the first pieces have come.
#include "FSmallObjectFree_0045dc20.h"
#include <malloc.h>
#include <stdlib.h>

#include <stdexcept>
#include <string>
namespace std
{
// The library's length_error and out_of_range, with their constructors and destructors left as calls, like the game has
// them here.
// src: GUESS (confidence: low)
class LengthError_00422ff0
{
public:
    // src: GUESS (confidence: low) [0x00401bf0]
    LengthError_00422ff0(const string& kMessage);
    // src: GUESS (confidence: low) [0x00401c10]
    virtual ~LengthError_00422ff0();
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
class RangeError_00422ff0
{
public:
    // src: GUESS (confidence: low) [0x00406180]
    RangeError_00422ff0(const string& kMessage);
    // src: GUESS (confidence: low) [0x004061a0]
    virtual ~RangeError_00422ff0();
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
#define length_error LengthError_00422ff0
#define out_of_range RangeError_00422ff0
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
// src: GUESS (confidence: low)
__forceinline void Free_00422ff0(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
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
__declspec(noinline) T* AllocateArray_00422ff0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if ((size_t)(-1) / uiCount < sizeof(T))
        _THROW_NCEE(std::bad_alloc, 0);
    return (T*)::operator new(uiCount * sizeof(T));
}

// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pOut);
};
// The base class of the streams.
// src: GUESS (confidence: low)
class Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    Stream_00422ff0() : m_b04(true), m_i08(1), m_i0c(0), m_i10(0) {}
    // src: GUESS (confidence: low)
    ~Stream_00422ff0() {}
    virtual void v00();                               // src: GUESS (confidence: low)
    virtual int Read(int iSize, void* pData);         // src: GUESS (confidence: low)
    virtual int Write(int iSize, const void* pData);  // src: GUESS (confidence: low)
    virtual void Skip(int iSize);                     // src: GUESS (confidence: low)
    virtual void Rewind();                            // src: GUESS (confidence: low)
    virtual bool IsAtEnd();                           // src: GUESS (confidence: low)
    virtual void Flush();                             // src: GUESS (confidence: low)
    virtual int GetPosition();                        // src: GUESS (confidence: low)
    virtual int GetOffset();                          // src: GUESS (confidence: low)
    virtual void v09();                               // src: GUESS (confidence: low)
    virtual void v10();                               // src: GUESS (confidence: low)
    virtual void v11();                               // src: GUESS (confidence: low)
    virtual unsigned int GetSize() const;             // src: GUESS (confidence: low)
    virtual unsigned int GetLeft() const;             // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline void Read32(void* pOut) { ((Reader_0079aaf0*)this)->Read32(pOut); }

    bool m_b04;  // src: GUESS (confidence: low)
    int m_i08;   // src: GUESS (confidence: low)
    int m_i0c;   // src: GUESS (confidence: low)
    int m_i10;   // src: GUESS (confidence: low)
};
// A stream in memory.
// src: GUESS (confidence: low)
class MemoryStream_00422ff0 : public Stream_00422ff0
{
public:
    // src: GUESS (confidence: low)
    MemoryStream_00422ff0()
        : m_pBegin(0), m_pCurrent(0), m_pEnd(0), m_pLimit(0), m_bOwnsBuffer(true), m_bGrowExactly(false), m_iPool(2),
          m_iFlags(0)
    {
    }
    // Reads from memory that belongs to somebody else.
    // src: GUESS (confidence: low)
    MemoryStream_00422ff0(const void* pData, int iSize)
        : m_pBegin(0), m_pCurrent(0), m_pEnd(0), m_pLimit(0), m_bOwnsBuffer(false), m_bGrowExactly(false), m_iPool(2),
          m_iFlags(0)
    {
        Open(iSize, (char*)pData, false);
    }
    // src: GUESS (confidence: low) [0x0047e3b0]
    MemoryStream_00422ff0(const MemoryStream_00422ff0& kOther);
    // src: GUESS (confidence: low)
    ~MemoryStream_00422ff0()
    {
        if (m_bOwnsBuffer)
        {
            Free_00422ff0(m_pBegin);
            m_pBegin = 0;
        }
    }
    virtual unsigned int GetSize() const;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0047e6b0]
    int Open(int iSize, char* pData, bool bOwn);

    char* m_pBegin;       // +0x14, src: GUESS (confidence: low)
    char* m_pCurrent;     // +0x18, src: GUESS (confidence: low)
    char* m_pEnd;         // +0x1c, src: GUESS (confidence: low)
    char* m_pLimit;       // +0x20, src: GUESS (confidence: low)
    bool m_bOwnsBuffer;   // +0x24, src: GUESS (confidence: low)
    bool m_bGrowExactly;  // +0x25, src: GUESS (confidence: low)
    int m_iPool;          // +0x28, src: GUESS (confidence: low)
    int m_iFlags;         // +0x2c, src: GUESS (confidence: low)
};
// The pieces of a message that have come so far.
// src: GUESS (confidence: low)
struct Pieces_00422ff0
{
    // src: GUESS (confidence: low)
    Pieces_00422ff0() : m_iMissing(0) {}

    MemoryStream_00422ff0 m_kStream;  // src: GUESS (confidence: low)
    int m_iMissing;                   // +0x30, src: GUESS (confidence: low)
};
// Copies what is left of a stream to another one.
// src: GUESS (confidence: low) [0x00478ed0]
__declspec(noinline) Stream_00422ff0& Append_00478ed0(Stream_00422ff0& kTo, Stream_00422ff0& kFrom)
{
    while (!kFrom.IsAtEnd())
    {
        char cByte;
        kFrom.Read(1, &cByte);
        kTo.Write(1, &cByte);
    }
    return kTo;
}

// A table from the numbers of connections to the pieces that have come from there.
// src: LIB
typedef std::pair<const int, Pieces_00422ff0> Entry_00422ff0;
// src: LIB
typedef std::list<Entry_00422ff0>::iterator Place_00422ff0;
// src: LIB
struct ListNode_00422ff0 : public std::_List_nod<Entry_00422ff0, std::allocator<Entry_00422ff0> >
{
    typedef std::_List_nod<Entry_00422ff0, std::allocator<Entry_00422ff0> >::_Node Type;  // src: LIB
};
// src: LIB
typedef ListNode_00422ff0::Type Node_00422ff0;
// src: LIB
template <class T>
__forceinline T* Allocate_00422ff0(size_t uiCount, T*)
{
    if (uiCount <= 0)
        uiCount = 0;
    else if (((size_t)(-1) / uiCount) < sizeof(T))
        return 0;
    return (T*)::operator new(uiCount * sizeof(T));
}
// src: LIB
template <>
__forceinline Node_00422ff0* std::allocator<Node_00422ff0>::allocate(size_type uiCount)
{
    return Allocate_00422ff0(uiCount, (Node_00422ff0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Node_00422ff0>::deallocate(Node_00422ff0* pkBlock, size_type)
{
    Free_00422ff0(pkBlock);
}
// src: LIB
template <>
__forceinline Place_00422ff0* std::allocator<Place_00422ff0>::allocate(size_type uiCount)
{
    return AllocateArray_00422ff0(uiCount, (Place_00422ff0*)0);
}
// src: LIB
template <>
__forceinline void std::allocator<Place_00422ff0>::deallocate(Place_00422ff0* pkBlock, size_type)
{
    FreeBlock_004168f0(pkBlock);
}
// src: GUESS (confidence: low)
class PieceMap_00422ff0 : public stdext::hash_map<int, Pieces_00422ff0>
{
public:
    // src: LIB [0x00423660]
    __declspec(noinline) Pieces_00422ff0& operator[](const int& iConnection)
    {
        iterator itWhere = lower_bound(iConnection);
        if (itWhere == end())
            itWhere = insert(itWhere, value_type(iConnection, mapped_type()));
        return (*itWhere).second;
    }
};
// src: LIB
typedef stdext::_Hash<stdext::_Hmap_traits<int, Pieces_00422ff0, stdext::hash_compare<int, std::less<int> >,
    std::allocator<Entry_00422ff0>, false> >
    PieceHash_00422ff0;
// Makes an entry, never in line in the original.
// src: LIB
template <>
__declspec(noinline) std::list<Entry_00422ff0>::_Nodeptr std::list<Entry_00422ff0>::_Buynode(_Nodeptr pkNext, _Nodeptr pkPrev,
        const Entry_00422ff0& kEntry)
{
    _Nodeptr pkNode = this->_Alnod.allocate(1);
    ::new (&_Nextnode(pkNode)) _Nodeptr(pkNext);
    ::new (&_Prevnode(pkNode)) _Nodeptr(pkPrev);
    ::new (&_Myval(pkNode)) Entry_00422ff0(kEntry);
    return pkNode;
}
// Adds an entry, in line in the original.
// src: LIB
template <>
__forceinline void std::list<Entry_00422ff0>::_Insert(const_iterator itWhere, const Entry_00422ff0& kEntry)
{
    _Nodeptr pkWhere = itWhere._Mynode();
    _Nodeptr pkNew = _Buynode(pkWhere, _Prevnode(pkWhere), kEntry);
    _Incsize(1);
    _Prevnode(pkWhere) = pkNew;
    _Nextnode(_Prevnode(pkNew)) = pkNew;
}
// src: LIB
template <>
__forceinline Place_00422ff0 std::list<Entry_00422ff0>::insert(const_iterator itWhere, const Entry_00422ff0& kEntry)
{
    _Insert(itWhere, kEntry);
    return _Make_iter(--itWhere);
}
// Frees an entry whose block is known not to come from the arrays, with the pools' code in line.
// src: LIB
template <>
void std::list<Entry_00422ff0>::clear()
{
    _Nodeptr pkNode = _Nextnode(_Myhead);
    _Nextnode(_Myhead) = _Myhead;
    _Prevnode(_Myhead) = _Myhead;
    _Mysize = 0;
    for (_Nodeptr pkNext; pkNode != _Myhead; pkNode = pkNext)
    {
        pkNext = _Nextnode(pkNode);
        _Myval(pkNode).second.~Pieces_00422ff0();
        if (!TryFreeInline_0045dc20(pkNode))
            free(pkNode);
    }
}
// Puts every entry back into its place, in line in the original.
// src: LIB
template <>
__forceinline void PieceHash_00422ff0::_Reinsert()
{
    for (iterator itNext = begin(); itNext != *_Vec.begin(); itNext = begin())
        _Insert(*itNext, itNext);
}
// src: GUESS (confidence: low) [0x06027580]
PieceMap_00422ff0 g_kPieces_06027580;

// Drops what has come from a connection.
// src: GUESS (confidence: low)
inline void ForgetPieces_00422ff0(int iConnection)
{
    PieceMap_00422ff0::iterator itPieces = g_kPieces_06027580.find(iConnection);
    if (itPieces != g_kPieces_06027580.end())
        g_kPieces_06027580.erase(itPieces);
}

// The game's text, as far as it is needed here.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: medium)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: medium) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class String_00422650
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00422650() : m_pszText(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszText; }
    // src: GUESS (confidence: low)
    __forceinline void Release() { ((FStringRef_0040a6b0*)this)->Release(); }

    const char* m_pszText;  // src: GUESS (confidence: low)
};
// Room for a text on the stack.
// src: GUESS (confidence: low)
struct FixedBuffer_00422ff0
{
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00422ff0(String_00422650& kOwner);
    int m_ai00[3];      // src: GUESS (confidence: low)
    char m_acText[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x0045f8c0]
void Format_0042d1e0(String_00422650& kText, const char* szFormat, ...);
// src: GUESS (confidence: low)
class LogFile_004a0ea0
{
public:
    // src: GUESS (confidence: low) [0x00468160]
    void WriteText(const char* szText);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual LogFile_004a0ea0* GetLog(const char* szName, int iUnk1, int iUnk2);
};
// src: GUESS (confidence: medium) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// Whether the messages are logged.
// src: GUESS (confidence: medium) [0x060273d5]
extern char g_val_06196935;
// The log of the messages; null while logging is off.
// src: GUESS (confidence: low)
__forceinline LogFile_004a0ea0* GetMessageLog_00422ff0()
{
    if (g_val_06196935)
        return GetLogFileMgr_0042f320()->GetLog("net_message_debug.log", 0, 0);
    return 0;
}
// src: GUESS (confidence: low) [0x00422eb0]
bool AlwaysFalse_00422ff0(int iLevel, const char* szText, ...);

// A message between the players of a network game.
// src: GUESS (confidence: low)
class Message_00422ff0
{
public:
    virtual ~Message_00422ff0();                 // src: GUESS (confidence: low)
    virtual void v01();                          // src: GUESS (confidence: low)
    virtual void v02();                          // src: GUESS (confidence: low)
    virtual void Read(Stream_00422ff0& kStream);  // src: GUESS (confidence: low)

    bool m_b04;             // src: GUESS (confidence: low)
    int m_iConnection;      // +0x08, src: GUESS (confidence: low)
    int m_iSize;            // +0x0c, src: GUESS (confidence: low)
    int m_iType;            // +0x10, src: GUESS (confidence: low)
};
// A message that holds several others.
// src: GUESS (confidence: low)
class MessageGroup_00422ff0 : public Message_00422ff0
{
public:
    int m_ai14[7];                    // src: GUESS (confidence: low)
    int m_iCount;                     // +0x30, src: GUESS (confidence: low)
    MemoryStream_00422ff0 m_kStream;  // +0x34, src: GUESS (confidence: low)
};
// Makes messages from the numbers of their types.
// src: GUESS (confidence: low)
class MessageFactory_00425510
{
public:
    typedef Message_00422ff0* (__cdecl* CreateFn)();     // src: GUESS (confidence: low)
    typedef stdext::hash_map<int, CreateFn> CreatorMap;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline Message_00422ff0* Create(int iType)
    {
        CreatorMap::iterator itCreator = m_kCreators.find(iType);
        if (itCreator != m_kCreators.end())
            return itCreator->second();
        return 0;
    }

    void* m_p00;             // src: GUESS (confidence: low)
    CreatorMap m_kCreators;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e4]
extern MessageFactory_00425510* g_pkFactory_00425510;
// src: GUESS (confidence: low)
inline MessageFactory_00425510* GetFactory_00422ff0() { return g_pkFactory_00425510; }

// Forgets all pieces.
// src: GUESS (confidence: low) [0x00423640]
void Reset_00423640();
// src: GUESS (confidence: low)
void Draft_00423640()
{
    g_kPieces_06027580.clear();
}
#pragma comment(linker, "/include:?Draft_00423640@@YAXXZ")

// Reads the start of a message: whether it is long enough, and into how many pieces it was cut.
// src: GUESS (confidence: low) [0x00423500]
__declspec(noinline) bool ReadHeader_00423500(Stream_00422ff0* pkStream, unsigned int* puiPieces)
{
    const int iOffset = pkStream->GetOffset();
    pkStream->Rewind();
    const bool bWhole = pkStream->GetSize() >= 0x1c;
    if (bWhole)
    {
        pkStream->Skip(4);
        pkStream->Skip(4);
        if (puiPieces)
            pkStream->Read32(puiPieces);
        else
            pkStream->Skip(4);
        pkStream->Skip(4);
        pkStream->Skip(4);
        pkStream->Skip(4);
        pkStream->Skip(4);
    }
    pkStream->Rewind();
    pkStream->Skip(iOffset);
    return bWhole;
}

// Makes a message from what a connection has sent; null if it was only a piece of one.
// src: GUESS (confidence: low) [0x00422ff0]
__declspec(noinline) Message_00422ff0* ReadMessage_00422ff0(Stream_00422ff0* pkStream, int iConnection, int iPlayer)
{
    PieceMap_00422ff0::iterator itPieces = g_kPieces_06027580.find(iConnection);
    if (itPieces != g_kPieces_06027580.end())
    {
        Pieces_00422ff0& kPieces = itPieces->second;
        Append_00478ed0(kPieces.m_kStream, *pkStream);
        LogFile_004a0ea0* pkLog = GetMessageLog_00422ff0();
        if (pkLog)
        {
            String_00422650 kText;
            FixedBuffer_00422ff0 kBuffer(kText);
            Format_0042d1e0(kText, "Net RECV (%ip, %dc) : size=%u: Message chunk, %d remaining", iPlayer, iConnection,
                            pkStream->GetPosition(), kPieces.m_iMissing - 1);
            pkLog->WriteText(kText.c_str());
            kText.Release();
        }
        if (--kPieces.m_iMissing != 0)
            return 0;
        pkStream = &kPieces.m_kStream;
        pkStream->Rewind();
    }
    else
    {
        unsigned int uiPieces;
        if (!ReadHeader_00423500(pkStream, &uiPieces))
        {
            LogFile_004a0ea0* pkLog = GetLogFileMgr_0042f320()->GetLog("net_message_debug.log", 0, 0);
            if (pkLog)
            {
                String_00422650 kText;
                FixedBuffer_00422ff0 kBuffer(kText);
                Format_0042d1e0(kText, "Net RECV (%ip, %dc) : size=%u: Bad Message!", iPlayer, iConnection,
                                pkStream->GetSize());
                pkLog->WriteText(kText.c_str());
                kText.Release();
            }
            return 0;
        }
        if (uiPieces > 1)
        {
            Pieces_00422ff0& kPieces = g_kPieces_06027580[iConnection];
            Append_00478ed0(kPieces.m_kStream, *pkStream);
            kPieces.m_iMissing = --uiPieces;
            LogFile_004a0ea0* pkLog = GetMessageLog_00422ff0();
            if (pkLog)
            {
                pkStream->Rewind();
                unsigned int uiType = 99999;
                pkStream->Read32(&uiType);
                String_00422650 kText;
                FixedBuffer_00422ff0 kBuffer(kText);
                Format_0042d1e0(kText, "Net RECV (%ip, %dc) : size=%u: Message chunk 1 of %d for type %u", iPlayer,
                                iConnection, pkStream->GetSize(), kPieces.m_iMissing + 1, uiType);
                pkLog->WriteText(kText.c_str());
                kText.Release();
            }
            return 0;
        }
    }
    const int iStart = pkStream->GetOffset();
    int iType = 99999;
    pkStream->Read32(&iType);
    Message_00422ff0* pkMessage = GetFactory_00422ff0()->Create(iType);
    if (pkMessage)
    {
        pkMessage->Read(*pkStream);
        pkMessage->m_iConnection = iConnection;
        pkMessage->m_iSize = pkStream->GetOffset() - iStart;
    }
    else
    {
        AlwaysFalse_00422ff0(1, "bad msg type=%d", iType);
        LogFile_004a0ea0* pkLog = GetMessageLog_00422ff0();
        if (pkLog)
        {
            String_00422650 kText;
            FixedBuffer_00422ff0 kBuffer(kText);
            Format_0042d1e0(kText,
                            "Net RECV (%d) : Could not create message type (%u)! Verify you have registered your NetMessage "
                            "correctly",
                            iConnection, iType);
            pkLog->WriteText(kText.c_str());
            kText.Release();
        }
    }
    if (itPieces != g_kPieces_06027580.end())
        g_kPieces_06027580.erase(itPieces);
    return pkMessage;
}

// The same for bytes in memory.
// src: GUESS (confidence: low) [0x00422f40]
__declspec(noinline) Message_00422ff0* ReadMessage_00422f40(const void* pData, int iSize, int iConnection, int iPlayer)
{
    MemoryStream_00422ff0 kStream(pData, iSize);
    return ReadMessage_00422ff0(&kStream, iConnection, iPlayer);
}

// A connection that somebody asked for.
// src: GUESS (confidence: low)
struct Event_00422ff0
{
    int m_ai00[8];      // src: GUESS (confidence: low)
    int m_iConnection;  // +0x20, src: GUESS (confidence: low)
    int m_i24;          // src: GUESS (confidence: low)
    int m_iState;       // +0x28, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Events_00422ff0
{
public:
    // Says of the connections that somebody asked for that they were lost.
    // src: GUESS (confidence: low) [0x0043c1a0]
    __declspec(noinline) void OnClosed(int iConnection)
    {
        for (std::vector<Event_00422ff0*>::iterator it = m_kEvents.begin(); it != m_kEvents.end(); ++it)
        {
            Event_00422ff0* pkEvent = *it;
            if (pkEvent && pkEvent->m_iConnection == iConnection)
            {
                switch (pkEvent->m_iState)
                {
                case 3:
                    pkEvent->m_iState = 4;
                    break;
                case 5:
                    pkEvent->m_iState = 6;
                    break;
                case 2:
                    pkEvent->m_iState = 8;
                    break;
                case 7:
                    pkEvent->m_iState = 8;
                    break;
                }
            }
        }
    }

    int m_i00;                              // src: GUESS (confidence: low)
    std::vector<Event_00422ff0*> m_kEvents;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Player_00422ff0
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_iPlayer;  // +0x14, src: GUESS (confidence: low)
};
// The players of a session.
// src: GUESS (confidence: low)
class Lobby_00422ff0
{
public:
    // src: GUESS (confidence: low)
    typedef stdext::hash_map<int, Player_00422ff0*> PlayerMap;
    // src: GUESS (confidence: low)
    __forceinline Player_00422ff0* FindConnection(int iConnection)
    {
        Player_00422ff0* pkFound = 0;
        PlayerMap::iterator itPlayer = m_kConnections.find(iConnection);
        if (itPlayer != m_kConnections.end())
            pkFound = itPlayer->second;
        return pkFound;
    }

    int m_ai00[17];            // src: GUESS (confidence: low)
    PlayerMap m_kConnections;  // +0x44, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Socket_00435db0
{
public:
    virtual void v00();                   // src: GUESS (confidence: low)
    virtual void v01();                   // src: GUESS (confidence: low)
    virtual void v02();                   // src: GUESS (confidence: low)
    virtual void v03();                   // src: GUESS (confidence: low)
    virtual void v04();                   // src: GUESS (confidence: low)
    virtual void v05();                   // src: GUESS (confidence: low)
    virtual void v06();                   // src: GUESS (confidence: low)
    virtual void v07();                   // src: GUESS (confidence: low)
    virtual void v08();                   // src: GUESS (confidence: low)
    virtual void Close(int iConnection);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00435db0
{
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    int GetSocket();
};
// src: GUESS (confidence: low)
class Session_00422ff0
{
public:
#define V(n) virtual void v##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18)
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28)
    virtual void RemovePlayer(Player_00422ff0* pkPlayer);  // src: GUESS (confidence: low)
    V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42) V(43) V(44) V(45) V(46) V(47) V(48)
    V(49) V(50) V(51) V(52) V(53) V(54) V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63)
    virtual void Receive(Message_00422ff0* pkMessage, int iUnknown);  // src: GUESS (confidence: low)
    V(65) V(66) V(67) V(68) V(69) V(70) V(71)
    virtual Events_00422ff0* GetEvents();  // src: GUESS (confidence: low)
    virtual Lobby_00422ff0* GetLobby();    // src: GUESS (confidence: low)
#undef V
};
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    typedef stdext::hash_map<int, Session_00422ff0*> SessionMap;
    // src: GUESS (confidence: low)
    __forceinline Session_00422ff0* FindSession(int iSession)
    {
        SessionMap::iterator itSession = m_kSessions.find(iSession);
        if (itSession != m_kSessions.end())
            return itSession->second;
        return 0;
    }

    SessionMap m_kSessions;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;
// src: GUESS (confidence: low)
inline Host_0042d3d0* GetHost_00422ff0() { return g_pkHost_0042d3d0; }

// Hands what a socket receives on to its session.
// src: GUESS (confidence: low)
class Receiver_00422ff0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low) [0x0044c480]
    void OnReceived(int iConnection, const void* pData, int iSize, int iUnknown);
    // src: GUESS (confidence: low) [0x0044c5d0]
    void OnClosed(int iConnection);

    int m_iSession;  // src: GUESS (confidence: low)
};

void Receiver_00422ff0::OnReceived(int iConnection, const void* pData, int iSize, int iUnknown)
{
    Session_00422ff0* pkSession = GetHost_00422ff0()->FindSession(m_iSession);
    if (pkSession)
    {
        Player_00422ff0* pkPlayer = pkSession->GetLobby()->FindConnection(iConnection);
        const int iPlayer = pkPlayer ? pkPlayer->m_iPlayer : -1;
        Message_00422ff0* pkMessage = ReadMessage_00422f40(pData, iSize, iConnection, iPlayer);
        if (pkMessage)
        {
            if (pkMessage->m_iType == 0x3f3)
            {
                MessageGroup_00422ff0* pkGroup = (MessageGroup_00422ff0*)pkMessage;
                int iCount = pkGroup->m_iCount;
                MemoryStream_00422ff0& kStream = pkGroup->m_kStream;
                kStream.Rewind();
                while (iCount != 0)
                {
                    --iCount;
                    Message_00422ff0* pkPart = ReadMessage_00422ff0(&kStream, iConnection, iPlayer);
                    if (pkPart)
                    {
                        pkSession->Receive(pkPart, iUnknown);
                        delete pkPart;
                    }
                }
            }
            else
            {
                pkSession->Receive(pkMessage, iUnknown);
            }
            delete pkMessage;
        }
    }
}

void Receiver_00422ff0::OnClosed(int iConnection)
{
    Session_00422ff0* pkSession = GetHost_00422ff0()->FindSession(m_iSession);
    if (pkSession)
    {
        Socket_00435db0* pkSocket = (Socket_00435db0*)((Session_00435db0*)pkSession)->GetSocket();
        if (pkSocket)
            pkSocket->Close(iConnection);
        pkSession->RemovePlayer(pkSession->GetLobby()->FindConnection(iConnection));
        ForgetPieces_00422ff0(iConnection);
        pkSession->GetEvents()->OnClosed(iConnection);
    }
}

#pragma comment(linker, "/include:?OnReceived@Receiver_00422ff0@@QAEXHPBXHH@Z")
#pragma comment(linker, "/include:?Reset_00423640@@YAXXZ")
#pragma comment(linker, "/include:?OnClosed@Receiver_00422ff0@@QAEXH@Z")
