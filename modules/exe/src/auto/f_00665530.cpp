// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The world's screen: what is selected, and what the player can do at the moment.

// src: GUESS (confidence: low)
struct Id_00665530
{
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iId;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class City_00665530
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
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
    // src: GUESS (confidence: low)
    virtual Id_00665530 __stdcall GetSmallId();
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
    // src: GUESS (confidence: low)
    virtual Id_00665530 __stdcall GetId();
};
// src: GUESS (confidence: low)
class Unit_00665530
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
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsDelayed();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsBusy();
    virtual void __stdcall V21();
    virtual void __stdcall V22();
    virtual void __stdcall V23();
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanEnter(int iPlot, int iFlags);
    virtual void __stdcall V25();
    virtual void __stdcall V26();
    virtual void __stdcall V27();
    virtual void __stdcall V28();
    virtual void __stdcall V29();
    virtual void __stdcall V2a();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsReady();
};
// src: GUESS (confidence: low)
class Player_00665530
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
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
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
    // src: GUESS (confidence: low)
    virtual int __stdcall GetUnit(int iId);
};
// src: GUESS (confidence: low)
class Plot_00665530
{
public:
    virtual void __stdcall V00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
};
// src: GUESS (confidence: low)
class Map_00665530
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
    virtual void __stdcall V11();
    virtual void __stdcall V12();
    virtual void __stdcall V13();
    virtual void __stdcall V14();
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
    // src: GUESS (confidence: low)
    virtual Plot_00665530* __stdcall GetPlot(int iPlot);
};
// src: GUESS (confidence: low)
class Game_00665530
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
    virtual int __stdcall GetWinner();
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
    virtual void __stdcall V14();
    virtual void __stdcall V15();
    // src: GUESS (confidence: low)
    virtual int __stdcall GetState();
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
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsPaused();
};
// Holds an object of the game's interface and lets it go at the end.
// src: GUESS (confidence: low)
struct GameHandle_00665530
{
    // src: GUESS (confidence: low)
    __forceinline ~GameHandle_00665530()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Game_00665530* Detach()
    {
        Game_00665530* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Game_00665530* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
GameHandle_00665530 CreateGameHandle_00665530();
// src: GUESS (confidence: low)
struct MapHandle_00665530
{
    // src: GUESS (confidence: low)
    __forceinline ~MapHandle_00665530()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Map_00665530* Detach()
    {
        Map_00665530* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Map_00665530* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
MapHandle_00665530 CreateMapHandle_00665530();
// src: GUESS (confidence: low)
struct PlayerHandle_00665530
{
    // src: GUESS (confidence: low)
    __forceinline ~PlayerHandle_00665530()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Player_00665530* Detach()
    {
        Player_00665530* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Player_00665530* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7fd0]
PlayerHandle_00665530 CreatePlayerHandle_00665530(int iPlayer);
// src: GUESS (confidence: low)
struct UnitHandle_00665530
{
    // src: GUESS (confidence: low)
    __forceinline ~UnitHandle_00665530()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Unit_00665530* Detach()
    {
        Unit_00665530* pkObject = m_pkObject;
        m_pkObject = 0;
        return pkObject;
    }
    Unit_00665530* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c8540]
UnitHandle_00665530 FindUnit_00665530(const Id_00665530& kId);
// src: GUESS (confidence: low)
class Mode_004cf9f0
{
public:
    // src: GUESS (confidence: low) [0x004bfe40]
    int GetMember() const;
    // src: GUESS (confidence: low) [0x004cf9f0]
    void Set(int iMode);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac00[0xc0];
    Mode_004cf9f0* m_pkMode;  // +0xc0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Screen_00665530
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual Unit_00665530* GetUnit();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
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
    // src: GUESS (confidence: low)
    virtual Id_00665530* GetNextSelected(Id_00665530* pkId);
    // src: GUESS (confidence: low)
    virtual Id_00665530* GetFirstSelected();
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
    // src: GUESS (confidence: low)
    virtual bool IsMoving();
    virtual void V3d();
    virtual void V3e();
    virtual void V3f();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    // src: GUESS (confidence: low)
    virtual bool IsLocked();

    // src: GUESS (confidence: low) [0x00665530]
    void SwitchMode();
    // src: GUESS (confidence: low) [0x00665c00]
    void SetCity(City_00665530* pkCity);
    // src: GUESS (confidence: low) [0x00665c60]
    bool IsSelected(City_00665530* pkCity);
    // src: GUESS (confidence: low) [0x006664c0]
    bool CanUnitEnter(int iPlot, int iFlags);
    // src: GUESS (confidence: low) [0x006668e0]
    int GetFirstUnit();
    // src: GUESS (confidence: low) [0x00666950]
    Id_00665530* GetFirstTarget();
    // src: GUESS (confidence: low) [0x00666ad0]
    bool IsWaiting();
    // src: GUESS (confidence: low) [0x006674d0]
    bool IsPaused();
    // src: GUESS (confidence: low) [0x00669180]
    bool IsAnyReady();
    // src: GUESS (confidence: low) [0x00669370]
    Id_00665530* GetNextTarget(Id_00665530* pkTarget);

    // src: GUESS (confidence: low)
    __forceinline bool IsUnitBusy()
    {
        Unit_00665530* pkUnit = GetUnit();
        if (pkUnit)
        {
            const bool bBusy = pkUnit->IsBusy();
            pkUnit->Release();
            if (bBusy)
                return true;
        }
        return false;
    }

    char m_ac004[0xa4];
    Id_00665530* m_pkSelected;     // +0x0a8, src: GUESS (confidence: low)
    Id_00665530* m_pkSelectedEnd;  // +0x0ac, src: GUESS (confidence: low)
    int m_i0b0;
    Id_00665530* m_pkTargets;      // +0x0b4, src: GUESS (confidence: low)
    unsigned int m_uiTargets;      // +0x0b8, src: GUESS (confidence: low)
    char m_ac0bc[0xf8];
    Id_00665530 m_kCity;           // +0x1b4, src: GUESS (confidence: low)
    char m_ac1bc[0x63];
    bool m_bPaused;                // +0x21f, src: GUESS (confidence: low)
};

void Screen_00665530::SwitchMode()
{
    if (g_pEngineOwner_0076c1c0 && g_pEngineOwner_0076c1c0->m_pkMode)
    {
        int iMode = (g_pEngineOwner_0076c1c0->m_pkMode->GetMember() + 1) % 3;
        if (iMode == 0)
            iMode = 1;
        g_pEngineOwner_0076c1c0->m_pkMode->Set(iMode);
    }
}

void Screen_00665530::SetCity(City_00665530* pkCity)
{
    if (pkCity)
    {
        m_kCity = pkCity->GetId();
    }
    else
    {
        m_kCity.m_iOwner = -1;
        m_kCity.m_iId = -1;
    }
}

bool Screen_00665530::IsSelected(City_00665530* pkCity)
{
    if (pkCity)
    {
        const Id_00665530 kId = pkCity->GetSmallId();
        for (Id_00665530* pkId = GetFirstSelected(); pkId; pkId = GetNextSelected(pkId))
        {
            if (pkId->m_iOwner == kId.m_iOwner && pkId->m_iId == kId.m_iId)
                return true;
        }
    }
    return false;
}

bool Screen_00665530::CanUnitEnter(int iPlot, int iFlags)
{
    if (iPlot == -1)
        return false;
    Plot_00665530* pkPlot = CreateMapHandle_00665530().m_pkObject->GetPlot(iPlot);
    if (pkPlot->GetOwner() != -1)
    {
        Unit_00665530* pkUnit = GetUnit();
        if (!pkUnit->CanEnter(iPlot, iFlags))
        {
            pkUnit->Release();
            pkPlot->Release();
            return false;
        }
        pkUnit->Release();
    }
    pkPlot->Release();
    return true;
}

int Screen_00665530::GetFirstUnit()
{
    Id_00665530* pkId = GetFirstSelected();
    if (pkId && pkId->m_iOwner >= 0 && pkId->m_iOwner < 0x40)
    {
        Player_00665530* pkPlayer = CreatePlayerHandle_00665530(pkId->m_iOwner).Detach();
        const int iUnit = pkPlayer->GetUnit(pkId->m_iId);
        pkPlayer->Release();
        return iUnit;
    }
    return 0;
}

Id_00665530* Screen_00665530::GetFirstTarget()
{
    if (m_uiTargets > 0)
        return m_pkTargets;
    return 0;
}

bool Screen_00665530::IsWaiting()
{
    if (IsLocked())
        return true;
    Game_00665530* pkGame = CreateGameHandle_00665530().Detach();
    const bool bWaiting = IsMoving() || IsUnitBusy() || (pkGame->GetWinner() == 0 && pkGame->GetState() != 1);
    if (pkGame)
        pkGame->Release();
    return bWaiting;
}

bool Screen_00665530::IsPaused()
{
    Game_00665530* pkGame = CreateGameHandle_00665530().Detach();
    const bool bPaused = m_bPaused || pkGame->IsPaused();
    if (pkGame)
        pkGame->Release();
    return bPaused;
}

bool Screen_00665530::IsAnyReady()
{
    for (Id_00665530* pkId = m_pkSelected; pkId != m_pkSelectedEnd; ++pkId)
    {
        Unit_00665530* pkUnit = FindUnit_00665530(*pkId).Detach();
        if (pkUnit)
        {
            if (pkUnit->IsReady())
            {
                pkUnit->Release();
                return true;
            }
            pkUnit->Release();
        }
    }
    return false;
}

Id_00665530* Screen_00665530::GetNextTarget(Id_00665530* pkTarget)
{
    const unsigned int uiNext = pkTarget + 1 - m_pkTargets;
    if (uiNext < m_uiTargets)
        return &m_pkTargets[uiNext];
    return 0;
}
