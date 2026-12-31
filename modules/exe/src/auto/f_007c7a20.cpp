// c5d-cflags: -/EHsc -/GL +/GS-
// The message with which every player's machine says that it is ready for the next turn; when the last has come in, the
// turn is started and the random numbers are compared.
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

    class Session_007c7a20* m_pSession;  // src: GUESS (confidence: low)
    int m_i04;                          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;
// src: GUESS (confidence: low)
class FieldOwner_00617f20
{
public:
    // src: GUESS (confidence: low) [0x007d2a70]
    void SetField0c(bool bValue);
};
// src: GUESS (confidence: low)
class FieldOwner_005341d0
{
public:
    // src: GUESS (confidence: low) [0x007d2a90]
    void SetField0d(bool bValue);
};
// src: GUESS (confidence: low)
struct Item24_00492890;
// src: GUESS (confidence: low) [0x007d1280]
Item24_00492890* GetItem_00492890(int iPlayer);
// src: GUESS (confidence: low) [0x02c63db8]
extern int g_iType_007beb40;
// src: GUESS (confidence: low)
class NetHandler_007c7a20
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
};
// src: GUESS (confidence: low)
class Context_007c7a20
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();  // src: GUESS (confidence: low)
    virtual void __stdcall V03();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual NetHandler_007c7a20* __stdcall GetNetHandler();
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
    virtual void __stdcall V55();  // src: GUESS (confidence: low)
    virtual void __stdcall V56();  // src: GUESS (confidence: low)
    virtual void __stdcall V57();  // src: GUESS (confidence: low)
    virtual void __stdcall V58();  // src: GUESS (confidence: low)
    virtual void __stdcall V59();  // src: GUESS (confidence: low)
    virtual void __stdcall V5a();  // src: GUESS (confidence: low)
    virtual void __stdcall V5b();  // src: GUESS (confidence: low)
    virtual void __stdcall V5c();  // src: GUESS (confidence: low)
    virtual void __stdcall V5d();  // src: GUESS (confidence: low)
    virtual void __stdcall V5e();  // src: GUESS (confidence: low)
    virtual void __stdcall V5f();  // src: GUESS (confidence: low)
    virtual void __stdcall V60();  // src: GUESS (confidence: low)
    virtual void __stdcall V61();  // src: GUESS (confidence: low)
    virtual void __stdcall V62();  // src: GUESS (confidence: low)
    virtual void __stdcall V63();  // src: GUESS (confidence: low)
    virtual void __stdcall V64();  // src: GUESS (confidence: low)
    virtual void __stdcall V65();  // src: GUESS (confidence: low)
    virtual void __stdcall V66();  // src: GUESS (confidence: low)
    virtual void __stdcall V67();  // src: GUESS (confidence: low)
    virtual void __stdcall V68();  // src: GUESS (confidence: low)
    virtual void __stdcall V69();  // src: GUESS (confidence: low)
    virtual void __stdcall V6a();  // src: GUESS (confidence: low)
    virtual void __stdcall V6b();  // src: GUESS (confidence: low)
    virtual void __stdcall V6c();  // src: GUESS (confidence: low)
    virtual void __stdcall V6d();  // src: GUESS (confidence: low)
    virtual void __stdcall V6e();  // src: GUESS (confidence: low)
    virtual void __stdcall V6f();  // src: GUESS (confidence: low)
    virtual void __stdcall V70();  // src: GUESS (confidence: low)
    virtual void __stdcall V71();  // src: GUESS (confidence: low)
    virtual void __stdcall V72();  // src: GUESS (confidence: low)
    virtual void __stdcall V73();  // src: GUESS (confidence: low)
    virtual void __stdcall V74();  // src: GUESS (confidence: low)
    virtual void __stdcall V75();  // src: GUESS (confidence: low)
    virtual void __stdcall V76();  // src: GUESS (confidence: low)
    virtual void __stdcall V77();  // src: GUESS (confidence: low)
    virtual void __stdcall V78();  // src: GUESS (confidence: low)
    virtual void __stdcall V79();  // src: GUESS (confidence: low)
    virtual void __stdcall V7a();  // src: GUESS (confidence: low)
    virtual void __stdcall V7b();  // src: GUESS (confidence: low)
    virtual void __stdcall V7c();  // src: GUESS (confidence: low)
    virtual void __stdcall V7d();  // src: GUESS (confidence: low)
    virtual void __stdcall V7e();  // src: GUESS (confidence: low)
    virtual void __stdcall V7f();  // src: GUESS (confidence: low)
    virtual void __stdcall V80();  // src: GUESS (confidence: low)
    virtual void __stdcall V81();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall SetRandom(int iRandom);
};
// src: GUESS (confidence: low)
struct ContextHandle_007c7a20
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c7a20()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c7a20* operator->() const { return m_pContext; }
    Context_007c7a20* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c7a20 MakeContext_007c7a20();
// src: GUESS (confidence: low)
class Random_007c7a20
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
};
// src: GUESS (confidence: low)
class Game_007c7a20
{
public:
    virtual void __stdcall V00();  // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    virtual Random_007c7a20* __stdcall GetRandom();
};
// src: GUESS (confidence: low)
struct GameHandle_007c7a20
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007c7a20()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7a20* Detach()
    {
        Game_007c7a20* p = m_pGame;
        m_pGame = 0;
        return p;
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7a20* operator->() const { return m_pGame; }
    Game_007c7a20* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c7a20 MakeGame_007c7a20();
// src: GUESS (confidence: low)
struct GameRef_007c7a20
{
    // src: GUESS (confidence: low)
    __forceinline explicit GameRef_007c7a20(Game_007c7a20* p) : m_pGame(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~GameRef_007c7a20() { m_pGame->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7a20* operator->() const { return m_pGame; }
    Game_007c7a20* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct RandomRef_007c7a20
{
    // src: GUESS (confidence: low)
    __forceinline explicit RandomRef_007c7a20(Random_007c7a20* p) : m_pRandom(p) {}
    // src: GUESS (confidence: low)
    __forceinline ~RandomRef_007c7a20()
    {
        if (m_pRandom)
            m_pRandom->Release();
    }
    Random_007c7a20* m_pRandom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_007c7a20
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
    virtual void V23();  // src: GUESS (confidence: low)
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
    virtual void V65();  // src: GUESS (confidence: low)
    virtual void V66();  // src: GUESS (confidence: low)
    virtual void V67();  // src: GUESS (confidence: low)
    virtual void V68();  // src: GUESS (confidence: low)
    virtual void V69();  // src: GUESS (confidence: low)
    virtual void V6a();  // src: GUESS (confidence: low)
    virtual void V6b();  // src: GUESS (confidence: low)
    virtual void V6c();  // src: GUESS (confidence: low)
    virtual void V6d();  // src: GUESS (confidence: low)
    virtual void V6e();  // src: GUESS (confidence: low)
    virtual void V6f();  // src: GUESS (confidence: low)
    virtual void V70();  // src: GUESS (confidence: low)
    virtual void V71();  // src: GUESS (confidence: low)
    virtual void V72();  // src: GUESS (confidence: low)
    virtual void V73();  // src: GUESS (confidence: low)
    virtual void V74();  // src: GUESS (confidence: low)
    virtual void V75();  // src: GUESS (confidence: low)
    virtual void V76();  // src: GUESS (confidence: low)
    virtual void V77();  // src: GUESS (confidence: low)
    virtual void V78();  // src: GUESS (confidence: low)
    virtual void V79();  // src: GUESS (confidence: low)
    virtual void V7a();  // src: GUESS (confidence: low)
    virtual void V7b();  // src: GUESS (confidence: low)
    virtual void V7c();  // src: GUESS (confidence: low)
    virtual void V7d();  // src: GUESS (confidence: low)
    virtual void V7e();  // src: GUESS (confidence: low)
    virtual void V7f();  // src: GUESS (confidence: low)
    virtual void V80();  // src: GUESS (confidence: low)
    virtual void V81();  // src: GUESS (confidence: low)
    virtual void V82();  // src: GUESS (confidence: low)
    virtual void V83();  // src: GUESS (confidence: low)
    virtual void V84();  // src: GUESS (confidence: low)
    virtual void V85();  // src: GUESS (confidence: low)
    virtual void V86();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void StartTurn(int iA, int iB);
    virtual void V88();  // src: GUESS (confidence: low)
    virtual void V89();  // src: GUESS (confidence: low)
    virtual void V8a();  // src: GUESS (confidence: low)
    virtual void V8b();  // src: GUESS (confidence: low)
    virtual void V8c();  // src: GUESS (confidence: low)
    virtual void V8d();  // src: GUESS (confidence: low)
    virtual void V8e();  // src: GUESS (confidence: low)
    virtual void V8f();  // src: GUESS (confidence: low)
    virtual void V90();  // src: GUESS (confidence: low)
    virtual void V91();  // src: GUESS (confidence: low)
    virtual void V92();  // src: GUESS (confidence: low)
    virtual void V93();  // src: GUESS (confidence: low)
    virtual void V94();  // src: GUESS (confidence: low)
    virtual void V95();  // src: GUESS (confidence: low)
    virtual void V96();  // src: GUESS (confidence: low)
    virtual void V97();  // src: GUESS (confidence: low)
    virtual void V98();  // src: GUESS (confidence: low)
    virtual void V99();  // src: GUESS (confidence: low)
    virtual void V9a();  // src: GUESS (confidence: low)
    virtual void V9b();  // src: GUESS (confidence: low)
    virtual void V9c();  // src: GUESS (confidence: low)
    virtual void V9d();  // src: GUESS (confidence: low)
    virtual void V9e();  // src: GUESS (confidence: low)
    virtual void V9f();  // src: GUESS (confidence: low)
    virtual void Va0();  // src: GUESS (confidence: low)
    virtual void Va1();  // src: GUESS (confidence: low)
    virtual void Va2();  // src: GUESS (confidence: low)
    virtual void Va3();  // src: GUESS (confidence: low)
    virtual void Va4();  // src: GUESS (confidence: low)
    virtual void Va5();  // src: GUESS (confidence: low)
    virtual void Va6();  // src: GUESS (confidence: low)
    virtual void Va7();  // src: GUESS (confidence: low)
    virtual void Va8();  // src: GUESS (confidence: low)
    virtual void Va9();  // src: GUESS (confidence: low)
    virtual void Vaa();  // src: GUESS (confidence: low)
    virtual void Vab();  // src: GUESS (confidence: low)
    virtual void Vac();  // src: GUESS (confidence: low)
    virtual void Vad();  // src: GUESS (confidence: low)
    virtual void Vae();  // src: GUESS (confidence: low)
    virtual void Vaf();  // src: GUESS (confidence: low)
    virtual void Vb0();  // src: GUESS (confidence: low)
    virtual void Vb1();  // src: GUESS (confidence: low)
    virtual void Vb2();  // src: GUESS (confidence: low)
    virtual void Vb3();  // src: GUESS (confidence: low)
    virtual void Vb4();  // src: GUESS (confidence: low)
    virtual void Vb5();  // src: GUESS (confidence: low)
    virtual void Vb6();  // src: GUESS (confidence: low)
    virtual void Vb7();  // src: GUESS (confidence: low)
    virtual void Vb8();  // src: GUESS (confidence: low)
    virtual void Vb9();  // src: GUESS (confidence: low)
    virtual void Vba();  // src: GUESS (confidence: low)
    virtual void Vbb();  // src: GUESS (confidence: low)
    virtual void Vbc();  // src: GUESS (confidence: low)
    virtual void Vbd();  // src: GUESS (confidence: low)
    virtual void Vbe();  // src: GUESS (confidence: low)
    virtual void Vbf();  // src: GUESS (confidence: low)
    virtual void Vc0();  // src: GUESS (confidence: low)
    virtual void Vc1();  // src: GUESS (confidence: low)
    virtual void Vc2();  // src: GUESS (confidence: low)
    virtual void Vc3();  // src: GUESS (confidence: low)
    virtual void Vc4();  // src: GUESS (confidence: low)
    virtual void Vc5();  // src: GUESS (confidence: low)
    virtual void Vc6();  // src: GUESS (confidence: low)
    virtual void Vc7();  // src: GUESS (confidence: low)
    virtual void Vc8();  // src: GUESS (confidence: low)
    virtual void Vc9();  // src: GUESS (confidence: low)
    virtual void Vca();  // src: GUESS (confidence: low)
    virtual void Vcb();  // src: GUESS (confidence: low)
    virtual void Vcc();  // src: GUESS (confidence: low)
    virtual void Vcd();  // src: GUESS (confidence: low)
    virtual void Vce();  // src: GUESS (confidence: low)
    virtual void Vcf();  // src: GUESS (confidence: low)
    virtual void Vd0();  // src: GUESS (confidence: low)
    virtual void Vd1();  // src: GUESS (confidence: low)
    virtual void Vd2();  // src: GUESS (confidence: low)
    virtual void Vd3();  // src: GUESS (confidence: low)
    virtual void Vd4();  // src: GUESS (confidence: low)
    virtual void Vd5();  // src: GUESS (confidence: low)
    virtual void Vd6();  // src: GUESS (confidence: low)
    virtual void Vd7();  // src: GUESS (confidence: low)
    virtual void Vd8();  // src: GUESS (confidence: low)
    virtual void Vd9();  // src: GUESS (confidence: low)
    virtual void Vda();  // src: GUESS (confidence: low)
    virtual void Vdb();  // src: GUESS (confidence: low)
    virtual void Vdc();  // src: GUESS (confidence: low)
    virtual void Vdd();  // src: GUESS (confidence: low)
    virtual void Vde();  // src: GUESS (confidence: low)
    virtual void Vdf();  // src: GUESS (confidence: low)
    virtual void Ve0();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void EndWait();
};
// src: GUESS (confidence: low)
class EngineOwner_007c7a20
{
public:
    char m_ac0000[0x1460];         // src: GUESS (confidence: low)
    Engine_007c7a20* m_pEngine;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_007c7a20* g_pkEngineOwner_007c7a20;
// src: GUESS (confidence: low)
class NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    NetEventBase_00424010(int iType);
    // src: GUESS (confidence: low)
    __forceinline virtual ~NetEventBase_00424010() {}
    char m_ac04[0x2c];  // src: GUESS (confidence: low)
};
// The first random number of a turn, which the other machines compare with their own.
// src: GUESS (confidence: low)
class Event_007c77e0 : public NetEventBase_00424010
{
public:
    // src: GUESS (confidence: low) [0x007c77e0]
    Event_007c77e0(int iPlayer, int iRandom);
    // src: GUESS (confidence: low)
    __forceinline virtual ~Event_007c77e0() { MakeContext_007c7a20()->SetRandom(m_iRandom); }
    int m_i30;      // src: GUESS (confidence: low)
    int m_iRandom;  // src: GUESS (confidence: low)
    int m_i38;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Peer_007c7a20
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
    // src: GUESS (confidence: low)
    virtual void Send(const NetEventBase_00424010* pMessage, int iReliable);
};
// src: GUESS (confidence: low)
class NetTurnReady_007c7a20
{
public:
    // src: GUESS (confidence: low) [0x007c7a20]
    void Execute(Peer_007c7a20* pPeer);

    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iPlayer;      // src: GUESS (confidence: low)
    char m_ac20[0x10];  // src: GUESS (confidence: low)
};

void NetTurnReady_007c7a20::Execute(Peer_007c7a20* pPeer)
{
    const int iPlayer = m_iPlayer;
    Item24_00492890* pItem = GetItem_00492890(iPlayer);
    ((FieldOwner_00617f20*)pItem)->SetField0c(true);
    ((FieldOwner_005341d0*)pItem)->SetField0d(false);
    ++g_iType_007beb40;
    if (g_iType_007beb40 >= g_netHost_02c712e4->GetPlayerCount(true))
    {
        if (((ByteGetter_0046b1a0*)g_netHost_02c712e4)->GetByte())
        {
            NetHandler_007c7a20* pHandler = MakeContext_007c7a20()->GetNetHandler();
            pHandler->V07();
            pHandler->V0a();
            pHandler->V08();
            pHandler->Release();
        }
        else
            g_pkEngineOwner_007c7a20->m_pEngine->StartTurn(0, 0);
        GameRef_007c7a20 kGame(MakeGame_007c7a20().Detach());
        RandomRef_007c7a20 kRandom(kGame->GetRandom());
        const int iActive = kGame->GetActivePlayer();
        Event_007c77e0 kEvent(iActive, (int)kRandom.m_pRandom);
        if (pPeer)
            pPeer->Send(&kEvent, 1);
        g_iType_007beb40 = 0;
        g_pkEngineOwner_007c7a20->m_pEngine->EndWait();
    }
}
