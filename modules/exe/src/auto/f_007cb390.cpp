// c5d-cflags: -/EHsc -/GL
// c5d-pch: string sstream
// Starts taking in players who join a running game: stops the other traffic, and marks the players who come back.
#include <string>
#include <sstream>
#include <vector>

// src: LIB
extern template std::ostream& std::operator<< <std::char_traits<char> >(std::ostream&, const char*);
// src: GUESS (confidence: low)
class Unk_007e0b60
{
public:
    // src: GUESS (confidence: low) [0x004295f0]
    void SetVal(char cValue);
};
// src: GUESS (confidence: low)
class Session_007cb390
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
    // src: GUESS (confidence: low)
    virtual Unk_007e0b60* GetPlayer(int iPlayer);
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
    virtual void Pause(int iPause);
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

    class Session_007cb390* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low)
class Setup_007cb390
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsRunning();
};
// src: GUESS (confidence: low)
struct SetupHandle_007cb390
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007cb390()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007cb390* operator->() const { return m_pSetup; }
    Setup_007cb390* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007cb390 MakeSetup_007cb390();
// src: GUESS (confidence: low)
class NetPlayerState_007d2c70
{
public:
    // src: GUESS (confidence: low) [0x007d2e40]
    void Reset();
};
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);
// src: GUESS (confidence: low) [0x02c63de0]
extern int g_iType_007bebd0;
// src: GUESS (confidence: low) [0x02c63dcb]
extern bool g_bFlag_02dd2f5b;
// src: GUESS (confidence: low) [0x02c63dcc]
extern bool g_bThird_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcd]
extern bool g_bFourth_007c05f0;
// src: GUESS (confidence: low) [0x007bdcc0]
void SetTurnSlicingActive_007bdcc0(bool bActive);
// src: GUESS (confidence: low)
class PlayersSetter_007d8eb0
{
public:
    // src: GUESS (confidence: low) [0x007d8eb0]
    void SetPlayers(const std::vector<int>& kPlayers);
};
// src: GUESS (confidence: low)
class NetHotJoinStart_007cb390
{
public:
    // src: GUESS (confidence: low) [0x007cb390]
    void Execute(Session_007cb390* pSession);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
    std::vector<int> m_kPlayers;  // src: GUESS (confidence: low)
};

void NetHotJoinStart_007cb390::Execute(Session_007cb390* pSession)
{
    Session_007cb390* pOther = g_netHost_02c712e4->m_pSession;
    if (pOther)
        pOther->Pause(0);
    g_iType_007bebd0 = 0;
    SetTurnSlicingActive_007bdcc0(false);
    pSession->Pause(1);
    g_bFlag_02dd2f5b = true;
    g_bThird_007c05f0 = false;
    std::vector<int>::const_iterator it;
    for (it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
    {
        if (pSession->GetLocalPlayer() == *it)
        {
            g_bThird_007c05f0 = true;
            break;
        }
    }
    if (!g_bThird_007c05f0 && !g_netHost_02c712e4->IsLobbyReady())
        g_bFourth_007c05f0 = true;
    for (it = m_kPlayers.begin(); it != m_kPlayers.end(); ++it)
    {
        Unk_007e0b60* pPlayer = pSession->GetPlayer(*it);
        if (pPlayer)
            pPlayer->SetVal(0);
        if (!g_bThird_007c05f0)
        {
            if (MakeSetup_007cb390()->IsRunning())
                ((NetPlayerState_007d2c70*)GetItem_00492890(*it))->Reset();
            else if (((MemberGetter_0075bfc0*)g_netHost_02c712e4)->GetMember() >= 1)
            {
                std::ostringstream kText;
                const int iPlayer = *it;
                kText << "Ignoring NetHotJoinStart Player Reconnect event because we're not ingame. Player : " << iPlayer;
                LogNetMessage_007bdc00(kText.str());
            }
        }
    }
    ((PlayersSetter_007d8eb0*)g_netHost_02c712e4)->SetPlayers(m_kPlayers);
}
