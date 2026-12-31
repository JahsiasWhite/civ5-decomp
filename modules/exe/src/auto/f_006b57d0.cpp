// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006b5e10.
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
class ExposedType_006b5e10;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006b57d0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006b57d0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006b57d0<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_006b57d0<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006b57d0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006b57d0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b57d0<R>::Name(), TypeText_006b57d0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006b57d0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b57d0<R>::Name(), TypeText_006b57d0<R>::Mark(), szName, TypeText_006b57d0<A>::Name(),
                  TypeText_006b57d0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szRegisterSliderCallback_009815a0[];  // src: EXE [0x009815a0]
extern const char g_szGetValue_009815e8[];  // src: EXE [0x009815e8]
extern const char g_szSetValue_00981618[];  // src: EXE [0x00981618]
extern const char g_szSetAndCall_0098164c[];  // src: EXE [0x0098164c]

// src: GUESS (confidence: medium) [0x006b57d0]
int __cdecl RegisterSliderCallbackHelp_006b57d0(lua_State* L)
{
    return HelpText_006b57d0<void (ExposedType_006b5e10::*)(LuaFunction)>::Push(L, g_szRegisterSliderCallback_009815a0);
}

// src: GUESS (confidence: medium) [0x006b5830]
int __cdecl GetValueHelp_006b5830(lua_State* L)
{
    return HelpText_006b57d0<float (ExposedType_006b5e10::*)()>::Push(L, g_szGetValue_009815e8);
}

// src: GUESS (confidence: medium) [0x006b5880]
int __cdecl SetValueHelp_006b5880(lua_State* L)
{
    return HelpText_006b57d0<void (ExposedType_006b5e10::*)(float)>::Push(L, g_szSetValue_00981618);
}

// src: GUESS (confidence: medium) [0x006b5cc0]
int __cdecl SetAndCallHelp_006b5cc0(lua_State* L)
{
    return HelpText_006b57d0<void (ExposedType_006b5e10::*)(float)>::Push(L, g_szSetAndCall_0098164c);
}
