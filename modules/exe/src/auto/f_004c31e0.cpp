// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_004c31e0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_004c31e0<void>::s_szName[] = "void";
template <> const char TypeText_004c31e0<bool>::s_szName[] = "bool";
template <> const char TypeText_004c31e0<int>::s_szName[] = "int";
template <> const char TypeText_004c31e0<unsigned int>::s_szName[] = "uint";

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_004c31e0;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_004c31e0<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_004c31e0<R>::Name(), TypeText_004c31e0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_004c31e0<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_004c31e0<R>::Name(), TypeText_004c31e0<R>::Mark(), szName, TypeText_004c31e0<A>::Name(),
                  TypeText_004c31e0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_004c31e0<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_004c31e0<R>::Name(), TypeText_004c31e0<R>::Mark(), szName,
                  TypeText_004c31e0<A1>::Name(), TypeText_004c31e0<A1>::Mark(), TypeText_004c31e0<A2>::Name(),
                  TypeText_004c31e0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2, class A3>
struct HelpText_004c31e0<R (*)(A1, A2, A3)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_004c31e0<R>::Name(), TypeText_004c31e0<R>::Mark(), szName,
                  TypeText_004c31e0<A1>::Name(), TypeText_004c31e0<A1>::Mark(), TypeText_004c31e0<A2>::Name(),
                  TypeText_004c31e0<A2>::Mark(), TypeText_004c31e0<A3>::Name(), TypeText_004c31e0<A3>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetGameViewRenderType_0094e0b0[];  // src: EXE [0x0094e0b0]
extern const char g_szTogglePauseGameplay_0094e1d0[];  // src: EXE [0x0094e1d0]
extern const char g_szWater_SetAutoReload_0094e230[];  // src: EXE [0x0094e230]
extern const char g_szWater_SetAmplitude_0094e26c[];  // src: EXE [0x0094e26c]
extern const char g_szWater_SetGradientScale_0094e2ac[];  // src: EXE [0x0094e2ac]
extern const char g_szWater_SetSpeed_0094e2ec[];  // src: EXE [0x0094e2ec]
extern const char g_szWater_SetFlowParameters_0094e324[];  // src: EXE [0x0094e324]
extern const char g_szWater_SetScale_0094e364[];  // src: EXE [0x0094e364]
extern const char g_szWater_SetSpec_0094e394[];  // src: EXE [0x0094e394]
extern const char g_szIce_Reload_0094e3c0[];  // src: EXE [0x0094e3c0]
extern const char g_szWaves_Reload_0094e3e8[];  // src: EXE [0x0094e3e8]
extern const char g_szPublishRecordCommandStreams_0094e184[];  // src: EXE [0x0094e184]
extern const char g_szFOW_SetAll_0094e204[];  // src: EXE [0x0094e204]
extern const char g_szSetGameViewRenderType_0094e068[];  // src: EXE [0x0094e068]

// src: GUESS (confidence: medium) [0x004c31e0]
int __cdecl GetGameViewRenderTypeHelp_004c31e0(lua_State* L)
{
    return HelpText_004c31e0<int (*)()>::Push(L, g_szGetGameViewRenderType_0094e0b0);
}

// src: GUESS (confidence: medium) [0x004c3640]
int __cdecl TogglePauseGameplayHelp_004c3640(lua_State* L)
{
    return HelpText_004c31e0<void (*)(bool)>::Push(L, g_szTogglePauseGameplay_0094e1d0);
}

// src: GUESS (confidence: medium) [0x004c36f0]
int __cdecl Water_SetAutoReloadHelp_004c36f0(lua_State* L)
{
    return HelpText_004c31e0<void (*)(bool)>::Push(L, g_szWater_SetAutoReload_0094e230);
}

// src: GUESS (confidence: medium) [0x004c3790]
int __cdecl Water_SetAmplitudeHelp_004c3790(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int)>::Push(L, g_szWater_SetAmplitude_0094e26c);
}

// src: GUESS (confidence: medium) [0x004c3830]
int __cdecl Water_SetGradientScaleHelp_004c3830(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int)>::Push(L, g_szWater_SetGradientScale_0094e2ac);
}

// src: GUESS (confidence: medium) [0x004c38f0]
int __cdecl Water_SetSpeedHelp_004c38f0(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int)>::Push(L, g_szWater_SetSpeed_0094e2ec);
}

// src: GUESS (confidence: medium) [0x004c3970]
int __cdecl Water_SetFlowParametersHelp_004c3970(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int, int, int)>::Push(L, g_szWater_SetFlowParameters_0094e324);
}

// src: GUESS (confidence: medium) [0x004c3a40]
int __cdecl Water_SetScaleHelp_004c3a40(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int)>::Push(L, g_szWater_SetScale_0094e364);
}

// src: GUESS (confidence: medium) [0x004c3b40]
int __cdecl Water_SetSpecHelp_004c3b40(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int, int)>::Push(L, g_szWater_SetSpec_0094e394);
}

// src: GUESS (confidence: medium) [0x004c3ba0]
int __cdecl Ice_ReloadHelp_004c3ba0(lua_State* L)
{
    return HelpText_004c31e0<void (*)()>::Push(L, g_szIce_Reload_0094e3c0);
}

// src: GUESS (confidence: medium) [0x004c3bf0]
int __cdecl Waves_ReloadHelp_004c3bf0(lua_State* L)
{
    return HelpText_004c31e0<void (*)()>::Push(L, g_szWaves_Reload_0094e3e8);
}

// src: GUESS (confidence: medium) [0x004ce850]
int __cdecl PublishRecordCommandStreamsHelp_004ce850(lua_State* L)
{
    return HelpText_004c31e0<void (*)(bool)>::Push(L, g_szPublishRecordCommandStreams_0094e184);
}

// src: GUESS (confidence: medium) [0x004ce920]
int __cdecl FOW_SetAllHelp_004ce920(lua_State* L)
{
    return HelpText_004c31e0<void (*)(unsigned int)>::Push(L, g_szFOW_SetAll_0094e204);
}

// src: GUESS (confidence: medium) [0x004cfaf0]
int __cdecl SetGameViewRenderTypeHelp_004cfaf0(lua_State* L)
{
    return HelpText_004c31e0<void (*)(int)>::Push(L, g_szSetGameViewRenderType_0094e068);
}
