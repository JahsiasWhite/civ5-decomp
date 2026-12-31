// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_007584d0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_007584d0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_007584d0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_007584d0<float>::s_szName[] = "float";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_007584d0;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_007584d0<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_007584d0<R>::Name(), TypeText_007584d0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_007584d0<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_007584d0<R>::Name(), TypeText_007584d0<R>::Mark(), szName, TypeText_007584d0<A>::Name(),
                  TypeText_007584d0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szIsGameCoreBusy_0099708c[];  // src: EXE [0x0099708c]
extern const char g_szsetEndTurnTimerLength_009970c4[];  // src: EXE [0x009970c4]
extern const char g_szgetEndTurnTimerLength_0099710c[];  // src: EXE [0x0099710c]

// src: GUESS (confidence: medium) [0x007584d0]
int __cdecl IsGameCoreBusyHelp_007584d0(lua_State* L)
{
    return HelpText_007584d0<bool (*)()>::Push(L, g_szIsGameCoreBusy_0099708c);
}

// src: GUESS (confidence: medium) [0x007585a0]
int __cdecl setEndTurnTimerLengthHelp_007585a0(lua_State* L)
{
    return HelpText_007584d0<void (*)(float)>::Push(L, g_szsetEndTurnTimerLength_009970c4);
}

// src: GUESS (confidence: medium) [0x00758680]
int __cdecl getEndTurnTimerLengthHelp_00758680(lua_State* L)
{
    return HelpText_007584d0<float (*)()>::Push(L, g_szgetEndTurnTimerLength_0099710c);
}
