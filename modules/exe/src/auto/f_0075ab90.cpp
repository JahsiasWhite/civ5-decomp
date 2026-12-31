// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-pch: string
// Lua functions of the UI table that work on the interface object of the engine: the selected units and
// cities, the camera, notifications, deals and leaderboards.
#include <string>
#include "GameHandle_0042c640.h"
#include "LuaApi.h"

extern "C"
{
// src: LIB
const char* __cdecl luaL_optlstring(lua_State* L, int iArg, const char* szDefault, unsigned int* puiLength);
// src: LIB
double __cdecl luaL_optnumber(lua_State* L, int iArg, double dDefault);
}

// src: SDK
class ICvCity1;
// src: SDK
class ICvDeal1;

// src: SDK
class ICvPlot1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
};
// src: SDK
class ICvCity1 : public ICvPlot1
{
};
// src: SDK
class ICvDeal1 : public ICvPlot1
{
};
// src: SDK
class ICvUnit1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    // src: SDK
    virtual int __stdcall GetID() const = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    // src: SDK
    virtual bool __stdcall IsDelayedDeathExported() const = 0;
};

// What the game core offers to the scripts: its objects as Lua values.
// src: SDK
class ICvScriptSystemUtility1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    // src: SDK
    virtual void __stdcall PushCvCityInstance(lua_State* L, ICvCity1* pkCity) = 0;
    // src: SDK
    virtual ICvCity1* __stdcall GetCvCityInstance(lua_State* L, int index, bool bErrorOnFail) = 0;
    // src: SDK
    virtual void __stdcall PushCvDealInstance(lua_State* L, ICvDeal1* pkDeal) = 0;
    // src: SDK
    virtual ICvDeal1* __stdcall GetCvDealInstance(lua_State* L, int index, bool bErrorOnFail) = 0;
    // src: SDK
    virtual void __stdcall PushCvPlotInstance(lua_State* L, ICvPlot1* pkPlot) = 0;
    // src: SDK
    virtual ICvPlot1* __stdcall GetCvPlotInstance(lua_State* L, int index, bool bErrorOnFail) = 0;
    // src: SDK
    virtual void __stdcall PushCvUnitInstance(lua_State* L, ICvUnit1* pkUnit) = 0;
    // src: SDK
    virtual ICvUnit1* __stdcall GetCvUnitInstance(lua_State* L, int index, bool bErrorOnFail) = 0;
};
// src: SDK
enum PlayerTypes
{
};
// src: SDK
class ICvWorldBuilderMapLoader1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    virtual void __stdcall v06() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    // src: SDK
    virtual void __stdcall ResetPlayerSlots() = 0;
    // src: SDK
    virtual void __stdcall MapPlayerToSlot(unsigned int uiPlayer, PlayerTypes ePlayerSlot) = 0;
};
// src: SDK
class ICvGameContext1
{
public:
    // src: SDK
    virtual void* __stdcall QueryInterface(int guidInterface) = 0;
    // src: SDK
    virtual void __stdcall Destroy() = 0;
    virtual void __stdcall v02() = 0;
    virtual void __stdcall v03() = 0;
    virtual void __stdcall v04() = 0;
    virtual void __stdcall v05() = 0;
    // src: SDK
    virtual ICvWorldBuilderMapLoader1* __stdcall GetWorldBuilderMapLoader() = 0;
    virtual void __stdcall v07() = 0;
    virtual void __stdcall v08() = 0;
    virtual void __stdcall v09() = 0;
    virtual void __stdcall v0a() = 0;
    virtual void __stdcall v0b() = 0;
    virtual void __stdcall v0c() = 0;
    virtual void __stdcall v0d() = 0;
    virtual void __stdcall v0e() = 0;
    virtual void __stdcall v0f() = 0;
    virtual void __stdcall v10() = 0;
    virtual void __stdcall v11() = 0;
    virtual void __stdcall v12() = 0;
    virtual void __stdcall v13() = 0;
    virtual void __stdcall v14() = 0;
    virtual void __stdcall v15() = 0;
    virtual void __stdcall v16() = 0;
    virtual void __stdcall v17() = 0;
    virtual void __stdcall v18() = 0;
    virtual void __stdcall v19() = 0;
    virtual void __stdcall v1a() = 0;
    virtual void __stdcall v1b() = 0;
    virtual void __stdcall v1c() = 0;
    virtual void __stdcall v1d() = 0;
    virtual void __stdcall v1e() = 0;
    virtual void __stdcall v1f() = 0;
    virtual void __stdcall v20() = 0;
    virtual void __stdcall v21() = 0;
    virtual void __stdcall v22() = 0;
    virtual void __stdcall v23() = 0;
    virtual void __stdcall v24() = 0;
    virtual void __stdcall v25() = 0;
    virtual void __stdcall v26() = 0;
    virtual void __stdcall v27() = 0;
    virtual void __stdcall v28() = 0;
    virtual void __stdcall v29() = 0;
    virtual void __stdcall v2a() = 0;
    virtual void __stdcall v2b() = 0;
    virtual void __stdcall v2c() = 0;
    virtual void __stdcall v2d() = 0;
    virtual void __stdcall v2e() = 0;
    virtual void __stdcall v2f() = 0;
    virtual void __stdcall v30() = 0;
    virtual void __stdcall v31() = 0;
    virtual void __stdcall v32() = 0;
    virtual void __stdcall v33() = 0;
    virtual void __stdcall v34() = 0;
    virtual void __stdcall v35() = 0;
    virtual void __stdcall v36() = 0;
    virtual void __stdcall v37() = 0;
    virtual void __stdcall v38() = 0;
    virtual void __stdcall v39() = 0;
    virtual void __stdcall v3a() = 0;
    virtual void __stdcall v3b() = 0;
    virtual void __stdcall v3c() = 0;
    virtual void __stdcall v3d() = 0;
    virtual void __stdcall v3e() = 0;
    virtual void __stdcall v3f() = 0;
    virtual void __stdcall v40() = 0;
    virtual void __stdcall v41() = 0;
    virtual void __stdcall v42() = 0;
    virtual void __stdcall v43() = 0;
    virtual void __stdcall v44() = 0;
    virtual void __stdcall v45() = 0;
    virtual void __stdcall v46() = 0;
    virtual void __stdcall v47() = 0;
    virtual void __stdcall v48() = 0;
    virtual void __stdcall v49() = 0;
    virtual void __stdcall v4a() = 0;
    virtual void __stdcall v4b() = 0;
    virtual void __stdcall v4c() = 0;
    virtual void __stdcall v4d() = 0;
    virtual void __stdcall v4e() = 0;
    virtual void __stdcall v4f() = 0;
    virtual void __stdcall v50() = 0;
    virtual void __stdcall v51() = 0;
    virtual void __stdcall v52() = 0;
    virtual void __stdcall v53() = 0;
    virtual void __stdcall v54() = 0;
    virtual void __stdcall v55() = 0;
    virtual void __stdcall v56() = 0;
    virtual void __stdcall v57() = 0;
    virtual void __stdcall v58() = 0;
    virtual void __stdcall v59() = 0;
    virtual void __stdcall v5a() = 0;
    virtual void __stdcall v5b() = 0;
    virtual void __stdcall v5c() = 0;
    virtual void __stdcall v5d() = 0;
    virtual void __stdcall v5e() = 0;
    // src: SDK
    virtual ICvScriptSystemUtility1* __stdcall GetScriptSystemUtility() = 0;
};

// Holds the game core's context until the end of the statement.
// src: GUESS (confidence: low)
struct ContextHandle_0075ab90
{
    ContextHandle_0075ab90(const ContextHandle_0075ab90& kOther);
    ~ContextHandle_0075ab90()
    {
        if (m_pContext)
            m_pContext->Destroy();
    }
    ICvGameContext1* operator->() const { return m_pContext; }

    // src: GUESS (confidence: low)
    ICvGameContext1* m_pContext;
};
// src: GUESS (confidence: low) [0x006c7ea0]
ContextHandle_0075ab90 MakeHandle_0066a390();

// src: SDK
enum InterfaceModeTypes
{
};
// src: SDK
enum InterfaceDirtyBits
{
};
// src: SDK
enum CameraLookAtTypes
{
};

// The interface object. Its virtual functions are those of the SDK's ICvUserInterface2 without the first two.
// src: GUESS (confidence: low)
class Interface_0075ad40
{
public:
    virtual void v00() = 0;
    // src: SDK
    virtual bool CanDoInterfaceMode(InterfaceModeTypes eInterfaceMode, bool bTestVisible) = 0;
    // src: SDK
    virtual ICvPlot1* getSelectionPlot() = 0;
    // src: SDK
    virtual ICvUnit1* GetHeadSelectedUnit() = 0;
    virtual void v04() = 0;
    // src: SDK
    virtual ICvDeal1* GetScratchDeal() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v0a() = 0;
    virtual void v0b() = 0;
    virtual void v0c() = 0;
    virtual void v0d() = 0;
    // src: SDK
    virtual void selectAll(ICvPlot1* pPlot) = 0;
    // src: SDK
    virtual bool RemoveFromSelectionList(ICvUnit1* pUnit) = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    // src: SDK
    virtual ICvUnit1* getLastSelectedUnit() = 0;
    // src: SDK
    virtual void setLastSelectedUnit(ICvUnit1* pUnit) = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
    virtual void v1a() = 0;
    virtual void v1b() = 0;
    virtual void v1c() = 0;
    virtual void v1d() = 0;
    virtual void v1e() = 0;
    // src: SDK
    virtual bool isCitySelected(ICvCity1 *pCity) = 0;
    // src: SDK
    virtual ICvCity1* getHeadSelectedCity() = 0;
    virtual void v21() = 0;
    virtual void v22() = 0;
    virtual void v23() = 0;
    virtual void v24() = 0;
    // src: SDK
    virtual void updateCityScreen(ICvCity1* pOldCity) = 0;
    virtual void v26() = 0;
    virtual void v27() = 0;
    virtual void v28() = 0;
    virtual void v29() = 0;
    virtual void v2a() = 0;
    virtual void v2b() = 0;
    // src: SDK
    virtual void AddPopupText( int x, int y, const char *szText, float fDelay ) = 0;
    virtual void v2d() = 0;
    virtual void v2e() = 0;
    virtual void v2f() = 0;
    virtual void v30() = 0;
    virtual void v31() = 0;
    virtual void v32() = 0;
    virtual void v33() = 0;
    virtual void v34() = 0;
    virtual void v35() = 0;
    virtual void v36() = 0;
    virtual void v37() = 0;
    virtual void v38() = 0;
    virtual void v39() = 0;
    virtual void v3a() = 0;
    virtual void v3b() = 0;
    virtual void v3c() = 0;
    virtual void v3d() = 0;
    // src: SDK
    virtual bool isDirty(InterfaceDirtyBits eDirtyItem) = 0;
    // src: SDK
    virtual void setDirty(InterfaceDirtyBits eDirtyItem, bool bNewValue) = 0;
    virtual void v40() = 0;
    virtual void v41() = 0;
    // src: SDK
    virtual void lookAt(const ICvPlot1* pPlot, CameraLookAtTypes type) = 0;
    // src: SDK
    virtual void centerCamera(ICvUnit1*) = 0;
    virtual void v44() = 0;
    virtual void v45() = 0;
    virtual void v46() = 0;
    virtual void v47() = 0;
    virtual void v48() = 0;
    virtual void v49() = 0;
    virtual void v4a() = 0;
    virtual void v4b() = 0;
    virtual void v4c() = 0;
    virtual void v4d() = 0;
    virtual void v4e() = 0;
    virtual void v4f() = 0;
    virtual void v50() = 0;
    virtual void v51() = 0;
    virtual void v52() = 0;
    virtual void v53() = 0;
    virtual void v54() = 0;
    // src: SDK
    virtual void setFlashing(PlayerTypes eWho, bool bFlashing) = 0;
    // src: SDK
    virtual bool isFlashing(PlayerTypes eWho) = 0;
    virtual void v57() = 0;
    virtual void v58() = 0;
    virtual void v59() = 0;
    virtual void v5a() = 0;
    virtual void v5b() = 0;
    virtual void v5c() = 0;
    virtual void v5d() = 0;
    virtual void v5e() = 0;
    virtual void v5f() = 0;
    virtual void v60() = 0;
    virtual void v61() = 0;
    virtual void v62() = 0;
    virtual void v63() = 0;
    // src: SDK
    virtual void exitingToMainMenu(const char* szLoadFile) = 0;

    // src: GUESS (confidence: low) [0x00667670]
    void ActivateNotification_00667670(int iNotification);
    // src: GUESS (confidence: low) [0x00667530]
    void RemoveNotification_00667530(int iNotification);
    // src: GUESS (confidence: low) [0x006656c0]
    void PostKeyMessage_006656c0(int iKey);
    // src: GUESS (confidence: low) [0x006654e0]
    void OnDebugKey_006654e0(int iFirst, int iSecond, int iThird);
    // src: GUESS (confidence: low) [0x00664fa0]
    ICvUnit1* GetPlaceUnit_00664fa0() const;
    // src: GUESS (confidence: low) [0x0066ab90]
    void HighlightCanPlacePlots_0066ab90(ICvUnit1* pUnit, ICvPlot1* pPlot);

    // src: GUESS (confidence: low)
    char m_ac04[0x8c];
    // src: GUESS (confidence: low)
    struct { short m_sX; short m_sY; } m_kMouseOverHex;
};
// Other parts of the interface object under the names they already have.
// src: GUESS (confidence: low)
class Class_00665e30
{
public:
    // src: GUESS (confidence: low) [0x00665e30]
    std::string GetStr();
};
// src: GUESS (confidence: low)
struct Source_00664f60;
// src: GUESS (confidence: low)
class Unk_00664f60
{
public:
    // src: GUESS (confidence: low) [0x00664f60]
    void Update_00664f60(Source_00664f60* pUnit);
};
// src: GUESS (confidence: low)
class ICvPlot1_006c8120;
// src: GUESS (confidence: low)
class Plot_006694b0;
// src: GUESS (confidence: low)
class Banner_006694b0
{
public:
    // src: GUESS (confidence: low) [0x006694b0]
    bool Update(ICvPlot1_006c8120* pPlot, bool bShift, bool bCtrl, bool bAlt);
    // src: GUESS (confidence: low) [0x00666c80]
    bool SetUp(Plot_006694b0* pPlot);
};
// src: GUESS (confidence: low)
class Host_00668270
{
public:
    // src: GUESS (confidence: low) [0x00668270]
    int GetValue(int iPlayer);
};
// src: GUESS (confidence: low)
class Host_006682d0
{
public:
    // src: GUESS (confidence: low) [0x006682d0]
    int GetValue(int iPlayer);
};

// src: GUESS (confidence: low)
class AdvisorMessageDatabase_004b8360
{
public:
    // src: GUESS (confidence: low) [0x004b8360]
    void SetMessageViewed(const char* szMessage, bool bViewed);
    // src: GUESS (confidence: low)
    char m_ac00[0xfc];
};
// src: GUESS (confidence: low)
struct GameState_0075afa0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iState;
};
// src: GUESS (confidence: low)
struct Version_00408d00
{
    // src: GUESS (confidence: low) [0x00408d00]
    Version_00408d00(const Version_00408d00& kOther);
    // src: GUESS (confidence: low) [0x0040a5f0]
    ~Version_00408d00();
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    const char* m_szText;
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    char m_ac000[0x60];
    // src: GUESS (confidence: low)
    Version_00408d00 m_kVersion;
    // src: GUESS (confidence: low)
    char m_ac070[0x60];
    // src: GUESS (confidence: low)
    Interface_0075ad40* m_pInterface;
    // src: GUESS (confidence: low)
    char m_ac0d4[0x61c];
    // src: GUESS (confidence: low)
    GameState_0075afa0* m_pGameState;
    // src: GUESS (confidence: low)
    char m_ac6f4[0x244];
    // src: GUESS (confidence: low)
    unsigned int m_uiUnused0 : 8;
    // src: GUESS (confidence: low)
    unsigned int m_bDebug : 1;
    // src: GUESS (confidence: low)
    unsigned int m_uiUnused9 : 5;
    // src: GUESS (confidence: low)
    unsigned int m_bHasShownLegal : 1;
    // src: GUESS (confidence: low)
    char m_ac93c[0x84];
    // src: GUESS (confidence: low)
    AdvisorMessageDatabase_004b8360 m_kAdvisorMessages;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low)
class Leaderboard_004b1990
{
public:
    // src: GUESS (confidence: low) [0x004b1990]
    void Find();
};
// src: GUESS (confidence: low)
class NamePair_004afa90
{
public:
    // src: GUESS (confidence: low) [0x004afa90]
    void SetNames(const char* szFirst, const char* szSecond);
};
// src: GUESS (confidence: low)
class Unknown4af120
{
public:
    // src: GUESS (confidence: low) [0x004af120]
    void SetMode(int iMode);
};
// src: GUESS (confidence: low)
struct Host_004976c0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x70];
    // src: GUESS (confidence: low)
    Leaderboard_004b1990 m_kLeaderboard;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low)
class Engine_00885710
{
public:
    // src: GUESS (confidence: low) [0x0086c580]
    bool IsPaused() const;
};
// src: GUESS (confidence: low)
class Engine_0086c500
{
public:
    // src: GUESS (confidence: low) [0x0086c500]
    bool Update(int iArg);
};
// src: GUESS (confidence: low)
class Fielde0Holder_009067b0
{
public:
    // src: GUESS (confidence: low) [0x0086c540]
    bool UpdateParts_0086c540();
};
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low) [0x0077c860]
bool ToBoolOr_00596c00(lua_State* L, int iArg, bool bDefault);

// "CanDoInterfaceMode"; src: EXE [0x0075ab90]
int Lua_CanDoInterfaceMode_0075ab90(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    InterfaceModeTypes eMode = (InterfaceModeTypes)lua_tointeger(L, 2);
    lua_pushboolean(L, pInterface->CanDoInterfaceMode(eMode, false));
    return 1;
}

// "ExitingToMainMenu"; src: EXE [0x0075ae00]
int Lua_ExitingToMainMenu_0075ae00(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    const char* szLoadFile = luaL_optlstring(L, 1, 0, 0);
    pInterface->exitingToMainMenu(szLoadFile);
    return 0;
}

// "GetMouseOverHex"; src: EXE [0x0075aec0]
int Lua_GetMouseOverHex_0075aec0(lua_State* L)
{
    short asHex[2];
    *(int*)asHex = *(int*)&g_pEngineOwner_0076c1c0->m_pInterface->m_kMouseOverHex;
    lua_pushinteger(L, asHex[0]);
    lua_pushinteger(L, asHex[1]);
    return 2;
}

// "ActivateNotification"; src: EXE [0x0075af00]
int Lua_ActivateNotification_0075af00(lua_State* L)
{
    int iNotification = lua_tointeger(L, 1);
    g_pEngineOwner_0076c1c0->m_pInterface->ActivateNotification_00667670(iNotification);
    return 0;
}

// "RemoveNotification"; src: EXE [0x0075af30]
int Lua_RemoveNotification_0075af30(lua_State* L)
{
    int iNotification = lua_tointeger(L, 1);
    g_pEngineOwner_0076c1c0->m_pInterface->RemoveNotification_00667530(iNotification);
    return 0;
}

// "GetCurrentGameState"; src: EXE [0x0075afa0]
int Lua_GetCurrentGameState_0075afa0(lua_State* L)
{
    GameState_0075afa0* pState = g_pEngineOwner_0076c1c0->m_pGameState;
    lua_pushinteger(L, pState ? pState->m_iState : -1);
    return 1;
}

// "RequestLeaderboardScores"; src: EXE [0x0075b0c0]
int Lua_RequestLeaderboardScores_0075b0c0(lua_State* L)
{
    g_pHost_004976c0->m_kLeaderboard.Find();
    return 1;
}

// "SetLeaderboard"; src: EXE [0x0075b160]
int Lua_SetLeaderboard_0075b160(lua_State* L)
{
    Host_004976c0* pHost = g_pHost_004976c0;
    const char* szFirst = lua_tolstring(L, 1, 0);
    const char* szSecond = lua_tolstring(L, 2, 0);
    ((NamePair_004afa90&)pHost->m_kLeaderboard).SetNames(szFirst, szSecond);
    return 0;
}

// "SetLeaderboardCategory"; src: EXE [0x0075b1a0]
int Lua_SetLeaderboardCategory_0075b1a0(lua_State* L)
{
    Host_004976c0* pHost = g_pHost_004976c0;
    ((Unknown4af120&)pHost->m_kLeaderboard).SetMode(lua_tointeger(L, 1));
    return 0;
}

// "DebugFlag"; src: EXE [0x0075b210]
int Lua_DebugFlag_0075b210(lua_State* L)
{
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->m_bDebug);
    return 1;
}

// "HasShownLegal"; src: EXE [0x0075b240]
int Lua_HasShownLegal_0075b240(lua_State* L)
{
    lua_pushboolean(L, g_pEngineOwner_0076c1c0->m_bHasShownLegal);
    return 1;
}

// "SetAdvisorMessageHasBeenSeen"; src: EXE [0x0075b310]
int Lua_SetAdvisorMessageHasBeenSeen_0075b310(lua_State* L)
{
    const char* szMessage = luaL_checklstring(L, 1, 0);
    bool bViewed = lua_toboolean(L, 2) != 0;
    g_pEngineOwner_0076c1c0->m_kAdvisorMessages.SetMessageViewed(szMessage, bViewed);
    return 0;
}

// "AddPopupText"; src: EXE [0x0075b3a0]
int Lua_AddPopupText_0075b3a0(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    int iX = luaL_checkinteger(L, 1);
    int iY = luaL_checkinteger(L, 2);
    const char* szText = luaL_checklstring(L, 3, 0);
    float fDelay = (float)luaL_optnumber(L, 4, 0.0);
    pInterface->AddPopupText(iX, iY, szText, fDelay);
    return 0;
}

// "PostKeyMessage"; src: EXE [0x0075b480]
int Lua_PostKeyMessage_0075b480(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    pInterface->PostKeyMessage_006656c0((int)lua_tonumber(L, 1));
    return 0;
}

// "GetTempString"; src: EXE [0x0075c100]
int Lua_GetTempString_0075c100(lua_State* L)
{
    Class_00665e30* pInterface = (Class_00665e30*)g_pEngineOwner_0076c1c0->m_pInterface;
    lua_pushstring(L, pInterface->GetStr().c_str());
    return 1;
}

// "PauseSounds"; src: EXE [0x0075c1f0]
int Lua_PauseSounds_0075c1f0(lua_State* L)
{
    bool bPause = ToBoolOr_00596c00(L, 1, true);
    bool bWasPaused = ((Engine_00885710*)g_pkEngine_00665d50)->IsPaused();
    if (bPause)
        ((Engine_0086c500*)g_pkEngine_00665d50)->Update(0);
    else
        ((Fielde0Holder_009067b0*)g_pkEngine_00665d50)->UpdateParts_0086c540();
    lua_pushboolean(L, bWasPaused);
    return 1;
}

// "IsSoundPaused"; src: EXE [0x0075c250]
int Lua_IsSoundPaused_0075c250(lua_State* L)
{
    lua_pushboolean(L, ((Engine_00885710*)g_pkEngine_00665d50)->IsPaused());
    return 1;
}

// "GetSelectionPlot"; src: EXE [0x0075c2e0]
int Lua_GetSelectionPlot_0075c2e0(lua_State* L)
{
    ICvPlot1* pPlot = g_pEngineOwner_0076c1c0->m_pInterface->getSelectionPlot();
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    pScripts->PushCvPlotInstance(L, pPlot);
    pScripts->Destroy();
    if (pPlot)
        pPlot->Destroy();
    return 1;
}

// "GetHeadSelectedUnit"; src: EXE [0x0075c350]
int Lua_GetHeadSelectedUnit_0075c350(lua_State* L)
{
    ICvUnit1* pUnit = g_pEngineOwner_0076c1c0->m_pInterface->GetHeadSelectedUnit();
    if (pUnit && pUnit->IsDelayedDeathExported())
    {
        pUnit->Destroy();
        pUnit = 0;
    }
    if (pUnit)
    {
        ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
        pScripts->PushCvUnitInstance(L, pUnit);
        pScripts->Destroy();
    }
    else
        lua_pushnil(L);
    if (pUnit)
        pUnit->Destroy();
    return 1;
}

// "SelectAll"; src: EXE [0x0075c5e0]
int Lua_SelectAll_0075c5e0(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvPlot1* pPlot = pScripts->GetCvPlotInstance(L, 1, true);
    pInterface->selectAll(pPlot);
    if (pPlot)
        pPlot->Destroy();
    pScripts->Destroy();
    return 0;
}

// "RemoveFromSelectionList"; src: EXE [0x0075c660]
int Lua_RemoveFromSelectionList_0075c660(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    ICvUnit1* pUnit = pScripts->GetCvUnitInstance(L, 1, true);
    bool bRemoved = pInterface->RemoveFromSelectionList(pUnit);
    lua_pushboolean(L, bRemoved);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 1;
}

// "GetLastSelectedUnit"; src: EXE [0x0075c850]
int Lua_GetLastSelectedUnit_0075c850(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    ICvUnit1* pUnit = g_pEngineOwner_0076c1c0->m_pInterface->getLastSelectedUnit();
    pScripts->PushCvUnitInstance(L, pUnit);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 1;
}

// "SetLastSelectedUnit"; src: EXE [0x0075c8c0]
int Lua_SetLastSelectedUnit_0075c8c0(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    ICvUnit1* pUnit = pScripts->GetCvUnitInstance(L, 1, true);
    pInterface->setLastSelectedUnit(pUnit);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 0;
}

// "IsCitySelected"; src: EXE [0x0075cc50]
int Lua_IsCitySelected_0075cc50(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvCity1* pCity = pScripts->GetCvCityInstance(L, 1, true);
    lua_pushboolean(L, pInterface->isCitySelected(pCity));
    if (pCity)
        pCity->Destroy();
    pScripts->Destroy();
    return 1;
}

// "GetHeadSelectedCity"; src: EXE [0x0075cce0]
int Lua_GetHeadSelectedCity_0075cce0(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    ICvCity1* pCity = g_pEngineOwner_0076c1c0->m_pInterface->getHeadSelectedCity();
    pScripts->PushCvCityInstance(L, pCity);
    if (pCity)
        pCity->Destroy();
    pScripts->Destroy();
    return 1;
}

// "UpdateCityScreen"; src: EXE [0x0075cd60]
int Lua_UpdateCityScreen_0075cd60(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvCity1* pCity = pScripts->GetCvCityInstance(L, 1, false);
    pInterface->updateCityScreen(pCity);
    if (pCity)
        pCity->Destroy();
    pScripts->Destroy();
    return 0;
}

// "SetPlaceUnit"; src: EXE [0x0075cde0]
int Lua_SetPlaceUnit_0075cde0(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvUnit1* pUnit = pScripts->GetCvUnitInstance(L, 1, true);
    ((Unk_00664f60*)pInterface)->Update_00664f60((Source_00664f60*)pUnit);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 0;
}

// "GetPlaceUnit"; src: EXE [0x0075ce60]
int Lua_GetPlaceUnit_0075ce60(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvUnit1* pUnit = pInterface->GetPlaceUnit_00664fa0();
    pScripts->PushCvUnitInstance(L, pUnit);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 1;
}

// "HighlightCanPlacePlots"; src: EXE [0x0075cf80]
int Lua_HighlightCanPlacePlots_0075cf80(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvUnit1* pUnit = pScripts->GetCvUnitInstance(L, 1, true);
    ICvPlot1* pPlot = pScripts->GetCvPlotInstance(L, 2, true);
    pInterface->HighlightCanPlacePlots_0066ab90(pUnit, pPlot);
    if (pPlot)
        pPlot->Destroy();
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 0;
}

// "IsDirty"; src: EXE [0x0075d100]
int Lua_IsDirty_0075d100(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    lua_pushboolean(L, (pInterface->*(&Interface_0075ad40::isDirty))((InterfaceDirtyBits)lua_tointeger(L, 1)));
    return 1;
}

// "SetDirty"; src: EXE [0x0075d140]
int Lua_SetDirty_0075d140(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    bool bDirty = lua_toboolean(L, 2) != 0;
    (pInterface->*(&Interface_0075ad40::setDirty))((InterfaceDirtyBits)lua_tointeger(L, 1), bDirty);
    return 0;
}

// "LookAt"; src: EXE [0x0075d190]
int Lua_LookAt_0075d190(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvPlot1* pPlot = pScripts->GetCvPlotInstance(L, 1, true);
    int iType = lua_tointeger(L, 2);
    pInterface->lookAt(pPlot, (CameraLookAtTypes)iType);
    if (pPlot)
        pPlot->Destroy();
    pScripts->Destroy();
    return 0;
}

// "CenterCamera"; src: EXE [0x0075d220]
int Lua_CenterCamera_0075d220(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvUnit1* pUnit = pScripts->GetCvUnitInstance(L, 1, true);
    pInterface->centerCamera(pUnit);
    if (pUnit)
        pUnit->Destroy();
    pScripts->Destroy();
    return 0;
}

// "SetFlashing"; src: EXE [0x0075d420]
int Lua_SetFlashing_0075d420(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    bool bFlashing = lua_toboolean(L, 2) != 0;
    (pInterface->*(&Interface_0075ad40::setFlashing))((PlayerTypes)lua_tointeger(L, 1), bFlashing);
    return 0;
}

// "IsFlashing"; src: EXE [0x0075d470]
int Lua_IsFlashing_0075d470(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    lua_pushboolean(L, (pInterface->*(&Interface_0075ad40::isFlashing))((PlayerTypes)lua_tointeger(L, 1)));
    return 1;
}

// "LocationSelect"; src: EXE [0x0075d630]
int Lua_LocationSelect_0075d630(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvPlot1* pPlot = pScripts->GetCvPlotInstance(L, 1, true);
    bool bShift = lua_toboolean(L, 2) != 0;
    bool bCtrl = lua_toboolean(L, 3) != 0;
    bool bAlt = lua_toboolean(L, 4) != 0;
    lua_pushboolean(L, ((Banner_006694b0*)pInterface)->Update((ICvPlot1_006c8120*)pPlot, bShift, bCtrl, bAlt));
    if (pPlot)
        pPlot->Destroy();
    pScripts->Destroy();
    return 1;
}

// "DoSelectCityAtPlot"; src: EXE [0x0075d700]
int Lua_DoSelectCityAtPlot_0075d700(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    ICvPlot1* pPlot = pScripts->GetCvPlotInstance(L, 1, true);
    lua_pushboolean(L, ((Banner_006694b0*)pInterface)->SetUp((Plot_006694b0*)pPlot));
    if (pPlot)
        pPlot->Destroy();
    pScripts->Destroy();
    return 1;
}

// "GetScratchDeal"; src: EXE [0x0075d790]
int Lua_GetScratchDeal_0075d790(lua_State* L)
{
    ICvScriptSystemUtility1* pScripts = MakeHandle_0066a390()->GetScriptSystemUtility();
    ICvDeal1* pDeal = g_pEngineOwner_0076c1c0->m_pInterface->GetScratchDeal();
    pScripts->PushCvDealInstance(L, pDeal);
    if (pDeal)
        pDeal->Destroy();
    pScripts->Destroy();
    return 1;
}

// "ResetScenarioPlayerSlots"; src: EXE [0x0075d900]
int Lua_ResetScenarioPlayerSlots_0075d900(lua_State* L)
{
    ICvWorldBuilderMapLoader1* pLoader = MakeHandle_0066a390()->GetWorldBuilderMapLoader();
    pLoader->ResetPlayerSlots();
    pLoader->Destroy();
    return 0;
}

// "MoveScenarioPlayerToSlot"; src: EXE [0x0075d940]
int Lua_MoveScenarioPlayerToSlot_0075d940(lua_State* L)
{
    if (lua_gettop(L) == 2)
    {
        ICvWorldBuilderMapLoader1* pLoader = MakeHandle_0066a390()->GetWorldBuilderMapLoader();
        int iFrom = lua_tointeger(L, 1);
        int iTo = lua_tointeger(L, 2);
        pLoader->MapPlayerToSlot(iFrom, (PlayerTypes)iTo);
        pLoader->Destroy();
    }
    return 0;
}

// "DebugKeyHandler"; src: EXE [0x0075db70]
int Lua_DebugKeyHandler_0075db70(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    int iThird = lua_tointeger(L, 3);
    int iSecond = lua_tointeger(L, 2);
    pInterface->OnDebugKey_006654e0(lua_tointeger(L, 1), iSecond, iThird);
    return 0;
}

// "GetNumCurrentDeals"; src: EXE [0x0075dd90]
int Lua_GetNumCurrentDeals_0075dd90(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    lua_pushinteger(L, ((Host_00668270*)pInterface)->GetValue(lua_tointeger(L, 1)));
    return 1;
}

// "GetNumHistoricDeals"; src: EXE [0x0075ddd0]
int Lua_GetNumHistoricDeals_0075ddd0(lua_State* L)
{
    Interface_0075ad40* pInterface = g_pEngineOwner_0076c1c0->m_pInterface;
    lua_pushinteger(L, ((Host_006682d0*)pInterface)->GetValue(lua_tointeger(L, 1)));
    return 1;
}

// "GetVersionInfo"; src: EXE [0x0075ea80]
int Lua_GetVersionInfo_0075ea80(lua_State* L)
{
    Version_00408d00 kVersion(g_pEngineOwner_0076c1c0->m_kVersion);
    lua_pushstring(L, kVersion.m_szText);
    return 1;
}
