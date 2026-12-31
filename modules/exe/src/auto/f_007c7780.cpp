// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// The constructors of the network messages that look something up in the game when they are made. The functions that
// make
// them are in f_007ca5e0.cpp.
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    bool m_b04;         // src: GUESS (confidence: low)
    char m_ac05[0x2b];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FlaggedMessage_007bfd90 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low)
    __forceinline FlaggedMessage_007bfd90(int iType) : Unk_00b859ac(iType) { m_b04 = true; }
};
// src: GUESS (confidence: low)
class Context_007c7780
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetFirst();
    virtual void __stdcall V81();  // src: GUESS (confidence: low)
    virtual void __stdcall V82();  // src: GUESS (confidence: low)
    virtual void __stdcall V83();  // src: GUESS (confidence: low)
    virtual void __stdcall V84();  // src: GUESS (confidence: low)
    virtual void __stdcall V85();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecond();
};
// src: GUESS (confidence: low)
struct ContextHandle_007c7780
{
    // src: GUESS (confidence: low)
    __forceinline ~ContextHandle_007c7780()
    {
        if (m_pContext)
            m_pContext->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Context_007c7780* operator->() const { return m_pContext; }
    Context_007c7780* m_pContext;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_007c7780 MakeContext_007c7780();
// src: GUESS (confidence: low)
class Random_007c7780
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSeed();
};
// src: GUESS (confidence: low)
class Game_007c7780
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
    // src: GUESS (confidence: low)
    virtual Random_007c7780* __stdcall GetRandom();
};
// src: GUESS (confidence: low)
struct GameHandle_007c7780
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_007c7780()
    {
        if (m_pGame)
            m_pGame->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_007c7780* operator->() const { return m_pGame; }
    Game_007c7780* m_pGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_007c7780 MakeGame_007c7780();

// NetRandomCheck
// src: GUESS (confidence: low)
class Message_007c7780 : public FlaggedMessage_007bfd90
{
public:
    // src: GUESS (confidence: low) [0x007c7780]
    Message_007c7780();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_iNumber;  // src: GUESS (confidence: low)
    bool m_b38;  // src: GUESS (confidence: low)
};
Message_007c7780::Message_007c7780() : FlaggedMessage_007bfd90(111), m_i30(-1), m_iNumber(-1), m_b38(false)
{
    m_iNumber = MakeContext_007c7780()->GetFirst();
}

// A message of the game's random numbers.
// src: GUESS (confidence: low)
class Message_007c8180 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c8180]
    Message_007c8180();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
    int m_iSeed;  // src: GUESS (confidence: low)
};
Message_007c8180::Message_007c8180() : Unk_00b859ac(117), m_i30(-1), m_i34(-1), m_i38(0), m_i3c(0), m_i40(0),
                                   m_iSeed(-1)
{
    Random_007c7780* pkRandom = MakeGame_007c7780()->GetRandom();
    m_iSeed = pkRandom->GetSeed();
    pkRandom->Release();
}

// Another.
// src: GUESS (confidence: low)
class Message_007c85b0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c85b0]
    Message_007c85b0();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_i30;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_iSeed;  // src: GUESS (confidence: low)
};
Message_007c85b0::Message_007c85b0() : Unk_00b859ac(118), m_i30(-1), m_i34(-1), m_iSeed(-1)
{
    Random_007c7780* pkRandom = MakeGame_007c7780()->GetRandom();
    m_iSeed = pkRandom->GetSeed();
    pkRandom->Release();
}

// A third.
// src: GUESS (confidence: low)
class Message_007c8930 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c8930]
    Message_007c8930();
    virtual void Unused0();  // src: GUESS (confidence: low)

    int m_iSeed;  // src: GUESS (confidence: low)
    int m_i34;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
};
Message_007c8930::Message_007c8930() : Unk_00b859ac(120), m_iSeed(-1), m_i34(-1), m_i38(-1)
{
    Random_007c7780* pkRandom = MakeGame_007c7780()->GetRandom();
    m_iSeed = pkRandom->GetSeed();
    pkRandom->Release();
}
// src: GUESS (confidence: low)
struct Range_007cc320
{
    // src: GUESS (confidence: low)
    __forceinline Range_007cc320() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    int m_i00;     // src: GUESS (confidence: low)
    int* m_pFirst;  // src: GUESS (confidence: low)
    int* m_pLast;   // src: GUESS (confidence: low)
    int* m_pEnd;    // src: GUESS (confidence: low)
};

// NetLoadGame
// src: GUESS (confidence: low)
class Message_007cb880 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007cb880]
    Message_007cb880();
    virtual void Unused0();  // src: GUESS (confidence: low)

    Range_007cc320 m_kFlags;  // src: GUESS (confidence: low)
    int m_iNumber;  // src: GUESS (confidence: low)
};
Message_007cb880::Message_007cb880() : Unk_00b859ac(1000), m_iNumber(-1)
{
    m_iNumber = MakeContext_007c7780()->GetSecond();
}
