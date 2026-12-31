// c5d-cflags: -/GL -/EHsc +/GS-
// c5d-pch: string sstream
// The message with which a player's machine says that it has finished a turn slice: when the last has come in, the
// player whose slice it is ends the turn, and the next slice begins.
#include <string>
#include <sstream>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);
// src: SDK
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
// src: GUESS (confidence: low)
class Session_007cac10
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
    virtual void V1c();  // src: GUESS (confidence: low)
    virtual void V1d();  // src: GUESS (confidence: low)
    virtual void V1e();  // src: GUESS (confidence: low)
    virtual void V1f();  // src: GUESS (confidence: low)
    virtual void V20();  // src: GUESS (confidence: low)
    virtual void V21();  // src: GUESS (confidence: low)
    virtual void V22();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int GetLocalPlayer();
    virtual void V24();  // src: GUESS (confidence: low)
    virtual void V25();  // src: GUESS (confidence: low)
    virtual void V26();  // src: GUESS (confidence: low)
    virtual void V27();  // src: GUESS (confidence: low)
    virtual void V28();  // src: GUESS (confidence: low)
    virtual void V29();  // src: GUESS (confidence: low)
    virtual void V2a();  // src: GUESS (confidence: low)
    virtual void V2b();  // src: GUESS (confidence: low)
    virtual void V2c();  // src: GUESS (confidence: low)
    virtual void V2d();  // src: GUESS (confidence: low)
    virtual void V2e();  // src: GUESS (confidence: low)
    virtual void V2f();  // src: GUESS (confidence: low)
    virtual void V30();  // src: GUESS (confidence: low)
    virtual void V31();  // src: GUESS (confidence: low)
    virtual void V32();  // src: GUESS (confidence: low)
    virtual void V33();  // src: GUESS (confidence: low)
    virtual void V34();  // src: GUESS (confidence: low)
    virtual void V35();  // src: GUESS (confidence: low)
    virtual void V36();  // src: GUESS (confidence: low)
    virtual void V37();  // src: GUESS (confidence: low)
    virtual void V38();  // src: GUESS (confidence: low)
    virtual void V39();  // src: GUESS (confidence: low)
    virtual void V3a();  // src: GUESS (confidence: low)
    virtual void V3b();  // src: GUESS (confidence: low)
    virtual void V3c();  // src: GUESS (confidence: low)
    virtual void V3d();  // src: GUESS (confidence: low)
    virtual void V3e();  // src: GUESS (confidence: low)
    virtual void V3f();  // src: GUESS (confidence: low)
    virtual void V40();  // src: GUESS (confidence: low)
    virtual void V41();  // src: GUESS (confidence: low)
    virtual void V42();  // src: GUESS (confidence: low)
    virtual void V43();  // src: GUESS (confidence: low)
    virtual void V44();  // src: GUESS (confidence: low)
    virtual void V45();  // src: GUESS (confidence: low)
    virtual void V46();  // src: GUESS (confidence: low)
    virtual void V47();  // src: GUESS (confidence: low)
    virtual void V48();  // src: GUESS (confidence: low)
    virtual void V49();  // src: GUESS (confidence: low)
    virtual void V4a();  // src: GUESS (confidence: low)
    virtual void V4b();  // src: GUESS (confidence: low)
    virtual void V4c();  // src: GUESS (confidence: low)
    virtual void V4d();  // src: GUESS (confidence: low)
    virtual void V4e();  // src: GUESS (confidence: low)
    virtual void V4f();  // src: GUESS (confidence: low)
    virtual void V50();  // src: GUESS (confidence: low)
    virtual void V51();  // src: GUESS (confidence: low)
    virtual void V52();  // src: GUESS (confidence: low)
    virtual void V53();  // src: GUESS (confidence: low)
    virtual void V54();  // src: GUESS (confidence: low)
    virtual void V55();  // src: GUESS (confidence: low)
    virtual void V56();  // src: GUESS (confidence: low)
    virtual void V57();  // src: GUESS (confidence: low)
    virtual void V58();  // src: GUESS (confidence: low)
    virtual void V59();  // src: GUESS (confidence: low)
    virtual void V5a();  // src: GUESS (confidence: low)
    virtual void V5b();  // src: GUESS (confidence: low)
    virtual void V5c();  // src: GUESS (confidence: low)
    virtual void V5d();  // src: GUESS (confidence: low)
    virtual void V5e();  // src: GUESS (confidence: low)
    virtual void V5f();  // src: GUESS (confidence: low)
    virtual void V60();  // src: GUESS (confidence: low)
    virtual void V61();  // src: GUESS (confidence: low)
    virtual void V62();  // src: GUESS (confidence: low)
    virtual void V63();  // src: GUESS (confidence: low)
    virtual void V64();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void SetWaiting(int iWaiting);
    virtual void V66();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void EndTurn(int iTurn);
    // src: GUESS (confidence: low)
    virtual bool CanEndTurn();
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

    class Session_007cac10* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class Host_00793110
{
public:
    // src: GUESS (confidence: low) [0x007d30d0]
    bool Check();
};
// src: GUESS (confidence: low)
class SampleStats_007bedb0
{
public:
    // src: GUESS (confidence: low) [0x007bee00]
    void AddSample(int iTicks);
    int m_ai00[0xcd];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_007bee90
{
    SampleStats_007bedb0 m_kStats;  // src: GUESS (confidence: low)
    bool m_bDone;                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63e80]
extern Item_007bee90 g_items_007bee90[64];
// src: GUESS (confidence: low) [0x00b29ec8]
extern char g_data_00b29ec8;
// src: GUESS (confidence: low)
class Game_007cac10
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTurn();
};
// src: GUESS (confidence: low)
struct GameHandle_007cac10
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007cac10()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cac10* Detach()
    {
        Game_007cac10* p = m_pGame;
        m_pGame = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007cac10* operator->() const { return m_pGame; }
    Game_007cac10* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007cac10 MakeGame_007cac10();
// src: GUESS (confidence: low)
struct GameRef_007cac10
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007cac10(Game_007cac10* p) : m_pGame(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007cac10() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_007cac10* operator->() const { return m_pGame; }
    Game_007cac10* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Player_007cac10
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAlive();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsTurnActive();
};
// src: GUESS (confidence: low)
struct PlayerHandle_007cac10
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_007cac10()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cac10* Detach()
    {
        Player_007cac10* p = m_pPlayer;
        m_pPlayer = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007cac10* operator->() const { return m_pPlayer; }
    Player_007cac10* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007cac10 MakePlayer_007cac10(int iPlayer);
// src: GUESS (confidence: low)
struct PlayerRef_007cac10
{
    // src: GUESS (confidence: low)
    __forceinline explicit PlayerRef_007cac10(Player_007cac10* p) : m_pPlayer(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~PlayerRef_007cac10() { m_pPlayer->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Player_007cac10* operator->() const { return m_pPlayer; }
    Player_007cac10* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c63dc0]
extern int g_iBarrier_02c63dc0;
// src: GUESS (confidence: low) [0x02c63dc4]
extern int g_iBarrier_02c63dc4;
// src: GUESS (confidence: low) [0x02c63dc8]
extern bool g_bBarrier_02c63dc8;
// src: GUESS (confidence: low) [0x00b29da8]
extern int g_netValue_00b29da8;
// src: GUESS (confidence: low) [0x00b29d9c]
extern int g_iBarrier_00b29d9c;
// src: GUESS (confidence: low) [0x00b29dac]
extern int g_val_00b29dac;
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low)
class NetSliceDone_007cac10
{
public:
    // src: GUESS (confidence: low) [0x007cac10]
    void Execute(Session_007cac10* pSession);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
};

void NetSliceDone_007cac10::Execute(Session_007cac10* pSession)
{
    ++g_iBarrier_02c63dc4;
    const int iPlayers = g_netHost_02c712e4->GetPlayerCount(true);
    const unsigned int uiPlayer = m_iPlayer;
    if (uiPlayer <= 63)
        g_items_007bee90[uiPlayer].m_kStats.AddSample(GetTickCount());
    if (g_iBarrier_02c63dc4 >= iPlayers)
    {
        const int iLocal = pSession->GetLocalPlayer();
        int iAlive = 0;
        int iSlot = -1;
        for (int i = 0; i < 64; ++i)
        {
            PlayerRef_007cac10 kPlayer(MakePlayer_007cac10(i).Detach());
            if (kPlayer->IsAlive())
            {
                if (i == iLocal)
                    iSlot = iAlive;
                ++iAlive;
            }
        }
        bool bOwnSlice = false;
        if (iAlive <= 0 || (unsigned int)g_iBarrier_02c63dc0 % iAlive == iSlot)
            bOwnSlice = true;
        GameRef_007cac10 kGame(MakeGame_007cac10().Detach());
        const int iTurn = kGame->GetTurn();
        if (bOwnSlice && g_netValue_00b29da8 == iTurn && g_iBarrier_00b29d9c != iTurn && iLocal != -1
            && MakePlayer_007cac10(iLocal)->IsTurnActive())
        {
            ((SampleStats_007bedb0*)&g_data_00b29ec8)->AddSample(GetTickCount());
            pSession->SetWaiting(0);
            if (pSession->CanEndTurn())
            {
                LogNetMessage_007bdc00("------> TURN SLICE <---------");
                pSession->EndTurn(g_val_00b29dac);
            }
            pSession->SetWaiting(1);
        }
        else if (bOwnSlice && ((Host_00793110*)g_netHost_02c712e4)->Check())
        {
            std::ostringstream kText;
            kText << "------> SKIPPED TURN SLICE <---------" << " GameTurn: " << iTurn
                  << " s_lastTurnInitialAIProcessed: " << g_netValue_00b29da8 << " s_lastTurnCompleteSent: "
                  << (long)g_iBarrier_00b29d9c << " playerId: " << iLocal << " IsTurnActive: "
                  << MakePlayer_007cac10(iLocal)->IsTurnActive();
            LogNetMessage_007bdc00(kText.str());
        }
        ++g_iBarrier_02c63dc0;
        g_iBarrier_02c63dc4 = 0;
        g_bBarrier_02c63dc8 = false;
        int i = 64;
        do
        {
            --i;
            g_items_007bee90[i].m_bDone = false;
        } while (i != 0);
    }
}
