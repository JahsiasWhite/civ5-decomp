// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006c66f0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: SDK
struct FGXVector3;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006c66f0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006c5e60
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006c5e60<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006c5e60<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_006c5e60<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_006c5e60<FGXVector3>::s_szName[] = "FGXVector3";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006c5e60;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006c5e60<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006c5e60<R>::Name(), TypeText_006c5e60<R>::Mark(), szName, TypeText_006c5e60<A>::Name(),
                  TypeText_006c5e60<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006c5e60<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006c5e60<R>::Name(), TypeText_006c5e60<R>::Mark(), szName,
                  TypeText_006c5e60<A1>::Name(), TypeText_006c5e60<A1>::Mark(), TypeText_006c5e60<A2>::Name(),
                  TypeText_006c5e60<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2, class A3>
struct HelpText_006c5e60<R (C::*)(A1, A2, A3)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006c5e60<R>::Name(), TypeText_006c5e60<R>::Mark(), szName,
                  TypeText_006c5e60<A1>::Name(), TypeText_006c5e60<A1>::Mark(), TypeText_006c5e60<A2>::Name(),
                  TypeText_006c5e60<A2>::Mark(), TypeText_006c5e60<A3>::Name(), TypeText_006c5e60<A3>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetWorldPosition_00984200[];  // src: EXE [0x00984200]
extern const char g_szSetWorldPositionVal_00984250[];  // src: EXE [0x00984250]
extern const char g_szSetHexPosition_0098429c[];  // src: EXE [0x0098429c]

// src: GUESS (confidence: medium) [0x006c5e60]
int __cdecl SetWorldPositionHelp_006c5e60(lua_State* L)
{
    return HelpText_006c5e60<void (ExposedType_006c66f0::*)(FGXVector3)>::Push(L, g_szSetWorldPosition_00984200);
}

// src: GUESS (confidence: medium) [0x006c5ec0]
int __cdecl SetWorldPositionValHelp_006c5ec0(lua_State* L)
{
    return HelpText_006c5e60<void (ExposedType_006c66f0::*)(float, float, float)>
        ::Push(L, g_szSetWorldPositionVal_00984250);
}

// src: GUESS (confidence: medium) [0x006c5f30]
int __cdecl SetHexPositionHelp_006c5f30(lua_State* L)
{
    return HelpText_006c5e60<void (ExposedType_006c66f0::*)(int, int)>::Push(L, g_szSetHexPosition_0098429c);
}
