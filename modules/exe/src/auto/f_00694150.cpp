// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_00693450.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct LuaFunction;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00693450;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00694150
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00694150<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00694150<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_00694150<int>::s_szName[] = "int";  // src: EXE
template <> const char TypeText_00694150<unsigned int>::s_szName[] = "uint";  // src: EXE
template <> const char TypeText_00694150<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00694150;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_00694150<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00694150<R>::Name(), TypeText_00694150<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00694150<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00694150<R>::Name(), TypeText_00694150<R>::Mark(), szName, TypeText_00694150<A>::Name(),
                  TypeText_00694150<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_00694150<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00694150<R>::Name(), TypeText_00694150<R>::Mark(), szName,
                  TypeText_00694150<A1>::Name(), TypeText_00694150<A1>::Mark(), TypeText_00694150<A2>::Name(),
                  TypeText_00694150<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szRegisterCallback_009772a8[];  // src: EXE [0x009772a8]
extern const char g_szClearCallback_009772f4[];  // src: EXE [0x009772f4]
extern const char g_szGetVoid1_00977330[];  // src: EXE [0x00977330]
extern const char g_szGetVoid2_00977364[];  // src: EXE [0x00977364]
extern const char g_szSetVoid1_00977398[];  // src: EXE [0x00977398]
extern const char g_szSetVoid2_009773cc[];  // src: EXE [0x009773cc]
extern const char g_szSetVoids_00977400[];  // src: EXE [0x00977400]
extern const char g_szIsTrackingLeftMouseButton_00977448[];  // src: EXE [0x00977448]
extern const char g_szIsTrackingRightMouseButton_009774b0[];  // src: EXE [0x009774b0]
extern const char g_szIsTrackingMiddleMouseButton_00977518[];  // src: EXE [0x00977518]

// src: GUESS (confidence: medium) [0x00694150]
int __cdecl RegisterCallbackHelp_00694150(lua_State* L)
{
    return HelpText_00694150<void (ExposedType_00693450::*)(unsigned int, LuaFunction)>
        ::Push(L, g_szRegisterCallback_009772a8);
}

// src: GUESS (confidence: medium) [0x006941b0]
int __cdecl ClearCallbackHelp_006941b0(lua_State* L)
{
    return HelpText_00694150<void (ExposedType_00693450::*)(unsigned int)>::Push(L, g_szClearCallback_009772f4);
}

// src: GUESS (confidence: medium) [0x00694210]
int __cdecl GetVoid1Help_00694210(lua_State* L)
{
    return HelpText_00694150<int (ExposedType_00693450::*)()>::Push(L, g_szGetVoid1_00977330);
}

// src: GUESS (confidence: medium) [0x00694260]
int __cdecl GetVoid2Help_00694260(lua_State* L)
{
    return HelpText_00694150<int (ExposedType_00693450::*)()>::Push(L, g_szGetVoid2_00977364);
}

// src: GUESS (confidence: medium) [0x006942b0]
int __cdecl SetVoid1Help_006942b0(lua_State* L)
{
    return HelpText_00694150<void (ExposedType_00693450::*)(int)>::Push(L, g_szSetVoid1_00977398);
}

// src: GUESS (confidence: medium) [0x00694310]
int __cdecl SetVoid2Help_00694310(lua_State* L)
{
    return HelpText_00694150<void (ExposedType_00693450::*)(int)>::Push(L, g_szSetVoid2_009773cc);
}

// src: GUESS (confidence: medium) [0x00694370]
int __cdecl SetVoidsHelp_00694370(lua_State* L)
{
    return HelpText_00694150<void (ExposedType_00693450::*)(int, int)>::Push(L, g_szSetVoids_00977400);
}

// src: GUESS (confidence: medium) [0x006943d0]
int __cdecl IsTrackingLeftMouseButtonHelp_006943d0(lua_State* L)
{
    return HelpText_00694150<bool (ExposedType_00693450::*)()>::Push(L, g_szIsTrackingLeftMouseButton_00977448);
}

// src: GUESS (confidence: medium) [0x00694420]
int __cdecl IsTrackingRightMouseButtonHelp_00694420(lua_State* L)
{
    return HelpText_00694150<bool (ExposedType_00693450::*)()>::Push(L, g_szIsTrackingRightMouseButton_009774b0);
}

// src: GUESS (confidence: medium) [0x00694470]
int __cdecl IsTrackingMiddleMouseButtonHelp_00694470(lua_State* L)
{
    return HelpText_00694150<bool (ExposedType_00693450::*)()>::Push(L, g_szIsTrackingMiddleMouseButton_00977518);
}
