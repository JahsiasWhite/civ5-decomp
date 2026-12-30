// c5d-cflags: -/EHsc -/GL
// Tells whether the unit that the panel shows can act on a plot: when it can attack or found there, or when an enemy stands
// on it.
#include "GameHandle_0042c640.h"
#define V_00667800(n) virtual void __stdcall v##n();

// Two numbers that name a unit: its player and its own number.
// src: GUESS (confidence: low)
struct Entry_00669200
{
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Plot_00669b40
{
public:
    V_00667800(00) V_00667800(01) V_00667800(02) V_00667800(03) V_00667800(04) V_00667800(05) V_00667800(06) V_00667800(07)
    V_00667800(08)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsVisible(int iTeam, bool bDebug);
    V_00667800(10)
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanEnter(class Unit_00667800* pUnit);
    V_00667800(12) V_00667800(13) V_00667800(14) V_00667800(15) V_00667800(16) V_00667800(17) V_00667800(18) V_00667800(19)
    V_00667800(20) V_00667800(21) V_00667800(22) V_00667800(23) V_00667800(24) V_00667800(25) V_00667800(26) V_00667800(27)
    V_00667800(28) V_00667800(29) V_00667800(30) V_00667800(31) V_00667800(32) V_00667800(33) V_00667800(34) V_00667800(35)
    V_00667800(36) V_00667800(37) V_00667800(38) V_00667800(39) V_00667800(40) V_00667800(41) V_00667800(42) V_00667800(43)
    V_00667800(44) V_00667800(45) V_00667800(46) V_00667800(47) V_00667800(48) V_00667800(49) V_00667800(50)
    // src: GUESS (confidence: low)
    virtual const Entry_00669200* __stdcall GetNextUnit(const Entry_00669200* pkUnit);
    // src: GUESS (confidence: low)
    virtual const Entry_00669200* __stdcall GetFirstUnit();
};

// src: GUESS (confidence: low)
class Unit_00667800
{
public:
    V_00667800(00)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    V_00667800(02)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetOwner();
    V_00667800(04) V_00667800(05) V_00667800(06) V_00667800(07) V_00667800(08)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
    V_00667800(10) V_00667800(11) V_00667800(12) V_00667800(13) V_00667800(14) V_00667800(15) V_00667800(16) V_00667800(17)
    V_00667800(18) V_00667800(19) V_00667800(20) V_00667800(21) V_00667800(22) V_00667800(23) V_00667800(24) V_00667800(25)
    V_00667800(26) V_00667800(27) V_00667800(28) V_00667800(29) V_00667800(30) V_00667800(31) V_00667800(32) V_00667800(33)
    V_00667800(34) V_00667800(35) V_00667800(36) V_00667800(37) V_00667800(38)
    // src: GUESS (confidence: low)
    virtual bool __stdcall CanAttack(Plot_00669b40* pPlot, bool bTest);
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTarget(Plot_00669b40* pPlot);
};

// src: GUESS (confidence: low)
class Player_00667800
{
public:
    V_00667800(00)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    V_00667800(02) V_00667800(03) V_00667800(04) V_00667800(05) V_00667800(06) V_00667800(07) V_00667800(08) V_00667800(09)
    V_00667800(10) V_00667800(11) V_00667800(12) V_00667800(13) V_00667800(14) V_00667800(15) V_00667800(16) V_00667800(17)
    V_00667800(18) V_00667800(19) V_00667800(20) V_00667800(21) V_00667800(22) V_00667800(23) V_00667800(24) V_00667800(25)
    V_00667800(26) V_00667800(27) V_00667800(28) V_00667800(29)
    // src: GUESS (confidence: low)
    virtual int __stdcall GetTeam();
    V_00667800(31) V_00667800(32) V_00667800(33) V_00667800(34) V_00667800(35) V_00667800(36) V_00667800(37) V_00667800(38)
    // src: GUESS (confidence: low)
    virtual Unit_00667800* __stdcall GetUnit(int iUnit);
};

// src: GUESS (confidence: low)
class Team_00667800
{
public:
    V_00667800(00)
    // src: GUESS (confidence: low)
    virtual void __stdcall Release();
    V_00667800(02) V_00667800(03) V_00667800(04) V_00667800(05) V_00667800(06) V_00667800(07) V_00667800(08) V_00667800(09)
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsAtWar(int iTeam);
};
#undef V_00667800

// src: GUESS (confidence: low)
struct Handle_006c8e00
{
    Handle_006c8e00(const Handle_006c8e00& kOther);
    __forceinline ~Handle_006c8e00()
    {
        if (m_pTeam)
            m_pTeam->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Team_00667800* Detach()
    {
        Team_00667800* pTeam = m_pTeam;
        m_pTeam = 0;
        return pTeam;
    }
    Team_00667800* m_pTeam;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f90]
Handle_006c8e00 CreateHandle_006c8e00(int iTeam);

// src: GUESS (confidence: low)
class ObjectRef_00669200
{
public:
    ObjectRef_00669200(const ObjectRef_00669200& kOther);
    __forceinline ~ObjectRef_00669200()
    {
        if (m_pUnit)
            m_pUnit->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline Unit_00667800* Detach()
    {
        Unit_00667800* pUnit = m_pUnit;
        m_pUnit = 0;
        return pUnit;
    }
    Unit_00667800* m_pUnit;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c8540]
ObjectRef_00669200 FindObject_006c8540(const Entry_00669200& kEntry);

// src: GUESS (confidence: low)
class Panel_00669b40
{
public:
    // src: GUESS (confidence: low) [0x00667800]
    bool CanDoAt(Plot_00669b40* pPlot);

    char m_ac000[0x230];  // src: GUESS (confidence: low)
    int m_iUnit;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00667800]
bool Panel_00669b40::CanDoAt(Plot_00669b40* pPlot)
{
    if (pPlot == 0)
        return false;

    ObjectRef_0042c640<GameObject_0042c640> pGame(CreateHandle_0042c640().Detach());
    ObjectRef_0042c640<Player_00667800> pPlayer((Player_00667800*)CreateHandle_0040c140(pGame->GetValue0C()).Detach());
    if (!pPlayer.m_p)
        return false;

    ObjectRef_0042c640<Unit_00667800> pUnit(pPlayer->GetUnit(m_iUnit));
    if (!pUnit.m_p)
        return false;

    const int iTeam = pUnit->GetTeam();
    if (!pPlot->IsVisible(iTeam, false))
        return false;
    if (pUnit->GetTarget(pPlot) != -1)
        return true;
    if (pPlot->CanEnter(pUnit.m_p))
        return true;

    const Entry_00669200* pkEntry = pPlot->GetFirstUnit();
    ObjectRef_0042c640<Team_00667800> pTeam(CreateHandle_006c8e00(iTeam).Detach());
    while (pkEntry)
    {
        Unit_00667800* pUnitThere = FindObject_006c8540(*pkEntry).Detach();
        ObjectRef_0042c640<Unit_00667800> pOther(pUnitThere);
        const int iOwner = pUnitThere->GetOwner();
        ObjectRef_0042c640<Player_00667800> pOwner((Player_00667800*)CreateHandle_0040c140(iOwner).Detach());
        if (pTeam->IsAtWar(pOwner->GetTeam()) && pUnit->CanAttack(pPlot, true))
            return true;
        pkEntry = pPlot->GetNextUnit(pkEntry);
    }
    return false;
}
