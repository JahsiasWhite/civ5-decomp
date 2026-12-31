// c5d-cflags: -/EHsc
// c5d-review: __declspec(noinline) on Register, which the original calls once for each report.
// The constructor of the network layer's Steam game server: it asks Steam for the five reports it wants.
#include <list>
#include <set>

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
    __declspec(noinline) void Register(T* pObj, func_t func)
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

// What Steam reports.
// src: SDK
struct SteamServersConnected_t
{
    enum { k_iCallback = 101 };  // src: SDK
    unsigned char m_bResult;  // src: SDK
};
// src: SDK
struct SteamServerConnectFailure_t
{
    enum { k_iCallback = 102 };  // src: SDK
    int m_eResult;  // src: SDK
};
// src: SDK
struct SteamServersDisconnected_00436950
{
    enum { k_iCallback = 103 };  // src: SDK
    int m_eResult;  // src: SDK
};
// src: SDK
struct GSPolicyResponse_t
{
    enum { k_iCallback = 115 };  // src: SDK
    unsigned char m_bSecure;  // src: SDK
};
// src: SDK
struct ValidateAuthTicketResponse_t
{
    enum { k_iCallback = 143 };  // src: SDK
    unsigned __int64 m_ulSteamID;  // src: SDK
    int m_eAuthSessionResponse;  // src: SDK
};

// The functions that take the reports, by the names they have in their own files.
// src: GUESS (confidence: low)
class NetSteamServer_004369e0
{
public:
    void OnServersConnected(SteamServersConnected_t* pkReport);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetSteamServer_00436c30
{
public:
    void OnServerConnectFailure(SteamServerConnectFailure_t* pkReport);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SteamServer_00436950
{
public:
    void OnDisconnected(SteamServersDisconnected_00436950* pkReport);  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetSteamServer_00436ac0
{
public:
    void OnPolicyResponse(GSPolicyResponse_t* pkReport);  // src: GUESS (confidence: low)
    void OnValidateAuthTicket(ValidateAuthTicketResponse_t* pkReport);  // src: GUESS (confidence: low)
};

// An empty text of the game's.
extern char g_empty_00435a30;  // src: GUESS (confidence: low) [0x060274c8]
// src: GUESS (confidence: low)
struct Text_004361d0
{
    // src: GUESS (confidence: low)
    Text_004361d0() : m_pszString(&g_empty_00435a30) {}

    const char* m_pszString;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_00433e40
{
    int m_a[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool operator<(const Elem_00433e40& kOther) const { return m_a[0] < kOther.m_a[0]; }
};
// Its constructor is in f_00433e40.cpp.
// src: LIB [0x00433e40]
template <>
std::set<Elem_00433e40>::set();
// src: GUESS (confidence: low)
struct SteamId_004361d0
{
    // src: GUESS (confidence: low)
    SteamId_004361d0() : m_uiAccount(0), m_uiRest(0) {}

    unsigned int m_uiAccount;  // src: GUESS (confidence: low)
    unsigned int m_uiRest;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <class T>
struct Allocator_004361d0 : std::allocator<T>
{
    // src: LIB
    template <class U> struct rebind { typedef Allocator_004361d0<U> other; };
    // src: LIB
    Allocator_004361d0() {}
    // src: LIB
    template <class U> Allocator_004361d0(const Allocator_004361d0<U>&) {}
    // src: GUESS (confidence: low)
    T* allocate(size_t uiCount) { return (T*)operator new(uiCount * sizeof(T)); }
};
// What all servers have in common.
// src: GUESS (confidence: low)
class ServerBase_004361d0
{
public:
    // src: GUESS (confidence: low)
    ServerBase_004361d0(int iSession, int iListener, int iKind)
    {
        m_iSession = iSession;
        m_iListener = iListener;
        m_iKind = iKind;
        m_iState = -1;
        m_bNew = true;
    }
    virtual void v00();  // src: GUESS (confidence: low)

    int m_iSession;   // src: GUESS (confidence: low)
    int m_iKind;      // src: GUESS (confidence: low)
    int m_iState;     // src: GUESS (confidence: low)
    bool m_bNew;      // src: GUESS (confidence: low)
    int m_iListener;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a19068]
class Base_004361d0 : public ServerBase_004361d0
{
public:
    // src: GUESS (confidence: low) [0x004361d0]
    Base_004361d0(int iSession, int iListener, int iKind);
    virtual void v00();  // src: GUESS (confidence: low)

    typedef CCallback<Base_004361d0, SteamServersConnected_t, true> Callback1;  // src: GUESS (confidence: low)
    typedef CCallback<Base_004361d0, SteamServerConnectFailure_t, true> Callback2;  // src: GUESS (confidence: low)
    typedef CCallback<Base_004361d0, SteamServersDisconnected_00436950, true> Callback3;  // src: GUESS (confidence: low)
    typedef CCallback<Base_004361d0, GSPolicyResponse_t, true> Callback4;  // src: GUESS (confidence: low)
    typedef CCallback<Base_004361d0, ValidateAuthTicketResponse_t, true> Callback5;  // src: GUESS (confidence: low)
    Callback1 m_kCallback1;  // src: GUESS (confidence: low)
    Callback2 m_kCallback2;  // src: GUESS (confidence: low)
    Callback3 m_kCallback3;  // src: GUESS (confidence: low)
    Callback4 m_kCallback4;  // src: GUESS (confidence: low)
    Callback5 m_kCallback5;  // src: GUESS (confidence: low)
    bool m_bConnected;            // +0x7c, src: GUESS (confidence: low)
    SteamId_004361d0 m_kID1;  // src: GUESS (confidence: low)
    SteamId_004361d0 m_kID2;  // src: GUESS (confidence: low)
    int m_i90;                    // src: GUESS (confidence: low)
    Text_004361d0 m_str94;        // src: GUESS (confidence: low)
    Text_004361d0 m_str98;        // src: GUESS (confidence: low)
    Text_004361d0 m_str9c;        // src: GUESS (confidence: low)
    Text_004361d0 m_strA0;        // src: GUESS (confidence: low)
    int m_ia4;                    // src: GUESS (confidence: low)
    int m_ia8;                    // src: GUESS (confidence: low)
    Text_004361d0 m_strAc;        // src: GUESS (confidence: low)
    Text_004361d0 m_strB0;        // src: GUESS (confidence: low)
    bool m_bB4;                   // src: GUESS (confidence: low)
    bool m_bB5;                   // src: GUESS (confidence: low)
    std::set<Elem_00433e40> m_kPlayers;  // +0xb8, src: GUESS (confidence: low)
    std::list<int, Allocator_004361d0<int> > m_kWaiting;    // +0xc4, src: GUESS (confidence: low)
};

Base_004361d0::Base_004361d0(int iSession, int iListener, int iKind)
    : ServerBase_004361d0(iSession, iListener, iKind)
    , m_kCallback1(this, (void (Base_004361d0::*)(SteamServersConnected_t*))&NetSteamServer_004369e0::OnServersConnected)
    , m_kCallback2(this, (void (Base_004361d0::*)(SteamServerConnectFailure_t*))&NetSteamServer_00436c30::OnServerConnectFailure)
    , m_kCallback3(this, (void (Base_004361d0::*)(SteamServersDisconnected_00436950*))&SteamServer_00436950::OnDisconnected)
    , m_kCallback4(this, (void (Base_004361d0::*)(GSPolicyResponse_t*))&NetSteamServer_00436ac0::OnPolicyResponse)
    , m_kCallback5(this, (void (Base_004361d0::*)(ValidateAuthTicketResponse_t*))&NetSteamServer_00436ac0::OnValidateAuthTicket)
    , m_bConnected(false)
    , m_ia4(0)
    , m_ia8(-1)
    , m_bB4(false)
    , m_bB5(false)
{
}
