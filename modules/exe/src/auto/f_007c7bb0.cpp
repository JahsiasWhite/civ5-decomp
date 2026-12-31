// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// The message with which every player's machine says that the game has been loaded; when the last has come in, the turn
// starts.
#include <windows.h>

// src: GUESS (confidence: low)
class Setup_007c7bb0
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSetting();
};
// src: GUESS (confidence: low)
struct SetupHandle_007c7bb0
{
    // src: GUESS (confidence: low)
    __forceinline ~SetupHandle_007c7bb0()
    {
        if (m_pSetup)
            m_pSetup->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Setup_007c7bb0* operator->() const { return m_pSetup; }
    Setup_007c7bb0* m_pSetup;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ec0]
SetupHandle_007c7bb0 MakeSetup_007c7bb0();
// src: GUESS (confidence: low)
class Session_007c7bb0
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

    class Session_007c7bb0* m_pSession;  // src: GUESS (confidence: low)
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
class NetPlayerState_007d2c70
{
public:
    // src: GUESS (confidence: low) [0x007d2e40]
    void Reset();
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
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);
// src: GUESS (confidence: low)
class NetHandler_007c7bb0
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
};
// src: GUESS (confidence: low)
class Context_007c7bb0
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual NetHandler_007c7bb0* __stdcall GetNetHandler();
};
// src: GUESS (confidence: low)
struct ContextHandle_007c7bb0
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c7bb0()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c7bb0* operator->() const { return m_pContext; }
    Context_007c7bb0* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c7bb0 MakeContext_007c7bb0();
// src: GUESS (confidence: low)
class Extra_007c7bb0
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
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    virtual void __stdcall V3e();  // src: GUESS (confidence: low)
    virtual void __stdcall V3f();  // src: GUESS (confidence: low)
    virtual void __stdcall V40();  // src: GUESS (confidence: low)
    virtual void __stdcall V41();  // src: GUESS (confidence: low)
    virtual void __stdcall V42();  // src: GUESS (confidence: low)
    virtual void __stdcall V43();  // src: GUESS (confidence: low)
    virtual void __stdcall V44();  // src: GUESS (confidence: low)
    virtual void __stdcall V45();  // src: GUESS (confidence: low)
    virtual void __stdcall V46();  // src: GUESS (confidence: low)
    virtual void __stdcall V47();  // src: GUESS (confidence: low)
    virtual void __stdcall V48();  // src: GUESS (confidence: low)
    virtual void __stdcall V49();  // src: GUESS (confidence: low)
    virtual void __stdcall V4a();  // src: GUESS (confidence: low)
    virtual void __stdcall V4b();  // src: GUESS (confidence: low)
    virtual void __stdcall V4c();  // src: GUESS (confidence: low)
    virtual void __stdcall V4d();  // src: GUESS (confidence: low)
    virtual void __stdcall V4e();  // src: GUESS (confidence: low)
    virtual void __stdcall V4f();  // src: GUESS (confidence: low)
    virtual void __stdcall V50();  // src: GUESS (confidence: low)
    virtual void __stdcall V51();  // src: GUESS (confidence: low)
    virtual void __stdcall V52();  // src: GUESS (confidence: low)
    virtual void __stdcall V53();  // src: GUESS (confidence: low)
    virtual void __stdcall V54();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Continue();
};
// src: GUESS (confidence: low)
class Game_007c7bb0
{
public:
    // src: GUESS (confidence: low)
    virtual void* __stdcall QueryInterface(GUID kId);
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    virtual void __stdcall V04();  // src: GUESS (confidence: low)
    virtual void __stdcall V05();  // src: GUESS (confidence: low)
    virtual void __stdcall V06();  // src: GUESS (confidence: low)
    virtual void __stdcall V07();  // src: GUESS (confidence: low)
    virtual void __stdcall V08();  // src: GUESS (confidence: low)
    virtual void __stdcall V09();  // src: GUESS (confidence: low)
    virtual void __stdcall V0a();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Start();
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
    virtual void __stdcall V2a();  // src: GUESS (confidence: low)
    virtual void __stdcall V2b();  // src: GUESS (confidence: low)
    virtual void __stdcall V2c();  // src: GUESS (confidence: low)
    virtual void __stdcall V2d();  // src: GUESS (confidence: low)
    virtual void __stdcall V2e();  // src: GUESS (confidence: low)
    virtual void __stdcall V2f();  // src: GUESS (confidence: low)
    virtual void __stdcall V30();  // src: GUESS (confidence: low)
    virtual void __stdcall V31();  // src: GUESS (confidence: low)
    virtual void __stdcall V32();  // src: GUESS (confidence: low)
    virtual void __stdcall V33();  // src: GUESS (confidence: low)
    virtual void __stdcall V34();  // src: GUESS (confidence: low)
    virtual void __stdcall V35();  // src: GUESS (confidence: low)
    virtual void __stdcall V36();  // src: GUESS (confidence: low)
    virtual void __stdcall V37();  // src: GUESS (confidence: low)
    virtual void __stdcall V38();  // src: GUESS (confidence: low)
    virtual void __stdcall V39();  // src: GUESS (confidence: low)
    virtual void __stdcall V3a();  // src: GUESS (confidence: low)
    virtual void __stdcall V3b();  // src: GUESS (confidence: low)
    virtual void __stdcall V3c();  // src: GUESS (confidence: low)
    virtual void __stdcall V3d();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetReady(int iReady);
};
// src: GUESS (confidence: low)
struct GameHandle_007c7bb0
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007c7bb0()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7bb0* Detach()
    {
        Game_007c7bb0* p = m_pGame;
        m_pGame = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7bb0* operator->() const { return m_pGame; }
    Game_007c7bb0* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c7bb0 MakeGame_007c7bb0();
// src: GUESS (confidence: low)
struct GameRef_007c7bb0
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007c7bb0(Game_007c7bb0* p) : m_pGame(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007c7bb0() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7bb0* operator->() const { return m_pGame; }
    Game_007c7bb0* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009bfe18]
extern const GUID g_kGuid_009bfe18;
// src: GUESS (confidence: low) [0x02c63de0]
extern int g_iType_007bebd0;
// src: GUESS (confidence: low) [0x02c63dcb]
extern bool g_bFlag_02dd2f5b;
// src: GUESS (confidence: low) [0x02c63dcc]
extern bool g_bThird_007c05f0;
// src: GUESS (confidence: low) [0x02c63dcd]
extern bool g_bFourth_007c05f0;
// src: GUESS (confidence: low) [0x02c63dce]
extern bool g_bFlag_02dd2f5e;
// src: GUESS (confidence: low) [0x02c63dcf]
extern bool g_bFlag_02dd2f5f;
// src: GUESS (confidence: low) [0x007c04e0]
void CloseAll_007c05f0();
// src: GUESS (confidence: low) [0x0042f320]
void SetTimeoutCheck_0042f320(bool bCheck);
// src: GUESS (confidence: low) [0x007bdcc0]
void SetTurnSlicingActive_007bdcc0(bool bActive);
// src: GUESS (confidence: low)
class NetMessage_007c7bb0
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    NetMessage_007c7bb0(int iType);
    // src: GUESS (confidence: low)
    virtual void V00();
    bool m_bValid;      // src: GUESS (confidence: low)
    char m_ac08[0x14];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __declspec(novtable) ValidNetMessage_007c7bb0 : public NetMessage_007c7bb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ValidNetMessage_007c7bb0(int iType) : NetMessage_007c7bb0(iType) { m_bValid = true; }
};
// src: GUESS (confidence: low)
class Message_007c4440 : public ValidNetMessage_007c7bb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007c4440(int iSetting) : ValidNetMessage_007c7bb0(0x72), m_iSetting(iSetting) {}
    int m_iSetting;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Message_007bff20 : public ValidNetMessage_007c7bb0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Message_007bff20() : ValidNetMessage_007c7bb0(0x71) {}
};
// src: GUESS (confidence: low)
class NetGameLoaded_007c7bb0
{
public:
    // src: GUESS (confidence: low) [0x007c7bb0]
    void Execute(Session_007c7bb0* pSession);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
    int m_iOwner;       // src: GUESS (confidence: low)
};

void NetGameLoaded_007c7bb0::Execute(Session_007c7bb0* pSession)
{
    ++g_iType_007bebd0;
    if (g_bFlag_02dd2f5b)
    {
        const int iOwner = m_iOwner;
        if (iOwner == pSession->GetLocalPlayer())
        {
            if (g_bThird_007c05f0)
                ((NetPlayerState_007d2c70*)GetItem_00492890(iOwner))->Reset();
        }
        else if (g_bFourth_007c05f0)
        {
            Message_007c4440 kMessage(MakeSetup_007c7bb0()->GetSetting());
            ((Sender_007d3080*)g_netHost_02c712e4)->Send(&kMessage);
            g_bFourth_007c05f0 = false;
        }
    }
    if (g_iType_007bebd0 >= g_netHost_02c712e4->GetPlayerCount(true))
    {
        GameRef_007c7bb0 kGame(MakeGame_007c7bb0().Detach());
        Extra_007c7bb0* pExtra = (Extra_007c7bb0*)kGame->QueryInterface(g_kGuid_009bfe18);
        kGame->Start();
        if (!g_bFlag_02dd2f5b || g_bThird_007c05f0)
            CloseAll_007c05f0();
        g_iType_007bebd0 = g_netHost_02c712e4->GetPlayerCount(true);
        SetTimeoutCheck_0042f320(true);
        g_netHost_02c712e4->m_pSession->Pause(1);
        if (g_bFlag_02dd2f5f && pExtra)
            pExtra->Continue();
        g_bFlag_02dd2f5f = false;
        if (g_netHost_02c712e4->GetPlayerCount(true) > 1 && !g_bFlag_02dd2f5b)
            SetTurnSlicingActive_007bdcc0(true);
        kGame->SetReady(1);
        NetHandler_007c7bb0* pHandler = MakeContext_007c7bb0()->GetNetHandler();
        pHandler->V02();
        pHandler->V05();
        pHandler->V03();
        pHandler->V04();
        pHandler->V06();
        Item24_00492890* pItem = GetItem_00492890(kGame->GetActivePlayer());
        if (g_bFlag_02dd2f5e && !((Object_007d2a80*)pItem)->GetValue())
        {
            Message_007bff20 kMessage;
            ((Sender_007d3080*)g_netHost_02c712e4)->Send(&kMessage);
        }
        pHandler->Release();
        if (pExtra)
            pExtra->Release();
    }
}
