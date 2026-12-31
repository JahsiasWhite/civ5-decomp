// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006a4d10.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_0097cb0c[];  // src: EXE [0x0097cb0c]

// Value types that appear in the signatures.
// src: SDK
struct FGXVector2;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006a4d10;
// src: GUESS (confidence: low)
class ExposedType_006bc570;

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
struct TypeText_006a4480
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006a4480<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006a4480<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006a4480<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006a4480<float>::s_szName[] = "float";  // src: EXE
const char TypeText_006a4480<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_006a4480<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006a4480;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006a4480<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a4480<R>::Name(), TypeText_006a4480<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006a4480<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a4480<R>::Name(), TypeText_006a4480<R>::Mark(), szName, TypeText_006a4480<A>::Name(),
                  TypeText_006a4480<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006a4480<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a4480<R>::Name(), TypeText_006a4480<R>::Mark(), szName,
                  TypeText_006a4480<A1>::Name(), TypeText_006a4480<A1>::Mark(), TypeText_006a4480<A2>::Name(),
                  TypeText_006a4480<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006a4480(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_0097cb0c, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetTextureOffset_0097c43c[];  // src: EXE [0x0097c43c]
extern const char g_szSetTextureOffsetVal_0097c48c[];  // src: EXE [0x0097c48c]
extern const char g_szSetText_0097c4d0[];  // src: EXE [0x0097c4d0]
extern const char g_szLocalizeAndSetText_0097c508[];  // src: EXE [0x0097c508]
extern const char g_szGetText_0097c54c[];  // src: EXE [0x0097c54c]
extern const char g_szDoAutoSize_0097c5c0[];  // src: EXE [0x0097c5c0]
extern const char g_szGetTextControl_0097c580[];  // src: EXE [0x0097c580]

// src: GUESS (confidence: medium) [0x006a4480]
int __cdecl SetTextureOffsetHelp_006a4480(lua_State* L)
{
    return HelpText_006a4480<void (ExposedType_006a4d10::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_0097c43c);
}

// src: GUESS (confidence: medium) [0x006a4500]
int __cdecl SetTextureOffsetValHelp_006a4500(lua_State* L)
{
    return HelpText_006a4480<void (ExposedType_006a4d10::*)(float, float)>::Push(L, g_szSetTextureOffsetVal_0097c48c);
}

// src: GUESS (confidence: medium) [0x006a4580]
int __cdecl SetTextHelp_006a4580(lua_State* L)
{
    return HelpText_006a4480<void (ExposedType_006a4d10::*)(const char*)>::Push(L, g_szSetText_0097c4d0);
}

// src: GUESS (confidence: medium) [0x006a45f0]
int __cdecl LocalizeAndSetTextHelp_006a45f0(lua_State* L)
{
    return PushPlainHelp_006a4480(L, g_szLocalizeAndSetText_0097c508);
}

// src: GUESS (confidence: medium) [0x006a4650]
int __cdecl GetTextHelp_006a4650(lua_State* L)
{
    return HelpText_006a4480<const char* (ExposedType_006a4d10::*)()>::Push(L, g_szGetText_0097c54c);
}

// src: GUESS (confidence: medium) [0x006a4700]
int __cdecl DoAutoSizeHelp_006a4700(lua_State* L)
{
    return HelpText_006a4480<void (ExposedType_006a4d10::*)()>::Push(L, g_szDoAutoSize_0097c5c0);
}

// src: GUESS (confidence: medium) [0x006a49e0]
int __cdecl GetTextControlHelp_006a49e0(lua_State* L)
{
    return HelpText_006a4480<ExposedType_006bc570* (ExposedType_006a4d10::*)()>::Push(L, g_szGetTextControl_0097c580);
}
