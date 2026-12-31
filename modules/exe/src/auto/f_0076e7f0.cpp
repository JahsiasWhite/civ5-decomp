// c5d-cflags: -/EHsc
// Lua functions of the table OptionsManager that need more than one plain option value.
#include <windows.h>
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct SettingsBlock_004b3c80;
// src: GUESS (confidence: low)
struct PresetSettings_00563710;
// src: GUESS (confidence: low) [0x00b4f508]
extern SettingsBlock_004b3c80 g_applied_00b4f508;
// src: GUESS (confidence: low) [0x00b4f544]
extern int g_valA_0076fb50;
// src: GUESS (confidence: low) [0x00b4f548]
extern int g_valB_0076fb50;
// src: GUESS (confidence: low) [0x00b4f72c]
extern float g_fOption_00b4f72c;
// src: GUESS (confidence: low) [0x00b4f730]
extern float g_fOption_00b4f730;
// src: GUESS (confidence: low) [0x00563710]
void ApplyPreset_00563710(int iPreset, PresetSettings_00563710* pSettings);
// src: GUESS (confidence: low) [0x004b4660]
void SetBindMouseMode_004b4660(int iMode);
// src: GUESS (confidence: low) [0x004b7230]
void ApplySettings_004b7230(bool bRestart);
// src: GUESS (confidence: low) [0x004b4ee0]
void ResetCachedOptions_004b4ee0();
// src: GUESS (confidence: low) [0x004b41e0]
void ResetDefaultGraphicsOptions_004b41e0();

// "SetLeaderQuality_Cached"; src: EXE [0x0076e7f0]
int Lua_SetLeaderQuality_Cached_0076e7f0(lua_State* L)
{
    int iPreset = lua_tointeger(L, 1);
    ApplyPreset_00563710(iPreset, (PresetSettings_00563710*)&g_applied_00b4f508);
    return 0;
}

// "GetWindowResolution_Cached"; src: EXE [0x0076e980]
int Lua_GetWindowResolution_Cached_0076e980(lua_State* L)
{
    int iHeight = g_valB_0076fb50;
    lua_pushinteger(L, g_valA_0076fb50);
    lua_pushinteger(L, iHeight);
    return 2;
}

// "GetMaxResolution"; src: EXE [0x0076e9b0]
int Lua_GetMaxResolution_0076e9b0(lua_State* L)
{
    lua_pushinteger(L, GetSystemMetrics(SM_CXSCREEN));
    lua_pushinteger(L, GetSystemMetrics(SM_CYSCREEN));
    return 2;
}

// "SetBindMouseMode_Cached"; src: EXE [0x0076f3c0]
int Lua_SetBindMouseMode_Cached_0076f3c0(lua_State* L)
{
    SetBindMouseMode_004b4660((unsigned int)lua_tonumber(L, 1));
    return 0;
}

// "SetDragSpeed_Cached"; src: EXE [0x0076fa20]
int Lua_SetDragSpeed_Cached_0076fa20(lua_State* L)
{
    g_fOption_00b4f72c = (float)lua_tonumber(L, 1);
    return 0;
}

// "SetPinchSpeed_Cached"; src: EXE [0x0076fa80]
int Lua_SetPinchSpeed_Cached_0076fa80(lua_State* L)
{
    g_fOption_00b4f730 = (float)lua_tonumber(L, 1);
    return 0;
}

// "CommitGameOptions"; src: EXE [0x0076fab0]
int Lua_CommitGameOptions_0076fab0(lua_State* L)
{
    bool bRestart = false;
    if (lua_gettop(L) == 1)
        bRestart = lua_toboolean(L, 1) != 0;
    ApplySettings_004b7230(bRestart);
    return 0;
}

// "ResetDefaultGameOptions"; src: EXE [0x0076fb40]
int Lua_ResetDefaultGameOptions_0076fb40(lua_State* L)
{
    ResetCachedOptions_004b4ee0();
    ResetDefaultGraphicsOptions_004b41e0();
    return 0;
}
