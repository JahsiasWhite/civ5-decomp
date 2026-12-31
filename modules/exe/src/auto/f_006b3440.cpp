// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006b47f0.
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
class ExposedType_006937e0;
// src: GUESS (confidence: low)
class ExposedType_006b47f0;
// src: GUESS (confidence: low)
class ExposedType_006b5e10;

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
struct TypeText_006b3440
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006b3440<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006b3440<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006b3440<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006b3440<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_006b3440<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006b3440;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006b3440<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b3440<R>::Name(), TypeText_006b3440<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006b3440<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006b3440<R>::Name(), TypeText_006b3440<R>::Mark(), szName, TypeText_006b3440<A>::Name(),
                  TypeText_006b3440<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szHideScrollBar_009809d4[];  // src: EXE [0x009809d4]
extern const char g_szGetScrollValue_00980a5c[];  // src: EXE [0x00980a5c]
extern const char g_szGetRatio_00980b5c[];  // src: EXE [0x00980b5c]
extern const char g_szRegisterUpEndCallback_00980ba0[];  // src: EXE [0x00980ba0]
extern const char g_szRegisterDownEndCallback_00980bfc[];  // src: EXE [0x00980bfc]
extern const char g_szSetScrollValue_00980a18[];  // src: EXE [0x00980a18]
extern const char g_szGetScrollBar_00980aa0[];  // src: EXE [0x00980aa0]
extern const char g_szGetUpButton_00980ae0[];  // src: EXE [0x00980ae0]
extern const char g_szGetDownButton_00980b1c[];  // src: EXE [0x00980b1c]
extern const char g_szCalculateInternalSize_00980980[];  // src: EXE [0x00980980]

// src: GUESS (confidence: medium) [0x006b3440]
int __cdecl HideScrollBarHelp_006b3440(lua_State* L)
{
    return HelpText_006b3440<void (ExposedType_006b47f0::*)(bool)>::Push(L, g_szHideScrollBar_009809d4);
}

// src: GUESS (confidence: medium) [0x006b34a0]
int __cdecl GetScrollValueHelp_006b34a0(lua_State* L)
{
    return HelpText_006b3440<float (ExposedType_006b47f0::*)()>::Push(L, g_szGetScrollValue_00980a5c);
}

// src: GUESS (confidence: medium) [0x006b34f0]
int __cdecl GetRatioHelp_006b34f0(lua_State* L)
{
    return HelpText_006b3440<float (ExposedType_006b47f0::*)()>::Push(L, g_szGetRatio_00980b5c);
}

// src: GUESS (confidence: medium) [0x006b3540]
int __cdecl RegisterUpEndCallbackHelp_006b3540(lua_State* L)
{
    return HelpText_006b3440<void (ExposedType_006b47f0::*)(LuaFunction)>::Push(L, g_szRegisterUpEndCallback_00980ba0);
}

// src: GUESS (confidence: medium) [0x006b35a0]
int __cdecl RegisterDownEndCallbackHelp_006b35a0(lua_State* L)
{
    return HelpText_006b3440<void (ExposedType_006b47f0::*)(LuaFunction)>
        ::Push(L, g_szRegisterDownEndCallback_00980bfc);
}

// src: GUESS (confidence: medium) [0x006b3ed0]
int __cdecl SetScrollValueHelp_006b3ed0(lua_State* L)
{
    return HelpText_006b3440<void (ExposedType_006b47f0::*)(float)>::Push(L, g_szSetScrollValue_00980a18);
}

// src: GUESS (confidence: medium) [0x006b4010]
int __cdecl GetScrollBarHelp_006b4010(lua_State* L)
{
    return HelpText_006b3440<ExposedType_006b5e10* (ExposedType_006b47f0::*)()>::Push(L, g_szGetScrollBar_00980aa0);
}

// src: GUESS (confidence: medium) [0x006b40d0]
int __cdecl GetUpButtonHelp_006b40d0(lua_State* L)
{
    return HelpText_006b3440<ExposedType_006937e0* (ExposedType_006b47f0::*)()>::Push(L, g_szGetUpButton_00980ae0);
}

// src: GUESS (confidence: medium) [0x006b4190]
int __cdecl GetDownButtonHelp_006b4190(lua_State* L)
{
    return HelpText_006b3440<ExposedType_006937e0* (ExposedType_006b47f0::*)()>::Push(L, g_szGetDownButton_00980b1c);
}

// src: GUESS (confidence: medium) [0x006b47a0]
int __cdecl CalculateInternalSizeHelp_006b47a0(lua_State* L)
{
    return HelpText_006b3440<void (ExposedType_006b47f0::*)()>::Push(L, g_szCalculateInternalSize_00980980);
}
