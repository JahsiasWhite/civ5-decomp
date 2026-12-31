// c5d-cflags: -/EHsc +/GS- -/arch:SSE2
// c5d-pch: string
// The Lua functions of the options menu: the settings in use and, with _Cached, the ones being edited.
#include <string>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00b4f53c]
extern bool g_applied_00b4f53c;
// src: GUESS (confidence: low) [0x00b4f53a]
extern bool g_applied_00b4f53a;
// src: GUESS (confidence: low) [0x004b5060]
bool CheckGlobals_004b5060();
// src: GUESS (confidence: low) [0x00b4f504]
extern int g_applied_00b4f504;
// src: GUESS (confidence: low) [0x00b4f4fc]
extern int g_applied_00b4f4fc;
// src: GUESS (confidence: low) [0x00b4f4ec]
extern int g_applied_00b4f4ec;
// src: GUESS (confidence: low) [0x00b4f4e4]
extern int g_applied_00b4f4e4;
// src: GUESS (confidence: low) [0x00b4f4dc]
extern int g_applied_00b4f4dc;
// src: GUESS (confidence: low) [0x00b4f4d4]
extern int g_applied_00b4f4d4;
// src: GUESS (confidence: low) [0x00b4f4cc]
extern int g_applied_00b4f4cc;
// src: GUESS (confidence: low) [0x00b4f4c4]
extern int g_applied_00b4f4c4;
// src: GUESS (confidence: low) [0x00b4f4bc]
extern int g_applied_00b4f4bc;
// src: GUESS (confidence: low) [0x00b4f4b6]
extern bool g_applied_00b4f4b6;
// src: GUESS (confidence: low) [0x00b4f4b4]
extern bool g_applied_00b4f4b4;
// src: GUESS (confidence: low) [0x00b4f47a]
extern bool g_applied_00b4f47a;
// src: GUESS (confidence: low) [0x00b4f534]
extern int g_applied_00b4f534;
// src: GUESS (confidence: low) [0x004b41e0]
void ResetDefaultGraphicsOptions_004b41e0();
// src: GUESS (confidence: low) [0x004b3b80]
bool HaveSettingsChanged_004b3b80();
// src: GUESS (confidence: low) [0x00b4f47c]
extern int g_dstA_00b4f47c;
// src: GUESS (confidence: low) [0x00b4f478]
extern bool g_bFullscreen_Cached_00b4f478;
// src: GUESS (confidence: low) [0x00c16538]
extern bool g_bFullscreen_00494d50;
// src: GUESS (confidence: low) [0x00b4f474]
extern int g_dstC_00b4f474;
// src: GUESS (confidence: low) [0x004b4e80]
bool HaveGlobalsChanged_004b4e80();
// src: GUESS (confidence: low) [0x00b4f5e4]
extern bool g_bPlayerOption5_006cbc70;
// src: GUESS (confidence: low) [0x00b4f6ec]
extern bool g_bOption_00b4f6ec;
// src: GUESS (confidence: low) [0x00b4f5e5]
extern bool g_bPlayerOption7_006cbc70;
// src: GUESS (confidence: low) [0x00b4f6ed]
extern bool g_bOption_00b4f6ed;
// src: GUESS (confidence: low) [0x00b4f5e6]
extern bool g_bNoCitizenWarning_00b4f5e6;
// src: GUESS (confidence: low) [0x00b4f6ee]
extern bool g_bOption_00b4f6ee;
// src: GUESS (confidence: low) [0x00b4f5e0]
extern int g_iTutorialLevel_00b4f5e0;
// src: GUESS (confidence: low) [0x00b4f6e8]
extern int g_iOption_00b4f6e8;
// src: GUESS (confidence: low) [0x00b4f5e7]
extern bool g_bNoRewardPopups_00b4f5e7;
// src: GUESS (confidence: low) [0x00b4f6ef]
extern bool g_bOption_00b4f6ef;
// src: GUESS (confidence: low) [0x00b4f5e8]
extern bool g_bNoTileRecommendations_00b4f5e8;
// src: GUESS (confidence: low) [0x00b4f6f0]
extern bool g_bOption_00b4f6f0;
// src: GUESS (confidence: low) [0x00b4f5e9]
extern bool g_bCivilianYields_00b4f5e9;
// src: GUESS (confidence: low) [0x00b4f6f1]
extern bool g_bOption_00b4f6f1;
// src: GUESS (confidence: low) [0x00b4f5ea]
extern bool g_bNoBasicHelp_00b4f5ea;
// src: GUESS (confidence: low) [0x00b4f6f2]
extern bool g_bOption_00b4f6f2;
// src: GUESS (confidence: low) [0x00b4f62c]
extern bool g_bPlayerOptionDFA69818_006cbc70;
// src: GUESS (confidence: low) [0x00b4f734]
extern bool g_bOption_00b4f734;
// src: GUESS (confidence: low) [0x00b4f64c]
extern bool g_bFirst_00b4f64c;
// src: GUESS (confidence: low) [0x00b4f754]
extern bool g_bOption_00b4f754;
// src: GUESS (confidence: low) [0x00b4f64d]
extern bool g_bSecond_00b4f64d;
// src: GUESS (confidence: low) [0x00b4f755]
extern bool g_bOption_00b4f755;
// src: GUESS (confidence: low) [0x00b4f6a4]
extern int g_iTurnNotifySmtpPort_00b4f6a4;
// src: GUESS (confidence: low) [0x00b4f7ac]
extern int g_iOption_00b4f7ac;
// src: GUESS (confidence: low) [0x00b4f6e0]
extern bool g_bTurnNotifySmtpTLS_00b4f6e0;
// src: GUESS (confidence: low) [0x00b4f7e8]
extern bool g_bOption_00b4f7e8;
// src: GUESS (confidence: low) [0x00b4f5eb]
extern bool g_bStraightZoom_00b4f5eb;
// src: GUESS (confidence: low) [0x00b4f6f3]
extern bool g_bOption_00b4f6f3;
// src: GUESS (confidence: low) [0x00b4f5f3]
extern bool g_bPolicyInfo_00b4f5f3;
// src: GUESS (confidence: low) [0x00b4f6fb]
extern bool g_bOption_00b4f6fb;
// src: GUESS (confidence: low) [0x00b4f5f7]
extern bool g_bSmallInterface_00b4f5f7;
// src: GUESS (confidence: low) [0x00b4f6ff]
extern bool g_bOption_00b4f6ff;
// src: GUESS (confidence: low) [0x00b4f5f8]
extern bool g_bAutoSize_00b4f5f8;
// src: GUESS (confidence: low) [0x00b4f700]
extern bool g_bOption_00b4f700;
// src: GUESS (confidence: low) [0x00b4f5f9]
extern bool g_bAutoUnitCycle_00b4f5f9;
// src: GUESS (confidence: low) [0x00b4f701]
extern bool g_bOption_00b4f701;
// src: GUESS (confidence: low) [0x00b4f5ec]
extern bool g_bGridOn_00b4f5ec;
// src: GUESS (confidence: low) [0x00b4f6f4]
extern bool g_bGridOn_Cached_00b4f6f4;
// src: GUESS (confidence: low) [0x00b4f5f1]
extern bool g_bShow_00b4f5f1;
// src: GUESS (confidence: low) [0x00b4f6f9]
extern bool g_bShowTradeOn_Cached_00b4f6f9;
// src: GUESS (confidence: low) [0x00b4f5ed]
extern bool g_bScoreList_00b4f5ed;
// src: GUESS (confidence: low) [0x00b4f6f5]
extern bool g_bOption_00b4f6f5;
// src: GUESS (confidence: low) [0x00b4f5ee]
extern bool g_bMPScoreList_00b4f5ee;
// src: GUESS (confidence: low) [0x00b4f6f6]
extern bool g_bOption_00b4f6f6;
// src: GUESS (confidence: low) [0x00b4f5ef]
extern bool g_bResourceOn_00b4f5ef;
// src: GUESS (confidence: low) [0x00b4f6f7]
extern bool g_bResourceOn_Cached_00b4f6f7;
// src: GUESS (confidence: low) [0x00b4f5f0]
extern bool g_bYieldOn_00b4f5f0;
// src: GUESS (confidence: low) [0x00b4f6f8]
extern bool g_bYieldOn_Cached_00b4f6f8;
// src: GUESS (confidence: low) [0x00b4f5f2]
extern bool g_bHideTouchHelp_00b4f5f2;
// src: GUESS (confidence: low) [0x00b4f6fa]
extern bool g_bHideTouchHelp_Cached_00b4f6fa;
// src: GUESS (confidence: low) [0x00b4f600]
extern unsigned int g_uiBindMouseMode_00b4f600;
// src: GUESS (confidence: low) [0x00b4f708]
extern int g_iBindMouseMode_00494d50;
// src: GUESS (confidence: low) [0x00b4f604]
extern unsigned int g_uiTooltip1Seconds_00b4f604;
// src: GUESS (confidence: low) [0x00b4f70c]
extern int g_iOption_00b4f70c;
// src: GUESS (confidence: low) [0x00b4f608]
extern unsigned int g_uiTooltip2Seconds_00b4f608;
// src: GUESS (confidence: low) [0x00b4f710]
extern int g_iOption_00b4f710;
// src: GUESS (confidence: low) [0x00b4f60c]
extern bool g_bDebugMode_00b4f60c;
// src: GUESS (confidence: low) [0x00b4f714]
extern bool g_bDebugMode_Cached_00b4f714;
// src: GUESS (confidence: low) [0x00b4f610]
extern unsigned int g_uiTurnsBetweenSaves_00b4f610;
// src: GUESS (confidence: low) [0x00b4f718]
extern int g_iTurnsBetweenAutosaveCached;
// src: GUESS (confidence: low) [0x00b4f614]
extern unsigned int g_uiSavesKept_00b4f614;
// src: GUESS (confidence: low) [0x00b4f71c]
extern int g_iNumAutosavesKeptCached;
// src: GUESS (confidence: low) [0x00b4f61a]
extern bool g_bSinglePlayerAutoEndTurnEnabled_00b4f61a;
// src: GUESS (confidence: low) [0x00b4f722]
extern bool g_bOption_00b4f722;
// src: GUESS (confidence: low) [0x00b4f61b]
extern bool g_bMultiplayerAutoEndTurnEnabled_00b4f61b;
// src: GUESS (confidence: low) [0x00b4f723]
extern bool g_bOption_00b4f723;
// src: GUESS (confidence: low) [0x00b4f61c]
extern bool g_bFlag298_00496cc0;
// src: GUESS (confidence: low) [0x00b4f724]
extern bool g_bOption_00b4f724;
// src: GUESS (confidence: low) [0x00b4f61d]
extern bool g_bFlag29C_00496cc0;
// src: GUESS (confidence: low) [0x00b4f725]
extern bool g_bOption_00b4f725;
// src: GUESS (confidence: low) [0x00b4f61e]
extern bool g_bMultiplayerQuickCombatEnabled_00b4f61e;
// src: GUESS (confidence: low) [0x00b4f726]
extern bool g_bOption_00b4f726;
// src: GUESS (confidence: low) [0x00b4f61f]
extern bool g_bMultiplayerQuickMovementEnabled_00b4f61f;
// src: GUESS (confidence: low) [0x00b4f727]
extern bool g_bOption_00b4f727;
// src: GUESS (confidence: low) [0x00b4f5f4]
extern bool g_bEnableMapInertia_00b4f5f4;
// src: GUESS (confidence: low) [0x00b4f6fc]
extern bool g_bOption_00b4f6fc;
// src: GUESS (confidence: low) [0x00b4f5f5]
extern bool g_bSkippable_004976c0;
// src: GUESS (confidence: low) [0x00b4f6fd]
extern bool g_bOption_00b4f6fd;
// src: GUESS (confidence: low) [0x00b4f624]
extern float g_fDragSpeed_00b4f624;
// src: GUESS (confidence: low) [0x00b4f72c]
extern float g_fOption_00b4f72c;
// src: GUESS (confidence: low) [0x00b4f628]
extern float g_fPinchSpeed_00b4f628;
// src: GUESS (confidence: low) [0x00b4f730]
extern float g_fOption_00b4f730;
// src: GUESS (confidence: low) [0x004b41c0]
void ResetAdvisors_004b41c0();
// src: GUESS (confidence: low) [0x004b4680]
void ResetSettings_004b4680();
// src: GUESS (confidence: low) [0x004b7120]
void SaveSettings_004b7120();
// src: GUESS (confidence: low) [0x004b3ac0]
void ApplyStagedSettings_004b3ac0();
// src: GUESS (confidence: low) [0x004b4dd0]
void RevertVideoSettings_004b4dd0();
// src: GUESS (confidence: low) [0x004b3d40]
void SyncGlobals_004b3d40();
// src: GUESS (confidence: low) [0x00b4f630]
extern std::string g_strText_007d4ad0;
// src: GUESS (confidence: low) [0x00b4f738]
extern std::string g_strLANNickName_Cached_00b4f738;
// src: GUESS (confidence: low) [0x00a13f97]
extern const char g_szText_00a13f97[];
// src: GUESS (confidence: low) [0x00b4f650]
extern std::string g_strName_00b4f650;
// src: GUESS (confidence: low) [0x00b4f758]
extern std::string g_strOption_00b4f758;
// src: GUESS (confidence: low) [0x00b4f66c]
extern std::string g_strTurnNotifySmtpEmailAddress_00b4f66c;
// src: GUESS (confidence: low) [0x00b4f774]
extern std::string g_strOption_00b4f774;
// src: GUESS (confidence: low) [0x00b4f688]
extern std::string g_strTurnNotifySmtpHost_00b4f688;
// src: GUESS (confidence: low) [0x00b4f790]
extern std::string g_strOption_00b4f790;
// src: GUESS (confidence: low) [0x00b4f6a8]
extern std::string g_strTurnNotifySmtpUsername_00b4f6a8;
// src: GUESS (confidence: low) [0x00b4f7b0]
extern std::string g_strOption_00b4f7b0;
// src: GUESS (confidence: low) [0x00b4f7cc]
extern std::string g_strOption_00b4f7cc;

// Gives a flag to Lua.
#define LUA_GET_BOOL(NAME, FLAG)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        lua_pushboolean(L, FLAG);                                 \
        return 1;                                                 \
    }

// Sets a flag from Lua.
#define LUA_SET_BOOL(NAME, FLAG)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        FLAG = lua_toboolean(L, 1) != 0;                          \
        return 0;                                                 \
    }

// Gives a number to Lua.
#define LUA_GET_INT(NAME, VALUE)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        lua_pushinteger(L, VALUE);                                \
        return 1;                                                 \
    }

// Sets a number from Lua.
#define LUA_SET_INT(NAME, VALUE)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        VALUE = lua_tointeger(L, 1);                              \
        return 0;                                                 \
    }

// Runs a function of the game.
#define LUA_CALL(NAME, FUNCTION)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        FUNCTION();                                               \
        return 0;                                                 \
    }

// Gives an unsigned or a fractional number to Lua.
#define LUA_GET_NUMBER(NAME, VALUE)                               \
    int NAME(lua_State* L)                                        \
    {                                                             \
        lua_pushnumber(L, VALUE);                                 \
        return 1;                                                 \
    }

// Sets an unsigned number from Lua.
#define LUA_SET_UINT(NAME, VALUE)                                 \
    int NAME(lua_State* L)                                        \
    {                                                             \
        VALUE = (unsigned int)lua_tonumber(L, 1);                 \
        return 0;                                                 \
    }

// Gives a text to Lua.
#define LUA_GET_TEXT(NAME, TEXT)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        lua_pushstring(L, TEXT.c_str());                          \
        return 1;                                                 \
    }

// Sets a text from Lua; anything that is no text gives an empty one.
#define LUA_SET_TEXT(NAME, TEXT)                                  \
    int NAME(lua_State* L)                                        \
    {                                                             \
        const char* szText = lua_tolstring(L, 1, 0);              \
        std::string strText(szText ? szText : g_szText_00a13f97); \
        TEXT = strText;                                           \
        return 0;                                                 \
    }

// src: EXE [0x0076e430]
LUA_GET_BOOL(Lua_GetHDStrategicView_Cached_0076e430, g_applied_00b4f53c)
// src: EXE [0x0076e450]
LUA_SET_BOOL(Lua_SetHDStrategicView_Cached_0076e450, g_applied_00b4f53c)
// src: EXE [0x0076e470]
LUA_GET_BOOL(Lua_GetGPUTextureDecode_Cached_0076e470, g_applied_00b4f53a)
// src: EXE [0x0076e490]
LUA_SET_BOOL(Lua_SetGPUTextureDecode_Cached_0076e490, g_applied_00b4f53a)
// src: EXE [0x0076e4b0]
LUA_GET_BOOL(Lua_IsGPUTextureDecodeSupported_0076e4b0, CheckGlobals_004b5060())
// src: EXE [0x0076e4d0]
LUA_GET_INT(Lua_GetOverlayLevel_Cached_0076e4d0, g_applied_00b4f504)
// src: EXE [0x0076e4f0]
LUA_SET_INT(Lua_SetOverlayLevel_Cached_0076e4f0, g_applied_00b4f504)
// src: EXE [0x0076e510]
LUA_GET_INT(Lua_GetShadowLevel_Cached_0076e510, g_applied_00b4f4fc)
// src: EXE [0x0076e530]
LUA_SET_INT(Lua_SetShadowLevel_Cached_0076e530, g_applied_00b4f4fc)
// src: EXE [0x0076e550]
LUA_GET_INT(Lua_GetFOWLevel_Cached_0076e550, g_applied_00b4f4ec)
// src: EXE [0x0076e570]
LUA_SET_INT(Lua_SetFOWLevel_Cached_0076e570, g_applied_00b4f4ec)
// src: EXE [0x0076e590]
LUA_GET_INT(Lua_GetTerrainDetailLevel_Cached_0076e590, g_applied_00b4f4e4)
// src: EXE [0x0076e5b0]
LUA_SET_INT(Lua_SetTerrainDetailLevel_Cached_0076e5b0, g_applied_00b4f4e4)
// src: EXE [0x0076e5d0]
LUA_GET_INT(Lua_GetTerrainTessLevel_Cached_0076e5d0, g_applied_00b4f4dc)
// src: EXE [0x0076e5f0]
LUA_SET_INT(Lua_SetTerrainTessLevel_Cached_0076e5f0, g_applied_00b4f4dc)
// src: EXE [0x0076e610]
LUA_GET_INT(Lua_GetTerrainShadowQuality_Cached_0076e610, g_applied_00b4f4d4)
// src: EXE [0x0076e630]
LUA_SET_INT(Lua_SetTerrainShadowQuality_Cached_0076e630, g_applied_00b4f4d4)
// src: EXE [0x0076e650]
LUA_GET_INT(Lua_GetWaterQuality_Cached_0076e650, g_applied_00b4f4cc)
// src: EXE [0x0076e670]
LUA_SET_INT(Lua_SetWaterQuality_Cached_0076e670, g_applied_00b4f4cc)
// src: EXE [0x0076e690]
LUA_GET_INT(Lua_GetTextureQuality_Cached_0076e690, g_applied_00b4f4c4)
// src: EXE [0x0076e6b0]
LUA_SET_INT(Lua_SetTextureQuality_Cached_0076e6b0, g_applied_00b4f4c4)
// src: EXE [0x0076e6d0]
LUA_GET_INT(Lua_GetNumContinents_Cached_0076e6d0, g_applied_00b4f4bc)
// src: EXE [0x0076e6f0]
LUA_SET_INT(Lua_SetNumContinents_Cached_0076e6f0, g_applied_00b4f4bc)
// src: EXE [0x0076e710]
LUA_GET_BOOL(Lua_GetVSync_Cached_0076e710, g_applied_00b4f4b6)
// src: EXE [0x0076e730]
LUA_SET_BOOL(Lua_SetVSync_Cached_0076e730, g_applied_00b4f4b6)
// src: EXE [0x0076e750]
LUA_GET_BOOL(Lua_GetMinimizeGrayTiles_Cached_0076e750, g_applied_00b4f4b4)
// src: EXE [0x0076e770]
LUA_SET_BOOL(Lua_SetMinimizeGrayTiles_Cached_0076e770, g_applied_00b4f4b4)
// src: EXE [0x0076e790]
LUA_GET_BOOL(Lua_GetFadeShadows_Cached_0076e790, g_applied_00b4f47a)
// src: EXE [0x0076e7b0]
LUA_SET_BOOL(Lua_SetFadeShadows_Cached_0076e7b0, g_applied_00b4f47a)
// src: EXE [0x0076e7d0]
LUA_GET_INT(Lua_GetLeaderQuality_Cached_0076e7d0, g_applied_00b4f534)
// src: EXE [0x0076e810]
LUA_CALL(Lua_ResetDefaultGraphicsOptions_0076e810, ResetDefaultGraphicsOptions_004b41e0)
// src: EXE [0x0076e820]
LUA_GET_BOOL(Lua_HasUserChangedGraphicsOptions_0076e820, HaveSettingsChanged_004b3b80())
// src: EXE [0x0076e840]
LUA_GET_INT(Lua_GetAASamples_Cached_0076e840, g_dstA_00b4f47c)
// src: EXE [0x0076e860]
LUA_SET_INT(Lua_SetAASamples_Cached_0076e860, g_dstA_00b4f47c)
// src: EXE [0x0076e8e0]
LUA_GET_BOOL(Lua_GetFullscreen_Cached_0076e8e0, g_bFullscreen_Cached_00b4f478)
// src: EXE [0x0076e900]
LUA_GET_BOOL(Lua_GetFullscreen_0076e900, g_bFullscreen_00494d50)
// src: EXE [0x0076e920]
LUA_SET_BOOL(Lua_SetFullscreen_Cached_0076e920, g_bFullscreen_Cached_00b4f478)
// src: EXE [0x0076e940]
LUA_GET_INT(Lua_GetResolution_Cached_0076e940, g_dstC_00b4f474)
// src: EXE [0x0076e960]
LUA_SET_INT(Lua_SetResolution_Cached_0076e960, g_dstC_00b4f474)
// src: EXE [0x0076e9e0]
LUA_GET_BOOL(Lua_HasUserChangedResolution_0076e9e0, HaveGlobalsChanged_004b4e80())
// src: EXE [0x0076ea00]
LUA_GET_BOOL(Lua_IsAutoWorkersDontReplace_0076ea00, g_bPlayerOption5_006cbc70)
// src: EXE [0x0076ea20]
LUA_GET_BOOL(Lua_IsAutoWorkersDontReplace_Cached_0076ea20, g_bOption_00b4f6ec)
// src: EXE [0x0076ea40]
LUA_SET_BOOL(Lua_SetAutoWorkersDontReplace_Cached_0076ea40, g_bOption_00b4f6ec)
// src: EXE [0x0076ea60]
LUA_GET_BOOL(Lua_IsAutoWorkersDontRemoveFeatures_0076ea60, g_bPlayerOption7_006cbc70)
// src: EXE [0x0076ea80]
LUA_GET_BOOL(Lua_IsAutoWorkersDontRemoveFeatures_Cached_0076ea80, g_bOption_00b4f6ed)
// src: EXE [0x0076eaa0]
LUA_SET_BOOL(Lua_SetAutoWorkersDontRemoveFeatures_Cached_0076eaa0, g_bOption_00b4f6ed)
// src: EXE [0x0076eac0]
LUA_GET_BOOL(Lua_IsNoCitizenWarning_0076eac0, g_bNoCitizenWarning_00b4f5e6)
// src: EXE [0x0076eae0]
LUA_GET_BOOL(Lua_IsNoCitizenWarning_Cached_0076eae0, g_bOption_00b4f6ee)
// src: EXE [0x0076eb00]
LUA_SET_BOOL(Lua_SetNoCitizenWarning_Cached_0076eb00, g_bOption_00b4f6ee)
// src: EXE [0x0076eb20]
LUA_GET_INT(Lua_GetTutorialLevel_0076eb20, g_iTutorialLevel_00b4f5e0)
// src: EXE [0x0076eb40]
LUA_GET_INT(Lua_GetTutorialLevel_Cached_0076eb40, g_iOption_00b4f6e8)
// src: EXE [0x0076eb60]
LUA_SET_INT(Lua_SetTutorialLevel_Cached_0076eb60, g_iOption_00b4f6e8)
// src: EXE [0x0076eb80]
LUA_GET_BOOL(Lua_IsNoRewardPopups_0076eb80, g_bNoRewardPopups_00b4f5e7)
// src: EXE [0x0076eba0]
LUA_GET_BOOL(Lua_IsNoRewardPopups_Cached_0076eba0, g_bOption_00b4f6ef)
// src: EXE [0x0076ebc0]
LUA_SET_BOOL(Lua_SetNoRewardPopups_Cached_0076ebc0, g_bOption_00b4f6ef)
// src: EXE [0x0076ebe0]
LUA_GET_BOOL(Lua_IsNoTileRecommendations_0076ebe0, g_bNoTileRecommendations_00b4f5e8)
// src: EXE [0x0076ec00]
LUA_GET_BOOL(Lua_IsNoTileRecommendations_Cached_0076ec00, g_bOption_00b4f6f0)
// src: EXE [0x0076ec20]
LUA_SET_BOOL(Lua_SetNoTileRecommendations_Cached_0076ec20, g_bOption_00b4f6f0)
// src: EXE [0x0076ec40]
LUA_GET_BOOL(Lua_IsCivilianYields_0076ec40, g_bCivilianYields_00b4f5e9)
// src: EXE [0x0076ec60]
LUA_GET_BOOL(Lua_IsCivilianYields_Cached_0076ec60, g_bOption_00b4f6f1)
// src: EXE [0x0076ec80]
LUA_SET_BOOL(Lua_SetCivilianYields_Cached_0076ec80, g_bOption_00b4f6f1)
// src: EXE [0x0076eca0]
LUA_GET_BOOL(Lua_IsNoBasicHelp_0076eca0, g_bNoBasicHelp_00b4f5ea)
// src: EXE [0x0076ecc0]
LUA_GET_BOOL(Lua_IsNoBasicHelp_Cached_0076ecc0, g_bOption_00b4f6f2)
// src: EXE [0x0076ece0]
LUA_SET_BOOL(Lua_SetNoBasicHelp_Cached_0076ece0, g_bOption_00b4f6f2)
// src: EXE [0x0076ed00]
LUA_GET_BOOL(Lua_GetQuickSelectionAdvanceEnabled_0076ed00, g_bPlayerOptionDFA69818_006cbc70)
// src: EXE [0x0076ed20]
LUA_GET_BOOL(Lua_GetQuickSelectionAdvanceEnabled_Cached_0076ed20, g_bOption_00b4f734)
// src: EXE [0x0076ed40]
LUA_SET_BOOL(Lua_SetQuickSelectionAdvanceEnabled_Cached_0076ed40, g_bOption_00b4f734)
// src: EXE [0x0076ed60]
LUA_GET_BOOL(Lua_GetTurnNotifySteamInvite_0076ed60, g_bFirst_00b4f64c)
// src: EXE [0x0076ed80]
LUA_GET_BOOL(Lua_GetTurnNotifySteamInvite_Cached_0076ed80, g_bOption_00b4f754)
// src: EXE [0x0076eda0]
LUA_SET_BOOL(Lua_SetTurnNotifySteamInvite_Cached_0076eda0, g_bOption_00b4f754)
// src: EXE [0x0076edc0]
LUA_GET_BOOL(Lua_GetTurnNotifyEmail_0076edc0, g_bSecond_00b4f64d)
// src: EXE [0x0076ede0]
LUA_GET_BOOL(Lua_GetTurnNotifyEmail_Cached_0076ede0, g_bOption_00b4f755)
// src: EXE [0x0076ee00]
LUA_SET_BOOL(Lua_SetTurnNotifyEmail_Cached_0076ee00, g_bOption_00b4f755)
// src: EXE [0x0076ee20]
LUA_GET_INT(Lua_GetTurnNotifySmtpPort_0076ee20, g_iTurnNotifySmtpPort_00b4f6a4)
// src: EXE [0x0076ee40]
LUA_GET_INT(Lua_GetTurnNotifySmtpPort_Cached_0076ee40, g_iOption_00b4f7ac)
// src: EXE [0x0076ee60]
LUA_SET_INT(Lua_SetTurnNotifySmtpPort_Cached_0076ee60, g_iOption_00b4f7ac)
// src: EXE [0x0076ee80]
LUA_GET_BOOL(Lua_GetTurnNotifySmtpTLS_0076ee80, g_bTurnNotifySmtpTLS_00b4f6e0)
// src: EXE [0x0076eea0]
LUA_GET_BOOL(Lua_GetTurnNotifySmtpTLS_Cached_0076eea0, g_bOption_00b4f7e8)
// src: EXE [0x0076eec0]
LUA_SET_BOOL(Lua_SetTurnNotifySmtpTLS_Cached_0076eec0, g_bOption_00b4f7e8)
// src: EXE [0x0076eee0]
LUA_GET_BOOL(Lua_GetStraightZoom_0076eee0, g_bStraightZoom_00b4f5eb)
// src: EXE [0x0076ef00]
LUA_GET_BOOL(Lua_GetStraightZoom_Cached_0076ef00, g_bOption_00b4f6f3)
// src: EXE [0x0076ef20]
LUA_SET_BOOL(Lua_SetStraightZoom_Cached_0076ef20, g_bOption_00b4f6f3)
// src: EXE [0x0076ef40]
LUA_GET_BOOL(Lua_GetPolicyInfo_0076ef40, g_bPolicyInfo_00b4f5f3)
// src: EXE [0x0076ef60]
LUA_GET_BOOL(Lua_GetPolicyInfo_Cached_0076ef60, g_bOption_00b4f6fb)
// src: EXE [0x0076ef80]
LUA_SET_BOOL(Lua_SetPolicyInfo_Cached_0076ef80, g_bOption_00b4f6fb)
// src: EXE [0x0076efa0]
LUA_GET_BOOL(Lua_GetSmallUIAssets_0076efa0, g_bSmallInterface_00b4f5f7)
// src: EXE [0x0076efc0]
LUA_GET_BOOL(Lua_GetSmallUIAssets_Cached_0076efc0, g_bOption_00b4f6ff)
// src: EXE [0x0076efe0]
LUA_SET_BOOL(Lua_SetSmallUIAssets_Cached_0076efe0, g_bOption_00b4f6ff)
// src: EXE [0x0076f000]
LUA_GET_BOOL(Lua_GetAutoUIAssets_0076f000, g_bAutoSize_00b4f5f8)
// src: EXE [0x0076f020]
LUA_GET_BOOL(Lua_GetAutoUIAssets_Cached_0076f020, g_bOption_00b4f700)
// src: EXE [0x0076f040]
LUA_SET_BOOL(Lua_SetAutoUIAssets_Cached_0076f040, g_bOption_00b4f700)
// src: EXE [0x0076f060]
LUA_GET_BOOL(Lua_GetAutoUnitCycle_0076f060, g_bAutoUnitCycle_00b4f5f9)
// src: EXE [0x0076f080]
LUA_GET_BOOL(Lua_GetAutoUnitCycle_Cached_0076f080, g_bOption_00b4f701)
// src: EXE [0x0076f0a0]
LUA_SET_BOOL(Lua_SetAutoUnitCycle_Cached_0076f0a0, g_bOption_00b4f701)
// src: EXE [0x0076f0c0]
LUA_GET_BOOL(Lua_GetGridOn_0076f0c0, g_bGridOn_00b4f5ec)
// src: EXE [0x0076f0e0]
LUA_GET_BOOL(Lua_GetGridOn_Cached_0076f0e0, g_bGridOn_Cached_00b4f6f4)
// src: EXE [0x0076f100]
LUA_SET_BOOL(Lua_SetGridOn_Cached_0076f100, g_bGridOn_Cached_00b4f6f4)
// src: EXE [0x0076f120]
LUA_GET_BOOL(Lua_GetShowTradeOn_0076f120, g_bShow_00b4f5f1)
// src: EXE [0x0076f140]
LUA_GET_BOOL(Lua_GetShowTradeOn_Cached_0076f140, g_bShowTradeOn_Cached_00b4f6f9)
// src: EXE [0x0076f160]
LUA_SET_BOOL(Lua_SetShowTradeOn_Cached_0076f160, g_bShowTradeOn_Cached_00b4f6f9)
// src: EXE [0x0076f180]
LUA_GET_BOOL(Lua_GetScoreList_0076f180, g_bScoreList_00b4f5ed)
// src: EXE [0x0076f1a0]
LUA_GET_BOOL(Lua_GetScoreList_Cached_0076f1a0, g_bOption_00b4f6f5)
// src: EXE [0x0076f1c0]
LUA_SET_BOOL(Lua_SetScoreList_Cached_0076f1c0, g_bOption_00b4f6f5)
// src: EXE [0x0076f1e0]
LUA_GET_BOOL(Lua_GetMPScoreList_0076f1e0, g_bMPScoreList_00b4f5ee)
// src: EXE [0x0076f200]
LUA_GET_BOOL(Lua_GetMPScoreList_Cached_0076f200, g_bOption_00b4f6f6)
// src: EXE [0x0076f220]
LUA_SET_BOOL(Lua_SetMPScoreList_Cached_0076f220, g_bOption_00b4f6f6)
// src: EXE [0x0076f240]
LUA_GET_BOOL(Lua_GetResourceOn_0076f240, g_bResourceOn_00b4f5ef)
// src: EXE [0x0076f260]
LUA_GET_BOOL(Lua_GetResourceOn_Cached_0076f260, g_bResourceOn_Cached_00b4f6f7)
// src: EXE [0x0076f280]
LUA_SET_BOOL(Lua_SetResourceOn_Cached_0076f280, g_bResourceOn_Cached_00b4f6f7)
// src: EXE [0x0076f2a0]
LUA_GET_BOOL(Lua_GetYieldOn_0076f2a0, g_bYieldOn_00b4f5f0)
// src: EXE [0x0076f2c0]
LUA_GET_BOOL(Lua_GetYieldOn_Cached_0076f2c0, g_bYieldOn_Cached_00b4f6f8)
// src: EXE [0x0076f2e0]
LUA_SET_BOOL(Lua_SetYieldOn_Cached_0076f2e0, g_bYieldOn_Cached_00b4f6f8)
// src: EXE [0x0076f300]
LUA_GET_BOOL(Lua_GetHideTouchHelp_0076f300, g_bHideTouchHelp_00b4f5f2)
// src: EXE [0x0076f320]
LUA_GET_BOOL(Lua_GetHideTouchHelp_Cached_0076f320, g_bHideTouchHelp_Cached_00b4f6fa)
// src: EXE [0x0076f340]
LUA_SET_BOOL(Lua_SetHideTouchHelp_Cached_0076f340, g_bHideTouchHelp_Cached_00b4f6fa)
// src: EXE [0x0076f360]
LUA_GET_NUMBER(Lua_GetBindMouseMode_0076f360, g_uiBindMouseMode_00b4f600)
// src: EXE [0x0076f390]
LUA_GET_NUMBER(Lua_GetBindMouseMode_Cached_0076f390, (unsigned int)g_iBindMouseMode_00494d50)
// src: EXE [0x0076f400]
LUA_GET_NUMBER(Lua_GetTooltip1Seconds_0076f400, g_uiTooltip1Seconds_00b4f604)
// src: EXE [0x0076f430]
LUA_GET_NUMBER(Lua_GetTooltip1Seconds_Cached_0076f430, (unsigned int)g_iOption_00b4f70c)
// src: EXE [0x0076f460]
LUA_SET_UINT(Lua_SetTooltip1Seconds_Cached_0076f460, g_iOption_00b4f70c)
// src: EXE [0x0076f4a0]
LUA_GET_NUMBER(Lua_GetTooltip2Seconds_0076f4a0, g_uiTooltip2Seconds_00b4f608)
// src: EXE [0x0076f4d0]
LUA_GET_NUMBER(Lua_GetTooltip2Seconds_Cached_0076f4d0, (unsigned int)g_iOption_00b4f710)
// src: EXE [0x0076f500]
LUA_SET_UINT(Lua_SetTooltip2Seconds_Cached_0076f500, g_iOption_00b4f710)
// src: EXE [0x0076f540]
LUA_GET_BOOL(Lua_IsDebugMode_0076f540, g_bDebugMode_00b4f60c)
// src: EXE [0x0076f560]
LUA_GET_BOOL(Lua_IsDebugMode_Cached_0076f560, g_bDebugMode_Cached_00b4f714)
// src: EXE [0x0076f580]
LUA_SET_BOOL(Lua_SetDebugMode_Cached_0076f580, g_bDebugMode_Cached_00b4f714)
// src: EXE [0x0076f5a0]
LUA_GET_NUMBER(Lua_GetTurnsBetweenAutosave_0076f5a0, g_uiTurnsBetweenSaves_00b4f610)
// src: EXE [0x0076f5d0]
LUA_GET_NUMBER(Lua_GetTurnsBetweenAutosave_Cached_0076f5d0, (unsigned int)g_iTurnsBetweenAutosaveCached)
// src: EXE [0x0076f600]
LUA_SET_UINT(Lua_SetTurnsBetweenAutosave_Cached_0076f600, g_iTurnsBetweenAutosaveCached)
// src: EXE [0x0076f640]
LUA_GET_NUMBER(Lua_GetNumAutosavesKept_0076f640, g_uiSavesKept_00b4f614)
// src: EXE [0x0076f670]
LUA_GET_NUMBER(Lua_GetNumAutosavesKept_Cached_0076f670, (unsigned int)g_iNumAutosavesKeptCached)
// src: EXE [0x0076f6a0]
LUA_SET_UINT(Lua_SetNumAutosavesKept_Cached_0076f6a0, g_iNumAutosavesKeptCached)
// src: EXE [0x0076f6e0]
LUA_GET_BOOL(Lua_GetSinglePlayerAutoEndTurnEnabled_0076f6e0, g_bSinglePlayerAutoEndTurnEnabled_00b4f61a)
// src: EXE [0x0076f700]
LUA_GET_BOOL(Lua_GetSinglePlayerAutoEndTurnEnabled_Cached_0076f700, g_bOption_00b4f722)
// src: EXE [0x0076f720]
LUA_SET_BOOL(Lua_SetSinglePlayerAutoEndTurnEnabled_Cached_0076f720, g_bOption_00b4f722)
// src: EXE [0x0076f740]
LUA_GET_BOOL(Lua_GetMultiplayerAutoEndTurnEnabled_0076f740, g_bMultiplayerAutoEndTurnEnabled_00b4f61b)
// src: EXE [0x0076f760]
LUA_GET_BOOL(Lua_GetMultiplayerAutoEndTurnEnabled_Cached_0076f760, g_bOption_00b4f723)
// src: EXE [0x0076f780]
LUA_SET_BOOL(Lua_SetMultiplayerAutoEndTurnEnabled_Cached_0076f780, g_bOption_00b4f723)
// src: EXE [0x0076f7a0]
LUA_GET_BOOL(Lua_GetSinglePlayerQuickCombatEnabled_0076f7a0, g_bFlag298_00496cc0)
// src: EXE [0x0076f7c0]
LUA_GET_BOOL(Lua_GetSinglePlayerQuickCombatEnabled_Cached_0076f7c0, g_bOption_00b4f724)
// src: EXE [0x0076f7e0]
LUA_SET_BOOL(Lua_SetSinglePlayerQuickCombatEnabled_Cached_0076f7e0, g_bOption_00b4f724)
// src: EXE [0x0076f800]
LUA_GET_BOOL(Lua_GetSinglePlayerQuickMovementEnabled_0076f800, g_bFlag29C_00496cc0)
// src: EXE [0x0076f820]
LUA_GET_BOOL(Lua_GetSinglePlayerQuickMovementEnabled_Cached_0076f820, g_bOption_00b4f725)
// src: EXE [0x0076f840]
LUA_SET_BOOL(Lua_SetSinglePlayerQuickMovementEnabled_Cached_0076f840, g_bOption_00b4f725)
// src: EXE [0x0076f860]
LUA_GET_BOOL(Lua_GetMultiplayerQuickCombatEnabled_0076f860, g_bMultiplayerQuickCombatEnabled_00b4f61e)
// src: EXE [0x0076f880]
LUA_GET_BOOL(Lua_GetMultiplayerQuickCombatEnabled_Cached_0076f880, g_bOption_00b4f726)
// src: EXE [0x0076f8a0]
LUA_SET_BOOL(Lua_SetMultiplayerQuickCombatEnabled_Cached_0076f8a0, g_bOption_00b4f726)
// src: EXE [0x0076f8c0]
LUA_GET_BOOL(Lua_GetMultiplayerQuickMovementEnabled_0076f8c0, g_bMultiplayerQuickMovementEnabled_00b4f61f)
// src: EXE [0x0076f8e0]
LUA_GET_BOOL(Lua_GetMultiplayerQuickMovementEnabled_Cached_0076f8e0, g_bOption_00b4f727)
// src: EXE [0x0076f900]
LUA_SET_BOOL(Lua_SetMultiplayerQuickMovementEnabled_Cached_0076f900, g_bOption_00b4f727)
// src: EXE [0x0076f920]
LUA_GET_BOOL(Lua_GetEnableMapInertia_0076f920, g_bEnableMapInertia_00b4f5f4)
// src: EXE [0x0076f940]
LUA_GET_BOOL(Lua_GetEnableMapInertia_Cached_0076f940, g_bOption_00b4f6fc)
// src: EXE [0x0076f960]
LUA_SET_BOOL(Lua_SetEnableMapInertia_Cached_0076f960, g_bOption_00b4f6fc)
// src: EXE [0x0076f980]
LUA_GET_BOOL(Lua_GetSkipIntroVideo_0076f980, g_bSkippable_004976c0)
// src: EXE [0x0076f9a0]
LUA_GET_BOOL(Lua_GetSkipIntroVideo_Cached_0076f9a0, g_bOption_00b4f6fd)
// src: EXE [0x0076f9c0]
LUA_SET_BOOL(Lua_SetSkipIntroVideo_Cached_0076f9c0, g_bOption_00b4f6fd)
// src: EXE [0x0076f9e0]
LUA_GET_NUMBER(Lua_GetDragSpeed_0076f9e0, g_fDragSpeed_00b4f624)
// src: EXE [0x0076fa00]
LUA_GET_NUMBER(Lua_GetDragSpeed_Cached_0076fa00, g_fOption_00b4f72c)
// src: EXE [0x0076fa40]
LUA_GET_NUMBER(Lua_GetPinchSpeed_0076fa40, g_fPinchSpeed_00b4f628)
// src: EXE [0x0076fa60]
LUA_GET_NUMBER(Lua_GetPinchSpeed_Cached_0076fa60, g_fOption_00b4f730)
// src: EXE [0x0076faa0]
LUA_CALL(Lua_ResetTutorial_0076faa0, ResetAdvisors_004b41c0)
// src: EXE [0x0076faf0]
LUA_CALL(Lua_SyncGameOptionsCache_0076faf0, ResetSettings_004b4680)
// src: EXE [0x0076fb00]
LUA_CALL(Lua_CommitGraphicsOptions_0076fb00, SaveSettings_004b7120)
// src: EXE [0x0076fb10]
LUA_CALL(Lua_SyncGraphicsOptionsCache_0076fb10, ApplyStagedSettings_004b3ac0)
// src: EXE [0x0076fb20]
LUA_CALL(Lua_CommitResolutionOptions_0076fb20, RevertVideoSettings_004b4dd0)
// src: EXE [0x0076fb30]
LUA_CALL(Lua_SyncResolutionOptionsCache_0076fb30, SyncGlobals_004b3d40)
// src: EXE [0x0076fb80]
LUA_GET_TEXT(Lua_GetLANNickName_0076fb80, g_strText_007d4ad0)
// src: EXE [0x0076fba0]
LUA_GET_TEXT(Lua_GetLANNickName_Cached_0076fba0, g_strLANNickName_Cached_00b4f738)
// src: EXE [0x0076fbc0]
LUA_SET_TEXT(Lua_SetLANNickName_Cached_0076fbc0, g_strLANNickName_Cached_00b4f738)
// src: EXE [0x0076fc10]
LUA_GET_TEXT(Lua_GetTurnNotifyEmailAddress_0076fc10, g_strName_00b4f650)
// src: EXE [0x0076fc30]
LUA_GET_TEXT(Lua_GetTurnNotifyEmailAddress_Cached_0076fc30, g_strOption_00b4f758)
// src: EXE [0x0076fc50]
LUA_SET_TEXT(Lua_SetTurnNotifyEmailAddress_Cached_0076fc50, g_strOption_00b4f758)
// src: EXE [0x0076fca0]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpEmailAddress_0076fca0, g_strTurnNotifySmtpEmailAddress_00b4f66c)
// src: EXE [0x0076fcc0]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpEmailAddress_Cached_0076fcc0, g_strOption_00b4f774)
// src: EXE [0x0076fce0]
LUA_SET_TEXT(Lua_SetTurnNotifySmtpEmailAddress_Cached_0076fce0, g_strOption_00b4f774)
// src: EXE [0x0076fd30]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpHost_0076fd30, g_strTurnNotifySmtpHost_00b4f688)
// src: EXE [0x0076fd50]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpHost_Cached_0076fd50, g_strOption_00b4f790)
// src: EXE [0x0076fd70]
LUA_SET_TEXT(Lua_SetTurnNotifySmtpHost_Cached_0076fd70, g_strOption_00b4f790)
// src: EXE [0x0076fdc0]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpUsername_0076fdc0, g_strTurnNotifySmtpUsername_00b4f6a8)
// src: EXE [0x0076fde0]
LUA_GET_TEXT(Lua_GetTurnNotifySmtpUsername_Cached_0076fde0, g_strOption_00b4f7b0)
// src: EXE [0x0076fe00]
LUA_SET_TEXT(Lua_SetTurnNotifySmtpUsername_Cached_0076fe00, g_strOption_00b4f7b0)
// src: EXE [0x0076fea0]
LUA_SET_TEXT(Lua_SetTurnNotifySmtpPassword_Cached_0076fea0, g_strOption_00b4f7cc)
