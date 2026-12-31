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
struct TypeText_005d4720
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_005d4720<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_005d4720<int>::s_szName[] = "int";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_005d4720;

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_005d4720<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_005d4720<R>::Name(), TypeText_005d4720<R>::Mark(), szName,
                  TypeText_005d4720<A1>::Name(), TypeText_005d4720<A1>::Mark(), TypeText_005d4720<A2>::Name(),
                  TypeText_005d4720<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szUnitMoving_00963c04[];  // src: EXE [0x00963c04]

// src: GUESS (confidence: medium) [0x005d4720]
int __cdecl UnitMovingHelp_005d4720(lua_State* L)
{
    return HelpText_005d4720<bool (*)(int, int)>::Push(L, g_szUnitMoving_00963c04);
}
