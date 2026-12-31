// Lua functions of the table UI that only pass on to the interface object or the engine.
#include "LuaApi.h"

// Unnamed slots of a virtual table.
#define V1(n) virtual void v##n();
#define V4(n) V1(n##_0) V1(n##_1) V1(n##_2) V1(n##_3)
#define V16(n) V4(n##_0) V4(n##_1) V4(n##_2) V4(n##_3)
#define V64(n) V16(n##_0) V16(n##_1) V16(n##_2) V16(n##_3)

// src: GUESS (confidence: low)
class NetSender_0075ad40
{
public:
    V64(00) V64(40)
    // src: GUESS (confidence: low)
    virtual bool AltKeyDown();  // +0x200
    // src: GUESS (confidence: low)
    virtual bool ShiftKeyDown();  // +0x204
    // src: GUESS (confidence: low)
    virtual bool CtrlKeyDown();  // +0x208
};

// src: GUESS (confidence: low)
class Interface_0075ad40
{
public:
    V4(00) V1(04) V1(05) V1(06)
    // src: GUESS (confidence: low)
    virtual bool IsPopupUp();  // +0x1c
    // src: GUESS (confidence: low)
    virtual bool IsPopupQueued();  // +0x20
    // src: GUESS (confidence: low)
    virtual bool IsDiploOrPopupWaiting();  // +0x24
    V4(0a) V1(0e) V1(0f)
    // src: GUESS (confidence: low)
    virtual void MakeSelectionListDirty();  // +0x40
    // src: GUESS (confidence: low)
    virtual bool CanSelectionListFound();  // +0x44
    V1(12) V1(13)
    // src: GUESS (confidence: low)
    virtual void ChangePlotListColumn(int iValue);  // +0x50
    V1(15)
    // src: GUESS (confidence: low)
    virtual void ClearSelectionList();  // +0x58
    V4(17) V1(1b) V1(1c) V1(1d)
    // src: GUESS (confidence: low)
    virtual void ClearSelectedCities();  // +0x78
    V1(1f) V1(20)
    // src: GUESS (confidence: low)
    virtual bool IsCitySelection();  // +0x84
    V16(22) V1(32) V1(33)
    // src: GUESS (confidence: low)
    virtual int GetCycleSelectionCounter();  // +0xd0
    // src: GUESS (confidence: low)
    virtual void SetCycleSelectionCounter(int iValue);  // +0xd4
    // src: GUESS (confidence: low)
    virtual void ChangeCycleSelectionCounter(int iValue);  // +0xd8
    V1(37) V1(38)
    // src: GUESS (confidence: low)
    virtual int GetEndTurnCounter();  // +0xe4
    // src: GUESS (confidence: low)
    virtual void SetEndTurnCounter(int iValue);  // +0xe8
    // src: GUESS (confidence: low)
    virtual void ChangeEndTurnCounter(int iValue);  // +0xec
    // src: GUESS (confidence: low)
    virtual bool IsCombatFocus();  // +0xf0
    // src: GUESS (confidence: low)
    virtual void SetCombatFocus(bool bValue);  // +0xf4
    V1(3e) V1(3f)
    // src: GUESS (confidence: low)
    virtual void MakeInterfaceDirty();  // +0x100
    // src: GUESS (confidence: low)
    virtual bool UpdateCursorType();  // +0x104
    V1(42) V1(43)
    // src: GUESS (confidence: low)
    virtual void ReleaseLockedCamera();  // +0x110
    V1(45)
    // src: GUESS (confidence: low)
    virtual bool IsFocused();  // +0x118
    // src: GUESS (confidence: low)
    virtual void RefreshYieldVisibleMode();  // +0x11c
    // src: GUESS (confidence: low)
    virtual void ToggleYieldVisibleMode();  // +0x120
    // src: GUESS (confidence: low)
    virtual void ToggleResourceVisibleMode();  // +0x124
    // src: GUESS (confidence: low)
    virtual void ToggleGridVisibleMode();  // +0x128
    // src: GUESS (confidence: low)
    virtual int GetOriginalPlotCount();  // +0x12c
    // src: GUESS (confidence: low)
    virtual bool IsCityScreenUp();  // +0x130
    // src: GUESS (confidence: low)
    virtual void SetCityScreenUp(bool bValue);  // +0x134
    // src: GUESS (confidence: low)
    virtual void SetNoSelectionListCycle(bool bValue);  // +0x138
    // src: GUESS (confidence: low)
    virtual bool CanEndTurn();  // +0x13c
    V1(50) V1(51)
    // src: GUESS (confidence: low)
    virtual void SetInterfaceMode(int iValue);  // +0x148
    // src: GUESS (confidence: low)
    virtual int GetInterfaceMode();  // +0x14c
    // src: GUESS (confidence: low)
    virtual int GetInterfaceModeValue();  // +0x150
    V1(55) V1(56)
    // src: GUESS (confidence: low)
    virtual void SetDiplomacyLocked(bool bValue);  // +0x15c
    // src: GUESS (confidence: low)
    virtual bool IsDiplomacyLocked();  // +0x160
    // src: GUESS (confidence: low)
    virtual void SetCanEndTurn(bool bValue);  // +0x164
    V1(5a)
    // src: GUESS (confidence: low)
    virtual bool WaitingForRemotePlayers();  // +0x16c
    // src: GUESS (confidence: low)
    virtual bool IsHasMovedUnit();  // +0x170
    // src: GUESS (confidence: low)
    virtual void SetHasMovedUnit(bool bValue);  // +0x174
    // src: GUESS (confidence: low)
    virtual bool IsForcePopup();  // +0x178
    // src: GUESS (confidence: low)
    virtual void SetForcePopup(bool bValue);  // +0x17c
    // src: GUESS (confidence: low)
    virtual void LookAtCityOffset(int iValue);  // +0x180
    // src: GUESS (confidence: low)
    virtual int GetPlotListColumn();  // +0x184
    // src: GUESS (confidence: low)
    virtual void VerifyPlotListColumn();  // +0x188
    // src: GUESS (confidence: low)
    virtual int GetPlotListOffset();  // +0x18c
    V1(64)
    // src: GUESS (confidence: low)
    virtual bool IsInAdvancedStart();  // +0x194
    // src: GUESS (confidence: low)
    virtual void SetInAdvancedStart(bool bValue);  // +0x198
    // src: GUESS (confidence: low)
    virtual void SetBusy(bool bValue);  // +0x19c
    V4(68) V4(6c) V1(70)
    // src: GUESS (confidence: low)
    virtual bool IsAIRequestingConcessions();  // +0x1c4
    V1(72)
    // src: GUESS (confidence: low)
    virtual bool IsHumanMakingDemand();  // +0x1cc
    V1(74)
    // src: GUESS (confidence: low)
    virtual int GetStartDiploRepeatCount();  // +0x1d4
    V1(76)
    // src: GUESS (confidence: low)
    virtual void ChangeStartDiploRepeatCount(int iValue);  // +0x1dc
    // src: GUESS (confidence: low)
    virtual int GetOfferTradeRepeatCount();  // +0x1e0
    // src: GUESS (confidence: low)
    virtual void SetOfferTradeRepeatCount(int iValue);  // +0x1e4
    // src: GUESS (confidence: low)
    virtual void ChangeOfferTradeRepeatCount(int iValue);  // +0x1e8
    // src: GUESS (confidence: low)
    virtual void OpenTechTree();  // +0x1ec
    V1(7c) V1(7d) V1(7e)
    // src: GUESS (confidence: low)
    virtual bool IsForceDiscussionModeQuitOnBack();  // +0x1fc
    // src: GUESS (confidence: low)
    virtual void SetForceDiscussionModeQuitOnBack(bool bValue);  // +0x200
    V1(81) V1(82) V1(83)
    // src: GUESS (confidence: low)
    virtual bool IsLoadedGame();  // +0x210
    V1(85) V1(86) V1(87)
    // src: GUESS (confidence: low)
    virtual bool GetDontShowPopups();  // +0x220
    // src: GUESS (confidence: low) [0x00667740]
    void RebroadcastNotifications_00667740();
    // src: GUESS (confidence: low) [0x0049fad0]
    bool IsTouchScreenEnabled_0049fad0();
    // src: GUESS (confidence: low) [0x00665500]
    void RequestMinimapBroadcast_00665500();
    // src: GUESS (confidence: low) [0x006726a0]
    void RequestLeaveLeader_006726a0();
    // src: GUESS (confidence: low) [0x00665600]
    bool CheckForCommandLineInvitation_00665600();
    // src: GUESS (confidence: low) [0x0066af00]
    void SetYieldVisibleMode_0066af00(bool bValue);
    // src: GUESS (confidence: low) [0x0066af40]
    void SetResourceVisibleMode_0066af40(bool bValue);
    // src: GUESS (confidence: low) [0x006693a0]
    void SetGridVisibleMode_006693a0(bool bValue);
    // src: GUESS (confidence: low) [0x00667bb0]
    void OnHumanOpenedTradeScreen_00667bb0(int iValue);
    // src: GUESS (confidence: low) [0x00667c50]
    void OnHumanDemand_00667c50(int iValue);
    // src: GUESS (confidence: low) [0x00665470]
    void BindMouse_00665470(bool bValue);
    // src: GUESS (confidence: low) [0x00669e70]
    void BulkHideUI_00669e70(bool bValue);
};

// src: GUESS (confidence: low)
class Class_00665bf0
{
public:
    // src: GUESS (confidence: low) [0x00665bf0]
    int GetB40() const;
};

// src: GUESS (confidence: low)
class Unk_00665cd0
{
public:
    // src: GUESS (confidence: low) [0x00665cd0]
    void Reset();
};

// src: GUESS (confidence: low)
class Class_00665230
{
public:
    // src: GUESS (confidence: low) [0x00665230]
    void SetVal(int iValue);
};

// src: GUESS (confidence: low)
class Saver_0079ae20
{
public:
    // src: GUESS (confidence: low) [0x0079ae20]
    void QuickSave();
};

// src: GUESS (confidence: low)
class Host_006681d0
{
public:
    // src: GUESS (confidence: low) [0x006681d0]
    void AddItem(int iA, int iB);
};

// src: GUESS (confidence: low)
class Leaderboard_004b00d0
{
public:
    // src: GUESS (confidence: low) [0x004b00d0]
    void PushRows(lua_State* L);
};

// src: GUESS (confidence: low)
class Named_004af100
{
public:
    // src: GUESS (confidence: low) [0x004af100]
    void PushName(lua_State* L) const;
};

// src: GUESS (confidence: low)
class Leaderboards_004af6b0
{
public:
    // src: GUESS (confidence: low) [0x004af6b0]
    void PushAll(lua_State* L);
};

// src: GUESS (confidence: low)
class Class_004af190
{
public:
    // src: GUESS (confidence: low) [0x004af190]
    void Dec20();
};

// src: GUESS (confidence: low)
class Class_004af1b0
{
public:
    // src: GUESS (confidence: low) [0x004af1b0]
    void Inc20();
};

// src: GUESS (confidence: low)
class List_00669200
{
public:
    // src: GUESS (confidence: low) [0x00669200]
    bool HasActive();
};

// src: GUESS (confidence: low)
class Class_00665310
{
public:
    // src: GUESS (confidence: low) [0x00665310]
    unsigned char Get220() const;
};

// src: GUESS (confidence: low)
class Class_006651d0
{
public:
    // src: GUESS (confidence: low) [0x006651d0]
    bool Get22C() const;
};

// src: GUESS (confidence: low)
class Class_00665240
{
public:
    // src: GUESS (confidence: low) [0x00665240]
    int Get1CC() const;
};

// src: GUESS (confidence: low)
class Class_00665260
{
public:
    // src: GUESS (confidence: low) [0x00665260]
    int Get1D0() const;
};

// src: GUESS (confidence: low)
class Class_00664e90
{
public:
    // src: GUESS (confidence: low) [0x00664e90]
    unsigned char Get88() const;
};

// src: GUESS (confidence: low)
class Host_006673e0
{
public:
    // src: GUESS (confidence: low) [0x006673e0]
    void Notify();
};

// src: GUESS (confidence: low)
class Host_00667430
{
public:
    // src: GUESS (confidence: low) [0x00667430]
    void Notify();
};

// src: GUESS (confidence: low)
class Host_00667490
{
public:
    // src: GUESS (confidence: low) [0x00667490]
    void Notify();
};

// src: GUESS (confidence: low)
class View_00667cf0
{
public:
    // src: GUESS (confidence: low) [0x00667cf0]
    void SyncTracker();
};

// src: GUESS (confidence: low)
class View_00667e40
{
public:
    // src: GUESS (confidence: low) [0x00667e40]
    void SyncTracker();
};

// src: GUESS (confidence: low)
class Request_00668130
{
public:
    // src: GUESS (confidence: low) [0x00668130]
    void Send();
};

// src: GUESS (confidence: low)
class Request_00668140
{
public:
    // src: GUESS (confidence: low) [0x00668140]
    void Send();
};

// src: GUESS (confidence: low)
class Request_00668150
{
public:
    // src: GUESS (confidence: low) [0x00668150]
    void Send();
};

// src: GUESS (confidence: low)
class Panel_0066b0f0
{
public:
    // src: GUESS (confidence: low) [0x0066b0f0]
    void Apply();
};

// src: GUESS (confidence: low)
class Class_0067c860
{
public:
    // src: GUESS (confidence: low) [0x0067c860]
    unsigned char Get27C() const;
};

// src: GUESS (confidence: low)
class Class_00665320
{
public:
    // src: GUESS (confidence: low) [0x00665320]
    void SetVal(bool bValue);
};

// src: GUESS (confidence: low)
class Class_00665330
{
public:
    // src: GUESS (confidence: low) [0x00665330]
    int Get224() const;
};

// src: GUESS (confidence: low)
class Class_00665340
{
public:
    // src: GUESS (confidence: low) [0x00665340]
    void SetVal(int iValue);
};

// src: GUESS (confidence: low)
class Class_00665250
{
public:
    // src: GUESS (confidence: low) [0x00665250]
    void SetVal(int iValue);
};

// src: GUESS (confidence: low)
class Class_00665270
{
public:
    // src: GUESS (confidence: low) [0x00665270]
    void SetVal(int iValue);
};

// src: GUESS (confidence: low)
class Diplomacy_00667150
{
public:
    // src: GUESS (confidence: low) [0x00667150]
    void SetState(int iA, int iB);
};

// src: GUESS (confidence: low)
class Class_006653c0
{
public:
    // src: GUESS (confidence: low) [0x006653c0]
    int Get248() const;
};

// src: GUESS (confidence: low)
class Banner_00666c80
{
public:
    // src: GUESS (confidence: low) [0x006653d0]
    void SetMode(int iValue);
};

// src: GUESS (confidence: low)
class Host_00668330
{
public:
    // src: GUESS (confidence: low) [0x00668330]
    void AddItem(int iA, int iB);
};

// src: GUESS (confidence: low)
class Host_006683d0
{
public:
    // src: GUESS (confidence: low) [0x006683d0]
    void AddItem(int iA, int iB);
};

// src: GUESS (confidence: low)
class Unk_0075ab40
{
public:
    // src: GUESS (confidence: low) [0x0075ab40]
    void SetFlag(bool bValue);
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xd0];
    // src: GUESS (confidence: low)
    Interface_0075ad40* m_pInterface;
    char m_pad00d4[0x10ac];
    // src: GUESS (confidence: low)
    int m_kSaver;
    char m_pad1184[0x2dc];
    // src: GUESS (confidence: low)
    NetSender_0075ad40* m_pNetSender;
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// A function of the interface object. The original goes through a member pointer.
#define CALL_UI(CLASS, METHOD) (((CLASS*)g_pEngineOwner_0076c1c0->m_pInterface)->*(&CLASS::METHOD))

// src: GUESS (confidence: low)
struct Host_004976c0
{
    char m_pad0000[0x70];
    // src: GUESS (confidence: low)
    int m_kLeaderboards;
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_004976c0* g_pHost_004976c0;

// src: GUESS (confidence: low) [0x00c1649b]
extern bool g_b_00c1649b;

// Gives a number of the interface object to Lua.
#define UI_GET_INT(NAME, CLASS, METHOD)                                            \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushinteger(L, CALL_UI(CLASS, METHOD)());                              \
        return 1;                                                                  \
    }

// Runs a function of the interface object.
#define UI_CALL(NAME, CLASS, METHOD)                                               \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        CALL_UI(CLASS, METHOD)();                                                  \
        return 0;                                                                  \
    }

// Hands a number from Lua to the interface object.
#define UI_SET_INT(NAME, CLASS, METHOD)                                            \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        CLASS* pInterface = (CLASS*)g_pEngineOwner_0076c1c0->m_pInterface;         \
        (pInterface->*(&CLASS::METHOD))(lua_tointeger(L, 1));                      \
        return 0;                                                                  \
    }

// Gives the answer of one of the engine's objects to Lua.
#define OWNER_GET_BOOL(NAME, OBJECT, METHOD)                                       \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushboolean(L, g_pEngineOwner_0076c1c0->OBJECT->METHOD());             \
        return 1;                                                                  \
    }

// Runs a function of a game object.
#define OBJECT_CALL(NAME, OBJECT, METHOD)                                          \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        (OBJECT)->METHOD();                                                        \
        return 0;                                                                  \
    }

// Runs a function of one of the engine's objects.
#define OWNER_CALL(NAME, OBJECT, METHOD)                                           \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        g_pEngineOwner_0076c1c0->OBJECT->METHOD();                                 \
        return 0;                                                                  \
    }

// Hands two numbers from Lua to the interface object.
#define UI_SET_TWO(NAME, CLASS, METHOD)                                            \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        CLASS* pInterface = (CLASS*)g_pEngineOwner_0076c1c0->m_pInterface;         \
        (pInterface->*(&CLASS::METHOD))(lua_tointeger(L, 1), lua_tointeger(L, 2)); \
        return 0;                                                                  \
    }

// Lets the leaderboards push a value.
#define LEADERBOARDS_PUSH(NAME, CLASS, METHOD)                                     \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        ((CLASS*)&g_pHost_004976c0->m_kLeaderboards)->METHOD(L);                   \
        return 1;                                                                  \
    }

// Gives a fixed value to Lua.
#define LUA_GET_CONSTANT_INT(NAME, VALUE)                                          \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushinteger(L, VALUE);                                                 \
        return 1;                                                                  \
    }

// Gives a fixed value to Lua.
#define LUA_GET_CONSTANT_BOO(NAME, VALUE)                                          \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushboolean(L, VALUE);                                                 \
        return 1;                                                                  \
    }

// Gives a flag to Lua.
#define LUA_GET_BOOL(NAME, FLAG)                                                   \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushboolean(L, FLAG);                                                  \
        return 1;                                                                  \
    }

// Gives a flag of the interface object to Lua.
#define UI_GET_BOOL(NAME, CLASS, METHOD)                                           \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        lua_pushboolean(L, CALL_UI(CLASS, METHOD)());                              \
        return 1;                                                                  \
    }

// Hands a flag from Lua to the interface object.
#define UI_SET_BOOL(NAME, CLASS, METHOD)                                           \
    int NAME(lua_State* L)                                                         \
    {                                                                              \
        CLASS* pInterface = (CLASS*)g_pEngineOwner_0076c1c0->m_pInterface;         \
        (pInterface->*(&CLASS::METHOD))(lua_toboolean(L, 1) != 0);                 \
        return 0;                                                                  \
    }

// src: EXE [0x0075ad40]
UI_GET_INT(Lua_GetPopupTypeCount_0075ad40, Class_00665bf0, GetB40)
// src: EXE [0x0075adb0]
UI_CALL(Lua_ClearPlaceUnit_0075adb0, Unk_00665cd0, Reset)
// src: EXE [0x0075add0]
UI_SET_INT(Lua_SetInterfaceModeValue_0075add0, Class_00665230, SetVal)
// src: EXE [0x0075ae30]
OWNER_GET_BOOL(Lua_AltKeyDown_0075ae30, m_pNetSender, AltKeyDown)
// src: EXE [0x0075ae60]
OWNER_GET_BOOL(Lua_ShiftKeyDown_0075ae60, m_pNetSender, ShiftKeyDown)
// src: EXE [0x0075ae90]
OWNER_GET_BOOL(Lua_CtrlKeyDown_0075ae90, m_pNetSender, CtrlKeyDown)
// src: EXE [0x0075af60]
UI_CALL(Lua_RebroadcastNotifications_0075af60, Interface_0075ad40, RebroadcastNotifications_00667740)
// src: EXE [0x0075af80]
OBJECT_CALL(Lua_QuickSave_0075af80, (Saver_0079ae20*)&g_pEngineOwner_0076c1c0->m_kSaver, QuickSave)
// src: EXE [0x0075afe0]
OWNER_CALL(Lua_OpenTechTree_0075afe0, m_pInterface, OpenTechTree)
// src: EXE [0x0075b000]
UI_SET_TWO(Lua_LoadProposedDeal_0075b000, Host_006681d0, AddItem)
// src: EXE [0x0075b090]
OWNER_GET_BOOL(Lua_IsLoadedGame_0075b090, m_pInterface, IsLoadedGame)
// src: EXE [0x0075b0e0]
LEADERBOARDS_PUSH(Lua_GetLeaderboardScores_0075b0e0, Leaderboard_004b00d0, PushRows)
// src: EXE [0x0075b100]
LEADERBOARDS_PUSH(Lua_GetLeaderboardTitle_0075b100, Named_004af100, PushName)
// src: EXE [0x0075b120]
LUA_GET_CONSTANT_INT(Lua_GetLeaderboardUserDataVersion_0075b120, 1)
// src: EXE [0x0075b140]
LEADERBOARDS_PUSH(Lua_GetAvailableLeaderboards_0075b140, Leaderboards_004af6b0, PushAll)
// src: EXE [0x0075b1d0]
OBJECT_CALL(Lua_ScrollLeaderboardUp_0075b1d0, (Class_004af190*)&g_pHost_004976c0->m_kLeaderboards, Dec20)
// src: EXE [0x0075b1f0]
OBJECT_CALL(Lua_ScrollLeaderboardDown_0075b1f0, (Class_004af1b0*)&g_pHost_004976c0->m_kLeaderboards, Inc20)
// "IsDX9"; src: EXE [0x0075b270]
LUA_GET_CONSTANT_BOO(Lua_Func_0075b270, false)
// src: EXE [0x0075b290]
LUA_GET_BOOL(Lua_AreMediumLeadersAllowed_0075b290, g_b_00c1649b)
// src: EXE [0x0075b450]
OWNER_GET_BOOL(Lua_GetDontShowPopups_0075b450, m_pInterface, GetDontShowPopups)
// src: EXE [0x0075b4b0]
UI_GET_BOOL(Lua_IsTouchScreenEnabled_0075b4b0, Interface_0075ad40, IsTouchScreenEnabled_0049fad0)
// src: EXE [0x0075b8b0]
UI_CALL(Lua_MakeSelectionListDirty_0075b8b0, Interface_0075ad40, MakeSelectionListDirty)
// src: EXE [0x0075b8d0]
UI_GET_BOOL(Lua_CanSelectionListFound_0075b8d0, Interface_0075ad40, CanSelectionListFound)
// src: EXE [0x0075b900]
UI_GET_BOOL(Lua_CanSelectionListWork_0075b900, List_00669200, HasActive)
// src: EXE [0x0075b930]
UI_GET_BOOL(Lua_IsPopupUp_0075b930, Interface_0075ad40, IsPopupUp)
// src: EXE [0x0075b960]
UI_GET_BOOL(Lua_IsPopupQueued_0075b960, Interface_0075ad40, IsPopupQueued)
// src: EXE [0x0075b990]
UI_GET_BOOL(Lua_IsDiploOrPopupWaiting_0075b990, Interface_0075ad40, IsDiploOrPopupWaiting)
// src: EXE [0x0075b9c0]
UI_GET_BOOL(Lua_IsCityScreenViewingMode_0075b9c0, Class_00665310, Get220)
// src: EXE [0x0075b9f0]
UI_CALL(Lua_ClearSelectionList_0075b9f0, Interface_0075ad40, ClearSelectionList)
// src: EXE [0x0075ba10]
UI_CALL(Lua_ClearSelectedCities_0075ba10, Interface_0075ad40, ClearSelectedCities)
// src: EXE [0x0075ba30]
UI_GET_BOOL(Lua_IsCitySelection_0075ba30, Interface_0075ad40, IsCitySelection)
// src: EXE [0x0075ba60]
UI_GET_INT(Lua_GetCycleSelectionCounter_0075ba60, Interface_0075ad40, GetCycleSelectionCounter)
// src: EXE [0x0075ba90]
UI_GET_INT(Lua_GetEndTurnCounter_0075ba90, Interface_0075ad40, GetEndTurnCounter)
// src: EXE [0x0075bac0]
UI_GET_BOOL(Lua_IsCombatFocus_0075bac0, Interface_0075ad40, IsCombatFocus)
// src: EXE [0x0075baf0]
UI_CALL(Lua_MakeInterfaceDirty_0075baf0, Interface_0075ad40, MakeInterfaceDirty)
// src: EXE [0x0075bb10]
UI_GET_BOOL(Lua_UpdateCursorType_0075bb10, Interface_0075ad40, UpdateCursorType)
// src: EXE [0x0075bb40]
UI_CALL(Lua_ReleaseLockedCamera_0075bb40, Interface_0075ad40, ReleaseLockedCamera)
// src: EXE [0x0075bb60]
UI_GET_BOOL(Lua_IsCameraMoving_0075bb60, Class_006651d0, Get22C)
// src: EXE [0x0075bb90]
UI_GET_BOOL(Lua_IsFocused_0075bb90, Interface_0075ad40, IsFocused)
// src: EXE [0x0075bbc0]
UI_CALL(Lua_RefreshYieldVisibleMode_0075bbc0, Interface_0075ad40, RefreshYieldVisibleMode)
// src: EXE [0x0075bbe0]
UI_CALL(Lua_ToggleYieldVisibleMode_0075bbe0, Interface_0075ad40, ToggleYieldVisibleMode)
// src: EXE [0x0075bc00]
UI_CALL(Lua_ToggleResourceVisibleMode_0075bc00, Interface_0075ad40, ToggleResourceVisibleMode)
// src: EXE [0x0075bc20]
UI_CALL(Lua_ToggleGridVisibleMode_0075bc20, Interface_0075ad40, ToggleGridVisibleMode)
// src: EXE [0x0075bc40]
UI_GET_INT(Lua_GetOriginalPlotCount_0075bc40, Interface_0075ad40, GetOriginalPlotCount)
// src: EXE [0x0075bc70]
UI_GET_BOOL(Lua_IsCityScreenUp_0075bc70, Interface_0075ad40, IsCityScreenUp)
// src: EXE [0x0075bca0]
UI_GET_BOOL(Lua_CanEndTurn_0075bca0, Interface_0075ad40, CanEndTurn)
// src: EXE [0x0075bcd0]
UI_GET_BOOL(Lua_WaitingForRemotePlayers_0075bcd0, Interface_0075ad40, WaitingForRemotePlayers)
// src: EXE [0x0075bd00]
UI_GET_INT(Lua_GetInterfaceModeValue_0075bd00, Interface_0075ad40, GetInterfaceModeValue)
// src: EXE [0x0075bd30]
UI_GET_INT(Lua_GetInterfaceModeDebugItemID1_0075bd30, Class_00665240, Get1CC)
// src: EXE [0x0075bd60]
UI_GET_INT(Lua_GetInterfaceModeDebugItemID2_0075bd60, Class_00665260, Get1D0)
// src: EXE [0x0075bd90]
UI_GET_BOOL(Lua_IsDiplomacyLocked_0075bd90, Interface_0075ad40, IsDiplomacyLocked)
// src: EXE [0x0075bdc0]
UI_GET_BOOL(Lua_IsHasMovedUnit_0075bdc0, Interface_0075ad40, IsHasMovedUnit)
// src: EXE [0x0075bdf0]
UI_GET_BOOL(Lua_IsForcePopup_0075bdf0, Interface_0075ad40, IsForcePopup)
// src: EXE [0x0075be20]
UI_GET_INT(Lua_GetPlotListColumn_0075be20, Interface_0075ad40, GetPlotListColumn)
// src: EXE [0x0075be50]
UI_CALL(Lua_VerifyPlotListColumn_0075be50, Interface_0075ad40, VerifyPlotListColumn)
// src: EXE [0x0075be70]
UI_GET_INT(Lua_GetPlotListOffset_0075be70, Interface_0075ad40, GetPlotListOffset)
// src: EXE [0x0075bea0]
UI_GET_BOOL(Lua_IsInAdvancedStart_0075bea0, Interface_0075ad40, IsInAdvancedStart)
// src: EXE [0x0075bed0]
UI_GET_BOOL(Lua_IsNoSelectionListCycle_0075bed0, Class_00664e90, Get88)
// src: EXE [0x0075bf00]
UI_CALL(Lua_incTurnTimerSemaphore_0075bf00, Host_006673e0, Notify)
// src: EXE [0x0075bf20]
UI_CALL(Lua_decTurnTimerSemaphore_0075bf20, Host_00667430, Notify)
// src: EXE [0x0075bf40]
UI_CALL(Lua_interruptTurnTimer_0075bf40, Host_00667490, Notify)
// src: EXE [0x0075bf60]
UI_CALL(Lua_DoProposeDeal_0075bf60, View_00667cf0, SyncTracker)
// src: EXE [0x0075bf80]
UI_CALL(Lua_DoDemand_0075bf80, View_00667e40, SyncTracker)
// src: EXE [0x0075bfa0]
UI_CALL(Lua_DoEqualizeDealWithHuman_0075bfa0, Request_00668130, Send)
// src: EXE [0x0075bfc0]
UI_CALL(Lua_DoWhatWillAIGive_0075bfc0, Request_00668140, Send)
// src: EXE [0x0075bfe0]
UI_CALL(Lua_DoWhatDoesAIWant_0075bfe0, Request_00668150, Send)
// src: EXE [0x0075c000]
UI_GET_BOOL(Lua_IsAIRequestingConcessions_0075c000, Interface_0075ad40, IsAIRequestingConcessions)
// src: EXE [0x0075c030]
UI_GET_BOOL(Lua_IsHumanMakingDemand_0075c030, Interface_0075ad40, IsHumanMakingDemand)
// src: EXE [0x0075c060]
UI_GET_INT(Lua_GetStartDiploRepeatCount_0075c060, Interface_0075ad40, GetStartDiploRepeatCount)
// src: EXE [0x0075c090]
UI_GET_INT(Lua_GetOfferTradeRepeatCount_0075c090, Interface_0075ad40, GetOfferTradeRepeatCount)
// src: EXE [0x0075c0c0]
UI_CALL(Lua_RequestMinimapBroadcast_0075c0c0, Interface_0075ad40, RequestMinimapBroadcast_00665500)
// src: EXE [0x0075c0e0]
UI_CALL(Lua_SendPathfinderUpdate_0075c0e0, Panel_0066b0f0, Apply)
// src: EXE [0x0075c140]
UI_GET_BOOL(Lua_IsForceDiscussionModeQuitOnBack_0075c140, Interface_0075ad40, IsForceDiscussionModeQuitOnBack)
// src: EXE [0x0075c170]
UI_CALL(Lua_RequestLeaveLeader_0075c170, Interface_0075ad40, RequestLeaveLeader_006726a0)
// src: EXE [0x0075c190]
UI_GET_BOOL(Lua_GetLeaderHeadRootUp_0075c190, Class_0067c860, Get27C)
// src: EXE [0x0075c1c0]
UI_GET_BOOL(Lua_CheckForCommandLineInvitation_0075c1c0, Interface_0075ad40, CheckForCommandLineInvitation_00665600)
// src: EXE [0x0075c7c0]
UI_SET_BOOL(Lua_SetCityScreenViewingMode_0075c7c0, Class_00665320, SetVal)
// src: EXE [0x0075c7f0]
UI_GET_INT(Lua_GetMultiplayerLobbyMode_0075c7f0, Class_00665330, Get224)
// src: EXE [0x0075c820]
UI_SET_INT(Lua_SetMultiplayerLobbyMode_0075c820, Class_00665340, SetVal)
// src: EXE [0x0075c940]
UI_SET_INT(Lua_ChangePlotListColumn_0075c940, Interface_0075ad40, ChangePlotListColumn)
// src: EXE [0x0075d010]
UI_SET_INT(Lua_SetCycleSelectionCounter_0075d010, Interface_0075ad40, SetCycleSelectionCounter)
// src: EXE [0x0075d040]
UI_SET_INT(Lua_ChangeCycleSelectionCounter_0075d040, Interface_0075ad40, ChangeCycleSelectionCounter)
// src: EXE [0x0075d070]
UI_SET_INT(Lua_SetEndTurnCounter_0075d070, Interface_0075ad40, SetEndTurnCounter)
// src: EXE [0x0075d0a0]
UI_SET_INT(Lua_ChangeEndTurnCounter_0075d0a0, Interface_0075ad40, ChangeEndTurnCounter)
// src: EXE [0x0075d0d0]
UI_SET_BOOL(Lua_SetCombatFocus_0075d0d0, Interface_0075ad40, SetCombatFocus)
// src: EXE [0x0075d2a0]
UI_SET_BOOL(Lua_SetYieldVisibleMode_0075d2a0, Interface_0075ad40, SetYieldVisibleMode_0066af00)
// src: EXE [0x0075d2d0]
UI_SET_BOOL(Lua_SetResourceVisibleMode_0075d2d0, Interface_0075ad40, SetResourceVisibleMode_0066af40)
// src: EXE [0x0075d300]
UI_SET_BOOL(Lua_SetGridVisibleMode_0075d300, Interface_0075ad40, SetGridVisibleMode_006693a0)
// src: EXE [0x0075d330]
UI_SET_BOOL(Lua_SetCityScreenUp_0075d330, Interface_0075ad40, SetCityScreenUp)
// src: EXE [0x0075d360]
UI_SET_INT(Lua_SetInterfaceMode_0075d360, Interface_0075ad40, SetInterfaceMode)
// src: EXE [0x0075d390]
UI_GET_INT(Lua_GetInterfaceMode_0075d390, Interface_0075ad40, GetInterfaceMode)
// src: EXE [0x0075d3c0]
UI_SET_INT(Lua_SetInterfaceModeDebugItemID1_0075d3c0, Class_00665250, SetVal)
// src: EXE [0x0075d3f0]
UI_SET_INT(Lua_SetInterfaceModeDebugItemID2_0075d3f0, Class_00665270, SetVal)
// src: EXE [0x0075d4b0]
UI_SET_BOOL(Lua_SetDiplomacyLocked_0075d4b0, Interface_0075ad40, SetDiplomacyLocked)
// src: EXE [0x0075d4e0]
UI_SET_BOOL(Lua_SetCanEndTurn_0075d4e0, Interface_0075ad40, SetCanEndTurn)
// src: EXE [0x0075d510]
UI_SET_BOOL(Lua_SetHasMovedUnit_0075d510, Interface_0075ad40, SetHasMovedUnit)
// src: EXE [0x0075d540]
UI_SET_BOOL(Lua_SetForcePopup_0075d540, Interface_0075ad40, SetForcePopup)
// src: EXE [0x0075d570]
UI_SET_INT(Lua_LookAtCityOffset_0075d570, Interface_0075ad40, LookAtCityOffset)
// src: EXE [0x0075d5a0]
UI_SET_BOOL(Lua_SetInAdvancedStart_0075d5a0, Interface_0075ad40, SetInAdvancedStart)
// src: EXE [0x0075d5d0]
UI_SET_BOOL(Lua_SetBusy_0075d5d0, Interface_0075ad40, SetBusy)
// src: EXE [0x0075d600]
UI_SET_BOOL(Lua_SetNoSelectionListCycle_0075d600, Interface_0075ad40, SetNoSelectionListCycle)
// src: EXE [0x0075d9b0]
UI_SET_TWO(Lua_SetNextGameState_0075d9b0, Diplomacy_00667150, SetState)
// src: EXE [0x0075d9f0]
UI_SET_INT(Lua_OnHumanOpenedTradeScreen_0075d9f0, Interface_0075ad40, OnHumanOpenedTradeScreen_00667bb0)
// src: EXE [0x0075da20]
UI_SET_INT(Lua_OnHumanDemand_0075da20, Interface_0075ad40, OnHumanDemand_00667c50)
// src: EXE [0x0075da50]
UI_GET_INT(Lua_GetRepeatActionPlayer_0075da50, Class_006653c0, Get248)
// src: EXE [0x0075da80]
UI_SET_INT(Lua_SetRepeatActionPlayer_0075da80, Banner_00666c80, SetMode)
// src: EXE [0x0075dab0]
UI_SET_INT(Lua_ChangeStartDiploRepeatCount_0075dab0, Interface_0075ad40, ChangeStartDiploRepeatCount)
// src: EXE [0x0075dae0]
UI_SET_INT(Lua_SetOfferTradeRepeatCount_0075dae0, Interface_0075ad40, SetOfferTradeRepeatCount)
// src: EXE [0x0075db10]
UI_SET_INT(Lua_ChangeOfferTradeRepeatCount_0075db10, Interface_0075ad40, ChangeOfferTradeRepeatCount)
// src: EXE [0x0075db40]
UI_SET_BOOL(Lua_BindMouse_0075db40, Interface_0075ad40, BindMouse_00665470)
// src: EXE [0x0075dbc0]
UI_SET_BOOL(Lua_BulkHideUI_0075dbc0, Interface_0075ad40, BulkHideUI_00669e70)
// src: EXE [0x0075dd10]
UI_SET_TWO(Lua_LoadCurrentDeal_0075dd10, Host_00668330, AddItem)
// src: EXE [0x0075dd50]
UI_SET_TWO(Lua_LoadHistoricDeal_0075dd50, Host_006683d0, AddItem)
// src: EXE [0x0075de10]
UI_SET_BOOL(Lua_SetForceDiscussionModeQuitOnBack_0075de10, Interface_0075ad40, SetForceDiscussionModeQuitOnBack)
// src: EXE [0x0075e0a0]
UI_SET_BOOL(Lua_SetLeaderHeadRootUp_0075e0a0, Unk_0075ab40, SetFlag)
