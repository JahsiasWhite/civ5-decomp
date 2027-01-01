// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: __declspec(noinline) on the function that turns a number into text: the exe calls it.
// c5d-pch: string
// Carries out a player's order to a unit (a mission), and writes it to the network log.
#include <string>

// src: SDK
extern "C" __declspec(dllimport) int sprintf(char* szBuffer, const char* szFormat, ...);
// src: EXE [0x009bd204]
extern const char g_szStart_009bd204[];
// src: EXE [0x009f7634]
extern const char g_szNumber_009f7634[];
// src: EXE [0x009bd07c]
extern const char g_szNewLine_009bd07c[];
// src: EXE [0x009bd1ec]
extern const char g_szData2_009bd1ec[];
// src: EXE [0x009bd1f8]
extern const char g_szData1_009bd1f8[];
// src: GUESS (confidence: low)
class MemberGetter_0075bfc0
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetMember() const;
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

    class Session_007c4710* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low) [0x007bdc00]
void LogNetMessage_007bdc00(const std::string& strText);
// src: GUESS (confidence: low)
class NetHandler_007c4710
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
    // src: GUESS (confidence: low)
    virtual void __stdcall PushMission(int iPlayer, int iUnit, int iMission, int iData1, int iData2, int iFlags,
                                       bool bShift);
};
// src: GUESS (confidence: low)
class Context_007c4710
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual NetHandler_007c4710* __stdcall GetNetMessageHandler();
};
// src: GUESS (confidence: low)
struct ContextHandle_007c4710
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c4710()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c4710* operator->() const { return m_pContext; }
    Context_007c4710* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c4710 MakeContext_007c4710();
// src: GUESS (confidence: low)
class Player_007c4710
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
struct PlayerHandle_007c4710
{
    // src: GUESS (confidence: low)
    __forceinline explicit PlayerHandle_007c4710(Player_007c4710* p) : m_pPlayer(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_007c4710()
    {
        if (m_pPlayer)
            m_pPlayer->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007c4710* Detach()
    {
        Player_007c4710* p = m_pPlayer;
        m_pPlayer = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Player_007c4710* operator->() const { return m_pPlayer; }
    Player_007c4710* m_pPlayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_007c4710 MakePlayer_007c4710(int iPlayer);
// src: GUESS (confidence: low)
class NetPushMission_007c4710
{
public:
    // src: GUESS (confidence: low) [0x007c4710]
    void Execute(int iUnused);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
    int m_iOwner;       // src: GUESS (confidence: low)
    int m_iUnit;        // src: GUESS (confidence: low)
    int m_iMission;     // src: GUESS (confidence: low)
    int m_iData1;       // src: GUESS (confidence: low)
    int m_iData2;       // src: GUESS (confidence: low)
    int m_iFlags;       // src: GUESS (confidence: low)
    bool m_bShift;      // src: GUESS (confidence: low)
};

// "UNKNOWN". The exe has more than one copy of this text.
// src: EXE [0x009bfde0]
extern const char g_szUnknown_009bfde0[];

// Turns a number into text.
// src: GUESS (confidence: low) [0x00489740]
__declspec(noinline) std::string ToText_00489740(const int& iValue)
{
    char acText[12];
    sprintf(acText, g_szNumber_009f7634, iValue);
    return std::string(acText);
}
// The mission's name, which this build no longer looks up.
// src: GUESS (confidence: low)
__forceinline std::string MissionName_007c4710()
{
    static std::string s_strUnknown(g_szUnknown_009bfde0);
    return s_strUnknown;
}

void NetPushMission_007c4710::Execute(int)
{
    if (g_netHost_02c712e4->GetPlayerCount(true) > 1)
        PlayerHandle_007c4710 kPlayer(MakePlayer_007c4710(m_iOwner).Detach());
    NetHandler_007c4710* pHandler = MakeContext_007c4710()->GetNetMessageHandler();
    pHandler->PushMission(m_iOwner, m_iUnit, m_iMission, m_iData1, m_iData2, m_iFlags, m_bShift);
    if (((MemberGetter_0075bfc0*)g_netHost_02c712e4)->GetMember() >= 1)
    {
        const int iData2 = m_iData2;
        const int iData1 = m_iData1;
        std::string strText = std::string(g_szStart_009bd204) + MissionName_007c4710() +
                              std::string(g_szData1_009bd1f8) + ToText_00489740(iData1) +
                              std::string(g_szData2_009bd1ec) + ToText_00489740(iData2) +
                              std::string(g_szNewLine_009bd07c);
        LogNetMessage_007bdc00(strText);
    }
    pHandler->Release();
}
