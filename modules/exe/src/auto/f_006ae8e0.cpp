// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006af6b0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_0097fbd8[];  // src: EXE [0x0097fbd8]

// Value types that appear in the signatures.
// src: GUESS (confidence: low)
struct LuaFunction;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006a88c0;
// src: GUESS (confidence: low)
class ExposedType_006af6b0;
// src: GUESS (confidence: low)
class ExposedType_006b47f0;
// src: GUESS (confidence: low)
class ExposedType_006b87d0;

namespace FLua
{
    namespace Details
    {
        // The Lua-side name of a C++ type, kept in a static inside Get().
        // src: SDK
        template <class T>
        struct TypeNameHolder
        {
            // src: GUESS (confidence: low)
            static const char*& Get()
            {
                static const char* szName = "Unknown_Type";
                return szName;
            }
        };
    }
}

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006ae8e0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006ae8e0<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006ae8e0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006ae8e0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006ae8e0<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006ae8e0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006ae8e0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006ae8e0<R>::Name(), TypeText_006ae8e0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006ae8e0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006ae8e0<R>::Name(), TypeText_006ae8e0<R>::Mark(), szName, TypeText_006ae8e0<A>::Name(),
                  TypeText_006ae8e0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006ae8e0(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_0097fbd8, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szClearEntries_0097f348[];  // src: EXE [0x0097f348]
extern const char g_szCalculateInternals_0097f3c0[];  // src: EXE [0x0097f3c0]
extern const char g_szRegisterSelectionCallback_0097f414[];  // src: EXE [0x0097f414]
extern const char g_szSetDisabled_0097f46c[];  // src: EXE [0x0097f46c]
extern const char g_szGetGrid_0097f4a0[];  // src: EXE [0x0097f4a0]
extern const char g_szGetScrollPanel_0097f4d0[];  // src: EXE [0x0097f4d0]
extern const char g_szGetStack_0097f50c[];  // src: EXE [0x0097f50c]
extern const char g_szGetButton_0097f540[];  // src: EXE [0x0097f540]

// src: GUESS (confidence: medium) [0x006ae8e0]
int __cdecl ClearEntriesHelp_006ae8e0(lua_State* L)
{
    return HelpText_006ae8e0<void (ExposedType_006af6b0::*)()>::Push(L, g_szClearEntries_0097f348);
}

// src: GUESS (confidence: medium) [0x006ae930]
int __cdecl CalculateInternalsHelp_006ae930(lua_State* L)
{
    return HelpText_006ae8e0<void (ExposedType_006af6b0::*)()>::Push(L, g_szCalculateInternals_0097f3c0);
}

// src: GUESS (confidence: medium) [0x006ae980]
int __cdecl RegisterSelectionCallbackHelp_006ae980(lua_State* L)
{
    return HelpText_006ae8e0<void (ExposedType_006af6b0::*)(LuaFunction)>
        ::Push(L, g_szRegisterSelectionCallback_0097f414);
}

// src: GUESS (confidence: medium) [0x006ae9e0]
int __cdecl SetDisabledHelp_006ae9e0(lua_State* L)
{
    return HelpText_006ae8e0<void (ExposedType_006af6b0::*)(bool)>::Push(L, g_szSetDisabled_0097f46c);
}

// src: GUESS (confidence: medium) [0x006af0f0]
int __cdecl GetGridHelp_006af0f0(lua_State* L)
{
    return HelpText_006ae8e0<ExposedType_006a88c0* (ExposedType_006af6b0::*)()>::Push(L, g_szGetGrid_0097f4a0);
}

// src: GUESS (confidence: medium) [0x006af1b0]
int __cdecl GetScrollPanelHelp_006af1b0(lua_State* L)
{
    return HelpText_006ae8e0<ExposedType_006b47f0* (ExposedType_006af6b0::*)()>::Push(L, g_szGetScrollPanel_0097f4d0);
}

// src: GUESS (confidence: medium) [0x006af270]
int __cdecl GetStackHelp_006af270(lua_State* L)
{
    return HelpText_006ae8e0<ExposedType_006b87d0* (ExposedType_006af6b0::*)()>::Push(L, g_szGetStack_0097f50c);
}

// src: GUESS (confidence: medium) [0x006af670]
int __cdecl GetButtonHelp_006af670(lua_State* L)
{
    return PushPlainHelp_006ae8e0(L, g_szGetButton_0097f540);
}
