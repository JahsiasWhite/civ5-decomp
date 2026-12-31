// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_0067bde0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct LuaTable;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_0067bde0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0067c3d0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0067c3d0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0067c3d0<void>::s_szName[] = "void";  // src: EXE
const char TypeText_0067c3d0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_0067c3d0<LuaTable>::s_szName[] = "table";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0067c3d0;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0067c3d0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0067c3d0<R>::Name(), TypeText_0067c3d0<R>::Mark(), szName, TypeText_0067c3d0<A>::Name(),
                  TypeText_0067c3d0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_0067c3d0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0067c3d0<R>::Name(), TypeText_0067c3d0<R>::Mark(), szName,
                  TypeText_0067c3d0<A1>::Name(), TypeText_0067c3d0<A1>::Mark(), TypeText_0067c3d0<A2>::Name(),
                  TypeText_0067c3d0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetTypeControlTable_0097127c[];  // src: EXE [0x0097127c]
extern const char g_szSetToolTipString_00971198[];  // src: EXE [0x00971198]
extern const char g_szSetToolTipType_00971238[];  // src: EXE [0x00971238]

// src: GUESS (confidence: medium) [0x0067c3d0]
int __cdecl GetTypeControlTableHelp_0067c3d0(lua_State* L)
{
    return HelpText_0067c3d0<void (ExposedType_0067bde0::*)(const char*, LuaTable)>
        ::Push(L, g_szGetTypeControlTable_0097127c);
}

// src: GUESS (confidence: medium) [0x0067c710]
int __cdecl SetToolTipStringHelp_0067c710(lua_State* L)
{
    return HelpText_0067c3d0<void (ExposedType_0067bde0::*)(const char*)>::Push(L, g_szSetToolTipString_00971198);
}

// src: GUESS (confidence: medium) [0x0067c790]
int __cdecl SetToolTipTypeHelp_0067c790(lua_State* L)
{
    return HelpText_0067c3d0<void (ExposedType_0067bde0::*)(const char*)>::Push(L, g_szSetToolTipType_00971238);
}
