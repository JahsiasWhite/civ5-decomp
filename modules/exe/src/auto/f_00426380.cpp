// c5d-cflags: -/EHsc +/GS-
// c5d-review: the aligned locals that nothing uses reproduce the original's 8-byte aligned frames (as in
// f_0043b1d0.cpp).
// Keep_004254d0 and its #pragma comment stand in for callers of FindLink in other files.
// The network messages again: the functions that f_00424010.cpp leaves out, because the functions they call take their
// arguments in registers or because they reserve memory. The class and field names are the ones the messages print.
#include <stdlib.h>
#include <hash_map>
#include <map>
#include <string.h>
#include <vector>
#include "FSmallObjectAllocator.h"

// The engine's operator new[]: small blocks come from its own allocator.
// src: GUESS (confidence: low)
__forceinline void* AllocateArray_00426380(size_t uiSize)
{
    if (uiSize == 0)
        uiSize = 1;
    FSmallObjectAllocator* pkAllocator = GetSmallObjectAllocator(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->GetAllocatorForSize(uiSize)
        || !(pBlock = pkAllocator->Allocate(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// src: GUESS (confidence: low)
class FStringA
{
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: SDK (FDataStream.h)
class FDataStream
{
public:
    // src: SDK (FDataStream.h) [0x00478c70]
    unsigned int ReadString(FStringA& strText);
};
// The stream as the reader of a row of characters sees it (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
class ByteStream_0077bf50
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0043bb20]
ByteStream_0077bf50& operator>>(ByteStream_0077bf50& kStream, char (&acText)[64]);

// The stream seen through its raw calls (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
struct Stream_0082bde0
{
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void ReadBytes(unsigned int uiSize, void* pData);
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
    // src: GUESS (confidence: low)
    virtual unsigned int GetBytesLeft();

    // src: GUESS (confidence: low) [0x004795d0]
    void ReadInt(int* piValue);
    // src: GUESS (confidence: low)
    __forceinline void ReadText(FStringA& strText) { ((FDataStream*)this)->ReadString(strText); }
};
// src: GUESS (confidence: low)
class Stream_00479570
{
public:
    // src: GUESS (confidence: low) [0x00479570]
    void Write16(void* pValue);
};

// A player of the network session.
// src: GUESS (confidence: low)
struct Player_004276e0
{
    unsigned int m_uiTurn;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Player_004276e0*> PlayerMap_004276e0;
// src: GUESS (confidence: low)
struct Password_0043baf0;
// What the session keeps about its players (as in f_00444ac0.cpp).
// src: GUESS (confidence: low)
class Lobby_00431650
{
public:
    // src: GUESS (confidence: low) [0x00431d40]
    int AddOwnPlayer(int iPlayer);
    // src: GUESS (confidence: low) [0x00431ad0]
    int AddPlayer(int iPlayer, const Password_0043baf0* pkPassword, int iId);
    // src: GUESS (confidence: low)
    __forceinline void SetNumPlayers(unsigned int uiNumPlayers) { m_uiNumPlayers = uiNumPlayers; }
    // src: GUESS (confidence: low)
    __forceinline void SetHost(int iHost) { m_iHost = iHost; }
    // src: GUESS (confidence: low)
    __forceinline Player_004276e0* FindPlayer(int iPlayer)
    {
        Player_004276e0* pkPlayer = 0;
        PlayerMap_004276e0::iterator it = m_kPlayers.find(iPlayer);
        if (it != m_kPlayers.end())
            pkPlayer = it->second;
        return pkPlayer;
    }

    int m_i00;                      // src: GUESS (confidence: low)
    int m_iHost;                    // src: GUESS (confidence: low)
    int m_i08;                      // src: GUESS (confidence: low)
    unsigned int m_uiNumPlayers;    // src: GUESS (confidence: low)
    int m_ai10[2];                  // src: GUESS (confidence: low)
    PlayerMap_004276e0 m_kPlayers;  // src: GUESS (confidence: low)
};
// Steam's id of a user or a game (as in f_0043b1d0.cpp).
// src: GUESS (confidence: low)
struct SteamId_0043b1d0
{
    // src: GUESS (confidence: low) [0x00429470]
    bool IsValid() const;
    // src: GUESS (confidence: low)
    SteamId_0043b1d0() {}
    // src: GUESS (confidence: low)
    __forceinline bool IsUser() const { return m_uiType == 1 || m_uiType == 9; }
    // src: GUESS (confidence: low)
    __forceinline bool IsServer() const { return m_uiType == 3 || m_uiType == 4; }

    unsigned int m_uiAccount;        // src: GUESS (confidence: low)
    unsigned int m_uiInstance : 20;  // src: GUESS (confidence: low)
    unsigned int m_uiType : 4;       // src: GUESS (confidence: low)
    int m_iUniverse : 8;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0045e860
{
    char* m_szText;  // src: GUESS (confidence: low)
};
// A network address (as in f_0043b1d0.cpp).
// src: GUESS (confidence: low)
struct SockAddr_0043b1d0
{
    short m_sFamily;          // src: GUESS (confidence: low)
    unsigned short m_usPort;  // src: GUESS (confidence: low)
    unsigned int m_uiHost;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x00422270]
    Base_004224e0(const String_0045e860& kText);
    // src: GUESS (confidence: low) [0x004224e0]
    void Destroy();
    // src: GUESS (confidence: low) [0x00422550]
    bool IsPrivate() const;
    // src: GUESS (confidence: low) [0x00422ab0]
    Base_004224e0& operator=(const Base_004224e0& kOther);
    // src: GUESS (confidence: low)
    bool HasOtherHost() const
    {
        unsigned int uiNone;
        memset(&uiNone, 0, sizeof(uiNone));
        return uiNone != m_pkAddress->m_uiHost;
    }

    virtual void v0();               // src: GUESS (confidence: low)
    SockAddr_0043b1d0* m_pkAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;          // src: GUESS (confidence: low)
    char* m_szText;                  // src: GUESS (confidence: low)
};
// Asks for the constructor of memory that is already there.
// src: GUESS (confidence: low)
struct FNewTag
{
};
// src: GUESS (confidence: low)
__forceinline void* operator new(size_t uiSize, void* pRoom, FNewTag) { return pRoom; }
// The direct link to one player (as in f_0043b1d0.cpp).
// src: GUESS (confidence: low)
class __declspec(novtable) OwnAddress_00426380 : public Base_004224e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline OwnAddress_00426380(const FStringA& strAddress) : Base_004224e0((const String_0045e860&)strAddress) {}
    // src: GUESS (confidence: low)
    __forceinline ~OwnAddress_00426380() { Destroy(); }
};
// src: GUESS (confidence: low)
class Link_0043d960
{
public:
    // Keeps an address, unless it has one of that kind.
    // src: GUESS (confidence: low)
    __forceinline void AddAddress(const Base_004224e0& kAddress)
    {
        if (kAddress.HasOtherHost())
        {
            if (kAddress.IsPrivate())
            {
                if (!m_kPrivate.HasOtherHost())
                    m_kPrivate = kAddress;
            }
            else if (!m_kPublic.HasOtherHost())
                m_kPublic = kAddress;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void AddAddress(const FStringA& strAddress)
    {
        __declspec(align(8)) int iUnused = 0;
        OwnAddress_00426380 kAddress(strAddress);
        AddAddress(kAddress);
    }
    // src: GUESS (confidence: low)
    __forceinline void AddSteamId(SteamId_0043b1d0 kSteamId)
    {
        if (!m_kSteamId.IsValid())
            m_kSteamId = kSteamId;
    }

    int m_iId;                    // src: GUESS (confidence: low)
    Base_004224e0 m_kPublic;      // src: GUESS (confidence: low)
    Base_004224e0 m_kPrivate;     // src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kSteamId;  // src: GUESS (confidence: low)
};
// The library's lookup, under the name that f_004294d0.cpp has for it.
// src: GUESS (confidence: low)
struct Player_004294d0;
// The network's host.
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low) [0x004254d0]
    Link_0043d960* FindLink(int iPlayer);

private:
    int m_ai00[34];                              // src: GUESS (confidence: low)
    std::map<int, Player_004294d0*> m_kPlayers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;

Link_0043d960* Host_0042d3d0::FindLink(int iPlayer)
{
    const int iKey = iPlayer;
    std::map<int, Player_004294d0*>& kPlayers = m_kPlayers;
    std::map<int, Player_004294d0*>::iterator it = kPlayers.find(iKey);
    if (it != kPlayers.end())
        return (Link_0043d960*)it->second;
    return 0;
}

// One of the connections that are being made (as in f_00444ac0.cpp).
// src: GUESS (confidence: low)
class Event_0043bcd0
{
public:
    virtual void* Delete(unsigned int uiFlags);  // src: GUESS (confidence: low)
    virtual const FStringA& GetFirst();          // src: GUESS (confidence: low)
    virtual const FStringA& GetSecond();         // src: GUESS (confidence: low)
    virtual void Fail();                         // src: GUESS (confidence: low)

    int m_ai04[3];             // src: GUESS (confidence: low)
    SteamId_0043b1d0 m_kUser;  // src: GUESS (confidence: low)
};
// The connections that are being made, one after the other.
// src: GUESS (confidence: low)
class EventQueue_0043c030
{
public:
    // Takes the first one out.
    // src: GUESS (confidence: low) [0x0043c210]
    void Finish(bool bWorked);
    // src: GUESS (confidence: low) [0x0043c030]
    void Add(int iPlayer, bool bLogin, unsigned __int64 ullOwn, const void* pData, unsigned int uiSize,
             SteamId_0043b1d0 kUser);
    // src: GUESS (confidence: low)
    __forceinline Event_0043bcd0* GetNext()
    {
        Event_0043bcd0* pkEvent = 0;
        if (!m_kEvents.empty())
            pkEvent = m_kEvents.front();
        return pkEvent;
    }

private:
    void* m_pkSession;                       // src: GUESS (confidence: low)
    std::vector<Event_0043bcd0*> m_kEvents;  // src: GUESS (confidence: low)
};

void EventQueue_0043c030::Finish(bool bWorked)
{
    if (!m_kEvents.empty())
    {
        Event_0043bcd0* pkEvent = GetNext();
        m_kEvents.erase(m_kEvents.begin());
        if (!bWorked)
            pkEvent->Fail();
        if (pkEvent)
            pkEvent->Delete(1);
    }
}

// The way out to the network.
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
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual SteamId_0043b1d0 GetOwnId();  // src: GUESS (confidence: low)

    int m_i04;    // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00435db0
{
public:
    // src: GUESS (confidence: low) [0x0043c9c0]
    int GetSocket();
};

// src: GUESS (confidence: low)
class Registry_0043ce70;
// src: GUESS (confidence: low) [0x0043ce10]
bool __stdcall IsListed_0043ce10(Registry_0043ce70* pkRegistry, int iValue);

// The network session a message arrives in (as in f_00424010.cpp).
// src: GUESS (confidence: low)
class Net_00426a40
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
    virtual void v52();  // src: GUESS (confidence: low)
    virtual void v53();  // src: GUESS (confidence: low)
    virtual void v54();  // src: GUESS (confidence: low)
    virtual void v55();  // src: GUESS (confidence: low)
    virtual void v56();  // src: GUESS (confidence: low)
    virtual void v57();  // src: GUESS (confidence: low)
    virtual void v58();  // src: GUESS (confidence: low)
    virtual void v59();  // src: GUESS (confidence: low)
    virtual void v60();  // src: GUESS (confidence: low)
    virtual void OnRefused();  // src: GUESS (confidence: low)
    virtual void v62();  // src: GUESS (confidence: low)
    virtual void v63();  // src: GUESS (confidence: low)
    virtual void v64();  // src: GUESS (confidence: low)
    virtual void v65();  // src: GUESS (confidence: low)
    virtual void v66();  // src: GUESS (confidence: low)
    virtual void v67();  // src: GUESS (confidence: low)
    virtual void v68();  // src: GUESS (confidence: low)
    virtual void v69();  // src: GUESS (confidence: low)
    virtual void v70();  // src: GUESS (confidence: low)
    virtual void v71();  // src: GUESS (confidence: low)
    virtual EventQueue_0043c030* GetEvents();  // src: GUESS (confidence: low)
    virtual Lobby_00431650* GetLobby();  // src: GUESS (confidence: low)
    virtual void v74();  // src: GUESS (confidence: low)
    virtual void v75();  // src: GUESS (confidence: low)
    virtual void v76();  // src: GUESS (confidence: low)
    virtual Registry_0043ce70* GetRegistry();  // src: GUESS (confidence: low)
    virtual void v78();  // src: GUESS (confidence: low)
    virtual void SetKey(unsigned int uiKey);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00446e90]
    Player_004276e0* FindPlayer(int iPlayer);
};

Player_004276e0* Net_00426a40::FindPlayer(int iPlayer)
{
    Player_004276e0* pkPlayer = 0;
    if (GetLobby())
        pkPlayer = GetLobby()->FindPlayer(iPlayer);
    return pkPlayer;
}

// What all messages have in common (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x004234b0]
    void ReadFrom(Stream_0082bde0* pkStream);
    // src: GUESS (confidence: low)
    __forceinline int GetSender() const { return m_iSender; }

    int m_ai00[2];               // src: GUESS (confidence: low)
    int m_iPlayer;               // src: GUESS (confidence: low)
    int m_ai0c[4];               // src: GUESS (confidence: low)
    int m_iSender;               // src: GUESS (confidence: low)
    unsigned int m_uiSyncCheck;  // src: GUESS (confidence: low)
    int m_ai24[3];               // src: GUESS (confidence: low)
};
// A machine's Steam address: a number and its text.
// src: GUESS (confidence: low)
struct NameEntry_004268a0
{
    int m_iValue;       // src: GUESS (confidence: low)
    char m_szName[64];  // src: GUESS (confidence: low)
};

// What the host tells a new player.
// src: GUESS (confidence: low)
struct NetWelcome_00426060 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426060]
    void Handle(Net_00426a40* pkNet);

    unsigned int m_uiKey;  // src: EXE
    unsigned int m_uiNumPlayers;  // src: EXE
    int m_iHostID;  // src: EXE
    int m_iPlayerID;  // src: EXE
};

void NetWelcome_00426060::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        pkNet->SetKey(m_uiKey);
        pkNet->GetLobby()->SetNumPlayers(m_uiNumPlayers);
        pkNet->GetLobby()->AddOwnPlayer(m_iPlayerID);
        pkNet->GetLobby()->SetHost(m_iHostID);
    }
}

// A player's addresses.
// src: GUESS (confidence: low)
struct NetPeerInfo_00426380 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426380]
    void ReadFrom(Stream_0082bde0* pkStream);

    int m_iPlayerID;  // src: EXE
    FStringA m_szPublicAddress;  // src: EXE
    FStringA m_szPrivateAddress;  // src: EXE
    NameEntry_004268a0* m_pkEntry;  // src: EXE
};

void NetPeerInfo_00426380::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    pkStream->ReadInt(&m_iPlayerID);
    pkStream->ReadText(m_szPublicAddress);
    pkStream->ReadText(m_szPrivateAddress);
    NameEntry_004268a0* pkEntry = m_pkEntry;
    if (pkStream->GetBytesLeft() >= sizeof(NameEntry_004268a0))
    {
        pkStream->ReadInt(&pkEntry->m_iValue);
        (ByteStream_0077bf50&)*pkStream >> pkEntry->m_szName;
    }
}

// The answer to a player who can't be reached.
// src: GUESS (confidence: low)
struct NetPeerFailureResponse_00426b90 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426b90]
    void Handle(Net_00426a40* pkNet);

    bool m_bOK;  // src: EXE
};

void NetPeerFailureResponse_00426b90::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        if (m_bOK)
            pkNet->GetEvents()->Finish(false);
        else
            pkNet->OnRefused();
    }
}

// Introduces a player.
// src: GUESS (confidence: low)
struct NetIntroduction_00426e90 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426e90]
    void ReadFrom(Stream_0082bde0* pkStream);
    // src: GUESS (confidence: low) [0x00426f00]
    void Handle(Net_00426a40* pkNet);

    int m_iPlayerID;  // src: EXE
    FStringA m_szAddress;  // src: EXE
    NameEntry_004268a0* m_pkEntry;  // src: EXE
};

void NetIntroduction_00426e90::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    pkStream->ReadInt(&m_iPlayerID);
    pkStream->ReadText(m_szAddress);
    NameEntry_004268a0* pkEntry = m_pkEntry;
    if (pkStream->GetBytesLeft() >= sizeof(NameEntry_004268a0))
    {
        pkStream->ReadInt(&pkEntry->m_iValue);
        (ByteStream_0077bf50&)*pkStream >> pkEntry->m_szName;
    }
}

void NetIntroduction_00426e90::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        const int iPlayerID = m_iPlayerID;
        if (!IsListed_0043ce10(pkNet->GetRegistry(), iPlayerID))
        {
            Link_0043d960* pkLink = g_pkHost_0042d3d0->FindLink(m_iPlayer);
            Event_0043bcd0* pkEvent = pkNet->GetEvents()->GetNext();
            if (pkEvent)
            {
                if (pkLink)
                {
                    pkLink->AddAddress(pkEvent->GetFirst());
                    pkLink->AddAddress(pkEvent->GetSecond());
                }
                pkNet->GetEvents()->Finish(true);
            }
            if (pkLink)
                pkLink->AddAddress(m_szAddress);
        }
        const int iID = m_iPlayerID;
        const Password_0043baf0* pkPassword = (const Password_0043baf0*)m_pkEntry;
        const int iPlayer = m_iPlayer;
        pkNet->GetLobby()->AddPlayer(iPlayer, pkPassword, iID);
    }
}

// Introduces a player over Steam.
// src: GUESS (confidence: low)
struct NetIntroductionSteam_00427260 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427260]
    void Handle(Net_00426a40* pkNet);

    int m_iPlayerID;  // src: EXE
    SteamId_0043b1d0 m_steamID;  // src: EXE
    NameEntry_004268a0* m_pkEntry;  // src: EXE
};

void NetIntroductionSteam_00427260::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        const int iPlayerID = m_iPlayerID;
        if (!IsListed_0043ce10(pkNet->GetRegistry(), iPlayerID))
        {
            Link_0043d960* pkLink = g_pkHost_0042d3d0->FindLink(m_iPlayer);
            Event_0043bcd0* pkEvent = pkNet->GetEvents()->GetNext();
            if (pkEvent)
            {
                if (pkLink)
                {
                    pkLink->AddAddress(pkEvent->GetFirst());
                    pkLink->AddAddress(pkEvent->GetSecond());
                    pkLink->AddSteamId(pkEvent->m_kUser);
                }
                pkNet->GetEvents()->Finish(true);
            }
            if (pkLink)
                pkLink->AddSteamId(m_steamID);
        }
        const int iID = m_iPlayerID;
        const Password_0043baf0* pkPassword = (const Password_0043baf0*)m_pkEntry;
        const int iPlayer = m_iPlayer;
        pkNet->GetLobby()->AddPlayer(iPlayer, pkPassword, iID);
    }
}

// A player's Steam id.
// src: GUESS (confidence: low)
struct NetPeerInfoSteam_00426970 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426970]
    void Handle(Net_00426a40* pkNet);

    int m_iPlayerID;  // src: EXE
    SteamId_0043b1d0 m_steamID;  // src: EXE
};

void NetPeerInfoSteam_00426970::Handle(Net_00426a40* pkNet)
{
    if (pkNet && m_steamID.IsValid() && (m_steamID.IsUser() || m_steamID.IsServer()))
    {
        unsigned __int64 ullOwn = 0;
        Socket_00435db0* pkSocket = (Socket_00435db0*)((Session_00435db0*)pkNet)->GetSocket();
        if (pkSocket->m_iKind == 2 || pkSocket->m_iKind == 3)
            ullOwn = *(const unsigned __int64*)&(const SteamId_0043b1d0&)pkSocket->GetOwnId();
        pkNet->GetEvents()->Add(m_iPlayerID, false, ullOwn, 0, 0, m_steamID);
    }
}

// A player has ended a turn.
// src: GUESS (confidence: low)
struct NetEndTurn_004276e0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x004276e0]
    void Handle(Net_00426a40* pkNet);

    int m_iSyncCheck;  // src: EXE
};

void NetEndTurn_004276e0::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        Player_004276e0* pkPlayer = pkNet->GetLobby()->FindPlayer(GetSender());
        if (pkPlayer && pkPlayer->m_uiTurn < m_uiSyncCheck)
            pkPlayer->m_uiTurn = m_uiSyncCheck;
    }
}

// Moves a player to a turn.
// src: GUESS (confidence: low)
struct NetForcePlayerCommTurn_00427810 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427810]
    void Handle(Net_00426a40* pkNet);

    int m_iPlayer;  // src: EXE
    unsigned int m_uiForcedTurn;  // src: EXE
};

void NetForcePlayerCommTurn_00427810::Handle(Net_00426a40* pkNet)
{
    if (pkNet)
    {
        Player_004276e0* pkPlayer = pkNet->GetLobby()->FindPlayer(m_iPlayer);
        if (pkPlayer)
            pkPlayer->m_uiTurn = m_uiForcedTurn;
    }
}

// Says that a file will be sent.
// src: GUESS (confidence: low)
struct NetTransferNotify_00428aa0 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428aa0]
    void ReadFrom(Stream_0082bde0* pkStream);

    int m_iID;  // src: EXE
    int m_iDataSize;  // src: EXE
    FStringA m_szName;  // src: EXE
};

void NetTransferNotify_00428aa0::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    pkStream->ReadInt(&m_iID);
    pkStream->ReadInt(&m_iDataSize);
    pkStream->ReadText(m_szName);
}

// Reads a row of bytes into memory of its own.
// src: GUESS (confidence: low)
template <typename T> __forceinline void ReadRow_00426380(Stream_0082bde0* pkStream, char*& pcRow, const T& kSize)
{
    if (kSize != 0)
    {
        char* pcNew = (char*)AllocateArray_00426380(kSize);
        pcRow = pcNew;
        const int iSize = kSize;
        for (int i = 0; i < iSize; ++i)
            pkStream->ReadBytes(1, &pcNew[i]);
    }
}
// The number of bytes to read, once the memory for them has been kept.
// src: GUESS (confidence: low)
__forceinline int GetSize_00428e10(char* pcRow, int iSize) { return iSize; }

// What a new host has to know.
// src: GUESS (confidence: low)
struct NetMigrationInfo_00427d20 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00427d20]
    void ReadFrom(Stream_0082bde0* pkStream);

    char* m_pcData;  // src: EXE
    unsigned short m_usSize;  // src: EXE
};

void NetMigrationInfo_00427d20::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    ((Stream_00479570*)pkStream)->Write16(&m_usSize);
    ReadRow_00426380(pkStream, m_pcData, m_usSize);
}

// A message about the start of the game.
// src: GUESS (confidence: low)
struct LaunchMessage_00428730 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428730]
    void ReadFrom(Stream_0082bde0* pkStream);

    unsigned int m_uiSize;  // src: EXE
    char* m_pcData;  // src: EXE
};

void LaunchMessage_00428730::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    pkStream->ReadInt((int*)&m_uiSize);
    ReadRow_00426380(pkStream, m_pcData, m_uiSize);
}

// A part of a file.
// src: GUESS (confidence: low)
struct NetTransferAppend_00428e10 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00428e10]
    void ReadFrom(Stream_0082bde0* pkStream);

    int m_iID;  // src: EXE
    unsigned int m_uiSize;  // src: EXE
    int m_i38;  // src: EXE
    int m_i3c;  // src: EXE
    char* m_pcData;  // src: EXE
};

void NetTransferAppend_00428e10::ReadFrom(Stream_0082bde0* pkStream)
{
    Record_007dac90::ReadFrom(pkStream);
    pkStream->ReadInt(&m_iID);
    pkStream->ReadInt((int*)&m_uiSize);
    pkStream->ReadInt(&m_i38);
    pkStream->ReadInt(&m_i3c);
    if (m_uiSize > 0)
    {
        char* pcNew = (char*)AllocateArray_00426380(m_uiSize);
        const int iSize = GetSize_00428e10(m_pcData = pcNew, m_uiSize);
        for (int i = 0; i < iSize; ++i)
            pkStream->ReadBytes(1, &pcNew[i]);
    }
}

// Stands in for callers elsewhere, which pass a host of their own.
// src: GUESS (confidence: low)
Link_0043d960* Keep_004254d0(Host_0042d3d0* pkHost, int iPlayer) { return pkHost->FindLink(iPlayer); }
#pragma comment(linker, "/include:?Keep_004254d0@@YAPAVLink_0043d960@@PAVHost_0042d3d0@@H@Z")
