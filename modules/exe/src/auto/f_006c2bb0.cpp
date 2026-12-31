// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006c33a0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: SDK
struct FGXVector4;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006c33a0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006c2bb0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006c2bb0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006c2bb0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006c2bb0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006c2bb0<float>::s_szName[] = "float";  // src: EXE
const char TypeText_006c2bb0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_006c2bb0<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006c2bb0;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006c2bb0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006c2bb0<R>::Name(), TypeText_006c2bb0<R>::Mark(), szName, TypeText_006c2bb0<A>::Name(),
                  TypeText_006c2bb0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006c2bb0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006c2bb0<R>::Name(), TypeText_006c2bb0<R>::Mark(), szName,
                  TypeText_006c2bb0<A1>::Name(), TypeText_006c2bb0<A1>::Mark(), TypeText_006c2bb0<A2>::Name(),
                  TypeText_006c2bb0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetShadowColor_009836d4[];  // src: EXE [0x009836d4]
extern const char g_szSetPercent_00983714[];  // src: EXE [0x00983714]
extern const char g_szSetShadowPercent_00983750[];  // src: EXE [0x00983750]
extern const char g_szSetPercents_00983798[];  // src: EXE [0x00983798]
extern const char g_szSetTexture_009837d0[];  // src: EXE [0x009837d0]

// src: GUESS (confidence: medium) [0x006c2bb0]
int __cdecl SetShadowColorHelp_006c2bb0(lua_State* L)
{
    return HelpText_006c2bb0<void (ExposedType_006c33a0::*)(FGXVector4)>::Push(L, g_szSetShadowColor_009836d4);
}

// src: GUESS (confidence: medium) [0x006c2c10]
int __cdecl SetPercentHelp_006c2c10(lua_State* L)
{
    return HelpText_006c2bb0<void (ExposedType_006c33a0::*)(float)>::Push(L, g_szSetPercent_00983714);
}

// src: GUESS (confidence: medium) [0x006c2c70]
int __cdecl SetShadowPercentHelp_006c2c70(lua_State* L)
{
    return HelpText_006c2bb0<void (ExposedType_006c33a0::*)(float)>::Push(L, g_szSetShadowPercent_00983750);
}

// src: GUESS (confidence: medium) [0x006c2cd0]
int __cdecl SetPercentsHelp_006c2cd0(lua_State* L)
{
    return HelpText_006c2bb0<void (ExposedType_006c33a0::*)(float, float)>::Push(L, g_szSetPercents_00983798);
}

// src: GUESS (confidence: medium) [0x006c2d30]
int __cdecl SetTextureHelp_006c2d30(lua_State* L)
{
    return HelpText_006c2bb0<bool (ExposedType_006c33a0::*)(const char*)>::Push(L, g_szSetTexture_009837d0);
}
