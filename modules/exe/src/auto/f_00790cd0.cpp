// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Lua functions that read settings of the sound engine: the volume of a knob, and how fast sounds fade with distance.
#include "LuaApi.h"

// src: EXE [0x009a5b04]
extern const char g_szNoArguments_009a5b04[];
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Elem_0086cb30
{
    // src: GUESS (confidence: low)
    float m_fValue;
};
// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iEntry);
};
// src: GUESS (confidence: low)
class FloatHost_009061c0
{
public:
    // src: GUESS (confidence: low) [0x0086bf90]
    float GetValue() const;
};
// src: GUESS (confidence: low)
class FloatHost_00906210
{
public:
    // src: GUESS (confidence: low) [0x0086bfe0]
    float GetValue() const;
};
// src: GUESS (confidence: low)
class Engine_00665d50;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;
// src: GUESS (confidence: low)
class Options_00665480
{
public:
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};
// src: GUESS (confidence: low) [0x02c63570]
extern Options_00665480 g_kOptions_00665480;
// The volume of a knob, 0 when there is no sound or no such knob.
// src: GUESS (confidence: low)
__forceinline float GetKnob_00790cd0(int iKnob)
{
    if (!(g_kOptions_00665480.m_ucFlags & 1))
        return 0.0f;
    Elem_0086cb30* pKnob = ((Owner_0086cb30*)g_pkEngine_00665d50)->GetEntry(iKnob);
    if (!pKnob)
        return 0.0f;
    return pKnob->m_fValue;
}

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x009a599c]
extern const char g_szSCouldNotBeCalledRequire_009a599c[];

// "GetVolumeKnobValue"; src: EXE [0x00790cd0]
int LuaGetVolumeKnobValue_00790cd0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        lua_pushnumber(L, GetKnob_00790cd0(lua_tointeger(L, 1)));
        return 1;
    }
    LogError(g_szSCouldNotBeCalledRequire_009a599c, "GetVolumeKnobValue", lua_gettop(L));
    return 0;
}

// "GetSoundRolloffFactor"; src: EXE [0x00791070]
int LuaGetSoundRolloffFactor_00791070(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        float fFactor = !g_pkEngine_00665d50 ? 1.0f : ((const FloatHost_009061c0*)g_pkEngine_00665d50)->GetValue();
        lua_pushnumber(L, fFactor);
        return 1;
    }
    LogError(g_szNoArguments_009a5b04, "GetSoundRolloffFactor", lua_gettop(L));
    return 0;
}

// "GetSpeakerFalloffFactor"; src: EXE [0x007911f0]
int LuaGetSpeakerFalloffFactor_007911f0(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        float fFactor = !g_pkEngine_00665d50 ? 1.0f : ((const FloatHost_00906210*)g_pkEngine_00665d50)->GetValue();
        lua_pushnumber(L, fFactor);
        return 1;
    }
    LogError(g_szNoArguments_009a5b04, "GetSpeakerFalloffFactor", lua_gettop(L));
    return 0;
}
