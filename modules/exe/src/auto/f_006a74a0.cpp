// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006a88c0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: SDK
struct FGXVector2;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006a88c0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006a74a0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006a74a0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006a74a0<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_006a74a0<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006a74a0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006a74a0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a74a0<R>::Name(), TypeText_006a74a0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006a74a0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a74a0<R>::Name(), TypeText_006a74a0<R>::Mark(), szName, TypeText_006a74a0<A>::Name(),
                  TypeText_006a74a0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006a74a0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a74a0<R>::Name(), TypeText_006a74a0<R>::Mark(), szName,
                  TypeText_006a74a0<A1>::Name(), TypeText_006a74a0<A1>::Mark(), TypeText_006a74a0<A2>::Name(),
                  TypeText_006a74a0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetSizeVal_0097cf58[];  // src: EXE [0x0097cf58]
extern const char g_szDoAutoSize_0097cf88[];  // src: EXE [0x0097cf88]
extern const char g_szSetTextureOffset_0097cfc0[];  // src: EXE [0x0097cfc0]
extern const char g_szSetTextureOffsetVal_0097d00c[];  // src: EXE [0x0097d00c]

// src: GUESS (confidence: medium) [0x006a74a0]
int __cdecl SetSizeValHelp_006a74a0(lua_State* L)
{
    return HelpText_006a74a0<void (ExposedType_006a88c0::*)(float, float)>::Push(L, g_szSetSizeVal_0097cf58);
}

// src: GUESS (confidence: medium) [0x006a8560]
int __cdecl DoAutoSizeHelp_006a8560(lua_State* L)
{
    return HelpText_006a74a0<void (ExposedType_006a88c0::*)()>::Push(L, g_szDoAutoSize_0097cf88);
}

// src: GUESS (confidence: medium) [0x006a85b0]
int __cdecl SetTextureOffsetHelp_006a85b0(lua_State* L)
{
    return HelpText_006a74a0<void (ExposedType_006a88c0::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_0097cfc0);
}

// src: GUESS (confidence: medium) [0x006a8630]
int __cdecl SetTextureOffsetValHelp_006a8630(lua_State* L)
{
    return HelpText_006a74a0<void (ExposedType_006a88c0::*)(float, float)>::Push(L, g_szSetTextureOffsetVal_0097d00c);
}
