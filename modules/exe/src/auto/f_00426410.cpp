// c5d-cflags: -/EHsc +/GS-
// c5d-review: __declspec(noalias) on Close tells the compiler that it keeps no pointer to the address; the original keeps
// c5d-review: the address's pointer in a register over the calls. Close is a second name for the function that other files
// c5d-review: call Destroy, so that the hint stays in this file.
// c5d-review: __declspec(noinline) keeps GetHostText as the call it is in the original, next to the copy in place.
// c5d-review: #pragma comment keeps the message's function, which only a table in the game points to, and the aligned
// c5d-review: local that nothing uses gives it the 8-byte aligned frame of the original.
// What the network does with the message that tells a player's addresses.
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <map>
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// The shared empty string's characters and header.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low) [0x060274bc]
extern "C" int s_kEmpty_0040a570;
// Its length.
// src: GUESS (confidence: low) [0x060274c0]
extern int g_iEmptyLength_060274c0;
// "127.0.0.1"; the program holds this text more than once.
// src: EXE [0x00a176f8]
extern const char g_szOwnMachine_00a176f8[];

// src: GUESS (confidence: low)
class FStringA;
// src: GUESS (confidence: low)
class String_0045e860;
// src: GUESS (confidence: low)
class String_00422650;
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& kOut, const char* szFormat, ...);
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
class String_00422d30
{
public:
    // src: GUESS (confidence: low) [0x00422d30]
    String_00422d30& operator=(const String_00422d30& kOther);
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422d30& operator+=(const String_00422d30& kOther);
};

// Asks for a text that is made from no text at all.
// src: GUESS (confidence: low)
struct NoText_00426410
{
};
// The engine's narrow string.
// src: GUESS (confidence: low)
class Text_00426410
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_00426410() : m_pszData(&g_empty_00435a30) {}
    // src: GUESS (confidence: low)
    __forceinline Text_00426410(NoText_00426410) : m_pszData(&g_empty_00435a30)
    {
        const char* szNone = 0;
        if (szNone != m_pszData && g_iEmptyLength_060274c0 != 0)
        {
            *m_pszData = 0;
            g_iEmptyLength_060274c0 = 0;
        }
    }
    // src: GUESS (confidence: low) [0x0040a570]
    Text_00426410(const Text_00426410& kOther);
    // src: GUESS (confidence: low) [0x004218f0]
    Text_00426410(const char* szText);
    // Gives the characters back, unless they are shared.
    // src: GUESS (confidence: low)
    __forceinline void Free()
    {
        int* pkHeader = (int*)(m_pszData - 12);
        if (pkHeader && pkHeader != &s_kEmpty_0040a570 && ((short*)pkHeader)[5] == 0)
        {
            if (!TryFreeSmallObject_0045dc20(pkHeader))
                free(pkHeader);
        }
        m_pszData = &g_empty_00435a30;
    }
    // src: GUESS (confidence: low)
    __forceinline void Release() { ((FStringRef_0040a6b0*)this)->Release(); }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// A text that gives its characters back by a call.
// src: GUESS (confidence: low)
class HostText_00426410 : public Text_00426410
{
public:
    // src: GUESS (confidence: low)
    __forceinline HostText_00426410(const char* szText) : Text_00426410(szText) {}
    // src: GUESS (confidence: low)
    __forceinline HostText_00426410(NoText_00426410)
    {
        const char* szNone = 0;
        if (szNone != m_pszData && g_iEmptyLength_060274c0 != 0)
        {
            *m_pszData = 0;
            ((int*)m_pszData)[-2] = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline ~HostText_00426410() { Release(); }
};

// A text that gives its characters back in place.
// src: GUESS (confidence: low)
class OwnText_00426410 : public Text_00426410
{
public:
    // src: GUESS (confidence: low)
    __forceinline OwnText_00426410(const Text_00426410& kOther) : Text_00426410(kOther) {}
    // src: GUESS (confidence: low)
    __forceinline OwnText_00426410(const char* szText) : Text_00426410(szText) {}
    // src: GUESS (confidence: low)
    __forceinline OwnText_00426410(NoText_00426410 kNone) : Text_00426410(kNone) {}
    // src: GUESS (confidence: low)
    __forceinline ~OwnText_00426410() { Free(); }
};
// A network address (as in f_0043b1d0.cpp).
// src: GUESS (confidence: low)
class Base_004224e0
{
public:
    // src: GUESS (confidence: low) [0x00422270]
    Base_004224e0(const String_0045e860& kText);
    // src: GUESS (confidence: low) [0x004224e0]
    __declspec(noalias) void Close();
    // src: GUESS (confidence: low) [0x00422990]
    bool IsNone() const;
    // The address as text, without the port.
    // src: GUESS (confidence: low) [0x004226d0]
    HostText_00426410 GetHostText() const;

    virtual void v0();               // src: GUESS (confidence: low)
    sockaddr_in* m_pkAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;          // src: GUESS (confidence: low)
    char* m_szText;                  // src: GUESS (confidence: low)
};
__declspec(noinline) HostText_00426410 Base_004224e0::GetHostText() const
{
    if (m_pkAddress)
        return HostText_00426410(inet_ntoa(m_pkAddress->sin_addr));
    return HostText_00426410(NoText_00426410());
}
// The same, in place.
// src: GUESS (confidence: low)
__forceinline OwnText_00426410 GetHostText_00426410(const sockaddr_in* pkAddress)
{
    if (pkAddress)
        return OwnText_00426410(inet_ntoa(pkAddress->sin_addr));
    return OwnText_00426410(NoText_00426410());
}
// An address that is gone at the end.
// src: GUESS (confidence: low)
class __declspec(novtable) Address_00426410 : public Base_004224e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Address_00426410(const Text_00426410& strText) : Base_004224e0((const String_0045e860&)strText) {}
    // src: GUESS (confidence: low)
    __forceinline ~Address_00426410() { Close(); }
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
class Link_0043d960
{
public:
    int m_iId;                 // src: GUESS (confidence: low)
    Base_004224e0 m_kPublic;   // src: GUESS (confidence: low)
    Base_004224e0 m_kPrivate;  // src: GUESS (confidence: low)
};
// The library's lookup, under the name that f_004294d0.cpp has for it.
// src: GUESS (confidence: low)
struct Player_004294d0;
// The network's host.
// src: GUESS (confidence: low)
class Host_0042d3d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Link_0043d960* FindLinkInline(int iPlayer)
    {
        const int iKey = iPlayer;
        std::map<int, Player_004294d0*>& kPlayers = m_kPlayers;
        std::map<int, Player_004294d0*>::iterator it = kPlayers.find(iKey);
        return it != kPlayers.end() ? (Link_0043d960*)it->second : 0;
    }

private:
    int m_ai00[34];                              // src: GUESS (confidence: low)
    std::map<int, Player_004294d0*> m_kPlayers;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060273e8]
extern Host_0042d3d0* g_pkHost_0042d3d0;

// The connections that are being made, one after the other.
// src: GUESS (confidence: low)
class EventQueue_0043c030
{
public:
    // src: GUESS (confidence: low) [0x0043bf60]
    void Add(int iPlayer, bool bLogin, const FStringA& kFirst, const FStringA& kSecond, const void* pData,
             unsigned int uiSize);
};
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
    virtual void v61();  // src: GUESS (confidence: low)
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
};
// What all messages have in common (as in f_004268a0.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iPlayer;  // src: GUESS (confidence: low)
    int m_ai0c[9];  // src: GUESS (confidence: low)
};
// A player's addresses (as in f_00426380.cpp).
// src: GUESS (confidence: low)
struct NetPeerInfo_00426380 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x00426410]
    void Handle(Net_00426a40* pkNet);

    int m_iPlayerID;                   // src: EXE
    Text_00426410 m_szPublicAddress;   // src: EXE
    Text_00426410 m_szPrivateAddress;  // src: EXE
};

// Replaces an address by the one the link has, with the port the player told.
// src: GUESS (confidence: low)
__forceinline void TakeAddress_00426410(Text_00426410& strAddress, const Base_004224e0& kAddress, int iPort)
{
    Text_00426410 strPort;
    (String_00422d30&)strAddress = (const String_00422d30&)(const HostText_00426410&)kAddress.GetHostText();
    Format_0042d1e0((String_00422650&)strPort, ":%d", iPort);
    (String_00422d30&)strAddress += (const String_00422d30&)strPort;
    strPort.Release();
}
// Room for an address that is gone at the end.
// src: GUESS (confidence: low)
class AddressRoom_00426410
{
public:
    // src: GUESS (confidence: low)
    __forceinline AddressRoom_00426410() {}
    // src: GUESS (confidence: low)
    __forceinline ~AddressRoom_00426410() { ((Base_004224e0*)m_acRoom)->Close(); }
    // src: GUESS (confidence: low)
    __forceinline const Base_004224e0& Make(const Text_00426410& strText)
    {
        return *new (m_acRoom, FNewTag()) Base_004224e0((const String_0045e860&)strText);
    }

private:
    char m_acRoom[sizeof(Base_004224e0)];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool IsSame_00426410(const Text_00426410& strFirst, const Text_00426410& strSecond)
{
    return strcmp(strFirst.m_pszData, strSecond.m_pszData) == 0;
}

void NetPeerInfo_00426380::Handle(Net_00426a40* pkNet)
{
    __declspec(align(8)) int iUnused = 0;
    if (pkNet)
    {
        OwnText_00426410 strPublic(m_szPublicAddress);
        OwnText_00426410 strPrivate(m_szPrivateAddress);
        Address_00426410 kPublic(strPublic);
        Address_00426410 kPrivate(strPrivate);
        const sockaddr_in* const pkPrivate = kPrivate.m_pkAddress;
        const int iPort = pkPrivate ? ntohs(pkPrivate->sin_port) : 0;
        Link_0043d960* pkLink = g_pkHost_0042d3d0->FindLinkInline(m_iPlayer);
        if (kPublic.IsNone())
            TakeAddress_00426410(strPublic, pkLink->m_kPublic, iPort);
        if (IsSame_00426410(GetHostText_00426410(pkPrivate),
                            GetHostText_00426410(AddressRoom_00426410().Make(OwnText_00426410(g_szOwnMachine_00a176f8)).m_pkAddress)))
            TakeAddress_00426410(strPrivate, pkLink->m_kPrivate, iPort);
        const int iPlayerID = m_iPlayerID;
        pkNet->GetEvents()->Add(iPlayerID, false, (const FStringA&)strPublic, (const FStringA&)strPrivate, 0, 0);
    }
}
#pragma comment(linker, "/include:?Handle@NetPeerInfo_00426380@@QAEXPAVNet_00426a40@@@Z")
