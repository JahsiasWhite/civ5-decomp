// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006bc570.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_009832f4[];  // src: EXE [0x009832f4]

// Value types that appear in the signatures.
// src: SDK
struct FGXVector4;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006bc570;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006bab30
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006bab30<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006bab30<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006bab30<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006bab30<int>::s_szName[] = "int";  // src: EXE
const char TypeText_006bab30<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_006bab30<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006bab30;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006bab30<R (C::*)() const>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void ) const";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006bab30<R>::Name(), TypeText_006bab30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006bab30<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006bab30<R>::Name(), TypeText_006bab30<R>::Mark(), szName, TypeText_006bab30<A>::Name(),
                  TypeText_006bab30<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006bab30<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006bab30<R>::Name(), TypeText_006bab30<R>::Mark(), szName,
                  TypeText_006bab30<A1>::Name(), TypeText_006bab30<A1>::Mark(), TypeText_006bab30<A2>::Name(),
                  TypeText_006bab30<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006bab30(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_009832f4, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetText_00982c48[];  // src: EXE [0x00982c48]
extern const char g_szSetForceIME_00982cf8[];  // src: EXE [0x00982cf8]
extern const char g_szSetForceNonIME_00982d2c[];  // src: EXE [0x00982d2c]
extern const char g_szSetString_00982b3c[];  // src: EXE [0x00982b3c]
extern const char g_szSetText_00982b6c[];  // src: EXE [0x00982b6c]
extern const char g_szLocalizeAndSetText_00982b9c[];  // src: EXE [0x00982b9c]
extern const char g_szSetColor_00982bdc[];  // src: EXE [0x00982bdc]
extern const char g_szSetColorByName_00982c10[];  // src: EXE [0x00982c10]
extern const char g_szSetWrapWidth_00982c74[];  // src: EXE [0x00982c74]
extern const char g_szSetTruncateWidth_00982cb4[];  // src: EXE [0x00982cb4]
extern const char g_szSetFontByName_00982d68[];  // src: EXE [0x00982d68]

// src: GUESS (confidence: medium) [0x006bab30]
int __cdecl GetTextHelp_006bab30(lua_State* L)
{
    return HelpText_006bab30<const char* (ExposedType_006bc570::*)() const>::Push(L, g_szGetText_00982c48);
}

// src: GUESS (confidence: medium) [0x006baba0]
int __cdecl SetForceIMEHelp_006baba0(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(bool)>::Push(L, g_szSetForceIME_00982cf8);
}

// src: GUESS (confidence: medium) [0x006bac20]
int __cdecl SetForceNonIMEHelp_006bac20(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(bool)>::Push(L, g_szSetForceNonIME_00982d2c);
}

// src: GUESS (confidence: medium) [0x006bebf0]
int __cdecl SetStringHelp_006bebf0(lua_State* L)
{
    return PushPlainHelp_006bab30(L, g_szSetString_00982b3c);
}

// src: GUESS (confidence: medium) [0x006bec80]
int __cdecl SetTextHelp_006bec80(lua_State* L)
{
    return PushPlainHelp_006bab30(L, g_szSetText_00982b6c);
}

// src: GUESS (confidence: medium) [0x006becd0]
int __cdecl LocalizeAndSetTextHelp_006becd0(lua_State* L)
{
    return PushPlainHelp_006bab30(L, g_szLocalizeAndSetText_00982b9c);
}

// src: GUESS (confidence: medium) [0x006bed30]
int __cdecl SetColorHelp_006bed30(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(FGXVector4, int)>::Push(L, g_szSetColor_00982bdc);
}

// src: GUESS (confidence: medium) [0x006bedb0]
int __cdecl SetColorByNameHelp_006bedb0(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(const char*)>::Push(L, g_szSetColorByName_00982c10);
}

// src: GUESS (confidence: medium) [0x006bee30]
int __cdecl SetWrapWidthHelp_006bee30(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(int)>::Push(L, g_szSetWrapWidth_00982c74);
}

// src: GUESS (confidence: medium) [0x006beeb0]
int __cdecl SetTruncateWidthHelp_006beeb0(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(int)>::Push(L, g_szSetTruncateWidth_00982cb4);
}

// src: GUESS (confidence: medium) [0x006bef30]
int __cdecl SetFontByNameHelp_006bef30(lua_State* L)
{
    return HelpText_006bab30<void (ExposedType_006bc570::*)(const char*)>::Push(L, g_szSetFontByName_00982d68);
}
