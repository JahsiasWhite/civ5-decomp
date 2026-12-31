// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006a33b0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_0097c04c[];  // src: EXE [0x0097c04c]

// Value types that appear in the signatures.
// src: SDK
struct FStringA;
// src: GUESS (confidence: low)
struct LuaFunction;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006a33b0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006a1f30
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006a1f30<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006a1f30<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006a1f30<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006a1f30<int>::s_szName[] = "int";  // src: EXE
const char TypeText_006a1f30<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_006a1f30<FStringA>::s_szName[] = "FString";  // src: EXE
template <> const char TypeText_006a1f30<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006a1f30;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006a1f30<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a1f30<R>::Name(), TypeText_006a1f30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006a1f30<R (C::*)() const>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void ) const";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a1f30<R>::Name(), TypeText_006a1f30<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006a1f30<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a1f30<R>::Name(), TypeText_006a1f30<R>::Mark(), szName, TypeText_006a1f30<A>::Name(),
                  TypeText_006a1f30<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006a1f30<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a1f30<R>::Name(), TypeText_006a1f30<R>::Mark(), szName,
                  TypeText_006a1f30<A1>::Name(), TypeText_006a1f30<A1>::Mark(), TypeText_006a1f30<A2>::Name(),
                  TypeText_006a1f30<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006a1f30(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_0097c04c, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetText_0097b69c[];  // src: EXE [0x0097b69c]
extern const char g_szLocalizeAndSetText_0097b6d0[];  // src: EXE [0x0097b6d0]
extern const char g_szRegisterCallback_0097b71c[];  // src: EXE [0x0097b71c]
extern const char g_szTakeFocus_0097b760[];  // src: EXE [0x0097b760]
extern const char g_szHasFocus_0097b794[];  // src: EXE [0x0097b794]
extern const char g_szClearString_0097b7c8[];  // src: EXE [0x0097b7c8]
extern const char g_szGetVoid1_0097b824[];  // src: EXE [0x0097b824]
extern const char g_szGetVoid2_0097b858[];  // src: EXE [0x0097b858]
extern const char g_szSetVoid1_0097b88c[];  // src: EXE [0x0097b88c]
extern const char g_szSetVoid2_0097b8c0[];  // src: EXE [0x0097b8c0]
extern const char g_szSetVoids_0097b8f4[];  // src: EXE [0x0097b8f4]
extern const char g_szGetText_0097b7f8[];  // src: EXE [0x0097b7f8]

// src: GUESS (confidence: medium) [0x006a1f30]
int __cdecl SetTextHelp_006a1f30(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)(const char*)>::Push(L, g_szSetText_0097b69c);
}

// src: GUESS (confidence: medium) [0x006a1fa0]
int __cdecl LocalizeAndSetTextHelp_006a1fa0(lua_State* L)
{
    return PushPlainHelp_006a1f30(L, g_szLocalizeAndSetText_0097b6d0);
}

// src: GUESS (confidence: medium) [0x006a2000]
int __cdecl RegisterCallbackHelp_006a2000(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)(LuaFunction)>::Push(L, g_szRegisterCallback_0097b71c);
}

// src: GUESS (confidence: medium) [0x006a20c0]
int __cdecl TakeFocusHelp_006a20c0(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)()>::Push(L, g_szTakeFocus_0097b760);
}

// src: GUESS (confidence: medium) [0x006a2110]
int __cdecl HasFocusHelp_006a2110(lua_State* L)
{
    return HelpText_006a1f30<bool (ExposedType_006a33b0::*)() const>::Push(L, g_szHasFocus_0097b794);
}

// src: GUESS (confidence: medium) [0x006a21c0]
int __cdecl ClearStringHelp_006a21c0(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)()>::Push(L, g_szClearString_0097b7c8);
}

// src: GUESS (confidence: medium) [0x006a2280]
int __cdecl GetVoid1Help_006a2280(lua_State* L)
{
    return HelpText_006a1f30<int (ExposedType_006a33b0::*)()>::Push(L, g_szGetVoid1_0097b824);
}

// src: GUESS (confidence: medium) [0x006a2340]
int __cdecl GetVoid2Help_006a2340(lua_State* L)
{
    return HelpText_006a1f30<int (ExposedType_006a33b0::*)()>::Push(L, g_szGetVoid2_0097b858);
}

// src: GUESS (confidence: medium) [0x006a23b0]
int __cdecl SetVoid1Help_006a23b0(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)(int)>::Push(L, g_szSetVoid1_0097b88c);
}

// src: GUESS (confidence: medium) [0x006a2430]
int __cdecl SetVoid2Help_006a2430(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)(int)>::Push(L, g_szSetVoid2_0097b8c0);
}

// src: GUESS (confidence: medium) [0x006a24b0]
int __cdecl SetVoidsHelp_006a24b0(lua_State* L)
{
    return HelpText_006a1f30<void (ExposedType_006a33b0::*)(int, int)>::Push(L, g_szSetVoids_0097b8f4);
}

// src: GUESS (confidence: medium) [0x006a3260]
int __cdecl GetTextHelp_006a3260(lua_State* L)
{
    return HelpText_006a1f30<FStringA (ExposedType_006a33b0::*)()>::Push(L, g_szGetText_0097b7f8);
}
