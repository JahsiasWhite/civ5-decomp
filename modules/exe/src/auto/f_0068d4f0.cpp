// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_0068f7f0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_0068f7f0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0068d4f0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0068d4f0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0068d4f0<float>::s_szName[] = "float";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0068d4f0;

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_0068d4f0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068d4f0<R>::Name(), TypeText_0068d4f0<R>::Mark(), szName,
                  TypeText_0068d4f0<A1>::Name(), TypeText_0068d4f0<A1>::Mark(), TypeText_0068d4f0<A2>::Name(),
                  TypeText_0068d4f0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetBeginVal_00974488[];  // src: EXE [0x00974488]
extern const char g_szSetEndVal_009744b8[];  // src: EXE [0x009744b8]

// src: GUESS (confidence: medium) [0x0068d4f0]
int __cdecl SetBeginValHelp_0068d4f0(lua_State* L)
{
    return HelpText_0068d4f0<void (ExposedType_0068f7f0::*)(float, float)>::Push(L, g_szSetBeginVal_00974488);
}

// src: GUESS (confidence: medium) [0x0068d550]
int __cdecl SetEndValHelp_0068d550(lua_State* L)
{
    return HelpText_0068d4f0<void (ExposedType_0068f7f0::*)(float, float)>::Push(L, g_szSetEndVal_009744b8);
}
