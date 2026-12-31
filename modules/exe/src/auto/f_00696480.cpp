// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_00696d40.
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
class ExposedType_00696d40;
// src: GUESS (confidence: low)
class ExposedType_006b9730;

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
struct TypeText_00696480
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00696480<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00696480<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00696480<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_00696480<LuaFunction>::s_szName[] = "function";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00696480;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_00696480<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00696480<R>::Name(), TypeText_00696480<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00696480<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00696480<R>::Name(), TypeText_00696480<R>::Mark(), szName, TypeText_00696480<A>::Name(),
                  TypeText_00696480<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetCheck_00977ee0[];  // src: EXE [0x00977ee0]
extern const char g_szIsChecked_00977f48[];  // src: EXE [0x00977f48]
extern const char g_szRegisterCheckHandler_00977f88[];  // src: EXE [0x00977f88]
extern const char g_szSetAndCall_00977f14[];  // src: EXE [0x00977f14]
extern const char g_szGetButton_00977fd4[];  // src: EXE [0x00977fd4]
extern const char g_szGetTextButton_0097800c[];  // src: EXE [0x0097800c]

// src: GUESS (confidence: medium) [0x00696480]
int __cdecl SetCheckHelp_00696480(lua_State* L)
{
    return HelpText_00696480<void (ExposedType_00696d40::*)(bool)>::Push(L, g_szSetCheck_00977ee0);
}

// src: GUESS (confidence: medium) [0x006964e0]
int __cdecl IsCheckedHelp_006964e0(lua_State* L)
{
    return HelpText_00696480<bool (ExposedType_00696d40::*)()>::Push(L, g_szIsChecked_00977f48);
}

// src: GUESS (confidence: medium) [0x00696530]
int __cdecl RegisterCheckHandlerHelp_00696530(lua_State* L)
{
    return HelpText_00696480<void (ExposedType_00696d40::*)(LuaFunction)>::Push(L, g_szRegisterCheckHandler_00977f88);
}

// src: GUESS (confidence: medium) [0x00696980]
int __cdecl SetAndCallHelp_00696980(lua_State* L)
{
    return HelpText_00696480<void (ExposedType_00696d40::*)(bool)>::Push(L, g_szSetAndCall_00977f14);
}

// src: GUESS (confidence: medium) [0x00696ae0]
int __cdecl GetButtonHelp_00696ae0(lua_State* L)
{
    return HelpText_00696480<ExposedType_006937e0* (ExposedType_00696d40::*)()>::Push(L, g_szGetButton_00977fd4);
}

// src: GUESS (confidence: medium) [0x00696ba0]
int __cdecl GetTextButtonHelp_00696ba0(lua_State* L)
{
    return HelpText_00696480<ExposedType_006b9730* (ExposedType_00696d40::*)()>::Push(L, g_szGetTextButton_0097800c);
}
