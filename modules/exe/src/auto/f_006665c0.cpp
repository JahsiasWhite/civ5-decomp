// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world's screen: what its buttons and messages ask of the game.

// src: GUESS (confidence: low)
class Player_006665c0;
// src: GUESS (confidence: low)
class Plot_006665c0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Select(int iArg);
};
// src: GUESS (confidence: low)
class Map_006665c0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    // src: GUESS (confidence: low)
    virtual Plot_006665c0* __stdcall GetPlot(int iPlot);
};
// src: GUESS (confidence: low)
class City_006665c0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    virtual void __stdcall V03();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    // src: GUESS (confidence: low)
    virtual City_006665c0* __stdcall GetNext();
};
// src: GUESS (confidence: low)
class Game_006665c0
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    virtual void __stdcall V02();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetActivePlayer();
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual void __stdcall V07();
    virtual void __stdcall V08();
    virtual void __stdcall V09();
    virtual void __stdcall V0a();
    virtual void __stdcall V0b();
    virtual void __stdcall V0c();
    virtual void __stdcall V0d();
    virtual void __stdcall V0e();
    virtual void __stdcall V0f();
    virtual void __stdcall V10();
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    // src: GUESS (confidence: low)
    virtual Map_006665c0* __stdcall GetMap();
    virtual void __stdcall V15();
    virtual void __stdcall V16();
    virtual void __stdcall V17();
    virtual void __stdcall V18();
    virtual void __stdcall V19();
    virtual void __stdcall V1a();
    virtual void __stdcall V1b();
    virtual void __stdcall V1c();
    virtual void __stdcall V1d();
    virtual void __stdcall V1e();
    virtual void __stdcall V1f();
    virtual void __stdcall V20();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    virtual void __stdcall V24();
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    virtual void __stdcall V2b();
    virtual void __stdcall V2c();
    virtual void __stdcall V2d();
    virtual void __stdcall V2e();
    virtual void __stdcall V2f();
    virtual void __stdcall V30();
    virtual void __stdcall V31();
    virtual void __stdcall V32();
    virtual void __stdcall V33();
    virtual void __stdcall V34();
    virtual void __stdcall V35();
    virtual void __stdcall V36();
    virtual void __stdcall V37();
    // src: GUESS (confidence: low)
    virtual void __stdcall Center(int iA);
    // src: GUESS (confidence: low)
    virtual void __stdcall HandleB(int iA, int iB, int iC, int iD);
    virtual void __stdcall V3a();
    virtual void __stdcall V3b();
    virtual void __stdcall V3c();
    // src: GUESS (confidence: low)
    virtual void __stdcall HandleA(int iA, int iB, int iC, int iD);
    virtual void __stdcall V3e();
    virtual void __stdcall V3f();
    virtual void __stdcall V40();
    virtual void __stdcall V41();
    virtual void __stdcall V42();
    virtual void __stdcall V43();
    virtual void __stdcall V44();
    virtual void __stdcall V45();
    virtual void __stdcall V46();
    // src: GUESS (confidence: low)
    virtual void __stdcall DoTurn();
};
// Holds an object of the game's interface and lets it go at the end.
// src: GUESS (confidence: low)
struct Handle_006665c0
{
    // src: GUESS (confidence: low)
    __forceinline ~Handle_006665c0()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_006665c0* Detach()
    {
        Game_006665c0* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_006665c0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Handle_006665c0 CreateHandle_006665c0();
// src: GUESS (confidence: low)
struct State_006665c0
{
    int m_ai00[3];
    int m_iKind;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x6f0];
    State_006665c0* m_pkState;  // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Screen_006665c0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual bool IsBusy();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V3a();
    virtual void V3b();
    virtual void V3c();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    // src: GUESS (confidence: low)
    virtual void SelectCity(City_006665c0* pkCity, int iUnused);
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V4a();
    virtual void V4b();
    virtual void V4c();
    virtual void V4d();
    // src: GUESS (confidence: low)
    virtual void SetActive(bool bActive);

    // src: GUESS (confidence: low) [0x006665c0]
    void OnClickA(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x00666620]
    void OnClickB(int iA, int iB, int iC, int iD);
    // src: GUESS (confidence: low) [0x00666680]
    void OnCenter(int iA);
    // src: GUESS (confidence: low) [0x006666d0]
    bool IsInputBlocked();
    // src: GUESS (confidence: low) [0x00666770]
    bool IsClosing();
    // src: GUESS (confidence: low) [0x00666a90]
    void SelectNext(City_006665c0* pkCity);
    // src: GUESS (confidence: low) [0x006677c0]
    void OnEndTurn(int iUnused);
    // src: GUESS (confidence: low) [0x00667af0]
    Plot_006665c0* GetSelectedPlot();
    // src: GUESS (confidence: low) [0x00667b40]
    void SelectPlot(int iArg);

    char m_ac004[0x94];
    int m_iPlot;         // +0x098, src: GUESS (confidence: low)
    char m_ac09c[0x180];
    bool m_bBlocked;     // +0x21c, src: GUESS (confidence: low)
};

void Screen_006665c0::OnClickA(int iA, int iB, int iC, int iD)
{
    SetActive(false);
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    pkGame->HandleA(iA, iB, iC, iD);
    pkGame->Release();
}

void Screen_006665c0::OnClickB(int iA, int iB, int iC, int iD)
{
    SetActive(false);
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    pkGame->HandleB(iA, iB, iC, iD);
    pkGame->Release();
}

void Screen_006665c0::OnCenter(int iA)
{
    SetActive(false);
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    pkGame->Center(iA);
    pkGame->Release();
}

bool Screen_006665c0::IsInputBlocked()
{
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    if (pkGame)
    {
        if (pkGame->GetActivePlayer() != -1)
        {
            if (IsBusy())
            {
                pkGame->Release();
                return true;
            }
            const State_006665c0* pkState = g_pEngineOwner_0076c1c0->m_pkState;
            if (pkState && pkState->m_iKind != 9)
            {
                pkGame->Release();
                return true;
            }
            if (m_bBlocked)
            {
                pkGame->Release();
                return true;
            }
            else
            {
                pkGame->Release();
                return false;
            }
        }
        pkGame->Release();
    }
    return false;
}

bool Screen_006665c0::IsClosing()
{
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    if (!pkGame)
        return false;
    if (pkGame->GetActivePlayer() != -1)
    {
        const State_006665c0* pkState = g_pEngineOwner_0076c1c0->m_pkState;
        if (pkState && pkState->m_iKind == 0xc)
        {
            pkGame->Release();
            return true;
        }
        if (m_bBlocked)
        {
            pkGame->Release();
            return true;
        }
        pkGame->Release();
        return false;
    }
    pkGame->Release();
    return false;
}

void Screen_006665c0::SelectNext(City_006665c0* pkCity)
{
    if (pkCity)
    {
        City_006665c0* pkNext = pkCity->GetNext();
        SelectCity(pkNext, 0);
        if (pkNext)
            pkNext->Release();
    }
}

void Screen_006665c0::OnEndTurn(int)
{
    Game_006665c0* pkGame = CreateHandle_006665c0().Detach();
    pkGame->DoTurn();
    pkGame->Release();
}

Plot_006665c0* Screen_006665c0::GetSelectedPlot()
{
    Map_006665c0* pkMap = CreateHandle_006665c0().m_pkObject->GetMap();
    Plot_006665c0* pkPlot = pkMap->GetPlot(m_iPlot);
    pkMap->Release();
    return pkPlot;
}

void Screen_006665c0::SelectPlot(int iArg)
{
    Map_006665c0* pkMap = CreateHandle_006665c0().m_pkObject->GetMap();
    Plot_006665c0* pkPlot = pkMap->GetPlot(m_iPlot);
    pkPlot->Select(iArg);
    pkPlot->Release();
    pkMap->Release();
}
