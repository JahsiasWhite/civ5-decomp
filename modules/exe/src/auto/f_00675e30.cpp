// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006789e0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00970ae8[];  // src: EXE [0x00970ae8]

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct FGXInt2;
// src: SDK
struct FGXVector4;
// src: GUESS (confidence: low)
struct HEXVec;
// src: GUESS (confidence: low)
struct LuaFunction;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006789e0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00675e30
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00675e30<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00675e30<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_00675e30<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_00675e30<FGXInt2>::s_szName[] = "FGXInt2";  // src: EXE
template <> const char TypeText_00675e30<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE
template <> const char TypeText_00675e30<HEXVec>::s_szName[] = "HEXVec";  // src: EXE
template <> const char TypeText_00675e30<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00675e30;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_00675e30<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00675e30<R>::Name(), TypeText_00675e30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_00675e30<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00675e30<R>::Name(), TypeText_00675e30<R>::Mark(), szName, TypeText_00675e30<A>::Name(),
                  TypeText_00675e30<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_00675e30<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00675e30<R>::Name(), TypeText_00675e30<R>::Mark(), szName,
                  TypeText_00675e30<A1>::Name(), TypeText_00675e30<A1>::Mark(), TypeText_00675e30<A2>::Name(),
                  TypeText_00675e30<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_00675e30<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00675e30<R>::Name(), TypeText_00675e30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00675e30<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00675e30<R>::Name(), TypeText_00675e30<R>::Mark(), szName, TypeText_00675e30<A>::Name(),
                  TypeText_00675e30<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_00675e30(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_00970ae8, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szToGridFromHex_0096fae0[];  // src: EXE [0x0096fae0]
extern const char g_szToHexFromGrid_0096fb10[];  // src: EXE [0x0096fb10]
extern const char g_szGridToWorld_0096fb3c[];  // src: EXE [0x0096fb3c]
extern const char g_szHexToWorld_0096fb60[];  // src: EXE [0x0096fb60]
extern const char g_szHexVertexToWorld_0096fb8c[];  // src: EXE [0x0096fb8c]
extern const char g_szReloadTextures_0096fbc4[];  // src: EXE [0x0096fbc4]
extern const char g_szSystemBuildYield_0096fbf8[];  // src: EXE [0x0096fbf8]
extern const char g_szIsOnLiveActive_0096fc30[];  // src: EXE [0x0096fc30]
extern const char g_szIsSteamActive_0096fc60[];  // src: EXE [0x0096fc60]
extern const char g_szSetShutdown_0096fca4[];  // src: EXE [0x0096fca4]
extern const char g_szSetUpdate_0096fcd4[];  // src: EXE [0x0096fcd4]
extern const char g_szClearUpdate_0096fd04[];  // src: EXE [0x0096fd04]
extern const char g_szSetPostInit_0096fd34[];  // src: EXE [0x0096fd34]
extern const char g_szSetInputHandler_0096fd68[];  // src: EXE [0x0096fd68]
extern const char g_szSetShowHideHandler_0096fda8[];  // src: EXE [0x0096fda8]
extern const char g_szIsHotLoad_0096ff20[];  // src: EXE [0x0096ff20]
extern const char g_szCallShowHideHandler_0096ff58[];  // src: EXE [0x0096ff58]
extern const char g_szCallParentShowHideHandler_0096ffa8[];  // src: EXE [0x0096ffa8]
extern const char g_szDoDeferredLoad_0096fffc[];  // src: EXE [0x0096fffc]
extern const char g_szReload_00970030[];  // src: EXE [0x00970030]

// src: GUESS (confidence: medium) [0x00675e30]
int __cdecl ToGridFromHexHelp_00675e30(lua_State* L)
{
    return PushPlainHelp_00675e30(L, g_szToGridFromHex_0096fae0);
}

// src: GUESS (confidence: medium) [0x00675ee0]
int __cdecl ToHexFromGridHelp_00675ee0(lua_State* L)
{
    return HelpText_00675e30<FGXInt2 (*)(FGXInt2)>::Push(L, g_szToHexFromGrid_0096fb10);
}

// src: GUESS (confidence: medium) [0x00676080]
int __cdecl GridToWorldHelp_00676080(lua_State* L)
{
    return PushPlainHelp_00675e30(L, g_szGridToWorld_0096fb3c);
}

// src: GUESS (confidence: medium) [0x006760c0]
int __cdecl HexToWorldHelp_006760c0(lua_State* L)
{
    return HelpText_00675e30<FGXVector4 (*)(HEXVec)>::Push(L, g_szHexToWorld_0096fb60);
}

// src: GUESS (confidence: medium) [0x00676120]
int __cdecl HexVertexToWorldHelp_00676120(lua_State* L)
{
    return HelpText_00675e30<FGXVector4 (*)(HEXVec, int)>::Push(L, g_szHexVertexToWorld_0096fb8c);
}

// src: GUESS (confidence: medium) [0x006761d0]
int __cdecl ReloadTexturesHelp_006761d0(lua_State* L)
{
    return HelpText_00675e30<void (*)(int, int)>::Push(L, g_szReloadTextures_0096fbc4);
}

// src: GUESS (confidence: medium) [0x00676290]
int __cdecl SystemBuildYieldHelp_00676290(lua_State* L)
{
    return HelpText_00675e30<bool (*)()>::Push(L, g_szSystemBuildYield_0096fbf8);
}

// src: GUESS (confidence: medium) [0x00676320]
int __cdecl IsOnLiveActiveHelp_00676320(lua_State* L)
{
    return HelpText_00675e30<bool (*)()>::Push(L, g_szIsOnLiveActive_0096fc30);
}

// src: GUESS (confidence: medium) [0x006763c0]
int __cdecl IsSteamActiveHelp_006763c0(lua_State* L)
{
    return HelpText_00675e30<bool (*)()>::Push(L, g_szIsSteamActive_0096fc60);
}

// src: GUESS (confidence: medium) [0x00676430]
int __cdecl SetShutdownHelp_00676430(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(LuaFunction)>::Push(L, g_szSetShutdown_0096fca4);
}

// src: GUESS (confidence: medium) [0x006764b0]
int __cdecl SetUpdateHelp_006764b0(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(LuaFunction)>::Push(L, g_szSetUpdate_0096fcd4);
}

// src: GUESS (confidence: medium) [0x00676580]
int __cdecl ClearUpdateHelp_00676580(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)()>::Push(L, g_szClearUpdate_0096fd04);
}

// src: GUESS (confidence: medium) [0x006765f0]
int __cdecl SetPostInitHelp_006765f0(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(LuaFunction)>::Push(L, g_szSetPostInit_0096fd34);
}

// src: GUESS (confidence: medium) [0x00676670]
int __cdecl SetInputHandlerHelp_00676670(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(LuaFunction)>::Push(L, g_szSetInputHandler_0096fd68);
}

// src: GUESS (confidence: medium) [0x006766f0]
int __cdecl SetShowHideHandlerHelp_006766f0(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(LuaFunction)>::Push(L, g_szSetShowHideHandler_0096fda8);
}

// src: GUESS (confidence: medium) [0x006767c0]
int __cdecl IsHotLoadHelp_006767c0(lua_State* L)
{
    return HelpText_00675e30<bool (ExposedType_006789e0::*)()>::Push(L, g_szIsHotLoad_0096ff20);
}

// src: GUESS (confidence: medium) [0x00676830]
int __cdecl CallShowHideHandlerHelp_00676830(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(bool)>::Push(L, g_szCallShowHideHandler_0096ff58);
}

// src: GUESS (confidence: medium) [0x006768b0]
int __cdecl CallParentShowHideHandlerHelp_006768b0(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)(bool)>::Push(L, g_szCallParentShowHideHandler_0096ffa8);
}

// src: GUESS (confidence: medium) [0x00676990]
int __cdecl DoDeferredLoadHelp_00676990(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)()>::Push(L, g_szDoDeferredLoad_0096fffc);
}

// src: GUESS (confidence: medium) [0x00677690]
int __cdecl ReloadHelp_00677690(lua_State* L)
{
    return HelpText_00675e30<void (ExposedType_006789e0::*)()>::Push(L, g_szReload_00970030);
}
