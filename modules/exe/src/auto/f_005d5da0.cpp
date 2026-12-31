// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00964a5c[];  // src: EXE [0x00964a5c]

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_005d5da0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_005d5da0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_005d5da0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_005d5da0<int>::s_szName[] = "int";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_005d5da0;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_005d5da0<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_005d5da0<R>::Name(), TypeText_005d5da0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_005d5da0<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_005d5da0<R>::Name(), TypeText_005d5da0<R>::Mark(), szName, TypeText_005d5da0<A>::Name(),
                  TypeText_005d5da0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_005d5da0(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_00964a5c, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetStrategicViewOverlays_00964184[];  // src: EXE [0x00964184]
extern const char g_szGetStrategicViewIconSettings_00964418[];  // src: EXE [0x00964418]
extern const char g_szToggleStrategicView_00963f34[];  // src: EXE [0x00963f34]
extern const char g_szInStrategicView_00963f6c[];  // src: EXE [0x00963f6c]
extern const char g_szSetStrategicViewOverlay_009641d4[];  // src: EXE [0x009641d4]
extern const char g_szSetStrategicViewIconSetting_00964474[];  // src: EXE [0x00964474]
extern const char g_szStrategicViewShowFeatures_009644c8[];  // src: EXE [0x009644c8]
extern const char g_szStrategicViewShowFogOfWar_0096451c[];  // src: EXE [0x0096451c]
extern const char g_szGetOverlayLegend_00964234[];  // src: EXE [0x00964234]
extern const char g_szMouseOverStrategicViewResource_0096400c[];  // src: EXE [0x0096400c]
extern const char g_szProcessStrategicViewMouseClick_00963fac[];  // src: EXE [0x00963fac]

// src: GUESS (confidence: medium) [0x005d5da0]
int __cdecl GetStrategicViewOverlaysHelp_005d5da0(lua_State* L)
{
    return PushPlainHelp_005d5da0(L, g_szGetStrategicViewOverlays_00964184);
}

// src: GUESS (confidence: medium) [0x005d5df0]
int __cdecl GetStrategicViewIconSettingsHelp_005d5df0(lua_State* L)
{
    return PushPlainHelp_005d5da0(L, g_szGetStrategicViewIconSettings_00964418);
}

// src: GUESS (confidence: medium) [0x005d66d0]
int __cdecl ToggleStrategicViewHelp_005d66d0(lua_State* L)
{
    return HelpText_005d5da0<void (*)()>::Push(L, g_szToggleStrategicView_00963f34);
}

// src: GUESS (confidence: medium) [0x005d6790]
int __cdecl InStrategicViewHelp_005d6790(lua_State* L)
{
    return HelpText_005d5da0<bool (*)()>::Push(L, g_szInStrategicView_00963f6c);
}

// src: GUESS (confidence: medium) [0x005d6830]
int __cdecl SetStrategicViewOverlayHelp_005d6830(lua_State* L)
{
    return HelpText_005d5da0<void (*)(int)>::Push(L, g_szSetStrategicViewOverlay_009641d4);
}

// src: GUESS (confidence: medium) [0x005d6c70]
int __cdecl SetStrategicViewIconSettingHelp_005d6c70(lua_State* L)
{
    return HelpText_005d5da0<void (*)(int)>::Push(L, g_szSetStrategicViewIconSetting_00964474);
}

// src: GUESS (confidence: medium) [0x005d6d40]
int __cdecl StrategicViewShowFeaturesHelp_005d6d40(lua_State* L)
{
    return HelpText_005d5da0<void (*)(bool)>::Push(L, g_szStrategicViewShowFeatures_009644c8);
}

// src: GUESS (confidence: medium) [0x005d6e00]
int __cdecl StrategicViewShowFogOfWarHelp_005d6e00(lua_State* L)
{
    return HelpText_005d5da0<void (*)(bool)>::Push(L, g_szStrategicViewShowFogOfWar_0096451c);
}

// src: GUESS (confidence: medium) [0x005d77d0]
int __cdecl GetOverlayLegendHelp_005d77d0(lua_State* L)
{
    return PushPlainHelp_005d5da0(L, g_szGetOverlayLegend_00964234);
}

// src: GUESS (confidence: medium) [0x005d8090]
int __cdecl MouseOverStrategicViewResourceHelp_005d8090(lua_State* L)
{
    return HelpText_005d5da0<bool (*)()>::Push(L, g_szMouseOverStrategicViewResource_0096400c);
}

// src: GUESS (confidence: medium) [0x005d9fb0]
int __cdecl ProcessStrategicViewMouseClickHelp_005d9fb0(lua_State* L)
{
    return HelpText_005d5da0<bool (*)()>::Push(L, g_szProcessStrategicViewMouseClick_00963fac);
}
