// c5d-cflags: -/EHsc +/GS-
// c5d-review: iUnused is never read. The original has an 8-byte aligned frame here, so its code has some aligned local that
// the compiler dropped; this stands for it (as in f_00436390.cpp).
// c5d-review: Waiting_00436470::Destroy is a second name of List_00437770::Destroy (f_00435ea0.cpp), and nothing defines it. With
// the first name the linker changes the saved registers of that function.
// Ends the network layer's Steam game server: the destructor of the class whose constructor is in f_004361d0.cpp.
#include <set>
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pBlock);
// src: GUESS (confidence: low)
__forceinline void FireFree_00436470(void* pBlock)
{
    if (!TryFreeSmallObject_0045dc20(pBlock))
        free(pBlock);
}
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
    ~CCallback()
    {
        if (m_nCallbackFlags & 1)
            Unregister();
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


// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_00436470
{
    int m_iAllocLength;        // src: GUESS (confidence: low)
    int m_iDataLength;         // src: GUESS (confidence: low)
    unsigned short m_bLocked;  // src: GUESS (confidence: low)
    unsigned short m_bFixed;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060274bc]
extern "C" Data_00436470 s_FStringAInitData;
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low)
class Text_00436470
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Text_00436470()
    {
        Data_00436470* pkData = (Data_00436470*)m_pszText - 1;
        if (pkData && pkData != &s_FStringAInitData && !pkData->m_bFixed)
            FireFree_00436470(pkData);
        m_pszText = &g_empty_00435a30;
    }
    char* m_pszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Texts_00436390
{
public:
    // src: GUESS (confidence: low) [0x00436390]
    ~Texts_00436390();
    int m_ai00[10];  // src: GUESS (confidence: low)
};
// The library's allocator, with the game's own free.
// src: GUESS (confidence: low)
template <class T>
struct Allocator_00436470 : std::allocator<T>
{
    // src: LIB
    template <class U> struct rebind { typedef Allocator_00436470<U> other; };
    // src: LIB
    Allocator_00436470() {}
    // src: LIB
    template <class U> Allocator_00436470(const Allocator_00436470<U>&) {}
    // src: GUESS (confidence: low)
    __forceinline void deallocate(T* pkBlock, size_t) { FireFree_00436470(pkBlock); }
};
// src: GUESS (confidence: low)
struct Player_00436470
{
    int m_ai[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool operator<(const Player_00436470& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};
// src: GUESS (confidence: low)
typedef std::_Tset_traits<Player_00436470, std::less<Player_00436470>, Allocator_00436470<Player_00436470>, false> PlayerTraits_00436470;
// src: LIB [0x00434220]
template <>
std::_Tree<PlayerTraits_00436470>::iterator std::_Tree<PlayerTraits_00436470>::erase(const_iterator itFirst, const_iterator itLast);
// src: GUESS (confidence: low)
class Waiting_00436470
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Waiting_00436470() { Destroy(this); }
    // src: GUESS (confidence: low) [0x00435ea0]
    static void __stdcall Destroy(Waiting_00436470* pkList);
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SteamServer_004358b0
{
public:
    // src: GUESS (confidence: low) [0x004372a0]
    void Shutdown();
};
// src: GUESS (confidence: low)
class Listener_00436470
{
public:
    virtual ~Listener_00436470();  // src: GUESS (confidence: low)
};
// What all servers have in common.
// src: GUESS (confidence: low) [0x00a18ae0]
class ServerBase_00436470
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~ServerBase_00436470() { delete m_pkListener; }

    int m_iSession;                   // src: GUESS (confidence: low)
    int m_iKind;                      // src: GUESS (confidence: low)
    int m_iState;                     // src: GUESS (confidence: low)
    bool m_bNew;                      // src: GUESS (confidence: low)
    Listener_00436470* m_pkListener;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a19068]
class Server_00436470 : public ServerBase_00436470
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline ~Server_00436470() { ((SteamServer_004358b0*)this)->Shutdown(); }

    CCallback<Server_00436470, SteamServersConnected_t, true> m_kCallback1;            // src: GUESS (confidence: low)
    CCallback<Server_00436470, SteamServerConnectFailure_t, true> m_kCallback2;        // src: GUESS (confidence: low)
    CCallback<Server_00436470, SteamServersDisconnected_00436950, true> m_kCallback3;  // src: GUESS (confidence: low)
    CCallback<Server_00436470, GSPolicyResponse_t, true> m_kCallback4;                 // src: GUESS (confidence: low)
    CCallback<Server_00436470, ValidateAuthTicketResponse_t, true> m_kCallback5;       // src: GUESS (confidence: low)
    Texts_00436390 m_k7c;                                                              // src: GUESS (confidence: low)
    int m_ia4;                                                                         // src: GUESS (confidence: low)
    int m_ia8;                                                                         // src: GUESS (confidence: low)
    Text_00436470 m_kac;                                                               // src: GUESS (confidence: low)
    Text_00436470 m_kb0;                                                               // src: GUESS (confidence: low)
    bool m_bb4;                                                                        // src: GUESS (confidence: low)
    bool m_bb5;                                                                        // src: GUESS (confidence: low)
    std::set<Player_00436470, std::less<Player_00436470>, Allocator_00436470<Player_00436470> > m_kPlayers;  // +0xb8, src: GUESS (confidence: low)
    Waiting_00436470 m_kWaiting;  // +0xc4, src: GUESS (confidence: low)
};
// The same object under the name that its deleting destructors use.
// src: GUESS (confidence: low)
class Base_00436470
{
public:
    // src: GUESS (confidence: low) [0x00436470]
    void Destroy();
};

void Base_00436470::Destroy()
{
    __declspec(align(8)) int iUnused;
    ((Server_00436470*)this)->Server_00436470::~Server_00436470();
}
