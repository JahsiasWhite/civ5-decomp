// c5d-cflags: -/EHsc +/GS-
// c5d-review: __forceinline on the allocation and the first base's constructor, noinline on Register: the original has
// the allocation in line in the two arrays of lists and as a call in the single lists, and calls Register.
// GetSmallObjectAllocator is called under a name of this file's own: with the shared name the linker's optimiser aligns
// this constructor's frame, which the original doesn't do.
// Makes the search for multiplayer games over Steam: empty lists of lobbies and servers, no lobby, and the object that
// hears from Steam when a lobby's settings change.
#include "FSmallObjectAllocator.h"
#include <new>

// src: GUESS (confidence: medium) [0x06027a44]
extern bool g_bAllocationFailed_06027a44;
// The text of every empty string.
// src: GUESS (confidence: medium) [0x060274c8]
extern char g_empty_00435a30;

// The allocator with its Allocate in place.
// src: GUESS (confidence: medium)
class Allocator_00429de0 : public FSmallObjectAllocator
{
public:
    // The same rounding as AlignSize, but with a signed mask: the original works the mask out a second time here.
    // src: GUESS (confidence: low)
    __forceinline unsigned int AlignHere(unsigned int uiSize) const
    {
        if (uiSize == 0)
            uiSize = 1;
        const int iMask = (int)m_uiGranularity - 1;
        if ((int)uiSize & iMask)
            uiSize = ((int)uiSize & ~iMask) + (int)m_uiGranularity;
        if (uiSize < 2)
            uiSize = 2;
        return uiSize;
    }
    // src: GUESS (confidence: medium)
    __forceinline void* AllocateHere(unsigned int uiSize)
    {
        void* pBlock = m_pAllocators[AlignHere(uiSize) / m_uiGranularity - 1].Allocate();
        if (!pBlock)
            g_bAllocationFailed_06027a44 = true;
        return pBlock;
    }
};
// The same function as GetSmallObjectAllocator, under a name of this file's own.
// src: GUESS (confidence: medium) [0x0045dac0]
FSmallObjectAllocator* GetAllocator_00429de0(int iUnused);
// A block from the small-object allocator, or from malloc.
// src: GUESS (confidence: low)
__forceinline void* FireAllocate_00429de0(unsigned int uiSize)
{
    FSmallObjectAllocator* pkAllocator = GetAllocator_00429de0(1);
    void* pBlock;
    if (!pkAllocator || pkAllocator->m_bDisabled || !pkAllocator->FindAllocatorForSize(uiSize) ||
        !(pBlock = ((Allocator_00429de0*)pkAllocator)->AllocateHere(uiSize)))
        pBlock = malloc(uiSize);
    return pBlock;
}

// src: GUESS (confidence: low)
struct Links_00429de0
{
    Links_00429de0* m_pkNext;  // src: GUESS (confidence: low)
    Links_00429de0* m_pkPrev;  // src: GUESS (confidence: low)
};
// An empty std::list whose entries take iNodeSize bytes.
// src: GUESS (confidence: low)
template <int iNodeSize>
class List_00429de0
{
public:
    // src: GUESS (confidence: low)
    List_00429de0() : m_pkHead(MakeHead()), m_uiSize(0) {}

private:
    // src: GUESS (confidence: low)
    static __forceinline Links_00429de0* MakeHead()
    {
        Links_00429de0* pkNode = (Links_00429de0*)::operator new(iNodeSize);
        ::new (&pkNode->m_pkNext) Links_00429de0*(pkNode);
        ::new (&pkNode->m_pkPrev) Links_00429de0*(pkNode);
        return pkNode;
    }

    int m_iUnk00;              // src: GUESS (confidence: low)
    Links_00429de0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;     // src: GUESS (confidence: low)
};
// Five such lists, with the allocation in line.
// src: GUESS (confidence: low)
class ListArray_00429de0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ListArray_00429de0()
    {
        Element* pkElement = m_akLists;
        for (int i = 5; --i >= 0; ++pkElement)
            pkElement->Init();
    }

private:
    // src: GUESS (confidence: low)
    struct Element
    {
        // src: GUESS (confidence: low)
        __forceinline void Init()
        {
            Links_00429de0* pkNode = (Links_00429de0*)FireAllocate_00429de0(12);
            ::new (&pkNode->m_pkNext) Links_00429de0*(pkNode);
            ::new (&pkNode->m_pkPrev) Links_00429de0*(pkNode);
            m_pkHead = pkNode;
            m_uiSize = 0;
        }

        int m_iUnk00;              // src: GUESS (confidence: low)
        Links_00429de0* m_pkHead;  // src: GUESS (confidence: low)
        unsigned int m_uiSize;     // src: GUESS (confidence: low)
    };

    Element m_akLists[5];  // src: GUESS (confidence: low)
};

#pragma pack(push, 1)
// A player's, a lobby's or a server's number at Steam.
// src: SDK
class SteamId_00429de0
{
public:
    // src: SDK
    SteamId_00429de0()
    {
        m_uiAccount = 0;
        m_uiType = 0;
        m_uiUniverse = 0;
        m_uiInstance = 0;
    }
    // src: SDK
    SteamId_00429de0(unsigned __int64 ullId)
    {
        m_auiHalves[0] = (unsigned int)ullId;
        m_auiHalves[1] = (unsigned int)(ullId >> 32);
    }

private:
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
        unsigned int m_auiHalves[2];  // src: GUESS (confidence: low)
    };
};
#pragma pack(pop)

// src: GUESS (confidence: low)
class String_00429de0
{
public:
    // src: GUESS (confidence: low)
    String_00429de0() : m_szText(&g_empty_00435a30) {}

private:
    char* m_szText;  // src: GUESS (confidence: low)
};
// Hears about one of Steam's lists of servers.
// src: GUESS (confidence: low)
class ListRequest_00429de0
{
public:
    // src: GUESS (confidence: low)
    ListRequest_00429de0() : m_hRequest(0) {}
    virtual void v00();  // src: GUESS (confidence: low)

private:
    int m_hRequest;  // src: GUESS (confidence: low)
    int m_ai08[2];   // src: GUESS (confidence: low)
};
// The question whether a server at an address is there.
// src: GUESS (confidence: low)
class ServerPing_00429de0
{
public:
    // src: GUESS (confidence: low)
    ServerPing_00429de0() : m_hQuery(-1), m_pkSession(0), m_i0C(-1), m_uiAddress(0), m_uiPort(0) {}
    virtual void v00();  // src: GUESS (confidence: low)

private:
    int m_hQuery;              // src: GUESS (confidence: low)
    void* m_pkSession;         // src: GUESS (confidence: low)
    int m_i0C;                 // src: GUESS (confidence: low)
    unsigned int m_uiAddress;  // src: GUESS (confidence: low)
    unsigned int m_uiPort;     // src: GUESS (confidence: low)
};

// src: SDK
class SteamCallbackBase_00429de0
{
public:
    // src: SDK
    SteamCallbackBase_00429de0() : m_ucFlags(0), m_iCallback(0) {}
    virtual void Run(void* pvParam) = 0;                                          // src: SDK
    virtual void Run(void* pvParam, bool bFailed, unsigned __int64 hCall) = 0;  // src: SDK
    virtual int GetSize() = 0;                                                    // src: SDK

protected:
    unsigned char m_ucFlags;  // src: SDK
    int m_iCallback;          // src: SDK
};
// src: SDK [0x00939e1c]
extern "C" __declspec(dllimport) void SteamAPI_RegisterCallback(SteamCallbackBase_00429de0* pkCallback, int iCallback);
// src: SDK [0x00939e18]
extern "C" __declspec(dllimport) void SteamAPI_UnregisterCallback(SteamCallbackBase_00429de0* pkCallback);
// Waits for the answer to one question.
// src: SDK
template <int iKind>
class SteamCallResult_00429de0 : private SteamCallbackBase_00429de0
{
public:
    // src: SDK
    SteamCallResult_00429de0()
    {
        m_auiCall[0] = 0;
        m_auiCall[1] = 0;
        m_pkObject = 0;
        m_pfnFunction = 0;
        m_iCallback = iKind;
    }

private:
    virtual void Run(void* pvParam);                                          // src: SDK
    virtual void Run(void* pvParam, bool bFailed, unsigned __int64 hCall);  // src: SDK
    virtual int GetSize();                                                    // src: SDK

    int m_iUnused;              // src: GUESS (confidence: low)
    unsigned int m_auiCall[2];  // the call's number, src: SDK
    void* m_pkObject;           // src: SDK
    void* m_pfnFunction;        // src: SDK
};
// src: GUESS (confidence: medium)
struct LobbyChange_0042afc0;
// src: GUESS (confidence: medium)
class Session_0042afc0
{
public:
    // src: GUESS (confidence: medium) [0x0042b9d0]
    void OnLobbyChanged(LobbyChange_0042afc0* pkResult);
};
// Called each time a lobby's settings change.
// src: SDK
class SteamCallback_00429de0 : private SteamCallbackBase_00429de0
{
public:
    // src: SDK
    typedef void (Session_0042afc0::*Function)(LobbyChange_0042afc0*);
    // src: SDK
    SteamCallback_00429de0(Session_0042afc0* pkObject, Function pfnFunction)
        : m_pkObject(pkObject), m_pfnFunction(pfnFunction)
    {
        if (pkObject && pfnFunction)
            Register(pkObject, pfnFunction);
    }
    // src: SDK [0x0042da00]
    __declspec(noinline) void Register(Session_0042afc0* pkObject, Function pfnFunction)
    {
        if (!pkObject || !pfnFunction)
            return;
        if (m_ucFlags & 1)
            SteamAPI_UnregisterCallback(this);
        m_pkObject = pkObject;
        m_pfnFunction = pfnFunction;
        SteamAPI_RegisterCallback(this, 505);
    }

private:
    virtual void Run(void* pvParam);                                          // src: SDK
    virtual void Run(void* pvParam, bool bFailed, unsigned __int64 hCall);  // src: SDK
    virtual int GetSize();                                                    // src: SDK

    Session_0042afc0* m_pkObject;  // src: SDK
    Function m_pfnFunction;        // src: SDK
};

// What every search for games has.
// src: GUESS (confidence: low)
class SessionBase_00429de0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SessionBase_00429de0(int iId, void* pkListener, int iKind)
    {
        m_iId = iId;
        m_pkListener = pkListener;
        m_iKind = iKind;
        m_i0C = -1;
        m_b10 = true;
    }
    virtual void v00();  // src: GUESS (confidence: low)

private:
    int m_iId;           // src: GUESS (confidence: low)
    int m_iKind;         // src: GUESS (confidence: low)
    int m_i0C;           // src: GUESS (confidence: low)
    bool m_b10;          // src: GUESS (confidence: low)
    void* m_pkListener;  // +0x14, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Session_00429de0 : public SessionBase_00429de0
{
public:
    // src: GUESS (confidence: medium) [0x00429de0]
    Session_00429de0(int iId, void* pkListener, int iKind);
    virtual void v00();  // src: GUESS (confidence: low)

private:
    List_00429de0<0x14> m_kPlayers;                // +0x18, src: GUESS (confidence: low)
    List_00429de0<0x14> m_kLobbies;                // +0x24, src: GUESS (confidence: low)
    SteamId_00429de0 m_kLobby;                     // +0x30, src: GUESS (confidence: low)
    String_00429de0 m_kName;                       // +0x38, src: GUESS (confidence: low)
    int m_i3C;                                     // src: GUESS (confidence: low)
    int m_i40;                                     // src: GUESS (confidence: low)
    List_00429de0<0x18> m_kSettings;               // +0x44, src: GUESS (confidence: low)
    ListRequest_00429de0 m_akRequests[5];          // +0x50, src: GUESS (confidence: low)
    ServerPing_00429de0 m_kPing;                   // +0xa0, src: GUESS (confidence: low)
    ListArray_00429de0 m_kServers;                 // +0xb8, src: GUESS (confidence: low)
    ListArray_00429de0 m_kFound;                   // +0xf4, src: GUESS (confidence: low)
    List_00429de0<0x0c> m_kQueries;                // +0x130, src: GUESS (confidence: low)
    bool m_bRefresh;                               // +0x13c, src: GUESS (confidence: low)
    int m_i140;                                    // src: GUESS (confidence: low)
    int m_iUnused144;                              // src: GUESS (confidence: low)
    SteamCallResult_00429de0<510> m_kLobbyList;    // +0x148, src: GUESS (confidence: low)
    SteamCallResult_00429de0<513> m_kLobbyMade;    // +0x168, src: GUESS (confidence: low)
    SteamCallResult_00429de0<504> m_kLobbyEntered;  // +0x188, src: GUESS (confidence: low)
    SteamCallback_00429de0 m_kLobbyChanged;        // +0x1a8, src: GUESS (confidence: low)
};

Session_00429de0::Session_00429de0(int iId, void* pkListener, int iKind)
    : SessionBase_00429de0(iId, pkListener, iKind), m_i3C(0), m_i40(0), m_bRefresh(false), m_i140(0),
      m_kLobbyChanged((Session_0042afc0*)this, &Session_0042afc0::OnLobbyChanged)
{
    m_kLobby = SteamId_00429de0(0);
}
