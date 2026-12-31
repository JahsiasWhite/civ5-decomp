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
struct TypeText_0061c260
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0061c260<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0061c260<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0061c260<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_0061c260<unsigned int>::s_szName[] = "uint";  // src: EXE
const char TypeText_0061c260<const char*>::s_szName[] = "const char";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0061c260;

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_0061c260<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0061c260<R>::Name(), TypeText_0061c260<R>::Mark(), szName,
                  TypeText_0061c260<A1>::Name(), TypeText_0061c260<A1>::Mark(), TypeText_0061c260<A2>::Name(),
                  TypeText_0061c260<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2, class A3>
struct HelpText_0061c260<R (*)(A1, A2, A3)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0061c260<R>::Name(), TypeText_0061c260<R>::Mark(), szName,
                  TypeText_0061c260<A1>::Name(), TypeText_0061c260<A1>::Mark(), TypeText_0061c260<A2>::Name(),
                  TypeText_0061c260<A2>::Mark(), TypeText_0061c260<A3>::Name(), TypeText_0061c260<A3>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetUnitSimHandle_009685ac[];  // src: EXE [0x009685ac]
extern const char g_szTunerSetUnitState_009685e8[];  // src: EXE [0x009685e8]

// src: GUESS (confidence: medium) [0x0061c260]
int __cdecl GetUnitSimHandleHelp_0061c260(lua_State* L)
{
    return HelpText_0061c260<unsigned int (*)(int, int)>::Push(L, g_szGetUnitSimHandle_009685ac);
}

// src: GUESS (confidence: medium) [0x0061d300]
int __cdecl TunerSetUnitStateHelp_0061d300(lua_State* L)
{
    return HelpText_0061c260<void (*)(int, int, const char*)>::Push(L, g_szTunerSetUnitState_009685e8);
}
