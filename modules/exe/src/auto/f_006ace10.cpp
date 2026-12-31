// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006ad510.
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
class ExposedType_006ad510;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006ace10
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006ace10<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006ace10<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_006ace10<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006ace10;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006ace10<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006ace10<R>::Name(), TypeText_006ace10<R>::Mark(), szName, TypeText_006ace10<A>::Name(),
                  TypeText_006ace10<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006ace10<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006ace10<R>::Name(), TypeText_006ace10<R>::Mark(), szName,
                  TypeText_006ace10<A1>::Name(), TypeText_006ace10<A1>::Mark(), TypeText_006ace10<A2>::Name(),
                  TypeText_006ace10<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetPercent_0097e9ec[];  // src: EXE [0x0097e9ec]
extern const char g_szSetShadowPercent_0097ea24[];  // src: EXE [0x0097ea24]
extern const char g_szSetPercents_0097ea68[];  // src: EXE [0x0097ea68]
extern const char g_szSetShadowColor_0097eaa0[];  // src: EXE [0x0097eaa0]

// src: GUESS (confidence: medium) [0x006ace10]
int __cdecl SetPercentHelp_006ace10(lua_State* L)
{
    return HelpText_006ace10<void (ExposedType_006ad510::*)(float)>::Push(L, g_szSetPercent_0097e9ec);
}

// src: GUESS (confidence: medium) [0x006ace70]
int __cdecl SetShadowPercentHelp_006ace70(lua_State* L)
{
    return HelpText_006ace10<void (ExposedType_006ad510::*)(float)>::Push(L, g_szSetShadowPercent_0097ea24);
}

// src: GUESS (confidence: medium) [0x006aced0]
int __cdecl SetPercentsHelp_006aced0(lua_State* L)
{
    return HelpText_006ace10<void (ExposedType_006ad510::*)(float, float)>::Push(L, g_szSetPercents_0097ea68);
}

// src: GUESS (confidence: medium) [0x006acf30]
int __cdecl SetShadowColorHelp_006acf30(lua_State* L)
{
    return HelpText_006ace10<void (ExposedType_006ad510::*)(FGXVector4)>::Push(L, g_szSetShadowColor_0097eaa0);
}
