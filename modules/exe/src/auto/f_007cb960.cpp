// c5d-cflags: -/EHsc -/GL +/GS-
// The message that says that a player has left or been replaced: ends the player's turn and brings the counts of the
// messages that wait for all the players in line.
// src: GUESS (confidence: low)
class Peer_007cb960
{
public:
    virtual void V00();  // src: GUESS (confidence: low)
    virtual void V01();  // src: GUESS (confidence: low)
    virtual void V02();  // src: GUESS (confidence: low)
    virtual void V03();  // src: GUESS (confidence: low)
    virtual void V04();  // src: GUESS (confidence: low)
    virtual void V05();  // src: GUESS (confidence: low)
    virtual void V06();  // src: GUESS (confidence: low)
    virtual void V07();  // src: GUESS (confidence: low)
    virtual void V08();  // src: GUESS (confidence: low)
    virtual void V09();  // src: GUESS (confidence: low)
    virtual void V0a();  // src: GUESS (confidence: low)
    virtual void V0b();  // src: GUESS (confidence: low)
    virtual void V0c();  // src: GUESS (confidence: low)
    virtual void V0d();  // src: GUESS (confidence: low)
    virtual void V0e();  // src: GUESS (confidence: low)
    virtual void V0f();  // src: GUESS (confidence: low)
    virtual void V10();  // src: GUESS (confidence: low)
    virtual void V11();  // src: GUESS (confidence: low)
    virtual void V12();  // src: GUESS (confidence: low)
    virtual void V13();  // src: GUESS (confidence: low)
    virtual void V14();  // src: GUESS (confidence: low)
    virtual void V15();  // src: GUESS (confidence: low)
    virtual void V16();  // src: GUESS (confidence: low)
    virtual void V17();  // src: GUESS (confidence: low)
    virtual void V18();  // src: GUESS (confidence: low)
    virtual void V19();  // src: GUESS (confidence: low)
    virtual void V1a();  // src: GUESS (confidence: low)
    virtual void V1b();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void EndTurn(int iEnd);
};
// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class ByteGetter_0046b1a0
{
public:
    // src: GUESS (confidence: low) [0x007d3240]
    char GetByte() const;
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool bAll);
    // src: GUESS (confidence: low) [0x007d3830]
    void SetAutoStart(bool bStart);
    // src: GUESS (confidence: low) [0x007d3130]
    bool IsLobbyReady();

    class Session_007cb960* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class Sender_007d3080
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const void* pMessage);
};
// src: GUESS (confidence: low)
class Object_007d2a80
{
public:
    // src: GUESS (confidence: low) [0x007d2a80]
    bool GetValue() const;
};
// src: GUESS (confidence: low)
class Object_007d2a60
{
public:
    // src: GUESS (confidence: low) [0x007d2a60]
    bool GetValue() const;
};
// src: GUESS (confidence: low)
class FieldHolder_0076e5c0
{
public:
    // src: GUESS (confidence: low) [0x007bb070]
    int GetValue() const;
};
// src: GUESS (confidence: low)
class FieldHolder_00712c10
{
public:
    // src: GUESS (confidence: low) [0x00693280]
    int GetValue() const;
};
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);
// src: GUESS (confidence: low)
class Game_007cb960
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTurn();
};
// src: GUESS (confidence: low)
struct GameHandle_007cb960
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007cb960()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cb960* Detach()
    {
        Game_007cb960* p = m_pGame;
        m_pGame = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cb960* operator->() const { return m_pGame; }
    Game_007cb960* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007cb960 MakeGame_007cb960();
// src: GUESS (confidence: low)
struct GameRef_007cb960
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007cb960(Game_007cb960* p) : m_pGame(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007cb960() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_007cb960* operator->() const { return m_pGame; }
    Game_007cb960* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_007cb960
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    virtual void __stdcall V0b();  // src: GUESS (confidence: low)
    virtual void __stdcall V0c();  // src: GUESS (confidence: low)
    virtual void __stdcall V0d();  // src: GUESS (confidence: low)
    virtual void __stdcall V0e();  // src: GUESS (confidence: low)
    virtual void __stdcall V0f();  // src: GUESS (confidence: low)
    virtual void __stdcall V10();  // src: GUESS (confidence: low)
    virtual void __stdcall V11();  // src: GUESS (confidence: low)
    virtual void __stdcall V12();  // src: GUESS (confidence: low)
    virtual void __stdcall V13();  // src: GUESS (confidence: low)
    virtual void __stdcall V14();  // src: GUESS (confidence: low)
    virtual void __stdcall V15();  // src: GUESS (confidence: low)
    virtual void __stdcall V16();  // src: GUESS (confidence: low)
    virtual void __stdcall V17();  // src: GUESS (confidence: low)
    virtual void __stdcall V18();  // src: GUESS (confidence: low)
    virtual void __stdcall V19();  // src: GUESS (confidence: low)
    virtual void __stdcall V1a();  // src: GUESS (confidence: low)
    virtual void __stdcall V1b();  // src: GUESS (confidence: low)
    virtual void __stdcall V1c();  // src: GUESS (confidence: low)
    virtual void __stdcall V1d();  // src: GUESS (confidence: low)
    virtual void __stdcall V1e();  // src: GUESS (confidence: low)
    virtual void __stdcall V1f();  // src: GUESS (confidence: low)
    virtual void __stdcall V20();  // src: GUESS (confidence: low)
    virtual void __stdcall V21();  // src: GUESS (confidence: low)
    virtual void __stdcall V22();  // src: GUESS (confidence: low)
    virtual void __stdcall V23();  // src: GUESS (confidence: low)
    virtual void __stdcall V24();  // src: GUESS (confidence: low)
    virtual void __stdcall V25();  // src: GUESS (confidence: low)
    virtual void __stdcall V26();  // src: GUESS (confidence: low)
    virtual void __stdcall V27();  // src: GUESS (confidence: low)
    virtual void __stdcall V28();  // src: GUESS (confidence: low)
    virtual void __stdcall V29();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall EndTurn();
};
// src: GUESS (confidence: low)
struct PlayerHandle_007cb960
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_007cb960()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cb960* Detach()
    {
        Player_007cb960* p = m_pPlayer;
        m_pPlayer = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cb960* operator->() const { return m_pPlayer; }
    Player_007cb960* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007cb960 MakePlayer_007cb960(int iPlayer);
// src: GUESS (confidence: low)
struct PlayerRef_007cb960
{
    // src: GUESS (confidence: low)
    __forceinline explicit PlayerRef_007cb960(Player_007cb960* p) : m_pPlayer(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~PlayerRef_007cb960()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cb960* operator->() const { return m_pPlayer; }
    Player_007cb960* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63dce]
extern bool g_bFlag_02dd2f5e;
// src: GUESS (confidence: low) [0x02c63dc0]
extern int g_iBarrier_02c63dc0;
// src: GUESS (confidence: low) [0x007beb90]
void ResetBarrier_007beb90();
// src: GUESS (confidence: low)
class NetMessage_007cb960
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    NetMessage_007cb960(int iType);
    // src: GUESS (confidence: low)
    virtual void V00();
    bool m_bValid;      // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) ValidNetMessage_007cb960 : public NetMessage_007cb960
{
public:
    // src: GUESS (confidence: low)
    __forceinline ValidNetMessage_007cb960(int iType) : NetMessage_007cb960(iType) { m_bValid = true; }
};
// src: GUESS (confidence: low)
class NetLoopBarrier_007c9010 : public ValidNetMessage_007cb960
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetLoopBarrier_007c9010() : ValidNetMessage_007cb960(0x71) {}
    // src: GUESS (confidence: low) [0x007c9010]
    void Execute(Peer_007cb960* pPeer);
};
// src: GUESS (confidence: low)
class NetTurnReady_007c7a20 : public ValidNetMessage_007cb960
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetTurnReady_007c7a20(int iOwner) : ValidNetMessage_007cb960(0x70), m_iOwner(iOwner) {}
    // src: GUESS (confidence: low) [0x007c7a20]
    void Execute(Peer_007cb960* pPeer);
    int m_iOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetBarrier_007cb2b0 : public ValidNetMessage_007cb960
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetBarrier_007cb2b0(int iOwner, int iTurn) : ValidNetMessage_007cb960(0x80), m_iOwner(iOwner),
                                      m_iTurn(iTurn) {}
    // src: GUESS (confidence: low) [0x007cb2b0]
    void Execute(Peer_007cb960* pPeer);
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iTurn;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetBarrier_007cb310 : public ValidNetMessage_007cb960
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetBarrier_007cb310(int iOwner, int iTurn) : ValidNetMessage_007cb960(0x84), m_iOwner(iOwner),
                                      m_iTurn(iTurn) {}
    // src: GUESS (confidence: low) [0x007cb310]
    void Execute(Peer_007cb960* pPeer);
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iTurn;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    NetEventBase_00424010(int iType);
    // src: GUESS (confidence: low)
    __forceinline virtual ~NetEventBase_00424010() {}
    bool m_bValid;      // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) ValidNetEventBase_00424010 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    __forceinline ValidNetEventBase_00424010(int iType) : NetEventBase_00424010(iType) { m_bValid = true; }
};
// src: GUESS (confidence: low)
class NetWait_007cac10 : public ValidNetEventBase_00424010
{
public:
    // src: GUESS (confidence: low)
    __forceinline NetWait_007cac10() : ValidNetEventBase_00424010(0x73), m_iCount(g_iBarrier_02c63dc0) {}
    // src: GUESS (confidence: low) [0x007cac10]
    void Execute(Peer_007cb960* pPeer);
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NetPlayerLeft_007cb960
{
public:
    // src: GUESS (confidence: low) [0x007cb960]
    void Execute(Peer_007cb960* pPeer);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
    int m_iOwner;       // src: GUESS (confidence: low)
};

void NetPlayerLeft_007cb960::Execute(Peer_007cb960* pPeer)
{
    GameRef_007cb960 kGame(MakeGame_007cb960().Detach());
    const int iActive = kGame->GetActivePlayer();
    PlayerRef_007cb960 kPlayer(MakePlayer_007cb960(m_iOwner).Detach());
    Item24_00492890* pState = GetItem_00492890(m_iOwner);
    if (m_iOwner != iActive)
        kPlayer->EndTurn();
    else
        pPeer->EndTurn(1);
    if (g_bFlag_02dd2f5e && !((Object_007d2a80*)pState)->GetValue())
    {
        NetLoopBarrier_007c9010 kMessage;
        kMessage.m_iPlayer = m_iOwner;
        kMessage.Execute(pPeer);
        ResetBarrier_007beb90();
        NetLoopBarrier_007c9010 kOwn;
        ((Sender_007d3080*)g_netHost_02c712e4)->Send(&kOwn);
    }
    else if (g_bFlag_02dd2f5e && !((Object_007d2a60*)pState)->GetValue())
    {
        NetTurnReady_007c7a20 kMessage(-1);
        kMessage.m_iPlayer = m_iOwner;
        kMessage.Execute(pPeer);
    }
    if (((FieldHolder_0076e5c0*)pState)->GetValue() != kGame->GetTurn())
    {
        NetBarrier_007cb2b0 kMessage(m_iOwner, kGame->GetTurn());
        kMessage.m_iPlayer = m_iOwner;
        kMessage.Execute(pPeer);
    }
    if (((FieldHolder_00712c10*)pState)->GetValue() != kGame->GetTurn())
    {
        NetBarrier_007cb310 kMessage(m_iOwner, kGame->GetTurn());
        kMessage.m_iPlayer = m_iOwner;
        kMessage.Execute(pPeer);
    }
    NetWait_007cac10 kWait;
    kWait.m_iPlayer = m_iOwner;
    kWait.Execute(pPeer);
}
