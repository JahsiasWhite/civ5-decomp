// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-pch: string
// Gives the two colours of a player's border, each with its set alpha and once more with alpha 0.
#include <string>
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct StringWrap_00493040 : public std::string
{
    // src: GUESS (confidence: low)
    void Format_004e8fa0(const char* szFormat, ...);
};

// src: GUESS (confidence: low)
struct Color_004e96a0
{
    // src: GUESS (confidence: low)
    __forceinline Color_004e96a0() : m_fR(0.0f), m_fG(0.0f), m_fB(0.0f) {}
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ColorInfo_005d7260
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual const Color_004e96a0* __stdcall GetColor();
};

// src: GUESS (confidence: low)
class SchemeInfo_005d7260
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetPrimary();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetSecondary();
};

// src: GUESS (confidence: low)
class Player_005d7260
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsMinor();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetScheme();
};

// src: GUESS (confidence: low)
class Game_005d7260
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual void __stdcall V03();
    // src: GUESS (confidence: low)
    virtual void __stdcall V04();
    // src: GUESS (confidence: low)
    virtual void __stdcall V05();
    // src: GUESS (confidence: low)
    virtual void __stdcall V06();
    // src: GUESS (confidence: low)
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall V08();
    // src: GUESS (confidence: low)
    virtual void __stdcall V09();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual void __stdcall V11();
    // src: GUESS (confidence: low)
    virtual void __stdcall V12();
    // src: GUESS (confidence: low)
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual void __stdcall V16();
    // src: GUESS (confidence: low)
    virtual void __stdcall V17();
    // src: GUESS (confidence: low)
    virtual void __stdcall V18();
    // src: GUESS (confidence: low)
    virtual void __stdcall V19();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1c();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1d();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V1f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V20();
    // src: GUESS (confidence: low)
    virtual void __stdcall V21();
    // src: GUESS (confidence: low)
    virtual void __stdcall V22();
    // src: GUESS (confidence: low)
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual void __stdcall V24();
    // src: GUESS (confidence: low)
    virtual void __stdcall V25();
    // src: GUESS (confidence: low)
    virtual void __stdcall V26();
    // src: GUESS (confidence: low)
    virtual void __stdcall V27();
    // src: GUESS (confidence: low)
    virtual void __stdcall V28();
    // src: GUESS (confidence: low)
    virtual void __stdcall V29();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2b();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2c();
    // src: GUESS (confidence: low)
    virtual ColorInfo_005d7260* __stdcall GetColorInfo(int iColor);
    // src: GUESS (confidence: low)
    virtual void __stdcall V2e();
    // src: GUESS (confidence: low)
    virtual void __stdcall V2f();
    // src: GUESS (confidence: low)
    virtual void __stdcall V30();
    // src: GUESS (confidence: low)
    virtual void __stdcall V31();
    // src: GUESS (confidence: low)
    virtual void __stdcall V32();
    // src: GUESS (confidence: low)
    virtual void __stdcall V33();
    // src: GUESS (confidence: low)
    virtual void __stdcall V34();
    // src: GUESS (confidence: low)
    virtual void __stdcall V35();
    // src: GUESS (confidence: low)
    virtual void __stdcall V36();
    // src: GUESS (confidence: low)
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual SchemeInfo_005d7260* __stdcall GetSchemeInfo(int iScheme);
};

// src: GUESS (confidence: low)
struct GameHandle_005d7260
{
    // src: GUESS (confidence: low)
    GameHandle_005d7260(const GameHandle_005d7260& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_005d7260()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_005d7260* Detach()
    {
        Game_005d7260* p = m_p;
        m_p = 0;
        return p;
    }

    Game_005d7260* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
GameHandle_005d7260 CreateGame_005d7260();

// src: GUESS (confidence: low)
struct PlayerHandle_005d7260
{
    // src: GUESS (confidence: low)
    PlayerHandle_005d7260(const PlayerHandle_005d7260& kOther);
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_005d7260()
    {
        if (m_p != 0)
            m_p->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_005d7260* Detach()
    {
        Player_005d7260* p = m_p;
        m_p = 0;
        return p;
    }

    Player_005d7260* m_p;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
PlayerHandle_005d7260 CreatePlayer_005d7260(int iPlayer);

// src: GUESS (confidence: low)
static __forceinline int ToInt_004e96a0(float f)
{
    return _mm_cvttss_si32(_mm_load_ss(&f));
}

// src: GUESS (confidence: low)
static __forceinline unsigned int PackParts_004e96a0(int iR, int iG, int iB, unsigned int uiAlpha)
{
    return (((((uiAlpha << 8) | (iB & 0xff)) << 8) | (iG & 0xff)) << 8) | (iR & 0xff);
}

// src: GUESS (confidence: low)
class Borders_004edef0
{
public:
    // src: GUESS (confidence: low)
    void GetColors_004e96a0(unsigned int* puiFirst, unsigned int* puiFirstClear, unsigned int* puiSecond,
                            unsigned int* puiSecondClear, unsigned char ucPlayer);

private:
    char m_ac00000[0x10d88];  // src: GUESS (confidence: low)
    unsigned int m_uiPrimaryAlpha;  // src: GUESS (confidence: low), +0x10d88
    unsigned int m_uiSecondaryAlpha;  // src: GUESS (confidence: low), +0x10d8c
    int m_ai10d90[3];  // src: GUESS (confidence: low)
    unsigned int m_uiCsPrimaryAlpha;  // src: GUESS (confidence: low), +0x10d9c
};

void Borders_004edef0::GetColors_004e96a0(unsigned int* puiFirst, unsigned int* puiFirstClear,
                                          unsigned int* puiSecond, unsigned int* puiSecondClear, unsigned char ucPlayer)
{
    Game_005d7260* pGame = CreateGame_005d7260().Detach();
    Player_005d7260* pPlayer = CreatePlayer_005d7260(ucPlayer).Detach();
    const int iScheme = pPlayer->GetScheme();
    if (iScheme > -1)
    {
        SchemeInfo_005d7260* pScheme = pGame->GetSchemeInfo(iScheme);
        Color_004e96a0 kFirst;
        Color_004e96a0 kSecond;
        if (pScheme != 0)
        {
            ColorInfo_005d7260* pFirst = pGame->GetColorInfo(pScheme->GetPrimary());
            ColorInfo_005d7260* pSecond = pGame->GetColorInfo(pScheme->GetSecondary());
            kFirst = *pFirst->GetColor();
            kSecond = *pSecond->GetColor();
            pSecond->Release();
            pFirst->Release();
        }
        const bool bMinor = pPlayer->IsMinor();
        unsigned char ucPrimary = (unsigned char)m_uiPrimaryAlpha;
        unsigned char ucSecond = (unsigned char)m_uiSecondaryAlpha;
        if (bMinor)
        {
            ucPrimary = (unsigned char)m_uiCsPrimaryAlpha;
            ucSecond = (unsigned char)m_uiCsPrimaryAlpha;
        }
        const int iR1 = ToInt_004e96a0(kFirst.m_fR * 255.0f);
        const int iG1 = ToInt_004e96a0(kFirst.m_fG * 255.0f);
        const int iB1 = ToInt_004e96a0(kFirst.m_fB * 255.0f);
        *puiFirst = PackParts_004e96a0(iR1, iG1, iB1, ucPrimary);
        *puiFirstClear = PackParts_004e96a0(iR1, iG1, iB1, 0);
        const int iR2 = ToInt_004e96a0(kSecond.m_fR * 255.0f);
        const int iG2 = ToInt_004e96a0(kSecond.m_fG * 255.0f);
        const int iB2 = ToInt_004e96a0(kSecond.m_fB * 255.0f);
        *puiSecond = PackParts_004e96a0(iR2, iG2, iB2, ucSecond);
        *puiSecondClear = PackParts_004e96a0(iR2, iG2, iB2, 0);
        if (pScheme != 0)
            pScheme->Release();
    }
    else
    {
        StringWrap_00493040 strText;
        strText.Format_004e8fa0("Invalid Civ ID found in culture border: %d", ucPlayer);
    }
    pPlayer->Release();
    if (pGame != 0)
        pGame->Release();
}
