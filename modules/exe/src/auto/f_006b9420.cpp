// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006b9730.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00982608[];  // src: EXE [0x00982608]

// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006b9730;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006b9420
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006b9420<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006b9420<void>::s_szName[] = "void";  // src: EXE
const char TypeText_006b9420<const char*>::s_szName[] = "const char";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006b9420;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006b9420<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b9420<R>::Name(), TypeText_006b9420<R>::Mark(), szName, TypeText_006b9420<A>::Name(),
                  TypeText_006b9420<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006b9420(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_00982608, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetText_00982408[];  // src: EXE [0x00982408]
extern const char g_szLocalizeAndSetText_00982440[];  // src: EXE [0x00982440]

// src: GUESS (confidence: medium) [0x006b9420]
int __cdecl SetTextHelp_006b9420(lua_State* L)
{
    return HelpText_006b9420<void (ExposedType_006b9730::*)(const char*)>::Push(L, g_szSetText_00982408);
}

// src: GUESS (confidence: medium) [0x006b9490]
int __cdecl LocalizeAndSetTextHelp_006b9490(lua_State* L)
{
    return PushPlainHelp_006b9420(L, g_szLocalizeAndSetText_00982440);
}
