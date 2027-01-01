// c5d-cflags: -/EHsc +/GS-
// c5d-review: the functions named Draft_ are not finished and have no row; they stay because they call functions of this file.
// c5d-review: #pragma comment keeps 5 functions, which only other files call.
// c5d-review: ~Server_0042ca80 has a local that is never read. The original has an 8-byte aligned frame here with
// nothing in it that needs one, so its code has some aligned local that the compiler dropped; this stands for it.
// The search for multiplayer games on Steam: five server lists, a lobby, and what is known about them.
#include "FSmallObjectFree_0045dc20.h"
#include "SteamApi.h"
#include <stdlib.h>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);

// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_0042a1d0
{
    int m_iAllocLength;       // src: GUESS (confidence: low)
    int m_iDataLength;        // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};

// The shared empty string's header, and its text.
extern "C" Data_0042a1d0 s_FStringAInitData;  // src: SDK [0x060274bc]
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]

// A FireWorks string; only the letting go of it is here.
// src: GUESS (confidence: low)
class String_0042a1d0
{
public:
    // src: GUESS (confidence: low)
    ~String_0042a1d0()
    {
        Data_0042a1d0* pkData = (Data_0042a1d0*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
        {
            if (!TryFreeSmallObject_0045dc20(pkData))
                free(pkData);
        }
        m_pszText = &g_empty_00435a30;
    }

private:
    char* m_pszText;  // src: GUESS (confidence: low)
};

// A list with a string in each entry.
// src: GUESS (confidence: low)
class List_0042d730
{
public:
    static void __stdcall Clear(List_0042d730* pkThis);  // src: GUESS (confidence: low) [0x0042d730]
    // src: GUESS (confidence: low)
    ~List_0042d730()
    {
        Clear(this);
        void* pkHead = m_pkHead;
        if (!TryFreeSmallObject_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;           // src: GUESS (confidence: low)
    void* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// One named setting, in its list.
// src: GUESS (confidence: low)
struct Setting_0042a1d0
{
    Setting_0042a1d0* m_pkNext;  // src: GUESS (confidence: low)
    Setting_0042a1d0* m_pkPrev;  // src: GUESS (confidence: low)
    const char* m_pszName;       // src: GUESS (confidence: low)
    const char* m_pszValue;      // src: GUESS (confidence: low)
    int m_iType;                 // src: GUESS (confidence: low)
    int m_iWhere;                // src: GUESS (confidence: low)
};

// A list of named settings.
// src: GUESS (confidence: low)
class List_0042da40
{
public:
    static void __stdcall Clear(List_0042da40* pkThis);  // src: GUESS (confidence: low) [0x0042da40]
    // src: GUESS (confidence: low)
    ~List_0042da40()
    {
        Clear(this);
        Setting_0042a1d0* pkHead = m_pkHead;
        if (!TryFreeSmallObject_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;           // src: GUESS (confidence: low)
    Setting_0042a1d0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Server_0042ca80;
// src: GUESS (confidence: low)
struct Node_0042a1d0
{
    Node_0042a1d0* m_pkNext;         // src: GUESS (confidence: low)
    Node_0042a1d0* m_pkPrev;         // src: GUESS (confidence: low)
    Server_0042ca80* m_pkServer;  // src: GUESS (confidence: low)
};

// A list of servers; it does not own them.
// src: GUESS (confidence: low)
class List_004391c0
{
public:
    static void __stdcall Clear(List_004391c0* pkThis);  // src: GUESS (confidence: low) [0x004391c0]
    // src: GUESS (confidence: low)
    ~List_004391c0()
    {
        Clear(this);
        Node_0042a1d0* pkHead = m_pkHead;
        if (!TryFreeSmallObject_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;           // src: GUESS (confidence: low)
    Node_0042a1d0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// The same list as an array's element: inside the array's destructor loop the original has the allocator's code
// inlined, where a single list calls the function.
// src: GUESS (confidence: low)
class ListElement_0042a1d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        List_004391c0::Clear((List_004391c0*)this);
        Node_0042a1d0* pkHead = m_pkHead;
        if (!TryFreeForced_0045dc20(pkHead))
            free(pkHead);
        m_pkHead = 0;
    }

    int m_iUnk00;             // src: GUESS (confidence: low)
    Node_0042a1d0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
};

// Five lists, one for each kind of server list.
// src: GUESS (confidence: low)
struct Lists_0042a1d0
{
    // As the compiler destroys an array: from the last element to the first.
    // src: GUESS (confidence: low)
    __forceinline void Destroy()
    {
        ListElement_0042a1d0* pkList = m_akLists + 5;
        for (int i = 5; --i >= 0;)
        {
            --pkList;
            pkList->Destroy();
        }
    }

    ListElement_0042a1d0 m_akLists[5];  // src: GUESS (confidence: low)
};

// One server that Steam has found.
// src: GUESS (confidence: low)
struct Server_0042ca80
{
    ~Server_0042ca80();  // src: GUESS (confidence: low) [0x0042ca80]
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock)
    {
        if (!TryFreeSmallObject_0045dc20(pBlock))
            free(pBlock);
    }

    int m_aiUnk00[3];           // src: GUESS (confidence: low)
    int m_hQuery;               // src: GUESS (confidence: low)
    String_0042a1d0 m_kText10;  // src: GUESS (confidence: low)
    String_0042a1d0 m_kText14;  // src: GUESS (confidence: low)
    int m_aiUnk18[5];           // src: GUESS (confidence: low)
    String_0042a1d0 m_kText2c;  // src: GUESS (confidence: low)
    String_0042a1d0 m_kText30;  // src: GUESS (confidence: low)
    int m_aiUnk34[2];           // src: GUESS (confidence: low)
    String_0042a1d0 m_kText3c;  // src: GUESS (confidence: low)
    int m_iUnk40;               // src: GUESS (confidence: low)
    List_0042da40 m_kSettings;  // src: GUESS (confidence: low)
};

Server_0042ca80::~Server_0042ca80()
{
    __declspec(align(8)) int iUnused = 0;
}

// The same, freed with the allocator's code written out: one of the two places that delete a server has it inlined.
// src: GUESS (confidence: low)
struct ServerInline_0042ca80 : public Server_0042ca80
{
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock)
    {
        if (!TryFreeForced_0045dc20(pBlock))
            free(pBlock);
    }
};

// A filter for a server list: a key and its value.
// src: SDK
struct MatchMakingKeyValuePair_0042a1d0
{
    char m_szKey[256];    // src: SDK
    char m_szValue[256];  // src: SDK
};

// The one function of ISteamUtils that this needs; the header has no name for it.
// src: GUESS (confidence: low)
class IAppId_0042a1d0
{
public:
    virtual void Unk00() = 0;            // src: GUESS (confidence: low)
    virtual void Unk04() = 0;            // src: GUESS (confidence: low)
    virtual void Unk08() = 0;            // src: GUESS (confidence: low)
    virtual void Unk0c() = 0;            // src: GUESS (confidence: low)
    virtual void Unk10() = 0;            // src: GUESS (confidence: low)
    virtual void Unk14() = 0;            // src: GUESS (confidence: low)
    virtual void Unk18() = 0;            // src: GUESS (confidence: low)
    virtual void Unk1c() = 0;            // src: GUESS (confidence: low)
    virtual void Unk20() = 0;            // src: GUESS (confidence: low)
    virtual unsigned int GetAppID() = 0;  // src: SDK
};

// src: GUESS (confidence: low)
class FILogFile
{
public:
    virtual void v00();                            // src: GUESS (confidence: low)
    virtual void Msg(const char* szFormat, ...);  // src: GUESS (confidence: low)
};
// src: SDK
class FLogFileMgr
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    // src: SDK
    virtual FILogFile* GetLog(const char* name, int flags, int unknown);
    virtual void v04();       // src: GUESS (confidence: low)
    virtual void v05();       // src: GUESS (confidence: low)
    virtual void v06();       // src: GUESS (confidence: low)
    virtual bool IsLogging();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274f4]
extern "C" FLogFileMgr* s_pLogFileMgr;
FILogFile* GetLog_007ecc20();  // src: GUESS (confidence: low) [0x00429a50]

// The same as GetLog_007ecc20, inlined.
// src: GUESS (confidence: low)
__forceinline FILogFile* GetNetConnectionLog_0042a1d0()
{
    FLogFileMgr* pkManager = s_pLogFileMgr;
    if (pkManager && pkManager->IsLogging())
        return pkManager->GetLog("net_connection_debug.log", 0, 0);
    return 0;
}

// What the kinds of server list are called.
extern const char* g_apszListNames_00b41ffc[];  // src: GUESS (confidence: low) [0x00b41ffc]

// Steam's interface to the server lists.
// src: GUESS (confidence: low)
class IMatchmakingServers_0042a1d0
{
public:
    // src: SDK
    virtual int RequestInternetServerList(unsigned int uiApp, MatchMakingKeyValuePair_0042a1d0** ppkFilters,
                                          unsigned int uiFilters, void* pResponse) = 0;
    // src: SDK
    virtual int RequestLANServerList(unsigned int uiApp, void* pResponse) = 0;
    // src: SDK
    virtual int RequestFriendsServerList(unsigned int uiApp, MatchMakingKeyValuePair_0042a1d0** ppkFilters,
                                         unsigned int uiFilters, void* pResponse) = 0;
    // src: SDK
    virtual int RequestFavoritesServerList(unsigned int uiApp, MatchMakingKeyValuePair_0042a1d0** ppkFilters,
                                           unsigned int uiFilters, void* pResponse) = 0;
    // src: SDK
    virtual int RequestHistoryServerList(unsigned int uiApp, MatchMakingKeyValuePair_0042a1d0** ppkFilters,
                                         unsigned int uiFilters, void* pResponse) = 0;
    virtual void Unk14() = 0;                        // src: GUESS (confidence: low)
    virtual void ReleaseRequest(int hRequest) = 0;   // src: GUESS (confidence: low)
    virtual void Unk1c() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk20() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk24() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk28() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk2c() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk30() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk34() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk38() = 0;                        // src: GUESS (confidence: low)
    virtual void Unk3c() = 0;                        // src: GUESS (confidence: low)
    virtual void CancelServerQuery(int hQuery) = 0;  // src: GUESS (confidence: low)
};
extern "C" __declspec(dllimport) IMatchmakingServers_0042a1d0* SteamMatchmakingServers();  // src: SDK [0x00939e0c]
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(void* pCallback);  // src: SDK [0x00939e18]

// The parts of ISteamMatchmaking that this needs; the header has no names for these functions.
// src: GUESS (confidence: low)
class IMatchmaking_0042a1d0
{
public:
    virtual void Unk00() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk04() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk08() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk0c() = 0;                      // src: GUESS (confidence: low)
    // src: SDK
    virtual SteamAPICall_t RequestLobbyList() = 0;
    // src: SDK
    virtual void AddRequestLobbyListStringFilter(const char* pszKey, const char* pszValue, int eCompare) = 0;
    virtual void Unk18() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk1c() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk20() = 0;                      // src: GUESS (confidence: low)
    // src: SDK
    virtual void AddRequestLobbyListDistanceFilter(int eDistance) = 0;
    virtual void Unk28() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk2c() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk30() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk34() = 0;                      // src: GUESS (confidence: low)
    virtual void Unk38() = 0;                      // src: GUESS (confidence: low)
    virtual void LeaveLobby(CSteamID kLobby) = 0;  // src: GUESS (confidence: low)
};

// A Steam callback object, with its vtable written out.
// src: GUESS (confidence: low)
struct Callback_0042a1d0
{
    // src: GUESS (confidence: low)
    void Destroy(const void* const* ppfnVtable)
    {
        m_ppfnVtable = ppfnVtable;
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
    }

    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;          // src: GUESS (confidence: low)
    int m_iCallback;                  // src: GUESS (confidence: low)
    void* m_pObject;                  // src: GUESS (confidence: low)
    void* m_pfnFunction;              // src: GUESS (confidence: low)
};

// A Steam call result, likewise.
// src: GUESS (confidence: low)
struct CallResult_0042a1d0
{
    // src: GUESS (confidence: low)
    void Destroy(const void* const* ppfnVtable)
    {
        m_ppfnVtable = ppfnVtable;
        if (m_hCall)
        {
            SteamAPI_UnregisterCallResult((CCallbackBase*)this, m_hCall);
            m_hCall = 0;
        }
    }

    // src: GUESS (confidence: low)
    template <class F>
    void Set(SteamAPICall_t hCall, void* pObject, F pfnFunction)
    {
        if (m_hCall)
            SteamAPI_UnregisterCallResult((CCallbackBase*)this, m_hCall);
        m_hCall = hCall;
        m_pObject = pObject;
        *(F*)&m_pfnFunction = pfnFunction;
        if (hCall)
            SteamAPI_RegisterCallResult((CCallbackBase*)this, hCall);
    }

    const void* const* m_ppfnVtable;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;          // src: GUESS (confidence: low)
    int m_iCallback;                  // src: GUESS (confidence: low)
    SteamAPICall_t m_hCall;           // src: GUESS (confidence: low)
    void* m_pObject;                  // src: GUESS (confidence: low)
    void* m_pfnFunction;              // src: GUESS (confidence: low)
};

// The vtables that the destructor puts back.
extern const void* const g_apfnVtable_00a184c0[];  // src: GUESS (confidence: low) [0x00a184c0]
extern const void* const g_apfnVtable_00a18ae0[];  // src: GUESS (confidence: low) [0x00a18ae0]
extern const void* const g_apfnVtable_00a1860c[];  // src: GUESS (confidence: low) [0x00a1860c]
extern const void* const g_apfnVtable_00a18600[];  // src: GUESS (confidence: low) [0x00a18600]
extern const void* const g_apfnVtable_00a185f4[];  // src: GUESS (confidence: low) [0x00a185f4]
extern const void* const g_apfnVtable_00a185e8[];  // src: GUESS (confidence: low) [0x00a185e8]

// src: GUESS (confidence: low)
class Connection_0042d3d0
{
public:
    void SetAuthTicket(unsigned int uiTicket);  // src: GUESS (confidence: low) [0x0042d330]
};

// src: GUESS (confidence: low)
class Owned_0042a1d0
{
public:
    virtual ~Owned_0042a1d0() = 0;  // src: GUESS (confidence: low)
    virtual void Unk04() = 0;       // src: GUESS (confidence: low)
    virtual void Unk08() = 0;       // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void OnEvent(int iId, int iKind, int iUnk08, int iUnk0c) = 0;
};

// src: GUESS (confidence: low)
struct Request_0042a1d0
{
    int m_aiUnk00[2];  // src: GUESS (confidence: low)
    int m_hRequest;    // src: GUESS (confidence: low)
    int m_iUnk0c;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Base_0042a1d0
{
public:
    void Destroy();
    // src: GUESS (confidence: low)
    void Draft_0042a1d0();                                       // src: GUESS (confidence: low) [0x0042a1d0]
    void Cancel();                                        // src: GUESS (confidence: low) [0x0042a540]
    void StopList();                                      // src: GUESS (confidence: low) [0x0042a6b0]
    static void __stdcall ReleaseAll(Base_0042a1d0* pkThis);  // src: GUESS (confidence: low) [0x0042a740]
    static void __stdcall ClearList(Base_0042a1d0* pkThis, int iList);  // src: GUESS (confidence: low) [0x0042c940]
    static int __stdcall RequestServers(Base_0042a1d0* pkThis, int iList);  // src: GUESS (confidence: low) [0x0042bfb0]
    static int __stdcall RequestLobbies(Base_0042a1d0* pkThis);             // src: GUESS (confidence: low) [0x0042b670]
    void OnLobbyList(void* pResult, bool bFailed);                          // src: GUESS (confidence: low) [0x0042b800]
    int Refresh(int iUnused1, int iUnused2);                                // src: GUESS (confidence: low) [0x0042a650]

private:
    // src: GUESS (confidence: low)
    void ReleaseRequest(int iList)
    {
        Request_0042a1d0& kRequest = m_akRequests[iList];
        if (kRequest.m_hRequest)
        {
            SteamMatchmakingServers()->ReleaseRequest(kRequest.m_hRequest);
            kRequest.m_hRequest = 0;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void CancelQueries()
    {
        for (Node_0042a1d0* pkNode = m_kQueried.m_pkHead->m_pkNext; pkNode != m_kQueried.m_pkHead;
             pkNode = pkNode->m_pkNext)
        {
            Server_0042ca80* pkServer = pkNode->m_pkServer;
            if (pkServer->m_hQuery)
            {
                SteamMatchmakingServers()->CancelServerQuery(pkServer->m_hQuery);
                pkServer->m_hQuery = 0;
            }
        }
        List_004391c0::Clear(&m_kQueried);
    }

    const void* const* m_ppfnVtable;       // src: GUESS (confidence: low)
    int m_iId;                             // src: GUESS (confidence: low)
    int m_aiUnk008[3];                     // src: GUESS (confidence: low)
    Owned_0042a1d0* m_pkOwned;             // src: GUESS (confidence: low)
    List_0042d730 m_kList018;              // src: GUESS (confidence: low)
    List_0042d730 m_kList024;              // src: GUESS (confidence: low)
    CSteamID m_kLobby;                     // src: GUESS (confidence: low)
    String_0042a1d0 m_kText038;            // src: GUESS (confidence: low)
    int m_iMode;                           // src: GUESS (confidence: low)
    int m_iList;                           // src: GUESS (confidence: low)
    List_0042da40 m_kSettings;             // src: GUESS (confidence: low)
    Request_0042a1d0 m_akRequests[5];      // src: GUESS (confidence: low)
    int m_aiUnk0a0[6];                     // src: GUESS (confidence: low)
    Lists_0042a1d0 m_kServers;             // src: GUESS (confidence: low)
    Lists_0042a1d0 m_kOtherServers;        // src: GUESS (confidence: low)
    List_004391c0 m_kQueried;              // src: GUESS (confidence: low)
    int m_aiUnk13c[3];                     // src: GUESS (confidence: low)
    CallResult_0042a1d0 m_kResult148;      // src: GUESS (confidence: low)
    CallResult_0042a1d0 m_kResult168;      // src: GUESS (confidence: low)
    CallResult_0042a1d0 m_kResult188;      // src: GUESS (confidence: low)
    Callback_0042a1d0 m_kCallback1a8;      // src: GUESS (confidence: low)
};

void Base_0042a1d0::Draft_0042a1d0()
{
    m_ppfnVtable = g_apfnVtable_00a184c0;
    Cancel();
    m_kCallback1a8.Destroy(g_apfnVtable_00a1860c);
    m_kResult188.Destroy(g_apfnVtable_00a18600);
    m_kResult168.Destroy(g_apfnVtable_00a185f4);
    m_kResult148.Destroy(g_apfnVtable_00a185e8);
    m_kQueried.~List_004391c0();
    m_kOtherServers.Destroy();
    m_kServers.Destroy();
    m_kSettings.~List_0042da40();
    m_kText038.~String_0042a1d0();
    m_kList024.~List_0042d730();
    m_kList018.~List_0042d730();
    m_ppfnVtable = g_apfnVtable_00a18ae0;
    delete m_pkOwned;
}
#pragma comment(linker, "/include:?Draft_0042a1d0@Base_0042a1d0@@QAEXXZ")

void Base_0042a1d0::Cancel()
{
    ISteamMatchmaking* pkMatchmaking = SteamMatchmaking();
    ReleaseAll(this);
    for (int i = 0; i < 5; ++i)
        ClearList(this, i);
    if (pkMatchmaking)
    {
        if (m_kLobby.IsLobby())
            ((IMatchmaking_0042a1d0*)pkMatchmaking)->LeaveLobby(m_kLobby);
        CSteamID kNone;
        kNone.m_steamid.m_comp.m_unAccountID = 0;
        kNone.m_steamid.m_comp.m_unAccountInstance = 0;
        kNone.m_steamid.m_comp.m_EAccountType = 0;
        kNone.m_steamid.m_comp.m_EUniverse = 0;
        m_kLobby = kNone;
        List_0042d730::Clear(&m_kList018);
        List_0042d730::Clear(&m_kList024);
    }
    ((Connection_0042d3d0*)this)->SetAuthTicket(0);
}

void Base_0042a1d0::StopList()
{
    if (m_iMode == 0)
        return;
    if (m_iMode != 1)
        return;
    ReleaseRequest(m_iList);
    CancelQueries();
}

void __stdcall Base_0042a1d0::ReleaseAll(Base_0042a1d0* pkThis)
{
    for (int i = 0; i < 5; ++i)
        pkThis->ReleaseRequest(i);
    pkThis->CancelQueries();
}

void __stdcall Base_0042a1d0::ClearList(Base_0042a1d0* pkThis, int iList)
{
    pkThis->ReleaseRequest(iList);
    List_004391c0::Clear(&pkThis->m_kQueried);
    List_004391c0& kServers = (List_004391c0&)pkThis->m_kServers.m_akLists[iList];
    List_004391c0& kOtherServers = (List_004391c0&)pkThis->m_kOtherServers.m_akLists[iList];
    for (Node_0042a1d0* pkNode = kServers.m_pkHead->m_pkNext; pkNode != kServers.m_pkHead; pkNode = pkNode->m_pkNext)
    {
        delete pkNode->m_pkServer;
    }
    for (Node_0042a1d0* pkNode = kOtherServers.m_pkHead->m_pkNext; pkNode != kOtherServers.m_pkHead;
         pkNode = pkNode->m_pkNext)
    {
        delete (ServerInline_0042ca80*)pkNode->m_pkServer;
    }
    List_004391c0::Clear(&kServers);
    List_004391c0::Clear(&kOtherServers);
}

int __stdcall Base_0042a1d0::RequestServers(Base_0042a1d0* pkThis, int iList)
{
    if (iList == -1)
        return 1;
    Request_0042a1d0* pkRequest = &pkThis->m_akRequests[iList];
    if (pkRequest->m_hRequest)
    {
        if (GetNetConnectionLog_0042a1d0())
            GetLog_007ecc20()->Msg("STEAM: RequestServers called while pending request is outstanding.");
        return 6;
    }
    ClearList(pkThis, iList);

    MatchMakingKeyValuePair_0042a1d0 akFilters[8];
    MatchMakingKeyValuePair_0042a1d0* pkFilters = akFilters;
    akFilters[0].m_szKey[0] = akFilters[0].m_szValue[0] = 0;
    akFilters[1].m_szKey[0] = akFilters[1].m_szValue[0] = 0;
    akFilters[2].m_szKey[0] = akFilters[2].m_szValue[0] = 0;
    akFilters[3].m_szKey[0] = akFilters[3].m_szValue[0] = 0;
    akFilters[4].m_szKey[0] = akFilters[4].m_szValue[0] = 0;
    akFilters[5].m_szKey[0] = akFilters[5].m_szValue[0] = 0;
    akFilters[6].m_szKey[0] = akFilters[6].m_szValue[0] = 0;
    akFilters[7].m_szKey[0] = akFilters[7].m_szValue[0] = 0;
    unsigned int uiFilters = 0;
    for (Setting_0042a1d0* pkNode = pkThis->m_kSettings.m_pkHead->m_pkNext; pkNode != pkThis->m_kSettings.m_pkHead;
         pkNode = pkNode->m_pkNext)
    {
        if (uiFilters >= 8)
            break;
        if (pkNode->m_iWhere == 2)
        {
            strncpy(akFilters[uiFilters].m_szKey, pkNode->m_pszName, 256);
            strncpy(akFilters[uiFilters].m_szValue, pkNode->m_pszValue, 256);
            ++uiFilters;
        }
    }

    int hRequest = 0;
    if (iList == 0 || iList == 2 || iList == 3 || iList == 4)
    {
        if (GetNetConnectionLog_0042a1d0() && uiFilters)
        {
            GetNetConnectionLog_0042a1d0()->Msg("STEAM: RequestServers type = %s", g_apszListNames_00b41ffc[iList]);
            GetNetConnectionLog_0042a1d0()->Msg("       RequestServers filters = ");
            for (unsigned int i = 0; i < uiFilters; ++i)
                GetNetConnectionLog_0042a1d0()->Msg("       %s, %s", akFilters[i].m_szKey, akFilters[i].m_szValue);
        }
        if (iList == 0)
        {
            int& rhRequest = hRequest;
            rhRequest = SteamMatchmakingServers()->RequestInternetServerList(
                ((IAppId_0042a1d0*)SteamUtils())->GetAppID(), &pkFilters, uiFilters, &pkThis->m_akRequests[0]);
        }
        else if (iList == 2)
        {
            int& rhRequest = hRequest;
            rhRequest = SteamMatchmakingServers()->RequestFriendsServerList(
                ((IAppId_0042a1d0*)SteamUtils())->GetAppID(), &pkFilters, uiFilters, &pkThis->m_akRequests[2]);
        }
        else if (iList == 3)
        {
            int& rhRequest = hRequest;
            rhRequest = SteamMatchmakingServers()->RequestFavoritesServerList(
                ((IAppId_0042a1d0*)SteamUtils())->GetAppID(), &pkFilters, uiFilters, &pkThis->m_akRequests[3]);
        }
        else if (iList == 4)
        {
            int& rhRequest = hRequest;
            rhRequest = SteamMatchmakingServers()->RequestHistoryServerList(
                ((IAppId_0042a1d0*)SteamUtils())->GetAppID(), &pkFilters, uiFilters, &pkThis->m_akRequests[4]);
        }
    }
    else if (iList == 1)
    {
        int& rhRequest = hRequest;
        rhRequest = SteamMatchmakingServers()->RequestLANServerList(((IAppId_0042a1d0*)SteamUtils())->GetAppID(),
                                                                      &pkThis->m_akRequests[1]);
    }
    pkRequest->m_hRequest = hRequest;
    return hRequest ? 1 : 4;
}

int __stdcall Base_0042a1d0::RequestLobbies(Base_0042a1d0* pkThis)
{
    int iResult = 4;
    FILogFile* pkLog = GetNetConnectionLog_0042a1d0();
    IMatchmaking_0042a1d0* pkMatchmaking = (IMatchmaking_0042a1d0*)SteamMatchmaking();
    if (pkMatchmaking)
    {
        if (!pkThis->m_kResult148.m_hCall)
        {
            List_0042d730::Clear(&pkThis->m_kList018);
            if (pkLog)
            {
                pkLog->Msg("STEAM: RequestLobbies");
                pkLog->Msg("       RequestLobbies filters = ");
            }
            for (Setting_0042a1d0* pkNode = pkThis->m_kSettings.m_pkHead->m_pkNext;
                 pkNode != pkThis->m_kSettings.m_pkHead; pkNode = pkNode->m_pkNext)
            {
                if (pkNode->m_iWhere & 1)
                {
                    pkMatchmaking->AddRequestLobbyListStringFilter(pkNode->m_pszName, pkNode->m_pszValue,
                                                                   pkNode->m_iType);
                    if (pkLog)
                        pkLog->Msg("       %s, %s", pkNode->m_pszName, pkNode->m_pszValue);
                }
            }
            if (pkLog)
                pkLog->Msg("       Distance filter = %i", 3);
            pkMatchmaking->AddRequestLobbyListDistanceFilter(3);
            SteamAPICall_t hCall = pkMatchmaking->RequestLobbyList();
            pkThis->m_kResult148.Set(hCall, pkThis, &Base_0042a1d0::OnLobbyList);
            iResult = 1;
        }
        else
        {
            if (pkLog)
                pkLog->Msg("STEAM: RequestLobbies called while pending request is outstanding.");
            iResult = 6;
        }
    }
    return iResult;
}

int Base_0042a1d0::Refresh(int, int)
{
    int iResult = 4;
    if (m_iMode == 0)
        iResult = RequestLobbies(this);
    else if (m_iMode == 1)
        iResult = RequestServers(this, m_iList);
    if (iResult != 6)
    {
        Owned_0042a1d0* pkOwned = m_pkOwned;
        if (pkOwned)
            pkOwned->OnEvent(m_iId, 1, 0, 0);
    }
    return iResult == 4 ? 4 : 1;
}
#pragma comment(linker, "/include:?Cancel@Base_0042a1d0@@QAEXXZ")
#pragma comment(linker, "/include:?Refresh@Base_0042a1d0@@QAEHHH@Z")
#pragma comment(linker, "/include:?RequestServers@Base_0042a1d0@@SGHPAV1@H@Z")
#pragma comment(linker, "/include:?Clear@List_0042da40@@SGXPAV1@@Z")
#pragma comment(linker, "/include:?RequestLobbies@Base_0042a1d0@@SGHPAV1@@Z")
