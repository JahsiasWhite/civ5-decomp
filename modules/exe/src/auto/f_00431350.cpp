// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// Network layer: the statically linked reliable-UDP library, changed by Firaxis (packets with the connection request, a
// log file, a limit on time-outs). Hosts, peers, packets and the exchange of commands between them.
// c5d-review: The Keep_ functions are not in the game: they call the functions above the way their callers do, and the pragma
// c5d-review: keeps them in the link so that they get their argument registers. The unused aligned local in Disconnect
// c5d-review: gives it, and so all functions that send, the stack alignment they have in the original.
// The freeing of some types' blocks is a call and of others is in line, as in the original.
#include <winsock2.h>
#include <windows.h>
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


#include <mmsystem.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <set>

// src: GUESS (confidence: low)
struct Link_004309d0
{
    Link_004309d0* m_pkNext;  // src: GUESS (confidence: low)
    Link_004309d0* m_pkPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_004309d0
{
    Link_004309d0 m_kEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Packet_004309d0
{
    int m_iRefs;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), 1: reliable, 2: without a sequence number, 4: the data isn't ours
    unsigned char* m_pucData;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfnCleanup)(Packet_004309d0* pkPacket);
};
// src: GUESS (confidence: low)
struct Command_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    int m_ai04[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct AckCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usReceived;  // src: GUESS (confidence: low)
    unsigned short m_usSentTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ConnectCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usPeer;  // src: GUESS (confidence: low)
    unsigned short m_usMaxPacket;  // src: GUESS (confidence: low)
    unsigned int m_uiWindow;  // src: GUESS (confidence: low)
    unsigned int m_uiChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiInterval;  // src: GUESS (confidence: low)
    unsigned int m_uiAcceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiDeceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiSession;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct VerifyCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usPeer;  // src: GUESS (confidence: low)
    unsigned short m_usMaxPacket;  // src: GUESS (confidence: low)
    unsigned int m_uiWindow;  // src: GUESS (confidence: low)
    unsigned int m_uiChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiInterval;  // src: GUESS (confidence: low)
    unsigned int m_uiAcceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiDeceleration;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct BandwidthCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ThrottleCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned int m_uiInterval;  // src: GUESS (confidence: low)
    unsigned int m_uiAcceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiDeceleration;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct DisconnectCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned int m_uiData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ReliableCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
};
// Also for commands without a sequence number (then the first number is the group).
// src: GUESS (confidence: low)
struct UnreliableCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usUnreliable;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FragmentCommand_004309d0
{
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned short m_usNumber;  // src: GUESS (confidence: low)
    unsigned short m_usStart;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
    unsigned int m_uiFragments;  // src: GUESS (confidence: low)
    unsigned int m_uiFragment;  // src: GUESS (confidence: low)
    unsigned int m_uiTotal;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
union AnyCommand_004309d0
{
    Command_004309d0 m_kCommand;  // src: GUESS (confidence: low)
    AckCommand_004309d0 m_kAck;  // src: GUESS (confidence: low)
    ConnectCommand_004309d0 m_kConnect;  // src: GUESS (confidence: low)
    VerifyCommand_004309d0 m_kVerify;  // src: GUESS (confidence: low)
    BandwidthCommand_004309d0 m_kBandwidth;  // src: GUESS (confidence: low)
    ThrottleCommand_004309d0 m_kThrottle;  // src: GUESS (confidence: low)
    DisconnectCommand_004309d0 m_kDisconnect;  // src: GUESS (confidence: low)
    ReliableCommand_004309d0 m_kReliable;  // src: GUESS (confidence: low)
    UnreliableCommand_004309d0 m_kUnreliable;  // src: GUESS (confidence: low)
    FragmentCommand_004309d0 m_kFragment;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Acknowledgement_004309d0
{
    Link_004309d0 m_kLink;  // src: GUESS (confidence: low)
    unsigned int m_uiSentTime;  // src: GUESS (confidence: low)
    AnyCommand_004309d0 m_kCommand;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Outgoing_004309d0
{
    Link_004309d0 m_kLink;  // src: GUESS (confidence: low)
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    unsigned short m_usUnreliable;  // src: GUESS (confidence: low)
    unsigned int m_uiSentTime;  // src: GUESS (confidence: low)
    unsigned int m_uiTimeout;  // src: GUESS (confidence: low)
    unsigned int m_uiTimeoutLimit;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
    unsigned short m_usLength;  // src: GUESS (confidence: low)
    unsigned short m_usAttempts;  // src: GUESS (confidence: low)
    AnyCommand_004309d0 m_kCommand;  // src: GUESS (confidence: low)
    Packet_004309d0* m_pkPacket;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Incoming_004309d0
{
    Link_004309d0 m_kLink;  // src: GUESS (confidence: low)
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    unsigned short m_usUnreliable;  // src: GUESS (confidence: low)
    AnyCommand_004309d0 m_kCommand;  // src: GUESS (confidence: low)
    unsigned int m_uiFragments;  // src: GUESS (confidence: low)
    unsigned int m_uiMissing;  // src: GUESS (confidence: low)
    unsigned int* m_puiFragments;  // src: GUESS (confidence: low)
    Packet_004309d0* m_pkPacket;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Channel_004309d0
{
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    unsigned short m_usUnreliable;  // src: GUESS (confidence: low)
    unsigned short m_usUsedWindows;  // src: GUESS (confidence: low)
    unsigned short m_ausWindows[16];  // src: GUESS (confidence: low)
    unsigned short m_usIncoming;  // src: GUESS (confidence: low)
    List_004309d0 m_kIncomingReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kIncomingUnreliable;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Address_004309d0
{
    unsigned int m_uiHost;  // src: GUESS (confidence: low)
    unsigned short m_usPort;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004309d0;
// src: GUESS (confidence: low)
enum PeerState_004309d0
{
    PEER_DISCONNECTED = 0,
    PEER_CONNECTING = 1,
    PEER_ANSWERING = 2,
    PEER_PENDING = 3,
    PEER_SUCCEEDED = 4,
    PEER_CONNECTED = 5,
    PEER_DISCONNECT_LATER = 6,
    PEER_DISCONNECTING = 7,
    PEER_ANSWERING_DISCONNECT = 8,
    PEER_ZOMBIE = 9
};
// src: GUESS (confidence: low)
struct Peer_004309d0
{
    Host_004309d0* m_pkHost;  // src: GUESS (confidence: low)
    unsigned short m_usOutgoingId;  // src: GUESS (confidence: low)
    unsigned short m_usIncomingId;  // src: GUESS (confidence: low)
    unsigned int m_uiSession;  // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    int m_eState;  // src: GUESS (confidence: low)
    Channel_004309d0* m_pkChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiChannels;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingTotal;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingTotal;  // src: GUESS (confidence: low)
    unsigned int m_uiLastSend;  // src: GUESS (confidence: low)
    unsigned int m_uiLastReceive;  // src: GUESS (confidence: low)
    unsigned int m_uiNextTimeout;  // src: GUESS (confidence: low)
    unsigned int m_uiEarliestTimeout;  // src: GUESS (confidence: low)
    unsigned int m_uiLossEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiPacketsSent;  // src: GUESS (confidence: low)
    unsigned int m_uiPacketsLost;  // src: GUESS (confidence: low)
    unsigned int m_uiLoss;  // src: GUESS (confidence: low)
    unsigned int m_uiLossVariance;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottle;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleLimit;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleCount;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiAcceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiDeceleration;  // src: GUESS (confidence: low)
    unsigned int m_uiInterval;  // src: GUESS (confidence: low)
    unsigned int m_uiLastRoundTrip;  // src: GUESS (confidence: low)
    unsigned int m_uiLowestRoundTrip;  // src: GUESS (confidence: low)
    unsigned int m_uiLastVariance;  // src: GUESS (confidence: low)
    unsigned int m_uiHighestVariance;  // src: GUESS (confidence: low)
    unsigned int m_uiRoundTrip;  // src: GUESS (confidence: low)
    unsigned int m_uiVariance;  // src: GUESS (confidence: low)
    unsigned short m_usMaxPacket;  // src: GUESS (confidence: low)
    unsigned int m_uiWindow;  // src: GUESS (confidence: low)
    unsigned int m_uiInTransit;  // src: GUESS (confidence: low)
    unsigned short m_usReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kAcknowledgements;  // src: GUESS (confidence: low)
    List_004309d0 m_kSentReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kSentUnreliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kWaitingReliable;  // src: GUESS (confidence: low)
    List_004309d0 m_kWaitingUnreliable;  // src: GUESS (confidence: low)
    unsigned short m_usIncomingGroup;  // src: GUESS (confidence: low)
    unsigned short m_usOutgoingGroup;  // src: GUESS (confidence: low)
    unsigned int m_auiGroups[32];  // src: GUESS (confidence: low)
    unsigned int m_uiDisconnectData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_004309d0
{
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Header_004309d0
{
    unsigned int m_uiSession;  // src: GUESS (confidence: low)
    unsigned short m_usPeer;  // src: GUESS (confidence: low)
    unsigned short m_usSentTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_004309d0
{
    int m_iSocket;  // src: GUESS (confidence: low)
    Address_004309d0 m_kAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiIncomingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiOutgoingBandwidth;  // src: GUESS (confidence: low)
    unsigned int m_uiThrottleEpoch;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxPacket;  // src: GUESS (confidence: low)
    int m_bNewLimits;  // src: GUESS (confidence: low)
    Peer_004309d0* m_pkPeers;  // src: GUESS (confidence: low)
    unsigned int m_uiPeers;  // src: GUESS (confidence: low)
    unsigned int m_uiServiceTime;  // src: GUESS (confidence: low)
    Peer_004309d0* m_pkLastServiced;  // src: GUESS (confidence: low)
    int m_bMoreToSend;  // src: GUESS (confidence: low)
    unsigned int m_uiPacketSize;  // src: GUESS (confidence: low)
    unsigned short m_usHeaderFlags;  // src: GUESS (confidence: low)
    AnyCommand_004309d0 m_akCommands[32];  // src: GUESS (confidence: low)
    unsigned int m_uiCommands;  // src: GUESS (confidence: low)
    Buffer_004309d0 m_akBuffers[65];  // src: GUESS (confidence: low)
    unsigned int m_uiBuffers;  // src: GUESS (confidence: low)
    Address_004309d0 m_kReceivedAddress;  // src: GUESS (confidence: low)
    unsigned char m_aucReceived[4096];  // src: GUESS (confidence: low)
    unsigned int m_uiReceived;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_004309d0
{
    int m_eKind;  // src: GUESS (confidence: low), 1: connection asked for, 2: connected, 3: disconnected, 4: packet
    Peer_004309d0* m_pkPeer;  // src: GUESS (confidence: low)
    unsigned char m_ucChannel;  // src: GUESS (confidence: low)
    unsigned int m_uiData;  // src: GUESS (confidence: low)
    Packet_004309d0* m_pkPacket;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
bool TryFreeSmallObject_0045dc20(void* pBlock);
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

// src: GUESS (confidence: low)
inline bool IsBefore_0043ea40(const Address_004309d0& kFirst, const Address_004309d0& kSecond)
{
        if (kFirst.m_uiHost < kSecond.m_uiHost)
            return true;
        else if (kFirst.m_uiHost > kSecond.m_uiHost)
            return false;
        else if (kFirst.m_usPort < kSecond.m_usPort)
            return true;
        else if (kFirst.m_usPort > kSecond.m_usPort)
            return false;
        return false;
}
// src: GUESS (confidence: low)
struct AddressLess_0043ea40
{
    // src: GUESS (confidence: low)
    bool operator()(const Address_004309d0& kFirst, const Address_004309d0& kSecond) const
    {
        return IsBefore_0043ea40(kFirst, kSecond);
    }
};
// Frees the head of this set with a call.
// src: LIB
template <>
__forceinline void std::_Tree<std::_Tset_traits<Address_004309d0, AddressLess_0043ea40,
    Allocator_0043b1d0<Address_004309d0>, false> >::_Tidy()
{
    erase(begin(), end());
    _Nodeptr const pkHead = _Myhead;
    if (!TryFreeSmallObject_0045dc20(pkHead))
        free(pkHead);
    _Myhead = 0;
    _Mysize = 0;
}
// src: GUESS (confidence: low)
struct Addresses_0043ea40 : public std::set<Address_004309d0, AddressLess_0043ea40,
    Allocator_0043b1d0<Address_004309d0> >
{
    // Ends the set without the call that its destructor has.
    // src: GUESS (confidence: low)
    __forceinline void End()
    {
        erase(begin(), end());
        _Nodeptr const pkHead = _Myhead;
        if (!TryFreeForced_0045dc20(pkHead))
            free(pkHead);
        _Myhead = 0;
        _Mysize = 0;
    }
};
// src: LIB
template <>
void std::_Tree<std::_Tmap_traits<unsigned int, Addresses_0043ea40, std::less<unsigned int>,
    Allocator_0043b1d0<std::pair<const unsigned int, Addresses_0043ea40> >, false> >::_Erase(_Nodeptr pkRoot)
{
    for (_Nodeptr pkNode = pkRoot; !_Isnil(pkNode); pkRoot = pkNode)
    {
        _Erase(_Right(pkNode));
        pkNode = _Left(pkNode);
        _Myval(pkRoot).second.End();
        this->_Alnod.deallocate(pkRoot, 1);
    }
}
// src: GUESS (confidence: low)
struct SocketAddresses_0043ea40 : public std::map<unsigned int, Addresses_0043ea40, std::less<unsigned int>,
                                                  Allocator_0043b1d0<std::pair<const unsigned int,
                                                      Addresses_0043ea40> > >
{
};
// The addresses each socket has sent something to and that haven't answered yet.
// src: GUESS (confidence: low) [0x060275f0]
extern SocketAddresses_0043ea40 g_kRecipients_060275f0;

// src: GUESS (confidence: low) [0x00b48c88]
extern void* (*g_pfnMalloc_00b48c88)(unsigned int);
// src: GUESS (confidence: low) [0x00b48c8c]
extern void (*g_pfnFree_00b48c8c)(void*);
// src: GUESS (confidence: low) [0x00b48c94]
extern unsigned int (*g_pfnRandom_00b48c94)();
// src: GUESS (confidence: low) [0x00b41fc8]
extern const unsigned int g_auiCommandSizes_004309d0[];
// src: GUESS (confidence: low) [0x00b41ff8]
extern bool g_bTimeoutCheck_00b41ff8;
// src: GUESS (confidence: low) [0x00b41c8f]
extern bool g_bModernWindows_00b41c8f;
// src: GUESS (confidence: low) [0x060273f8]
extern unsigned int g_uiTimeBase_060273f8;

// src: GUESS (confidence: low)
class LogFile_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void __cdecl Log(const char* szFormat, ...);
};
// src: GUESS (confidence: low)
class LogFileMgr_0042f320
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual LogFile_0042f320* GetLog(const char* szName, int iFlags, int iUnknown);
};
// src: GUESS (confidence: low) [0x00468360]
LogFileMgr_0042f320* GetLogFileMgr_0042f320();
// src: GUESS (confidence: low) [0x06028898]
extern unsigned int g_uiLogReady_06028898;
// src: GUESS (confidence: low) [0x06028894]
extern LogFileMgr_0042f320* g_pkLogFiles_06028894;
// src: GUESS (confidence: low) [0x06028890]
extern unsigned int g_uiLogReady_06028890;
// src: GUESS (confidence: low) [0x0602888c]
extern LogFileMgr_0042f320* g_pkLogFiles_0602888c;
// src: GUESS (confidence: low) [0x060288a8]
extern unsigned int g_uiLogReady_060288a8;
// src: GUESS (confidence: low) [0x060288a4]
extern LogFileMgr_0042f320* g_pkLogFiles_060288a4;
// src: GUESS (confidence: low) [0x06028908]
extern unsigned int g_uiLogReady_06028908;
// src: GUESS (confidence: low) [0x06028904]
extern LogFileMgr_0042f320* g_pkLogFiles_06028904;
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLog_06028898()
{
    if (!(g_uiLogReady_06028898 & 1))
    {
        g_uiLogReady_06028898 |= 1;
        g_pkLogFiles_06028894 = GetLogFileMgr_0042f320();
    }
    return g_pkLogFiles_06028894->GetLog("net_message_debug.log", 0, 0);
}
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLog_06028890()
{
    if (!(g_uiLogReady_06028890 & 1))
    {
        g_uiLogReady_06028890 |= 1;
        g_pkLogFiles_0602888c = GetLogFileMgr_0042f320();
    }
    return g_pkLogFiles_0602888c->GetLog("net_message_debug.log", 0, 0);
}
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLog_060288a8()
{
    if (!(g_uiLogReady_060288a8 & 1))
    {
        g_uiLogReady_060288a8 |= 1;
        g_pkLogFiles_060288a4 = GetLogFileMgr_0042f320();
    }
    return g_pkLogFiles_060288a4->GetLog("net_message_debug.log", 0, 0);
}
// src: GUESS (confidence: low)
__forceinline LogFile_0042f320* GetLog_06028908()
{
    if (!(g_uiLogReady_06028908 & 1))
    {
        g_uiLogReady_06028908 |= 1;
        g_pkLogFiles_06028904 = GetLogFileMgr_0042f320();
    }
    return g_pkLogFiles_06028904->GetLog("net_message_debug.log", 0, 0);
}
// src: GUESS (confidence: low)
struct Node_0043e070;
// src: GUESS (confidence: low) [0x0043e070]
void ClearList_0043e070(Node_0043e070* pList);
// src: GUESS (confidence: low)
struct Node_0043e0f0;
// src: GUESS (confidence: low) [0x0043e0f0]
void ClearList_0043e0f0(Node_0043e0f0* pList);
// src: GUESS (confidence: low)
struct Owner_0042f5b0;
// src: GUESS (confidence: low) [0x0042f5b0]
void ClearList_0042f5b0(Owner_0042f5b0* pOwner);
// src: GUESS (confidence: low) [0x00430850]
void SendAcknowledgements_00430850(Host_004309d0* pkHost, Peer_004309d0* pkPeer);
// src: GUESS (confidence: low) [0x004309d0]
void SendUnreliable_004309d0(Host_004309d0* pkHost, Peer_004309d0* pkPeer);

// The clock counts milliseconds and wraps around, so times are compared by their distance (at most a day).
#define TIME_BEFORE(a, b) ((a) - (b) >= 86400000)
#define TIME_BETWEEN(a, b) ((a) - (b) >= 86400000 ? (b) - (a) : (a) - (b))
#define IsEmpty_004309d0(list) ((list)->m_kEnd.m_pkNext == &(list)->m_kEnd)
#define SMALLER(a, b) ((a) < (b) ? (a) : (b))
#define LARGER(a, b) ((a) > (b) ? (a) : (b))

// src: GUESS (confidence: low)
inline unsigned int GetTime_00431330()
{
    return timeGetTime() - g_uiTimeBase_060273f8;
}
// src: GUESS (confidence: low)
inline void Clear_004309d0(List_004309d0* pkList)
{
    pkList->m_kEnd.m_pkNext = &pkList->m_kEnd;
    pkList->m_kEnd.m_pkPrevious = &pkList->m_kEnd;
}
// src: GUESS (confidence: low)
inline Link_004309d0* Insert_004309d0(Link_004309d0* pkPosition, void* pvNew)
{
    Link_004309d0* pkNew = (Link_004309d0*)pvNew;
    pkNew->m_pkPrevious = pkPosition->m_pkPrevious;
    pkNew->m_pkNext = pkPosition;
    pkNew->m_pkPrevious->m_pkNext = pkNew;
    pkPosition->m_pkPrevious = pkNew;
    return pkNew;
}
// src: GUESS (confidence: low)
inline void* Remove_004309d0(Link_004309d0* pkLink)
{
    pkLink->m_pkPrevious->m_pkNext = pkLink->m_pkNext;
    pkLink->m_pkNext->m_pkPrevious = pkLink->m_pkPrevious;
    return pkLink;
}

// src: GUESS (confidence: low)
int DispatchIncoming_0042f390(Host_004309d0* pkHost, Event_004309d0* pkEvent);
// src: GUESS (confidence: low)
void NotifyDisconnect_0042f520(Host_004309d0* pkHost, Peer_004309d0* pkPeer, Event_004309d0* pkEvent);
// src: GUESS (confidence: low)
int RemoveSentReliable_0042f630(Peer_004309d0* pkPeer, unsigned short usNumber, unsigned char ucChannel);
Peer_004309d0* HandleConnect_0042f780(Host_004309d0* pkHost, Event_004309d0* pkEvent,
                                      const ConnectCommand_004309d0* pkCommand,
                                      unsigned char** ppucData);
int HandleReliable_0042fb60(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const ReliableCommand_004309d0* pkCommand,
                            unsigned char** ppucData);
int HandleUnsequenced_0042fbe0(Host_004309d0* pkHost, Peer_004309d0* pkPeer,
                               const UnreliableCommand_004309d0* pkCommand,
                               unsigned char** ppucData);
int HandleUnreliable_0042fd10(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const UnreliableCommand_004309d0* pkCommand,
                              unsigned char** ppucData);
int HandleFragment_0042fd90(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const FragmentCommand_004309d0* pkCommand,
                            unsigned char** ppucData);
// src: GUESS (confidence: low)
int HandleBandwidth_0042fff0(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const BandwidthCommand_004309d0* pkCommand);
int HandleDisconnect_00430070(Host_004309d0* pkHost, Peer_004309d0* pkPeer,
                              const DisconnectCommand_004309d0* pkCommand);
int HandleAcknowledgement_00430100(Host_004309d0* pkHost, Event_004309d0* pkEvent, Peer_004309d0* pkPeer,
                                   const AckCommand_004309d0* pkCommand);
int HandleVerify_00430360(Host_004309d0* pkHost, Event_004309d0* pkEvent, Peer_004309d0* pkPeer,
                          const VerifyCommand_004309d0* pkCommand);
// src: GUESS (confidence: low)
int HandleIncoming_00430490(Host_004309d0* pkHost, Event_004309d0* pkEvent);
// src: GUESS (confidence: low)
int ReceiveIncoming_004307a0(Host_004309d0* pkHost, Event_004309d0* pkEvent);
// src: GUESS (confidence: low)
int CheckTimeouts_00430c40(Host_004309d0* pkHost, Peer_004309d0* pkPeer, Event_004309d0* pkEvent);
// src: GUESS (confidence: low)
void SendReliable_00430dc0(Host_004309d0* pkHost, Peer_004309d0* pkPeer);
// src: GUESS (confidence: low)
int SendOutgoing_00431090(Host_004309d0* pkHost, Event_004309d0* pkEvent, int bCheckTimeouts);
// src: GUESS (confidence: low)
void Flush_00431330(Host_004309d0* pkHost);
// src: GUESS (confidence: low)
int Service_00431350(Host_004309d0* pkHost, Event_004309d0* pkEvent, unsigned int uiTimeout);
// src: GUESS (confidence: low)
int AdjustThrottle_0043dde0(Peer_004309d0* pkPeer, unsigned int uiRoundTrip);
// src: GUESS (confidence: low)
bool Send_0043de40(Peer_004309d0* pkPeer, unsigned char ucChannel, Packet_004309d0* pkPacket);
// src: GUESS (confidence: low)
Packet_004309d0* Receive_0043dfd0(Peer_004309d0* pkPeer, unsigned char ucChannel);
// src: GUESS (confidence: low)
void ResetQueues_0043e180(Peer_004309d0* pkPeer);
// src: GUESS (confidence: low)
void Reset_0043e250(Peer_004309d0* pkPeer);
// src: GUESS (confidence: low)
void DisconnectNow_0043e340(Peer_004309d0* pkPeer, unsigned int uiData);
// src: GUESS (confidence: low)
void Disconnect_004309d0(Peer_004309d0* pkPeer, unsigned int uiData);
Acknowledgement_004309d0* QueueAcknowledgement_0043e450(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                                        unsigned short usSentTime);
Outgoing_004309d0* QueueOutgoing_0043e4f0(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                          Packet_004309d0* pkPacket, unsigned int uiOffset, unsigned short usLength);
Incoming_004309d0* QueueIncoming_0043e610(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                          Packet_004309d0* pkPacket, unsigned int uiFragments);
// src: GUESS (confidence: low)
Packet_004309d0* CreatePacket_0043e830(const void* pvData, unsigned int uiLength, unsigned int uiFlags);
// src: GUESS (confidence: low)
void DestroyPacket_0043e8a0(Packet_004309d0* pkPacket);
// src: GUESS (confidence: low)
int CreateSocket_0043e940(int eKind, const Address_004309d0* pkAddress);
// src: GUESS (confidence: low)
int SetSocketOption_0043e9c0(int iSocket, int eOption, int iValue);
int SendTo_0043ea40(SOCKET uiSocket, const Address_004309d0* pkAddress, Buffer_004309d0* pkBuffers,
                    unsigned int uiBuffers);
// src: GUESS (confidence: low)
int ReceiveFrom_0043eae0(SOCKET uiSocket, Address_004309d0* pkAddress, Buffer_004309d0* pkBuffer);
// src: GUESS (confidence: low)
int WaitForSocket_0043ed20(SOCKET uiSocket, unsigned int* puiCondition, unsigned int uiTimeout);
// src: GUESS (confidence: low)
Host_004309d0* CreateHost_00440160(const Address_004309d0* pkAddress);
// src: GUESS (confidence: low)
void DestroyHost_004402f0(Host_004309d0* pkHost);
// src: GUESS (confidence: low)
Peer_004309d0* Connect_00440350(Host_004309d0* pkHost, const Address_004309d0* pkAddress, Packet_004309d0* pkPacket);
// src: GUESS (confidence: low)
void ShareBandwidth_004405a0(Host_004309d0* pkHost);

// Makes a packet; in line in one caller.
// src: GUESS (confidence: low)
static __forceinline Packet_004309d0* CreatePacketInline_0043e830(const void* pvData, unsigned int uiLength, unsigned int uiFlags)
{
    Packet_004309d0* pkPacket = (Packet_004309d0*)g_pfnMalloc_00b48c88(sizeof(Packet_004309d0));
    if (uiFlags & 4)
        pkPacket->m_pucData = (unsigned char*)pvData;
    else
    {
        pkPacket->m_pucData = (unsigned char*)g_pfnMalloc_00b48c88(uiLength);
        if (pkPacket->m_pucData == 0)
        {
            g_pfnFree_00b48c8c(pkPacket);
            return 0;
        }
        if (pvData != 0)
            memcpy(pkPacket->m_pucData, pvData, uiLength);
    }
    pkPacket->m_iRefs = 0;
    pkPacket->m_uiFlags = uiFlags;
    pkPacket->m_uiLength = uiLength;
    pkPacket->m_pfnCleanup = 0;
    return pkPacket;
}
// Kept as one function for the callers that have it in place and those that call it.
// src: GUESS (confidence: low)
static __forceinline void DestroyPacketInline_0043e8a0(Packet_004309d0* pkPacket)
{
    if (pkPacket->m_pfnCleanup != 0)
        pkPacket->m_pfnCleanup(pkPacket);
    if (!(pkPacket->m_uiFlags & 4) && pkPacket->m_pucData != 0)
        g_pfnFree_00b48c8c(pkPacket->m_pucData);
    g_pfnFree_00b48c8c(pkPacket);
}
// src: GUESS (confidence: low)
static __forceinline void FlushInline_00431330(Host_004309d0* pkHost)
{
    pkHost->m_uiServiceTime = GetTime_00431330();
    SendOutgoing_00431090(pkHost, 0, 0);
}
// src: GUESS (confidence: low)
inline void NotifyConnect_00430100(Host_004309d0* pkHost, Peer_004309d0* pkPeer, Event_004309d0* pkEvent)
{
    pkHost->m_bNewLimits = 1;
    if (pkEvent == 0)
        pkPeer->m_eState = pkPeer->m_eState == PEER_CONNECTING ? PEER_SUCCEEDED : PEER_PENDING;
    else
    {
        pkPeer->m_eState = PEER_CONNECTED;
        pkEvent->m_eKind = 2;
        pkEvent->m_pkPeer = pkPeer;
        pkEvent->m_pkPacket = 0;
    }
}
// src: GUESS (confidence: low)
inline int HandleThrottle_004306d2(Peer_004309d0* pkPeer, const ThrottleCommand_004309d0* pkCommand)
{
    pkPeer->m_uiInterval = ntohl(pkCommand->m_uiInterval);
    pkPeer->m_uiAcceleration = ntohl(pkCommand->m_uiAcceleration);
    pkPeer->m_uiDeceleration = ntohl(pkCommand->m_uiDeceleration);
    return 0;
}

// Reports the next new connection, lost connection or packet of any peer.
// src: GUESS (confidence: low) [0x0042f390]
int DispatchIncoming_0042f390(Host_004309d0* pkHost, Event_004309d0* pkEvent)
{
    Peer_004309d0* pkPeer = pkHost->m_pkLastServiced;
    Channel_004309d0* pkChannel;
    do
    {
        ++pkPeer;
        if (pkPeer >= &pkHost->m_pkPeers[pkHost->m_uiPeers])
            pkPeer = pkHost->m_pkPeers;
        switch (pkPeer->m_eState)
        {
        case PEER_PENDING:
        case PEER_SUCCEEDED:
            pkPeer->m_eState = PEER_CONNECTED;
            pkEvent->m_eKind = 1;
            pkEvent->m_pkPeer = pkPeer;
            return 1;
        case PEER_ZOMBIE:
            GetLog_06028898()->Log("*** ENET_PEER_STATE_ZOMBIE : start disconnect");
            pkHost->m_bNewLimits = 1;
            pkEvent->m_eKind = 3;
            pkEvent->m_pkPeer = pkPeer;
            pkEvent->m_uiData = pkPeer->m_uiSession;
            Reset_0043e250(pkPeer);
            pkHost->m_pkLastServiced = pkPeer;
            return 1;
        }
        if (pkPeer->m_eState != PEER_CONNECTED)
            continue;
        for (pkChannel = pkPeer->m_pkChannels; pkChannel < &pkPeer->m_pkChannels[pkPeer->m_uiChannels]; ++pkChannel)
        {
            if (IsEmpty_004309d0(&pkChannel->m_kIncomingReliable) && IsEmpty_004309d0(&pkChannel->m_kIncomingUnreliable))
                continue;
            pkEvent->m_pkPacket = Receive_0043dfd0(pkPeer, pkChannel - pkPeer->m_pkChannels);
            if (pkEvent->m_pkPacket == 0)
                continue;
            pkEvent->m_eKind = 4;
            pkEvent->m_pkPeer = pkPeer;
            pkEvent->m_ucChannel = (unsigned char)(pkChannel - pkPeer->m_pkChannels);
            pkHost->m_pkLastServiced = pkPeer;
            return 1;
        }
    } while (pkPeer != pkHost->m_pkLastServiced);
    return 0;
}
// src: GUESS (confidence: low) [0x0042f520]
void NotifyDisconnect_0042f520(Host_004309d0* pkHost, Peer_004309d0* pkPeer, Event_004309d0* pkEvent)
{
    GetLog_06028890()->Log("*** enet_protocol_notify_disconnect");
    if (pkPeer->m_eState >= PEER_PENDING)
        pkHost->m_bNewLimits = 1;
    if (pkPeer->m_eState != PEER_CONNECTING && pkPeer->m_eState < PEER_SUCCEEDED)
        Reset_0043e250(pkPeer);
    else if (pkEvent == 0)
        pkPeer->m_eState = PEER_ZOMBIE;
    else
    {
        pkEvent->m_eKind = 3;
        pkEvent->m_pkPeer = pkPeer;
        pkEvent->m_uiData = pkPeer->m_uiSession;
        Reset_0043e250(pkPeer);
    }
}
// Takes a command that has been answered out of the lists. Returns its kind.
// src: GUESS (confidence: low) [0x0042f630]
int RemoveSentReliable_0042f630(Peer_004309d0* pkPeer, unsigned short usNumber, unsigned char ucChannel)
{
    Outgoing_004309d0* pkOutgoing = 0;
    Link_004309d0* pkAt;
    for (pkAt = pkPeer->m_kSentReliable.m_kEnd.m_pkNext; pkAt != &pkPeer->m_kSentReliable.m_kEnd; pkAt = pkAt->m_pkNext)
    {
        pkOutgoing = (Outgoing_004309d0*)pkAt;
        if (pkOutgoing->m_usReliable == usNumber && pkOutgoing->m_kCommand.m_kCommand.m_ucChannel == ucChannel)
            break;
    }
    if (pkAt == &pkPeer->m_kSentReliable.m_kEnd)
    {
        for (pkAt = pkPeer->m_kWaitingReliable.m_kEnd.m_pkNext; pkAt != &pkPeer->m_kWaitingReliable.m_kEnd;
             pkAt = pkAt->m_pkNext)
        {
            pkOutgoing = (Outgoing_004309d0*)pkAt;
            if (pkOutgoing->m_usAttempts < 1)
                return 0;
            if (pkOutgoing->m_usReliable == usNumber && pkOutgoing->m_kCommand.m_kCommand.m_ucChannel == ucChannel)
                break;
        }
        if (pkAt == &pkPeer->m_kWaitingReliable.m_kEnd)
            return 0;
    }
    if (ucChannel < pkPeer->m_uiChannels)
    {
        Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[ucChannel];
        unsigned short usWindow = usNumber / 4096;
        if (pkChannel->m_ausWindows[usWindow] > 0)
        {
            --pkChannel->m_ausWindows[usWindow];
            if (!pkChannel->m_ausWindows[usWindow])
                pkChannel->m_usUsedWindows &= ~(1 << usWindow);
        }
    }
    int eKind = pkOutgoing->m_kCommand.m_kCommand.m_ucKind & 15;
    Remove_004309d0(&pkOutgoing->m_kLink);
    if (pkOutgoing->m_pkPacket != 0)
    {
        pkPeer->m_uiInTransit -= pkOutgoing->m_usLength;
        --pkOutgoing->m_pkPacket->m_iRefs;
        if (pkOutgoing->m_pkPacket->m_iRefs == 0)
            DestroyPacketInline_0043e8a0(pkOutgoing->m_pkPacket);
    }
    g_pfnFree_00b48c8c(pkOutgoing);
    if (IsEmpty_004309d0(&pkPeer->m_kSentReliable))
        return eKind;
    pkOutgoing = (Outgoing_004309d0*)pkPeer->m_kSentReliable.m_kEnd.m_pkNext;
    pkPeer->m_uiNextTimeout = pkOutgoing->m_uiSentTime + pkOutgoing->m_uiTimeout;
    return eKind;
}
// Another host asks for a connection.
// src: GUESS (confidence: low) [0x0042f780]
Peer_004309d0* HandleConnect_0042f780(Host_004309d0* pkHost, Event_004309d0* pkEvent,
                                      const ConnectCommand_004309d0* pkCommand,
                                      unsigned char** ppucData)
{
    AnyCommand_004309d0 kVerify;
    Peer_004309d0* pkPeer;
    Channel_004309d0* pkChannel;
    unsigned int uiChannels = ntohl(pkCommand->m_uiChannels);
    if (uiChannels < 1 || uiChannels > 255)
        return 0;
    for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        if (pkPeer->m_eState != PEER_DISCONNECTED && pkPeer->m_kAddress.m_uiHost == pkHost->m_kReceivedAddress.m_uiHost
            && pkPeer->m_kAddress.m_usPort == pkHost->m_kReceivedAddress.m_usPort
            && pkPeer->m_uiSession == pkCommand->m_uiSession)
            return 0;
    }
    for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        if (pkPeer->m_eState == PEER_DISCONNECTED)
            break;
    }
    if (pkPeer >= &pkHost->m_pkPeers[pkHost->m_uiPeers])
        return 0;
    pkPeer->m_eState = PEER_ANSWERING;
    pkPeer->m_uiSession = pkCommand->m_uiSession;
    pkPeer->m_kAddress = pkHost->m_kReceivedAddress;
    pkPeer->m_usOutgoingId = ntohs(pkCommand->m_usPeer);
    pkPeer->m_uiIncomingBandwidth = ntohl(pkCommand->m_uiIncomingBandwidth);
    pkPeer->m_uiOutgoingBandwidth = ntohl(pkCommand->m_uiOutgoingBandwidth);
    pkPeer->m_uiInterval = ntohl(pkCommand->m_uiInterval);
    pkPeer->m_uiAcceleration = ntohl(pkCommand->m_uiAcceleration);
    pkPeer->m_uiDeceleration = ntohl(pkCommand->m_uiDeceleration);
    pkPeer->m_pkChannels = (Channel_004309d0*)g_pfnMalloc_00b48c88(uiChannels * sizeof(Channel_004309d0));
    pkPeer->m_uiChannels = uiChannels;
    for (pkChannel = pkPeer->m_pkChannels; pkChannel < &pkPeer->m_pkChannels[uiChannels]; ++pkChannel)
    {
        pkChannel->m_usReliable = 0;
        pkChannel->m_usUnreliable = 0;
        pkChannel->m_usIncoming = 0;
        Clear_004309d0(&pkChannel->m_kIncomingReliable);
        Clear_004309d0(&pkChannel->m_kIncomingUnreliable);
        pkChannel->m_usUsedWindows = 0;
        memset(pkChannel->m_ausWindows, 0, sizeof(pkChannel->m_ausWindows));
    }
    unsigned short usMaxPacket = ntohs(pkCommand->m_usMaxPacket);
    if (usMaxPacket < 0x240)
        usMaxPacket = 0x240;
    else if (usMaxPacket > 0x1000)
        usMaxPacket = 0x1000;
    pkPeer->m_usMaxPacket = usMaxPacket;
    if (pkHost->m_uiOutgoingBandwidth == 0 && pkPeer->m_uiIncomingBandwidth == 0)
        pkPeer->m_uiWindow = 0x8000;
    else if (pkHost->m_uiOutgoingBandwidth == 0 || pkPeer->m_uiIncomingBandwidth == 0)
        pkPeer->m_uiWindow = LARGER(pkHost->m_uiOutgoingBandwidth, pkPeer->m_uiIncomingBandwidth) / 0x10000 * 0x1000;
    else
        pkPeer->m_uiWindow = SMALLER(pkHost->m_uiOutgoingBandwidth, pkPeer->m_uiIncomingBandwidth) / 0x10000 * 0x1000;
    if (pkPeer->m_uiWindow < 0x1000)
        pkPeer->m_uiWindow = 0x1000;
    else if (pkPeer->m_uiWindow > 0x8000)
        pkPeer->m_uiWindow = 0x8000;
    unsigned int uiWindow;
    if (pkHost->m_uiIncomingBandwidth == 0)
        uiWindow = 0x8000;
    else
        uiWindow = pkHost->m_uiIncomingBandwidth / 0x10000 * 0x1000;
    if (uiWindow > ntohl(pkCommand->m_uiWindow))
        uiWindow = ntohl(pkCommand->m_uiWindow);
    if (uiWindow < 0x1000)
        uiWindow = 0x1000;
    else if (uiWindow > 0x8000)
        uiWindow = 0x8000;
    kVerify.m_kCommand.m_ucKind = 0x83;
    kVerify.m_kCommand.m_ucChannel = 0xff;
    kVerify.m_kVerify.m_usPeer = htons(pkPeer->m_usIncomingId);
    kVerify.m_kVerify.m_usMaxPacket = htons(pkPeer->m_usMaxPacket);
    kVerify.m_kVerify.m_uiWindow = htonl(uiWindow);
    kVerify.m_kVerify.m_uiChannels = htonl(uiChannels);
    kVerify.m_kVerify.m_uiIncomingBandwidth = htonl(pkHost->m_uiIncomingBandwidth);
    kVerify.m_kVerify.m_uiOutgoingBandwidth = htonl(pkHost->m_uiOutgoingBandwidth);
    kVerify.m_kVerify.m_uiInterval = htonl(pkPeer->m_uiInterval);
    kVerify.m_kVerify.m_uiAcceleration = htonl(pkPeer->m_uiAcceleration);
    kVerify.m_kVerify.m_uiDeceleration = htonl(pkPeer->m_uiDeceleration);
    kVerify.m_kVerify.m_usLength = 0;
    Packet_004309d0* pkPacket = 0;
    unsigned int uiLength = ntohs(pkCommand->m_usLength);
    if (uiLength != 0)
        pkPacket = CreatePacketInline_0043e830(*ppucData, uiLength, 1);
    *ppucData += uiLength;
    if (pkPacket != 0)
        kVerify.m_kVerify.m_usLength = htons(pkPacket->m_uiLength);
    QueueOutgoing_0043e4f0(pkPeer, &kVerify, 0, 0, 0);
    pkHost->m_bNewLimits = 1;
    if (pkEvent == 0)
        pkPeer->m_eState = pkPeer->m_eState == PEER_CONNECTING ? PEER_SUCCEEDED : PEER_PENDING;
    else
    {
        pkPeer->m_eState = PEER_CONNECTED;
        pkEvent->m_eKind = 1;
        pkEvent->m_pkPeer = pkPeer;
        pkEvent->m_pkPacket = pkPacket;
    }
    return pkPeer;
}
// src: GUESS (confidence: low) [0x0042fb60]
int HandleReliable_0042fb60(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const ReliableCommand_004309d0* pkCommand,
                            unsigned char** ppucData)
{
    if (pkCommand->m_ucChannel >= pkPeer->m_uiChannels
        || (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER))
        return -1;
    unsigned int uiLength = ntohs(pkCommand->m_usLength);
    *ppucData += uiLength;
    if (*ppucData > &pkHost->m_aucReceived[pkHost->m_uiReceived])
        return -1;
    Packet_004309d0* pkPacket = CreatePacket_0043e830((const unsigned char*)pkCommand + 6, uiLength, 1);
    if (pkPacket == 0)
        return -1;
    QueueIncoming_0043e610(pkPeer, (const AnyCommand_004309d0*)pkCommand, pkPacket, 0);
    return 0;
}
// src: GUESS (confidence: low) [0x0042fbe0]
int HandleUnsequenced_0042fbe0(Host_004309d0* pkHost, Peer_004309d0* pkPeer,
                               const UnreliableCommand_004309d0* pkCommand,
                               unsigned char** ppucData)
{
    if (pkCommand->m_ucChannel >= pkPeer->m_uiChannels
        || (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER))
        return -1;
    unsigned int uiLength = ntohs(pkCommand->m_usLength);
    *ppucData += uiLength;
    if (*ppucData > &pkHost->m_aucReceived[pkHost->m_uiReceived])
        return -1;
    unsigned int uiGroup = ntohs(pkCommand->m_usUnreliable);
    unsigned int uiIndex = uiGroup % 1024;
    if (uiGroup < pkPeer->m_usIncomingGroup)
        uiGroup += 0x10000;
    if (uiGroup >= (unsigned int)pkPeer->m_usIncomingGroup + 32 * 1024)
        return 0;
    uiGroup &= 0xffff;
    if (uiGroup - uiIndex != pkPeer->m_usIncomingGroup)
    {
        pkPeer->m_usIncomingGroup = uiGroup - uiIndex;
        memset(pkPeer->m_auiGroups, 0, sizeof(pkPeer->m_auiGroups));
    }
    else if (pkPeer->m_auiGroups[uiIndex / 32] & (1 << (uiIndex % 32)))
        return 0;
    pkPeer->m_auiGroups[uiIndex / 32] |= 1 << (uiIndex % 32);
    Packet_004309d0* pkPacket = CreatePacket_0043e830((const unsigned char*)pkCommand + 8, uiLength, 2);
    if (pkPacket == 0)
        return -1;
    QueueIncoming_0043e610(pkPeer, (const AnyCommand_004309d0*)pkCommand, pkPacket, 0);
    return 0;
}
// src: GUESS (confidence: low) [0x0042fd10]
int HandleUnreliable_0042fd10(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const UnreliableCommand_004309d0* pkCommand,
                              unsigned char** ppucData)
{
    if (pkCommand->m_ucChannel >= pkPeer->m_uiChannels
        || (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER))
        return -1;
    unsigned int uiLength = ntohs(pkCommand->m_usLength);
    *ppucData += uiLength;
    if (*ppucData > &pkHost->m_aucReceived[pkHost->m_uiReceived])
        return -1;
    Packet_004309d0* pkPacket = CreatePacket_0043e830((const unsigned char*)pkCommand + 8, uiLength, 0);
    if (pkPacket == 0)
        return -1;
    QueueIncoming_0043e610(pkPeer, (const AnyCommand_004309d0*)pkCommand, pkPacket, 0);
    return 0;
}
// Puts one part of a large packet in its place.
// src: GUESS (confidence: low) [0x0042fd90]
int HandleFragment_0042fd90(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const FragmentCommand_004309d0* pkCommand,
                            unsigned char** ppucData)
{
    unsigned int uiFragment;
    unsigned int uiFragments;
    unsigned int uiOffset;
    unsigned int uiLength;
    unsigned int uiStart;
    unsigned int uiTotal;
    Channel_004309d0* pkChannel;
    Link_004309d0* pkAt;
    Incoming_004309d0* pkStart = 0;
    if (pkCommand->m_ucChannel >= pkPeer->m_uiChannels
        || (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER))
        return -1;
    uiLength = ntohs(pkCommand->m_usLength);
    *ppucData += uiLength;
    if (*ppucData > &pkHost->m_aucReceived[pkHost->m_uiReceived])
        return -1;
    pkChannel = &pkPeer->m_pkChannels[pkCommand->m_ucChannel];
    uiStart = ntohs(pkCommand->m_usStart);
    unsigned short usWindow = uiStart / 4096;
    unsigned short usCurrent = pkChannel->m_usIncoming / 4096;
    if (uiStart < pkChannel->m_usIncoming)
        usWindow += 16;
    if (usWindow < usCurrent || usWindow >= usCurrent + 7)
        return 0;
    uiFragment = ntohl(pkCommand->m_uiFragment);
    uiFragments = ntohl(pkCommand->m_uiFragments);
    uiOffset = ntohl(pkCommand->m_uiOffset);
    uiTotal = ntohl(pkCommand->m_uiTotal);
    if (uiOffset >= uiTotal || uiOffset + uiLength > uiTotal || uiFragment >= uiFragments)
        return -1;
    for (pkAt = pkChannel->m_kIncomingReliable.m_kEnd.m_pkPrevious; pkAt != &pkChannel->m_kIncomingReliable.m_kEnd;
         pkAt = pkAt->m_pkPrevious)
    {
        Incoming_004309d0* pkIncoming = (Incoming_004309d0*)pkAt;
        if (uiStart >= pkChannel->m_usIncoming)
        {
            if (pkIncoming->m_usReliable < pkChannel->m_usIncoming)
                continue;
        }
        else if (pkIncoming->m_usReliable >= pkChannel->m_usIncoming)
            break;
        if (pkIncoming->m_usReliable <= uiStart)
        {
            if (pkIncoming->m_usReliable < uiStart)
                break;
            if ((pkIncoming->m_kCommand.m_kCommand.m_ucKind & 15) != 8 || uiTotal != pkIncoming->m_pkPacket->m_uiLength
                || uiFragments != pkIncoming->m_uiFragments)
                return -1;
            pkStart = pkIncoming;
            break;
        }
    }
    if (pkStart == 0)
    {
        AnyCommand_004309d0 kCommand = *(const AnyCommand_004309d0*)pkCommand;
        Packet_004309d0* pkPacket = CreatePacket_0043e830(0, uiTotal, 1);
        if (pkPacket == 0)
            return -1;
        kCommand.m_kCommand.m_usNumber = uiStart;
        kCommand.m_kFragment.m_usStart = uiStart;
        kCommand.m_kFragment.m_usLength = uiLength;
        kCommand.m_kFragment.m_uiFragment = uiFragment;
        kCommand.m_kFragment.m_uiFragments = uiFragments;
        kCommand.m_kFragment.m_uiOffset = uiOffset;
        kCommand.m_kFragment.m_uiTotal = uiTotal;
        pkStart = QueueIncoming_0043e610(pkPeer, &kCommand, pkPacket, uiFragments);
        if (pkStart == 0)
            return -1;
    }
    if ((pkStart->m_puiFragments[uiFragment / 32] & (1 << (uiFragment % 32))) == 0)
    {
        --pkStart->m_uiMissing;
        pkStart->m_puiFragments[uiFragment / 32] |= 1 << (uiFragment % 32);
        if (uiOffset + uiLength > pkStart->m_pkPacket->m_uiLength)
            uiLength = pkStart->m_pkPacket->m_uiLength - uiOffset;
        memcpy(pkStart->m_pkPacket->m_pucData + uiOffset, (const unsigned char*)pkCommand + 24, uiLength);
    }
    return 0;
}
// src: GUESS (confidence: low) [0x0042fff0]
int HandleBandwidth_0042fff0(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const BandwidthCommand_004309d0* pkCommand)
{
    pkPeer->m_uiIncomingBandwidth = ntohl(pkCommand->m_uiIncomingBandwidth);
    pkPeer->m_uiOutgoingBandwidth = ntohl(pkCommand->m_uiOutgoingBandwidth);
    if (pkPeer->m_uiIncomingBandwidth == 0 && pkHost->m_uiOutgoingBandwidth == 0)
        pkPeer->m_uiWindow = 0x8000;
    else
        pkPeer->m_uiWindow = SMALLER(pkPeer->m_uiIncomingBandwidth, pkHost->m_uiOutgoingBandwidth) / 0x10000 * 0x1000;
    if (pkPeer->m_uiWindow < 0x1000)
        pkPeer->m_uiWindow = 0x1000;
    else if (pkPeer->m_uiWindow > 0x8000)
        pkPeer->m_uiWindow = 0x8000;
    return 0;
}
// src: GUESS (confidence: low) [0x00430070]
int HandleDisconnect_00430070(Host_004309d0* pkHost, Peer_004309d0* pkPeer, const DisconnectCommand_004309d0* pkCommand)
{
    ResetQueues_0043e180(pkPeer);
    if (pkPeer->m_eState == PEER_SUCCEEDED)
        pkPeer->m_eState = PEER_ZOMBIE;
    else if (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER
             && pkPeer->m_eState != PEER_DISCONNECTING && pkPeer->m_eState != PEER_CONNECTING)
    {
        if (pkPeer->m_eState == PEER_PENDING)
            pkHost->m_bNewLimits = 1;
        Reset_0043e250(pkPeer);
    }
    else if (pkCommand->m_ucKind & 0x80)
        pkPeer->m_eState = PEER_ANSWERING_DISCONNECT;
    else
        pkPeer->m_eState = PEER_ZOMBIE;
    pkPeer->m_uiDisconnectData = ntohl(pkCommand->m_uiData);
    return 0;
}
// The peer has received a command: works out the round trip time and goes on with connecting or disconnecting.
// src: GUESS (confidence: low) [0x00430100]
int HandleAcknowledgement_00430100(Host_004309d0* pkHost, Event_004309d0* pkEvent, Peer_004309d0* pkPeer,
                                   const AckCommand_004309d0* pkCommand)
{
    unsigned int uiSentTime = ntohs(pkCommand->m_usSentTime);
    uiSentTime |= pkHost->m_uiServiceTime & 0xffff0000;
    if ((uiSentTime & 0x8000) > (pkHost->m_uiServiceTime & 0x8000))
        uiSentTime -= 0x10000;
    if (TIME_BEFORE(pkHost->m_uiServiceTime, uiSentTime))
        return 0;
    pkPeer->m_uiLastReceive = pkHost->m_uiServiceTime;
    pkPeer->m_uiEarliestTimeout = 0;
    unsigned int uiRoundTrip = TIME_BETWEEN(pkHost->m_uiServiceTime, uiSentTime);
    AdjustThrottle_0043dde0(pkPeer, uiRoundTrip);
    pkPeer->m_uiVariance -= pkPeer->m_uiVariance / 4;
    if (uiRoundTrip >= pkPeer->m_uiRoundTrip)
    {
        pkPeer->m_uiRoundTrip += (uiRoundTrip - pkPeer->m_uiRoundTrip) / 8;
        pkPeer->m_uiVariance += (uiRoundTrip - pkPeer->m_uiRoundTrip) / 4;
    }
    else
    {
        pkPeer->m_uiRoundTrip -= (pkPeer->m_uiRoundTrip - uiRoundTrip) / 8;
        pkPeer->m_uiVariance += (pkPeer->m_uiRoundTrip - uiRoundTrip) / 4;
    }
    if (pkPeer->m_uiRoundTrip < pkPeer->m_uiLowestRoundTrip)
        pkPeer->m_uiLowestRoundTrip = pkPeer->m_uiRoundTrip;
    if (pkPeer->m_uiVariance > pkPeer->m_uiHighestVariance)
        pkPeer->m_uiHighestVariance = pkPeer->m_uiVariance;
    if (pkPeer->m_uiThrottleEpoch == 0
        || TIME_BETWEEN(pkHost->m_uiServiceTime, pkPeer->m_uiThrottleEpoch) >= pkPeer->m_uiInterval)
    {
        pkPeer->m_uiLastRoundTrip = pkPeer->m_uiLowestRoundTrip;
        pkPeer->m_uiLastVariance = pkPeer->m_uiHighestVariance;
        pkPeer->m_uiLowestRoundTrip = pkPeer->m_uiRoundTrip;
        pkPeer->m_uiHighestVariance = pkPeer->m_uiVariance;
        pkPeer->m_uiThrottleEpoch = pkHost->m_uiServiceTime;
    }
    unsigned int uiReceived = ntohs(pkCommand->m_usReceived);
    int eKind = RemoveSentReliable_0042f630(pkPeer, uiReceived, pkCommand->m_ucChannel);
    switch (pkPeer->m_eState)
    {
    case PEER_ANSWERING:
        if (eKind != 3)
            return -1;
        NotifyConnect_00430100(pkHost, pkPeer, pkEvent);
        break;
    case PEER_DISCONNECTING:
        if (eKind != 4)
            return -1;
        GetLog_06028908()->Log("*** ENET_PEER_STATE_DISCONNECTING");
        NotifyDisconnect_0042f520(pkHost, pkPeer, pkEvent);
        break;
    case PEER_DISCONNECT_LATER:
        if (IsEmpty_004309d0(&pkPeer->m_kWaitingReliable) && IsEmpty_004309d0(&pkPeer->m_kWaitingUnreliable)
            && IsEmpty_004309d0(&pkPeer->m_kSentReliable))
            Disconnect_004309d0(pkPeer, pkPeer->m_uiDisconnectData);
        break;
    }
    return 0;
}
// The other host has accepted the connection.
// src: GUESS (confidence: low) [0x00430360]
int HandleVerify_00430360(Host_004309d0* pkHost, Event_004309d0* pkEvent, Peer_004309d0* pkPeer,
                          const VerifyCommand_004309d0* pkCommand)
{
    if (pkPeer->m_eState != PEER_CONNECTING)
        return 0;
    if (ntohl(pkCommand->m_uiChannels) != pkPeer->m_uiChannels || ntohl(pkCommand->m_uiInterval) != pkPeer->m_uiInterval
        || ntohl(pkCommand->m_uiAcceleration) != pkPeer->m_uiAcceleration
        || ntohl(pkCommand->m_uiDeceleration) != pkPeer->m_uiDeceleration)
    {
        pkPeer->m_eState = PEER_ZOMBIE;
        return -1;
    }
    RemoveSentReliable_0042f630(pkPeer, 1, 0xff);
    pkPeer->m_usOutgoingId = ntohs(pkCommand->m_usPeer);
    unsigned short usMaxPacket = ntohs(pkCommand->m_usMaxPacket);
    if (usMaxPacket < 0x240)
        usMaxPacket = 0x240;
    else if (usMaxPacket > 0x1000)
        usMaxPacket = 0x1000;
    if (usMaxPacket < pkPeer->m_usMaxPacket)
        pkPeer->m_usMaxPacket = usMaxPacket;
    unsigned int uiWindow = ntohl(pkCommand->m_uiWindow);
    if (uiWindow < 0x1000)
        uiWindow = 0x1000;
    else if (uiWindow > 0x8000)
        uiWindow = 0x8000;
    if (uiWindow < pkPeer->m_uiWindow)
        pkPeer->m_uiWindow = uiWindow;
    pkPeer->m_uiIncomingBandwidth = ntohl(pkCommand->m_uiIncomingBandwidth);
    pkPeer->m_uiOutgoingBandwidth = ntohl(pkCommand->m_uiOutgoingBandwidth);
    NotifyConnect_00430100(pkHost, pkPeer, pkEvent);
    return 0;
}
// Carries out the commands of the packet that has arrived.
// src: GUESS (confidence: low) [0x00430490]
int HandleIncoming_00430490(Host_004309d0* pkHost, Event_004309d0* pkEvent)
{
    if (pkHost->m_uiReceived < sizeof(Header_004309d0))
        return 0;
    Header_004309d0* pkHeader = (Header_004309d0*)pkHost->m_aucReceived;
    Peer_004309d0* pkPeer;
    unsigned short usPeer = ntohs(pkHeader->m_usPeer);
    unsigned short usFlags = usPeer & 0x8000;
    usPeer &= 0x7fff;
    if (usPeer == 0x7fff)
        pkPeer = 0;
    else if (usPeer >= pkHost->m_uiPeers)
        return 0;
    else
    {
        pkPeer = &pkHost->m_pkPeers[usPeer];
        if (pkPeer->m_eState == PEER_DISCONNECTED || pkPeer->m_eState == PEER_ZOMBIE
            || (pkHost->m_kReceivedAddress.m_uiHost != pkPeer->m_kAddress.m_uiHost
                && pkPeer->m_kAddress.m_uiHost != 0xffffffff)
            || pkHeader->m_uiSession != pkPeer->m_uiSession)
            return 0;
        pkPeer->m_kAddress.m_uiHost = pkHost->m_kReceivedAddress.m_uiHost;
        pkPeer->m_kAddress.m_usPort = pkHost->m_kReceivedAddress.m_usPort;
        pkPeer->m_uiIncomingTotal += pkHost->m_uiReceived;
    }
    unsigned int uiHeader = (usFlags & 0x8000 ? 8 : 6);
    unsigned char* pucData = pkHost->m_aucReceived + uiHeader;
    while (pucData < &pkHost->m_aucReceived[pkHost->m_uiReceived])
    {
        AnyCommand_004309d0* pkCommand = (AnyCommand_004309d0*)pucData;
        if (pucData + 4 > &pkHost->m_aucReceived[pkHost->m_uiReceived])
            break;
        unsigned char ucKind = pkCommand->m_kCommand.m_ucKind & 15;
        if (ucKind >= 12)
            break;
        unsigned int uiSize = g_auiCommandSizes_004309d0[ucKind];
        if (uiSize == 0 || pucData + uiSize > &pkHost->m_aucReceived[pkHost->m_uiReceived])
            break;
        pucData += uiSize;
        if (pkPeer == 0 && ucKind != 2)
            break;
        pkCommand->m_kCommand.m_usNumber = ntohs(pkCommand->m_kCommand.m_usNumber);
        switch (pkCommand->m_kCommand.m_ucKind & 15)
        {
        case 1:
            if (HandleAcknowledgement_00430100(pkHost, pkEvent, pkPeer, &pkCommand->m_kAck))
                goto Error;
            break;
        case 2:
            pkPeer = HandleConnect_0042f780(pkHost, pkEvent, &pkCommand->m_kConnect, &pucData);
            if (pkPeer == 0)
                goto Error;
            break;
        case 3:
            if (HandleVerify_00430360(pkHost, pkEvent, pkPeer, &pkCommand->m_kVerify))
                goto Error;
            break;
        case 4:
            if (HandleDisconnect_00430070(pkHost, pkPeer, &pkCommand->m_kDisconnect))
                goto Error;
            break;
        case 5:
            break;
        case 6:
            if (HandleReliable_0042fb60(pkHost, pkPeer, &pkCommand->m_kReliable, &pucData))
                goto Error;
            break;
        case 7:
            if (HandleUnreliable_0042fd10(pkHost, pkPeer, &pkCommand->m_kUnreliable, &pucData))
                goto Error;
            break;
        case 9:
            if (HandleUnsequenced_0042fbe0(pkHost, pkPeer, &pkCommand->m_kUnreliable, &pucData))
                goto Error;
            break;
        case 8:
            if (HandleFragment_0042fd90(pkHost, pkPeer, &pkCommand->m_kFragment, &pucData))
                goto Error;
            break;
        case 10:
            if (HandleBandwidth_0042fff0(pkHost, pkPeer, &pkCommand->m_kBandwidth))
                goto Error;
            break;
        case 11:
            if (HandleThrottle_004306d2(pkPeer, &pkCommand->m_kThrottle))
                goto Error;
            break;
        default:
            goto Error;
        }
        if (pkPeer != 0 && (pkCommand->m_kCommand.m_ucKind & 0x80) != 0)
        {
            if (!(usFlags & 0x8000))
                break;
            unsigned short usSentTime = ntohs(pkHeader->m_usSentTime);
            switch (pkPeer->m_eState)
            {
            case PEER_DISCONNECTING:
            case PEER_ANSWERING:
                break;
            case PEER_ANSWERING_DISCONNECT:
                if ((pkCommand->m_kCommand.m_ucKind & 15) == 4)
                    QueueAcknowledgement_0043e450(pkPeer, pkCommand, usSentTime);
                break;
            default:
                QueueAcknowledgement_0043e450(pkPeer, pkCommand, usSentTime);
                break;
            }
        }
    }
Error:
    if (pkEvent != 0 && pkEvent->m_eKind != 0)
        return 1;
    return 0;
}
// src: GUESS (confidence: low) [0x004307a0]
int ReceiveIncoming_004307a0(Host_004309d0* pkHost, Event_004309d0* pkEvent)
{
    int iResult;
    do
    {
        Buffer_004309d0 kBuffer;
        kBuffer.m_pData = pkHost->m_aucReceived;
        kBuffer.m_uiLength = sizeof(pkHost->m_aucReceived);
        int iReceived = ReceiveFrom_0043eae0(pkHost->m_iSocket, &pkHost->m_kReceivedAddress, &kBuffer);
        if (iReceived < 0)
        {
            for (unsigned int uiPeer = 0; uiPeer < pkHost->m_uiPeers; ++uiPeer)
            {
                if (pkHost->m_pkPeers[uiPeer].m_kAddress.m_uiHost == pkHost->m_kReceivedAddress.m_uiHost
                    && pkHost->m_pkPeers[uiPeer].m_kAddress.m_usPort == pkHost->m_kReceivedAddress.m_usPort)
                {
                    pkEvent->m_pkPeer = &pkHost->m_pkPeers[uiPeer];
                    return -1;
                }
            }
            iResult = -1;
            break;
        }
        if (iReceived == 0)
            return 0;
        pkHost->m_uiReceived = iReceived;
        iResult = HandleIncoming_00430490(pkHost, pkEvent);
        if (iResult == -1)
            return iResult;
    } while (iResult != 1);
    return iResult;
}
// Sends commands again that haven't been answered in time, or gives the peer up.
// src: GUESS (confidence: low) [0x00430c40]
int CheckTimeouts_00430c40(Host_004309d0* pkHost, Peer_004309d0* pkPeer, Event_004309d0* pkEvent)
{
    Outgoing_004309d0* pkOutgoing;
    Link_004309d0* pkAt = pkPeer->m_kSentReliable.m_kEnd.m_pkNext;
    Link_004309d0* pkPosition = pkPeer->m_kWaitingReliable.m_kEnd.m_pkNext;
    while (pkAt != &pkPeer->m_kSentReliable.m_kEnd)
    {
        pkOutgoing = (Outgoing_004309d0*)pkAt;
        pkAt = pkAt->m_pkNext;
        if (TIME_BETWEEN(pkHost->m_uiServiceTime, pkOutgoing->m_uiSentTime) < pkOutgoing->m_uiTimeout)
            continue;
        if (pkPeer->m_uiEarliestTimeout == 0 || TIME_BEFORE(pkOutgoing->m_uiSentTime, pkPeer->m_uiEarliestTimeout))
            pkPeer->m_uiEarliestTimeout = pkOutgoing->m_uiSentTime;
        if (g_bTimeoutCheck_00b41ff8 && pkPeer->m_uiEarliestTimeout != 0
            && (TIME_BETWEEN(pkHost->m_uiServiceTime, pkPeer->m_uiEarliestTimeout) >= 120000
                || (pkOutgoing->m_uiTimeout >= pkOutgoing->m_uiTimeoutLimit
                    && TIME_BETWEEN(pkHost->m_uiServiceTime, pkPeer->m_uiEarliestTimeout) >= 40000)))
        {
            GetLog_060288a8()->Log("*** enet_protocol_check_timeouts forcing disconnect");
            NotifyDisconnect_0042f520(pkHost, pkPeer, pkEvent);
            return 1;
        }
        if (pkOutgoing->m_pkPacket != 0)
            pkPeer->m_uiInTransit -= pkOutgoing->m_usLength;
        ++pkPeer->m_uiPacketsLost;
        pkOutgoing->m_uiTimeout *= 2;
        Insert_004309d0(pkPosition, Remove_004309d0(&pkOutgoing->m_kLink));
        if (pkAt == pkPeer->m_kSentReliable.m_kEnd.m_pkNext && !IsEmpty_004309d0(&pkPeer->m_kSentReliable))
        {
            pkOutgoing = (Outgoing_004309d0*)pkAt;
            pkPeer->m_uiNextTimeout = pkOutgoing->m_uiSentTime + pkOutgoing->m_uiTimeout;
        }
    }
    return 0;
}
// Puts a peer's waiting reliable commands into the packet being built, as many as fit.
// src: GUESS (confidence: low) [0x00430dc0]
void SendReliable_00430dc0(Host_004309d0* pkHost, Peer_004309d0* pkPeer)
{
    AnyCommand_004309d0* pkCommand = &pkHost->m_akCommands[pkHost->m_uiCommands];
    Buffer_004309d0* pkBuffer = &pkHost->m_akBuffers[pkHost->m_uiBuffers];
    Outgoing_004309d0* pkOutgoing;
    Channel_004309d0* pkChannel;
    unsigned short usWindow;
    unsigned int uiSize;
    Link_004309d0* pkAt = pkPeer->m_kWaitingReliable.m_kEnd.m_pkNext;
    while (pkAt != &pkPeer->m_kWaitingReliable.m_kEnd)
    {
        pkOutgoing = (Outgoing_004309d0*)pkAt;
        pkChannel = pkOutgoing->m_kCommand.m_kCommand.m_ucChannel < pkPeer->m_uiChannels
            ? &pkPeer->m_pkChannels[pkOutgoing->m_kCommand.m_kCommand.m_ucChannel]
            : 0;
        usWindow = pkOutgoing->m_usReliable / 4096;
        if (pkChannel != 0 && pkOutgoing->m_usAttempts < 1 && !(pkOutgoing->m_usReliable % 4096)
            && (pkChannel->m_ausWindows[(usWindow + 15) % 16] >= 4096
                || pkChannel->m_usUsedWindows & ((0xff << usWindow) | (0xff >> (4096 - usWindow)))))
            break;
        uiSize = g_auiCommandSizes_004309d0[pkOutgoing->m_kCommand.m_kCommand.m_ucKind & 15];
        if (pkCommand >= &pkHost->m_akCommands[32] || pkBuffer + 1 >= &pkHost->m_akBuffers[65]
            || pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize < uiSize)
        {
            pkHost->m_bMoreToSend = 1;
            break;
        }
        if (pkOutgoing->m_pkPacket != 0)
        {
            if (pkPeer->m_uiInTransit + pkOutgoing->m_usLength > pkPeer->m_uiWindow)
                break;
            if ((unsigned short)(pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize)
                < (unsigned short)(uiSize + pkOutgoing->m_usLength))
            {
                pkHost->m_bMoreToSend = 1;
                break;
            }
        }
        pkAt = pkAt->m_pkNext;
        if (pkChannel != 0 && pkOutgoing->m_usAttempts < 1)
        {
            pkChannel->m_usUsedWindows |= 1 << usWindow;
            ++pkChannel->m_ausWindows[usWindow];
        }
        ++pkOutgoing->m_usAttempts;
        if (pkOutgoing->m_uiTimeout == 0)
        {
            pkOutgoing->m_uiTimeout = pkPeer->m_uiRoundTrip + 4 * pkPeer->m_uiVariance;
            pkOutgoing->m_uiTimeoutLimit = 32 * pkOutgoing->m_uiTimeout;
        }
        if (IsEmpty_004309d0(&pkPeer->m_kSentReliable))
            pkPeer->m_uiNextTimeout = pkHost->m_uiServiceTime + pkOutgoing->m_uiTimeout;
        Insert_004309d0(&pkPeer->m_kSentReliable.m_kEnd, Remove_004309d0(&pkOutgoing->m_kLink));
        pkOutgoing->m_uiSentTime = pkHost->m_uiServiceTime;
        pkBuffer->m_pData = pkCommand;
        pkBuffer->m_uiLength = uiSize;
        pkHost->m_uiPacketSize += pkBuffer->m_uiLength;
        pkHost->m_usHeaderFlags |= 0x8000;
        *pkCommand = pkOutgoing->m_kCommand;
        if (pkOutgoing->m_pkPacket != 0)
        {
            ++pkBuffer;
            pkBuffer->m_pData = pkOutgoing->m_pkPacket->m_pucData + pkOutgoing->m_uiOffset;
            pkBuffer->m_uiLength = pkOutgoing->m_usLength;
            pkHost->m_uiPacketSize += pkOutgoing->m_usLength;
            pkPeer->m_uiInTransit += pkOutgoing->m_usLength;
        }
        ++pkPeer->m_uiPacketsSent;
        ++pkCommand;
        ++pkBuffer;
    }
    pkHost->m_uiCommands = pkCommand - pkHost->m_akCommands;
    pkHost->m_uiBuffers = pkBuffer - pkHost->m_akBuffers;
}
// Builds and sends the packets for all peers.
// src: GUESS (confidence: low) [0x00431090]
int SendOutgoing_00431090(Host_004309d0* pkHost, Event_004309d0* pkEvent, int bCheckTimeouts)
{
    Header_004309d0 kHeader;
    Peer_004309d0* pkPeer;
    int iSent;
    pkHost->m_bMoreToSend = 1;
    while (pkHost->m_bMoreToSend)
    {
        for (pkHost->m_bMoreToSend = 0, pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
        {
            if (pkPeer->m_eState == PEER_DISCONNECTED || pkPeer->m_eState == PEER_ZOMBIE)
                continue;
            pkHost->m_usHeaderFlags = 0;
            pkHost->m_uiCommands = 0;
            pkHost->m_uiBuffers = 1;
            pkHost->m_uiPacketSize = sizeof(Header_004309d0);
            if (!IsEmpty_004309d0(&pkPeer->m_kAcknowledgements))
                SendAcknowledgements_00430850(pkHost, pkPeer);
            if (bCheckTimeouts != 0 && !IsEmpty_004309d0(&pkPeer->m_kSentReliable)
                && !TIME_BEFORE(pkHost->m_uiServiceTime, pkPeer->m_uiNextTimeout)
                && CheckTimeouts_00430c40(pkHost, pkPeer, pkEvent) == 1)
                return 1;
            if (!IsEmpty_004309d0(&pkPeer->m_kWaitingReliable))
                SendReliable_00430dc0(pkHost, pkPeer);
            else if (IsEmpty_004309d0(&pkPeer->m_kSentReliable)
                     && TIME_BETWEEN(pkHost->m_uiServiceTime, pkPeer->m_uiLastReceive) >= 500
                     && pkPeer->m_usMaxPacket - pkHost->m_uiPacketSize >= 4)
            {
                if (pkPeer->m_eState == PEER_CONNECTED)
                {
                    AnyCommand_004309d0 kCommand;
                    kCommand.m_kCommand.m_ucKind = 0x85;
                    kCommand.m_kCommand.m_ucChannel = 0xff;
                    QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
                }
                SendReliable_00430dc0(pkHost, pkPeer);
            }
            if (!IsEmpty_004309d0(&pkPeer->m_kWaitingUnreliable))
                SendUnreliable_004309d0(pkHost, pkPeer);
            if (pkHost->m_uiCommands == 0)
                continue;
            if (pkPeer->m_uiLossEpoch == 0)
                pkPeer->m_uiLossEpoch = pkHost->m_uiServiceTime;
            else if (TIME_BETWEEN(pkHost->m_uiServiceTime, pkPeer->m_uiLossEpoch) >= 10000 && pkPeer->m_uiPacketsSent > 0)
            {
                unsigned int uiLoss = pkPeer->m_uiPacketsLost * 65536 / pkPeer->m_uiPacketsSent;
                pkPeer->m_uiLossVariance -= pkPeer->m_uiLossVariance / 4;
                if (uiLoss >= pkPeer->m_uiLoss)
                {
                    pkPeer->m_uiLoss += (uiLoss - pkPeer->m_uiLoss) / 8;
                    pkPeer->m_uiLossVariance += (uiLoss - pkPeer->m_uiLoss) / 4;
                }
                else
                {
                    pkPeer->m_uiLoss -= (pkPeer->m_uiLoss - uiLoss) / 8;
                    pkPeer->m_uiLossVariance += (pkPeer->m_uiLoss - uiLoss) / 4;
                }
                pkPeer->m_uiLossEpoch = pkHost->m_uiServiceTime;
                pkPeer->m_uiPacketsSent = 0;
                pkPeer->m_uiPacketsLost = 0;
            }
            kHeader.m_uiSession = pkPeer->m_uiSession;
            kHeader.m_usPeer = htons(pkPeer->m_usOutgoingId | pkHost->m_usHeaderFlags);
            pkHost->m_akBuffers[0].m_pData = &kHeader;
            if (pkHost->m_usHeaderFlags & 0x8000)
            {
                kHeader.m_usSentTime = htons(pkHost->m_uiServiceTime & 0xffff);
                pkHost->m_akBuffers[0].m_uiLength = 8;
            }
            else
                pkHost->m_akBuffers[0].m_uiLength = 6;
            pkPeer->m_uiLastSend = pkHost->m_uiServiceTime;
            iSent = SendTo_0043ea40(pkHost->m_iSocket, &pkPeer->m_kAddress, pkHost->m_akBuffers, pkHost->m_uiBuffers);
            ClearList_0042f5b0((Owner_0042f5b0*)pkPeer);
            if (iSent < 0)
                return -1;
        }
    }
    return 0;
}
// src: GUESS (confidence: low) [0x00431330]
void Flush_00431330(Host_004309d0* pkHost)
{
    FlushInline_00431330(pkHost);
}
// Sends and receives what is waiting and reports at most one event.
// src: GUESS (confidence: low) [0x00431350]
int Service_00431350(Host_004309d0* pkHost, Event_004309d0* pkEvent, unsigned int uiTimeout)
{
    unsigned int uiCondition;
    if (pkEvent != 0)
    {
        pkEvent->m_eKind = 0;
        pkEvent->m_pkPeer = 0;
        pkEvent->m_pkPacket = 0;
        switch (DispatchIncoming_0042f390(pkHost, pkEvent))
        {
        case 1:
            return 1;
        case -1:
            perror("Error dispatching incoming packets");
            return -1;
        }
    }
    pkHost->m_uiServiceTime = GetTime_00431330();
    uiTimeout += pkHost->m_uiServiceTime;
    do
    {
        if (TIME_BETWEEN(pkHost->m_uiServiceTime, pkHost->m_uiThrottleEpoch) >= 1000)
            ShareBandwidth_004405a0(pkHost);
        switch (SendOutgoing_00431090(pkHost, pkEvent, 1))
        {
        case 1:
            return 1;
        case -1:
            perror("Error sending outgoing packets");
            return -1;
        }
        switch (ReceiveIncoming_004307a0(pkHost, pkEvent))
        {
        case 1:
            return 1;
        case -1:
            perror("Error receiving incoming packets");
            pkEvent->m_eKind = 3;
            return -1;
        }
        switch (SendOutgoing_00431090(pkHost, pkEvent, 1))
        {
        case 1:
            return 1;
        case -1:
            perror("Error sending outgoing packets");
            return -1;
        }
        if (pkEvent != 0)
        {
            switch (DispatchIncoming_0042f390(pkHost, pkEvent))
            {
            case 1:
                return 1;
            case -1:
                perror("Error dispatching incoming packets");
                return -1;
            }
        }
        pkHost->m_uiServiceTime = GetTime_00431330();
        if (!TIME_BEFORE(pkHost->m_uiServiceTime, uiTimeout))
            return 0;
        uiCondition = 2;
        if (WaitForSocket_0043ed20(pkHost->m_iSocket, &uiCondition, TIME_BETWEEN(uiTimeout,
                pkHost->m_uiServiceTime)) != 0)
            return -1;
        pkHost->m_uiServiceTime = GetTime_00431330();
    } while (uiCondition == 2);
    return 0;
}

// Sends more or less of the unreliable packets, depending on how the round trip time changes.
// src: GUESS (confidence: low) [0x0043dde0]
int AdjustThrottle_0043dde0(Peer_004309d0* pkPeer, unsigned int uiRoundTrip)
{
    if (pkPeer->m_uiLastRoundTrip <= pkPeer->m_uiLastVariance)
        pkPeer->m_uiThrottle = pkPeer->m_uiThrottleLimit;
    else if (uiRoundTrip < pkPeer->m_uiLastRoundTrip)
    {
        pkPeer->m_uiThrottle += pkPeer->m_uiAcceleration;
        if (pkPeer->m_uiThrottle > pkPeer->m_uiThrottleLimit)
            pkPeer->m_uiThrottle = pkPeer->m_uiThrottleLimit;
        return 1;
    }
    else if (uiRoundTrip > pkPeer->m_uiLastRoundTrip + 2 * pkPeer->m_uiLastVariance)
    {
        if (pkPeer->m_uiThrottle > pkPeer->m_uiDeceleration)
            pkPeer->m_uiThrottle -= pkPeer->m_uiDeceleration;
        else
            pkPeer->m_uiThrottle = 0;
        return -1;
    }
    return 0;
}
// Sends a packet to the peer: large ones in parts. Returns whether the peer is connected.
// src: GUESS (confidence: low) [0x0043de40]
bool Send_0043de40(Peer_004309d0* pkPeer, unsigned char ucChannel, Packet_004309d0* pkPacket)
{
    Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[ucChannel];
    AnyCommand_004309d0 kCommand;
    if (pkPeer->m_eState != PEER_CONNECTED || ucChannel >= pkPeer->m_uiChannels)
        return false;
    unsigned int uiPart = pkPeer->m_usMaxPacket - sizeof(Header_004309d0) - sizeof(FragmentCommand_004309d0);
    if (pkPacket->m_uiLength > uiPart)
    {
        unsigned short usStart = htons(pkChannel->m_usReliable + 1);
        unsigned int uiCount = htonl((pkPacket->m_uiLength + uiPart - 1) / uiPart);
        unsigned int uiNumber;
        unsigned int uiOffset;
        pkPacket->m_uiFlags |= 1;
        pkPacket->m_uiFlags &= ~2;
        for (uiNumber = 0, uiOffset = 0; uiOffset < pkPacket->m_uiLength; ++uiNumber, uiOffset += uiPart)
        {
            if (pkPacket->m_uiLength - uiOffset < uiPart)
                uiPart = pkPacket->m_uiLength - uiOffset;
            kCommand.m_kCommand.m_ucKind = 0x88;
            kCommand.m_kCommand.m_ucChannel = ucChannel;
            kCommand.m_kFragment.m_usStart = usStart;
            kCommand.m_kFragment.m_usLength = htons(uiPart);
            kCommand.m_kFragment.m_uiFragments = uiCount;
            kCommand.m_kFragment.m_uiFragment = htonl(uiNumber);
            kCommand.m_kFragment.m_uiTotal = htonl(pkPacket->m_uiLength);
            kCommand.m_kFragment.m_uiOffset = ntohl(uiOffset);
            QueueOutgoing_0043e4f0(pkPeer, &kCommand, pkPacket, uiOffset, uiPart);
        }
        return true;
    }
    kCommand.m_kCommand.m_ucChannel = ucChannel;
    if (!(pkPacket->m_uiFlags & 3) && pkChannel->m_usUnreliable >= 0xffff)
        pkPacket->m_uiFlags |= 1;
    if (pkPacket->m_uiFlags & 1)
    {
        kCommand.m_kCommand.m_ucKind = 0x86;
        kCommand.m_kReliable.m_usLength = htons(pkPacket->m_uiLength);
    }
    else if (pkPacket->m_uiFlags & 2)
    {
        kCommand.m_kCommand.m_ucKind = 0x49;
        kCommand.m_kUnreliable.m_usUnreliable = htons(pkPeer->m_usOutgoingGroup + 1);
        kCommand.m_kUnreliable.m_usLength = htons(pkPacket->m_uiLength);
    }
    else
    {
        kCommand.m_kCommand.m_ucKind = 7;
        kCommand.m_kUnreliable.m_usUnreliable = htons(pkChannel->m_usUnreliable + 1);
        kCommand.m_kUnreliable.m_usLength = htons(pkPacket->m_uiLength);
    }
    QueueOutgoing_0043e4f0(pkPeer, &kCommand, pkPacket, 0, pkPacket->m_uiLength);
    return true;
}
// Takes the next packet that is complete and in order from a channel.
// src: GUESS (confidence: low) [0x0043dfd0]
Packet_004309d0* Receive_0043dfd0(Peer_004309d0* pkPeer, unsigned char ucChannel)
{
    Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[ucChannel];
    Incoming_004309d0* pkIncoming = 0;
    if (!IsEmpty_004309d0(&pkChannel->m_kIncomingUnreliable))
    {
        pkIncoming = (Incoming_004309d0*)pkChannel->m_kIncomingUnreliable.m_kEnd.m_pkNext;
        if ((pkIncoming->m_kCommand.m_kCommand.m_ucKind & 15) == 7 && pkIncoming->m_usReliable != pkChannel->m_usIncoming)
            pkIncoming = 0;
    }
    if (pkIncoming == 0 && !IsEmpty_004309d0(&pkChannel->m_kIncomingReliable))
    {
        pkIncoming = (Incoming_004309d0*)pkChannel->m_kIncomingReliable.m_kEnd.m_pkNext;
        if (pkIncoming->m_uiMissing > 0 || pkIncoming->m_usReliable != (unsigned short)(pkChannel->m_usIncoming + 1))
            return 0;
        pkChannel->m_usIncoming = pkIncoming->m_usReliable;
        if (pkIncoming->m_uiFragments > 0)
            pkChannel->m_usIncoming += pkIncoming->m_uiFragments - 1;
    }
    if (pkIncoming == 0)
        return 0;
    Remove_004309d0(&pkIncoming->m_kLink);
    Packet_004309d0* pkPacket = pkIncoming->m_pkPacket;
    --pkPacket->m_iRefs;
    if (pkIncoming->m_puiFragments != 0)
        g_pfnFree_00b48c8c(pkIncoming->m_puiFragments);
    g_pfnFree_00b48c8c(pkIncoming);
    return pkPacket;
}
// src: GUESS (confidence: low) [0x0043e180]
void ResetQueues_0043e180(Peer_004309d0* pkPeer)
{
    while (!IsEmpty_004309d0(&pkPeer->m_kAcknowledgements))
        g_pfnFree_00b48c8c(Remove_004309d0(pkPeer->m_kAcknowledgements.m_kEnd.m_pkNext));
    ClearList_0043e070((Node_0043e070*)&pkPeer->m_kSentReliable);
    ClearList_0043e070((Node_0043e070*)&pkPeer->m_kSentUnreliable);
    ClearList_0043e070((Node_0043e070*)&pkPeer->m_kWaitingReliable);
    ClearList_0043e070((Node_0043e070*)&pkPeer->m_kWaitingUnreliable);
    if (pkPeer->m_pkChannels != 0 && pkPeer->m_uiChannels > 0)
    {
        for (Channel_004309d0* pkChannel = pkPeer->m_pkChannels;
             pkChannel < &pkPeer->m_pkChannels[pkPeer->m_uiChannels]; ++pkChannel)
        {
            ClearList_0043e0f0((Node_0043e0f0*)&pkChannel->m_kIncomingReliable);
            ClearList_0043e0f0((Node_0043e0f0*)&pkChannel->m_kIncomingUnreliable);
        }
        if (pkPeer->m_pkChannels != 0)
            g_pfnFree_00b48c8c(pkPeer->m_pkChannels);
    }
    pkPeer->m_pkChannels = 0;
    pkPeer->m_uiChannels = 0;
}
// src: GUESS (confidence: low) [0x0043e250]
void Reset_0043e250(Peer_004309d0* pkPeer)
{
    pkPeer->m_usOutgoingId = 0x7fff;
    pkPeer->m_uiSession = 0;
    pkPeer->m_eState = PEER_DISCONNECTED;
    pkPeer->m_uiIncomingBandwidth = 0;
    pkPeer->m_uiOutgoingBandwidth = 0;
    pkPeer->m_uiIncomingEpoch = 0;
    pkPeer->m_uiOutgoingEpoch = 0;
    pkPeer->m_uiIncomingTotal = 0;
    pkPeer->m_uiOutgoingTotal = 0;
    pkPeer->m_uiLastSend = 0;
    pkPeer->m_uiLastReceive = 0;
    pkPeer->m_uiNextTimeout = 0;
    pkPeer->m_uiEarliestTimeout = 0;
    pkPeer->m_uiLossEpoch = 0;
    pkPeer->m_uiPacketsSent = 0;
    pkPeer->m_uiPacketsLost = 0;
    pkPeer->m_uiLoss = 0;
    pkPeer->m_uiLossVariance = 0;
    pkPeer->m_uiThrottle = 32;
    pkPeer->m_uiThrottleLimit = 32;
    pkPeer->m_uiThrottleCount = 0;
    pkPeer->m_uiThrottleEpoch = 0;
    pkPeer->m_uiAcceleration = 2;
    pkPeer->m_uiDeceleration = 2;
    pkPeer->m_uiInterval = 5000;
    pkPeer->m_uiLastRoundTrip = 500;
    pkPeer->m_uiLowestRoundTrip = 500;
    pkPeer->m_uiLastVariance = 0;
    pkPeer->m_uiHighestVariance = 0;
    pkPeer->m_uiRoundTrip = 500;
    pkPeer->m_uiVariance = 0;
    pkPeer->m_usMaxPacket = pkPeer->m_pkHost->m_uiMaxPacket;
    pkPeer->m_uiInTransit = 0;
    pkPeer->m_usReliable = 0;
    pkPeer->m_uiWindow = 0x8000;
    pkPeer->m_usIncomingGroup = 0;
    pkPeer->m_usOutgoingGroup = 0;
    pkPeer->m_uiDisconnectData = 0;
    memset(pkPeer->m_auiGroups, 0, sizeof(pkPeer->m_auiGroups));
    ResetQueues_0043e180(pkPeer);
}
// Ends the connection without waiting for the peer's answer.
// src: GUESS (confidence: low) [0x0043e340]
void DisconnectNow_0043e340(Peer_004309d0* pkPeer, unsigned int uiData)
{
    if (pkPeer->m_eState == PEER_DISCONNECTED)
        return;
    if (pkPeer->m_eState != PEER_ZOMBIE && pkPeer->m_eState != PEER_DISCONNECTING)
    {
        AnyCommand_004309d0 kCommand;
        ResetQueues_0043e180(pkPeer);
        kCommand.m_kCommand.m_ucKind = 0x44;
        kCommand.m_kCommand.m_ucChannel = 0xff;
        kCommand.m_kDisconnect.m_uiData = htonl(uiData);
        QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
        FlushInline_00431330(pkPeer->m_pkHost);
    }
    Reset_0043e250(pkPeer);
}
// src: GUESS (confidence: low) [0x0043e3c0]
void Disconnect_004309d0(Peer_004309d0* pkPeer, unsigned int uiData);
// src: GUESS (confidence: low)
void Draft_0043e3c0(Peer_004309d0* pkPeer, unsigned int uiData)
{
    __declspec(align(8)) int iUnused = 0;
    AnyCommand_004309d0 kCommand;
    if (pkPeer->m_eState == PEER_DISCONNECTING || pkPeer->m_eState == PEER_DISCONNECTED || pkPeer->m_eState == PEER_ZOMBIE)
        return;
    ResetQueues_0043e180(pkPeer);
    kCommand.m_kCommand.m_ucKind = 4;
    kCommand.m_kCommand.m_ucChannel = 0xff;
    kCommand.m_kDisconnect.m_uiData = htonl(uiData);
    if (pkPeer->m_eState == PEER_CONNECTED || pkPeer->m_eState == PEER_DISCONNECT_LATER)
        kCommand.m_kCommand.m_ucKind |= 0x80;
    else
        kCommand.m_kCommand.m_ucKind |= 0x40;
    QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
    if (pkPeer->m_eState == PEER_CONNECTED || pkPeer->m_eState == PEER_DISCONNECT_LATER)
        pkPeer->m_eState = PEER_DISCONNECTING;
    else
    {
        Flush_00431330(pkPeer->m_pkHost);
        Reset_0043e250(pkPeer);
    }
}
#pragma comment(linker, "/include:?Draft_0043e3c0@@YAXPAUPeer_004309d0@@I@Z")
// src: GUESS (confidence: low) [0x0043e450]
Acknowledgement_004309d0* QueueAcknowledgement_0043e450(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                                        unsigned short usSentTime)
{
    if (pkCommand->m_kCommand.m_ucChannel < pkPeer->m_uiChannels)
    {
        Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[pkCommand->m_kCommand.m_ucChannel];
        unsigned short usWindow = pkCommand->m_kCommand.m_usNumber / 4096;
        unsigned short usCurrent = pkChannel->m_usIncoming / 4096;
        if (pkCommand->m_kCommand.m_usNumber < pkChannel->m_usIncoming)
            usWindow += 16;
        if (usWindow >= usCurrent + 7 && usWindow <= usCurrent + 8)
            return 0;
    }
    pkPeer->m_uiOutgoingTotal += sizeof(AckCommand_004309d0);
    Acknowledgement_004309d0* pkNew = (Acknowledgement_004309d0*)g_pfnMalloc_00b48c88(sizeof(Acknowledgement_004309d0));
    pkNew->m_uiSentTime = usSentTime;
    pkNew->m_kCommand = *pkCommand;
    Insert_004309d0(&pkPeer->m_kAcknowledgements.m_kEnd, pkNew);
    return pkNew;
}

// Puts a command into the list of those to send.
// src: GUESS (confidence: low) [0x0043e4f0]
Outgoing_004309d0* QueueOutgoing_0043e4f0(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                          Packet_004309d0* pkPacket, unsigned int uiOffset, unsigned short usLength)
{
    Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[pkCommand->m_kCommand.m_ucChannel];
    pkPeer->m_uiOutgoingTotal += g_auiCommandSizes_004309d0[pkCommand->m_kCommand.m_ucKind & 15] + usLength;
    Outgoing_004309d0* pkOutgoing = (Outgoing_004309d0*)g_pfnMalloc_00b48c88(sizeof(Outgoing_004309d0));
    if (pkCommand->m_kCommand.m_ucChannel == 0xff)
    {
        ++pkPeer->m_usReliable;
        pkOutgoing->m_usReliable = pkPeer->m_usReliable;
        pkOutgoing->m_usUnreliable = 0;
    }
    else if (pkCommand->m_kCommand.m_ucKind & 0x80)
    {
        ++pkChannel->m_usReliable;
        pkChannel->m_usUnreliable = 0;
        pkOutgoing->m_usReliable = pkChannel->m_usReliable;
        pkOutgoing->m_usUnreliable = 0;
    }
    else if (pkCommand->m_kCommand.m_ucKind & 0x40)
    {
        ++pkPeer->m_usOutgoingGroup;
        pkOutgoing->m_usReliable = 0;
        pkOutgoing->m_usUnreliable = 0;
    }
    else
    {
        ++pkChannel->m_usUnreliable;
        pkOutgoing->m_usReliable = pkChannel->m_usReliable;
        pkOutgoing->m_usUnreliable = pkChannel->m_usUnreliable;
    }
    pkOutgoing->m_usAttempts = 0;
    pkOutgoing->m_uiSentTime = 0;
    pkOutgoing->m_uiTimeout = 0;
    pkOutgoing->m_uiTimeoutLimit = 0;
    pkOutgoing->m_uiOffset = uiOffset;
    pkOutgoing->m_usLength = usLength;
    pkOutgoing->m_pkPacket = pkPacket;
    pkOutgoing->m_kCommand = *pkCommand;
    pkOutgoing->m_kCommand.m_kCommand.m_usNumber = htons(pkOutgoing->m_usReliable);
    if (pkPacket != 0)
        ++pkPacket->m_iRefs;
    if (pkCommand->m_kCommand.m_ucKind & 0x80)
        Insert_004309d0(&pkPeer->m_kWaitingReliable.m_kEnd, pkOutgoing);
    else
        Insert_004309d0(&pkPeer->m_kWaitingUnreliable.m_kEnd, pkOutgoing);
    return pkOutgoing;
}
// Puts a command from the peer into its channel's list, in order.
// src: GUESS (confidence: low) [0x0043e610]
Incoming_004309d0* QueueIncoming_0043e610(Peer_004309d0* pkPeer, const AnyCommand_004309d0* pkCommand,
                                          Packet_004309d0* pkPacket, unsigned int uiFragments)
{
    Channel_004309d0* pkChannel = &pkPeer->m_pkChannels[pkCommand->m_kCommand.m_ucChannel];
    unsigned int uiUnreliable = 0;
    unsigned int uiReliable = 0;
    Link_004309d0* pkAt;
    Incoming_004309d0* pkIncoming;
    if (pkPeer->m_eState == PEER_DISCONNECT_LATER)
        goto Free;
    if ((pkCommand->m_kCommand.m_ucKind & 15) != 9)
    {
        uiReliable = pkCommand->m_kCommand.m_usNumber;
        unsigned short usWindow = uiReliable / 4096;
        unsigned short usCurrent = pkChannel->m_usIncoming / 4096;
        if (uiReliable < pkChannel->m_usIncoming)
            usWindow += 16;
        if (usWindow < usCurrent || usWindow >= usCurrent + 7)
            goto Free;
    }
    switch (pkCommand->m_kCommand.m_ucKind & 15)
    {
    case 6:
    case 8:
        if (uiReliable == pkChannel->m_usIncoming)
            goto Free;
        for (pkAt = pkChannel->m_kIncomingReliable.m_kEnd.m_pkPrevious; pkAt != &pkChannel->m_kIncomingReliable.m_kEnd;
             pkAt = pkAt->m_pkPrevious)
        {
            pkIncoming = (Incoming_004309d0*)pkAt;
            if (uiReliable >= pkChannel->m_usIncoming)
            {
                if (pkIncoming->m_usReliable < pkChannel->m_usIncoming)
                    continue;
            }
            else if (pkIncoming->m_usReliable >= pkChannel->m_usIncoming)
                break;
            if (pkIncoming->m_usReliable <= uiReliable)
            {
                if (pkIncoming->m_usReliable < uiReliable)
                    break;
                goto Free;
            }
        }
        break;
    case 7:
        uiUnreliable = ntohs(pkCommand->m_kUnreliable.m_usUnreliable);
        for (pkAt = pkChannel->m_kIncomingUnreliable.m_kEnd.m_pkPrevious; pkAt != &pkChannel->m_kIncomingUnreliable.m_kEnd;
             pkAt = pkAt->m_pkPrevious)
        {
            pkIncoming = (Incoming_004309d0*)pkAt;
            if ((pkIncoming->m_kCommand.m_kCommand.m_ucKind & 15) != 7)
                continue;
            if (uiReliable >= pkChannel->m_usIncoming)
            {
                if (pkIncoming->m_usReliable < pkChannel->m_usIncoming)
                    continue;
            }
            else if (pkIncoming->m_usReliable >= pkChannel->m_usIncoming)
                break;
            if (pkIncoming->m_usReliable < uiReliable)
                break;
            if (pkIncoming->m_usReliable > uiReliable)
                continue;
            if (pkIncoming->m_usUnreliable <= uiUnreliable)
            {
                if (pkIncoming->m_usUnreliable < uiUnreliable)
                    break;
                goto Free;
            }
        }
        break;
    case 9:
        pkAt = &pkChannel->m_kIncomingUnreliable.m_kEnd;
        break;
    default:
        goto Free;
    }
    pkIncoming = (Incoming_004309d0*)g_pfnMalloc_00b48c88(sizeof(Incoming_004309d0));
    pkIncoming->m_usReliable = pkCommand->m_kCommand.m_usNumber;
    pkIncoming->m_usUnreliable = uiUnreliable & 0xffff;
    pkIncoming->m_kCommand = *pkCommand;
    pkIncoming->m_uiFragments = uiFragments;
    pkIncoming->m_uiMissing = uiFragments;
    pkIncoming->m_pkPacket = pkPacket;
    pkIncoming->m_puiFragments = 0;
    if (uiFragments > 0)
    {
        pkIncoming->m_puiFragments = (unsigned int*)g_pfnMalloc_00b48c88((uiFragments + 31) / 32 * sizeof(unsigned int));
        memset(pkIncoming->m_puiFragments, 0, (uiFragments + 31) / 32 * sizeof(unsigned int));
    }
    if (pkPacket != 0)
        ++pkPacket->m_iRefs;
    Insert_004309d0(pkAt->m_pkNext, pkIncoming);
    return pkIncoming;
Free:
    if (pkPacket != 0 && pkPacket->m_iRefs == 0)
        DestroyPacketInline_0043e8a0(pkPacket);
    return 0;
}
// src: GUESS (confidence: low)
int SendOutgoing_00431090(Host_004309d0* pkHost, Event_004309d0* pkEvent, int bCheckTimeouts);
// src: GUESS (confidence: low)
void Reset_0043e250(Peer_004309d0* pkPeer);

// Makes a packet with a copy of the data (or with the data itself).
// src: GUESS (confidence: low) [0x0043e830]
Packet_004309d0* CreatePacket_0043e830(const void* pvData, unsigned int uiLength, unsigned int uiFlags)
{
    return CreatePacketInline_0043e830(pvData, uiLength, uiFlags);
}
// src: GUESS (confidence: low) [0x0043e8a0]
void DestroyPacket_0043e8a0(Packet_004309d0* pkPacket)
{
    DestroyPacketInline_0043e8a0(pkPacket);
}

// Makes a UDP socket and binds it to the address (or to any).
// src: GUESS (confidence: low) [0x0043e940]
int CreateSocket_0043e940(int eKind, const Address_004309d0* pkAddress)
{
    int iSocket = socket(AF_INET, eKind == 2 ? SOCK_DGRAM : SOCK_STREAM, 0);
    if (iSocket == INVALID_SOCKET)
        return -1;
    sockaddr_in kName;
    memset(&kName, 0, sizeof(kName));
    kName.sin_family = AF_INET;
    if (pkAddress != 0)
    {
        kName.sin_port = htons(pkAddress->m_usPort);
        kName.sin_addr.s_addr = pkAddress->m_uiHost;
    }
    else
    {
        kName.sin_port = 0;
        kName.sin_addr.s_addr = INADDR_ANY;
    }
    if (bind(iSocket, (sockaddr*)&kName, sizeof(kName)) == SOCKET_ERROR)
    {
        closesocket(iSocket);
        return -1;
    }
    return iSocket;
}
// src: GUESS (confidence: low) [0x0043e9c0]
int SetSocketOption_0043e9c0(int iSocket, int eOption, int iValue)
{
    int iResult = SOCKET_ERROR;
    switch (eOption)
    {
    case 0:
    {
        u_long ulValue = iValue;
        iResult = ioctlsocket(iSocket, FIONBIO, &ulValue);
        break;
    }
    case 1:
        iResult = setsockopt(iSocket, SOL_SOCKET, SO_BROADCAST, (char*)&iValue, sizeof(iValue));
        break;
    case 2:
        iResult = setsockopt(iSocket, SOL_SOCKET, SO_RCVBUF, (char*)&iValue, sizeof(iValue));
        break;
    case 3:
        iResult = setsockopt(iSocket, SOL_SOCKET, SO_SNDBUF, (char*)&iValue, sizeof(iValue));
        break;
    default:
        break;
    }
    return iResult == SOCKET_ERROR ? -1 : 0;
}
// Sends a packet that lies in several buffers.
// src: GUESS (confidence: low) [0x0043ea40]
int SendTo_0043ea40(SOCKET uiSocket, const Address_004309d0* pkAddress, Buffer_004309d0* pkBuffers,
                    unsigned int uiBuffers)
{
    sockaddr_in kName;
    DWORD ulSent;
    if (pkAddress != 0)
    {
        kName.sin_family = AF_INET;
        kName.sin_port = htons(pkAddress->m_usPort);
        kName.sin_addr.s_addr = pkAddress->m_uiHost;
    }
    if (g_bModernWindows_00b41c8f)
        g_kRecipients_060275f0[uiSocket].insert(*pkAddress);
    if (WSASendTo(uiSocket, (WSABUF*)pkBuffers, uiBuffers, &ulSent, 0, pkAddress != 0 ? (sockaddr*)&kName : 0,
                  pkAddress != 0 ? sizeof(kName) : 0, 0, 0) != 0)
        return WSAGetLastError() == WSAEWOULDBLOCK ? 0 : -1;
    return ulSent;
}
// Receives a packet. When the socket reports that some host has closed its port without saying which, it tries the
// addresses that haven't answered yet, one after the other.
// src: GUESS (confidence: low) [0x0043eae0]
int ReceiveFrom_0043eae0(SOCKET uiSocket, Address_004309d0* pkAddress, Buffer_004309d0* pkBuffer)
{
    DWORD ulFlags = 0;
    int iNameLength = sizeof(sockaddr_in);
    DWORD ulReceived;
    sockaddr_in kName;
    if (WSARecvFrom(uiSocket, (WSABUF*)pkBuffer, 1, &ulReceived, &ulFlags, pkAddress != 0 ? (sockaddr*)&kName : 0,
                    pkAddress != 0 ? &iNameLength : 0, 0, 0) == SOCKET_ERROR)
    {
        switch (WSAGetLastError())
        {
        case WSAEWOULDBLOCK:
            return 0;
        case WSAECONNRESET:
        {
            if (kName.sin_addr.s_addr == 0)
            {
                int iTries = 0;
                Addresses_0043ea40& kAddresses = g_kRecipients_060275f0[uiSocket];
                if (kAddresses.size() == 0)
                    return 0;
                Addresses_0043ea40::iterator kAt = kAddresses.begin();
                while (iTries < 20 && kAt != kAddresses.end())
                {
                    Address_004309d0 kAddress = *kAt;
                    ++iTries;
                    char acData[512];
                    sockaddr_in kOther;
                    kOther.sin_family = AF_INET;
                    kOther.sin_port = htons(kAddress.m_usPort);
                    kOther.sin_addr.s_addr = kAddress.m_uiHost;
                    sendto(uiSocket, 0, 0, 0, (sockaddr*)&kOther, sizeof(kOther));
                    int iOtherLength = sizeof(kOther);
                    WSASetLastError(0);
                    if (recvfrom(uiSocket, acData, sizeof(acData), 0, (sockaddr*)&kOther, &iOtherLength) > 0)
                        ++kAt;
                    else
                    {
                        int iError = WSAGetLastError();
                        WSASetLastError(0);
                        switch (iError)
                        {
                        case WSAEWOULDBLOCK:
                            _sleep(250);
                            break;
                        case WSAECONNRESET:
                            pkAddress->m_uiHost = kAddress.m_uiHost;
                            pkAddress->m_usPort = kAddress.m_usPort;
                            kAddresses.erase(*pkAddress);
                            return -1;
                        default:
                            ++kAt;
                            break;
                        }
                    }
                }
                return 0;
            }
            pkAddress->m_uiHost = kName.sin_addr.s_addr;
            pkAddress->m_usPort = ntohs(kName.sin_port);
            return -1;
        }
        }
        return -1;
    }
    if (ulFlags & MSG_PARTIAL)
        return -1;
    if (pkAddress != 0)
    {
        pkAddress->m_uiHost = kName.sin_addr.s_addr;
        pkAddress->m_usPort = ntohs(kName.sin_port);
    }
    if (g_bModernWindows_00b41c8f && pkAddress != 0)
        g_kRecipients_060275f0[uiSocket].erase(*pkAddress);
    return ulReceived;
}
// Waits until the socket can be read (2) or written to (1).
// src: GUESS (confidence: low) [0x0043ed20]
int WaitForSocket_0043ed20(SOCKET uiSocket, unsigned int* puiCondition, unsigned int uiTimeout)
{
    fd_set kRead;
    fd_set kWrite;
    timeval kTime;
    kTime.tv_sec = uiTimeout / 1000;
    kTime.tv_usec = (uiTimeout % 1000) * 1000;
    FD_ZERO(&kRead);
    FD_ZERO(&kWrite);
    if (*puiCondition & 1)
        FD_SET(uiSocket, &kWrite);
    if (*puiCondition & 2)
        FD_SET(uiSocket, &kRead);
    int iCount = select(uiSocket + 1, &kRead, &kWrite, 0, &kTime);
    if (iCount < 0)
        return -1;
    *puiCondition = 0;
    if (iCount == 0)
        return 0;
    if (FD_ISSET(uiSocket, &kWrite))
        *puiCondition |= 1;
    if (FD_ISSET(uiSocket, &kRead))
        *puiCondition |= 2;
    return 0;
}

// Makes a host with room for 32 peers.
// src: GUESS (confidence: low) [0x00440160]
Host_004309d0* CreateHost_00440160(const Address_004309d0* pkAddress)
{
    Host_004309d0* pkHost = (Host_004309d0*)g_pfnMalloc_00b48c88(sizeof(Host_004309d0));
    pkHost->m_pkPeers = (Peer_004309d0*)g_pfnMalloc_00b48c88(32 * sizeof(Peer_004309d0));
    memset(pkHost->m_pkPeers, 0, 32 * sizeof(Peer_004309d0));
    pkHost->m_iSocket = CreateSocket_0043e940(2, pkAddress);
    if (pkHost->m_iSocket == -1)
    {
        if (pkHost->m_pkPeers != 0)
            g_pfnFree_00b48c8c(pkHost->m_pkPeers);
        g_pfnFree_00b48c8c(pkHost);
        return 0;
    }
    SetSocketOption_0043e9c0(pkHost->m_iSocket, 0, 1);
    SetSocketOption_0043e9c0(pkHost->m_iSocket, 1, 1);
    SetSocketOption_0043e9c0(pkHost->m_iSocket, 2, 0x40000);
    SetSocketOption_0043e9c0(pkHost->m_iSocket, 3, 0x40000);
    if (pkAddress != 0)
        pkHost->m_kAddress = *pkAddress;
    pkHost->m_uiIncomingBandwidth = 0;
    pkHost->m_uiOutgoingBandwidth = 0;
    pkHost->m_uiThrottleEpoch = 0;
    pkHost->m_bNewLimits = 0;
    pkHost->m_uiMaxPacket = 1400;
    pkHost->m_uiPeers = 32;
    pkHost->m_pkLastServiced = pkHost->m_pkPeers;
    pkHost->m_uiCommands = 0;
    pkHost->m_uiBuffers = 0;
    pkHost->m_kReceivedAddress.m_uiHost = 0;
    pkHost->m_kReceivedAddress.m_usPort = 0;
    pkHost->m_uiReceived = 0;
    for (Peer_004309d0* pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        pkPeer->m_pkHost = pkHost;
        pkPeer->m_usIncomingId = pkPeer - pkHost->m_pkPeers;
        pkPeer->m_pvData = 0;
        Clear_004309d0(&pkPeer->m_kAcknowledgements);
        Clear_004309d0(&pkPeer->m_kSentReliable);
        Clear_004309d0(&pkPeer->m_kSentUnreliable);
        Clear_004309d0(&pkPeer->m_kWaitingReliable);
        Clear_004309d0(&pkPeer->m_kWaitingUnreliable);
        Reset_0043e250(pkPeer);
    }
    return pkHost;
}
// src: GUESS (confidence: low) [0x004402f0]
void DestroyHost_004402f0(Host_004309d0* pkHost)
{
    closesocket(pkHost->m_iSocket);
    for (Peer_004309d0* pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
        Reset_0043e250(pkPeer);
    if (pkHost->m_pkPeers != 0)
        g_pfnFree_00b48c8c(pkHost->m_pkPeers);
    g_pfnFree_00b48c8c(pkHost);
}
// Asks another host for a connection; a packet may go with the question.
// src: GUESS (confidence: low) [0x00440350]
Peer_004309d0* Connect_00440350(Host_004309d0* pkHost, const Address_004309d0* pkAddress, Packet_004309d0* pkPacket)
{
    Peer_004309d0* pkPeer;
    Channel_004309d0* pkChannel;
    AnyCommand_004309d0 kCommand;
    for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        if (pkPeer->m_eState == PEER_DISCONNECTED)
            break;
    }
    if (pkPeer >= &pkHost->m_pkPeers[pkHost->m_uiPeers])
        return 0;
    pkPeer->m_eState = PEER_CONNECTING;
    pkPeer->m_kAddress = *pkAddress;
    pkPeer->m_pkChannels = (Channel_004309d0*)g_pfnMalloc_00b48c88(sizeof(Channel_004309d0));
    pkPeer->m_uiChannels = 1;
    pkPeer->m_uiSession = g_pfnRandom_00b48c94();
    if (pkHost->m_uiOutgoingBandwidth == 0)
        pkPeer->m_uiWindow = 0x8000;
    else
        pkPeer->m_uiWindow = pkHost->m_uiOutgoingBandwidth / 0x10000 * 0x1000;
    if (pkPeer->m_uiWindow < 0x1000)
        pkPeer->m_uiWindow = 0x1000;
    else if (pkPeer->m_uiWindow > 0x8000)
        pkPeer->m_uiWindow = 0x8000;
    for (pkChannel = pkPeer->m_pkChannels; pkChannel < &pkPeer->m_pkChannels[1]; ++pkChannel)
    {
        pkChannel->m_usReliable = 0;
        pkChannel->m_usUnreliable = 0;
        pkChannel->m_usIncoming = 0;
        Clear_004309d0(&pkChannel->m_kIncomingReliable);
        Clear_004309d0(&pkChannel->m_kIncomingUnreliable);
        pkChannel->m_usUsedWindows = 0;
        memset(pkChannel->m_ausWindows, 0, sizeof(pkChannel->m_ausWindows));
    }
    kCommand.m_kCommand.m_ucKind = 0x82;
    kCommand.m_kCommand.m_ucChannel = 0xff;
    kCommand.m_kConnect.m_usPeer = htons(pkPeer->m_usIncomingId);
    kCommand.m_kConnect.m_usMaxPacket = htons(pkPeer->m_usMaxPacket);
    kCommand.m_kConnect.m_uiWindow = htonl(pkPeer->m_uiWindow);
    kCommand.m_kConnect.m_uiChannels = htonl(1);
    kCommand.m_kConnect.m_uiIncomingBandwidth = htonl(pkHost->m_uiIncomingBandwidth);
    kCommand.m_kConnect.m_uiOutgoingBandwidth = htonl(pkHost->m_uiOutgoingBandwidth);
    kCommand.m_kConnect.m_uiInterval = htonl(pkPeer->m_uiInterval);
    kCommand.m_kConnect.m_uiAcceleration = htonl(pkPeer->m_uiAcceleration);
    kCommand.m_kConnect.m_uiDeceleration = htonl(pkPeer->m_uiDeceleration);
    kCommand.m_kConnect.m_uiSession = pkPeer->m_uiSession;
    kCommand.m_kConnect.m_usLength = 0;
    if (pkPacket != 0)
    {
        if (pkPacket->m_uiLength <= pkPeer->m_usMaxPacket - sizeof(Header_004309d0) - sizeof(ConnectCommand_004309d0))
        {
            pkPacket->m_uiFlags = 1;
            kCommand.m_kConnect.m_usLength = htons(pkPacket->m_uiLength);
            QueueOutgoing_0043e4f0(pkPeer, &kCommand, pkPacket, 0, pkPacket->m_uiLength);
        }
        else
        {
            DestroyPacketInline_0043e8a0(pkPacket);
            QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
        }
    }
    else
        QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
    return pkPeer;
}
// Shares the host's bandwidth among the peers.
// src: GUESS (confidence: low) [0x004405a0]
void ShareBandwidth_004405a0(Host_004309d0* pkHost)
{
    unsigned int uiNow = GetTime_00431330();
    unsigned int uiElapsed = uiNow - pkHost->m_uiThrottleEpoch;
    unsigned int uiPeers = 0;
    unsigned int uiTotal = 0;
    unsigned int uiRemaining;
    unsigned int uiBandwidth;
    unsigned int uiThrottle = 0;
    unsigned int uiLimit = 0;
    int bAgain;
    Peer_004309d0* pkPeer;
    AnyCommand_004309d0 kCommand;
    if (uiElapsed < 1000)
        return;
    for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        if (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER)
            continue;
        ++uiPeers;
        uiTotal += pkPeer->m_uiOutgoingTotal;
    }
    if (uiPeers == 0)
        return;
    uiRemaining = uiPeers;
    bAgain = 1;
    if (pkHost->m_uiOutgoingBandwidth == 0)
        uiBandwidth = ~0;
    else
        uiBandwidth = pkHost->m_uiOutgoingBandwidth * uiElapsed / 1000;
    while (uiRemaining > 0 && bAgain != 0)
    {
        bAgain = 0;
        if (uiTotal < uiBandwidth)
            uiThrottle = 32;
        else
            uiThrottle = uiBandwidth * 32 / uiTotal;
        for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
        {
            if ((pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER)
                || pkPeer->m_uiIncomingBandwidth == 0 || pkPeer->m_uiOutgoingEpoch == uiNow)
                continue;
            unsigned int uiPeerBandwidth = pkPeer->m_uiIncomingBandwidth * uiElapsed / 1000;
            if (uiThrottle * pkPeer->m_uiOutgoingTotal / 32 <= uiPeerBandwidth)
                continue;
            pkPeer->m_uiThrottleLimit = uiPeerBandwidth * 32 / pkPeer->m_uiOutgoingTotal;
            if (pkPeer->m_uiThrottleLimit == 0)
                pkPeer->m_uiThrottleLimit = 1;
            if (pkPeer->m_uiThrottle > pkPeer->m_uiThrottleLimit)
                pkPeer->m_uiThrottle = pkPeer->m_uiThrottleLimit;
            pkPeer->m_uiOutgoingEpoch = uiNow;
            bAgain = 1;
            --uiRemaining;
            uiBandwidth -= uiPeerBandwidth;
            uiTotal -= uiPeerBandwidth;
        }
    }
    if (uiRemaining > 0)
    {
        for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
        {
            if ((pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER)
                || pkPeer->m_uiOutgoingEpoch == uiNow)
                continue;
            pkPeer->m_uiThrottleLimit = uiThrottle;
            if (pkPeer->m_uiThrottle > pkPeer->m_uiThrottleLimit)
                pkPeer->m_uiThrottle = pkPeer->m_uiThrottleLimit;
        }
    }
    if (pkHost->m_bNewLimits)
    {
        pkHost->m_bNewLimits = 0;
        uiRemaining = uiPeers;
        uiBandwidth = pkHost->m_uiIncomingBandwidth;
        bAgain = 1;
        if (uiBandwidth == 0)
            uiLimit = 0;
        else
        {
            while (uiRemaining > 0 && bAgain != 0)
            {
                bAgain = 0;
                uiLimit = uiBandwidth / uiRemaining;
                for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
                {
                    if ((pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER)
                        || pkPeer->m_uiIncomingEpoch == uiNow)
                        continue;
                    if (pkPeer->m_uiOutgoingBandwidth > 0 && pkPeer->m_uiOutgoingBandwidth >= uiLimit)
                        continue;
                    pkPeer->m_uiIncomingEpoch = uiNow;
                    bAgain = 1;
                    --uiRemaining;
                    uiBandwidth -= pkPeer->m_uiOutgoingBandwidth;
                }
            }
        }
        for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
        {
            if (pkPeer->m_eState != PEER_CONNECTED && pkPeer->m_eState != PEER_DISCONNECT_LATER)
                continue;
            kCommand.m_kCommand.m_ucKind = 0x8a;
            kCommand.m_kCommand.m_ucChannel = 0xff;
            kCommand.m_kBandwidth.m_uiOutgoingBandwidth = htonl(pkHost->m_uiOutgoingBandwidth);
            if (pkPeer->m_uiIncomingEpoch == uiNow)
                kCommand.m_kBandwidth.m_uiIncomingBandwidth = htonl(pkPeer->m_uiOutgoingBandwidth);
            else
                kCommand.m_kBandwidth.m_uiIncomingBandwidth = htonl(uiLimit);
            QueueOutgoing_0043e4f0(pkPeer, &kCommand, 0, 0, 0);
        }
    }
    pkHost->m_uiThrottleEpoch = uiNow;
    for (pkPeer = pkHost->m_pkPeers; pkPeer < &pkHost->m_pkPeers[pkHost->m_uiPeers]; ++pkPeer)
    {
        pkPeer->m_uiIncomingTotal = 0;
        pkPeer->m_uiOutgoingTotal = 0;
    }
}

// Out of line in the original, although only the map's destructor calls it.
// src: LIB
template <>
__declspec(noinline) void std::_Tree<std::_Tmap_traits<unsigned int, Addresses_0043ea40, std::less<unsigned int>,
                                                       Allocator_0043b1d0<std::pair<const unsigned int,
                                                           Addresses_0043ea40> >,
                                                       false> >::clear()
{
    _Erase(_Root());
    _Root() = _Myhead;
    _Mysize = 0;
    _Lmost() = _Myhead;
    _Rmost() = _Myhead;
}
// src: GUESS (confidence: low)
void Keep_0043f480()
{
    g_kRecipients_060275f0.erase(g_kRecipients_060275f0.begin(), g_kRecipients_060275f0.end());
}
#pragma comment(linker, "/include:?Keep_0043f480@@YAXXZ")
