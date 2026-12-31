// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_0068f260.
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
class ExposedType_0068f260;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0068d5b0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0068d5b0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0068d5b0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_0068d5b0<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_0068d5b0<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0068d5b0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_0068d5b0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068d5b0<R>::Name(), TypeText_0068d5b0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0068d5b0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068d5b0<R>::Name(), TypeText_0068d5b0<R>::Mark(), szName, TypeText_0068d5b0<A>::Name(),
                  TypeText_0068d5b0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szRegisterAnimCallback_009744f4[];  // src: EXE [0x009744f4]
extern const char g_szIncrementPause_00974540[];  // src: EXE [0x00974540]
extern const char g_szSetPauseTime_0097457c[];  // src: EXE [0x0097457c]
extern const char g_szPlay_009745b0[];  // src: EXE [0x009745b0]
extern const char g_szStop_009745d4[];  // src: EXE [0x009745d4]
extern const char g_szIsStopped_009745fc[];  // src: EXE [0x009745fc]
extern const char g_szReverse_0097462c[];  // src: EXE [0x0097462c]
extern const char g_szIsReversing_00974658[];  // src: EXE [0x00974658]
extern const char g_szSetToBeginning_0097468c[];  // src: EXE [0x0097468c]
extern const char g_szSetToEnd_009746c4[];  // src: EXE [0x009746c4]
extern const char g_szGetProgress_009746f8[];  // src: EXE [0x009746f8]
extern const char g_szSetProgress_0097472c[];  // src: EXE [0x0097472c]

// src: GUESS (confidence: medium) [0x0068d5b0]
int __cdecl RegisterAnimCallbackHelp_0068d5b0(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)(LuaFunction)>::Push(L, g_szRegisterAnimCallback_009744f4);
}

// src: GUESS (confidence: medium) [0x0068d610]
int __cdecl IncrementPauseHelp_0068d610(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)(float)>::Push(L, g_szIncrementPause_00974540);
}

// src: GUESS (confidence: medium) [0x0068d670]
int __cdecl SetPauseTimeHelp_0068d670(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)(float)>::Push(L, g_szSetPauseTime_0097457c);
}

// src: GUESS (confidence: medium) [0x0068d6d0]
int __cdecl PlayHelp_0068d6d0(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)()>::Push(L, g_szPlay_009745b0);
}

// src: GUESS (confidence: medium) [0x0068d720]
int __cdecl StopHelp_0068d720(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)()>::Push(L, g_szStop_009745d4);
}

// src: GUESS (confidence: medium) [0x0068d770]
int __cdecl IsStoppedHelp_0068d770(lua_State* L)
{
    return HelpText_0068d5b0<bool (ExposedType_0068f260::*)()>::Push(L, g_szIsStopped_009745fc);
}

// src: GUESS (confidence: medium) [0x0068d7c0]
int __cdecl ReverseHelp_0068d7c0(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)()>::Push(L, g_szReverse_0097462c);
}

// src: GUESS (confidence: medium) [0x0068d810]
int __cdecl IsReversingHelp_0068d810(lua_State* L)
{
    return HelpText_0068d5b0<bool (ExposedType_0068f260::*)()>::Push(L, g_szIsReversing_00974658);
}

// src: GUESS (confidence: medium) [0x0068d860]
int __cdecl SetToBeginningHelp_0068d860(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)()>::Push(L, g_szSetToBeginning_0097468c);
}

// src: GUESS (confidence: medium) [0x0068d8b0]
int __cdecl SetToEndHelp_0068d8b0(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)()>::Push(L, g_szSetToEnd_009746c4);
}

// src: GUESS (confidence: medium) [0x0068d900]
int __cdecl GetProgressHelp_0068d900(lua_State* L)
{
    return HelpText_0068d5b0<float (ExposedType_0068f260::*)()>::Push(L, g_szGetProgress_009746f8);
}

// src: GUESS (confidence: medium) [0x0068d950]
int __cdecl SetProgressHelp_0068d950(lua_State* L)
{
    return HelpText_0068d5b0<void (ExposedType_0068f260::*)(float)>::Push(L, g_szSetProgress_0097472c);
}
