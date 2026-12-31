// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006b87d0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006b87d0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006b73b0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006b73b0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006b73b0<int>::s_szName[] = "int";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006b73b0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006b73b0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b73b0<R>::Name(), TypeText_006b73b0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006b73b0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b73b0<R>::Name(), TypeText_006b73b0<R>::Mark(), szName, TypeText_006b73b0<A>::Name(),
                  TypeText_006b73b0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetWrapWidth_00981d64[];  // src: EXE [0x00981d64]
extern const char g_szCalculateSize_00981da0[];  // src: EXE [0x00981da0]

// src: GUESS (confidence: medium) [0x006b73b0]
int __cdecl SetWrapWidthHelp_006b73b0(lua_State* L)
{
    return HelpText_006b73b0<void (ExposedType_006b87d0::*)(int)>::Push(L, g_szSetWrapWidth_00981d64);
}

// src: GUESS (confidence: medium) [0x006b8550]
int __cdecl CalculateSizeHelp_006b8550(lua_State* L)
{
    return HelpText_006b73b0<void (ExposedType_006b87d0::*)()>::Push(L, g_szCalculateSize_00981da0);
}
