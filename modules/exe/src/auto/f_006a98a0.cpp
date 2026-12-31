// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006aa4b0.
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
class ExposedType_006aa4b0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_006a98a0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_006a98a0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_006a98a0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_006a98a0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_006a98a0<unsigned int>::s_szName[] = "uint";  // src: EXE
template <> const char TypeText_006a98a0<float>::s_szName[] = "float";  // src: EXE
const char TypeText_006a98a0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_006a98a0<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_006a98a0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_006a98a0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a98a0<R>::Name(), TypeText_006a98a0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_006a98a0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a98a0<R>::Name(), TypeText_006a98a0<R>::Mark(), szName, TypeText_006a98a0<A>::Name(),
                  TypeText_006a98a0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_006a98a0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_006a98a0<R>::Name(), TypeText_006a98a0<R>::Mark(), szName,
                  TypeText_006a98a0<A1>::Name(), TypeText_006a98a0<A1>::Mark(), TypeText_006a98a0<A2>::Name(),
                  TypeText_006a98a0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetSizeVal_0097d780[];  // src: EXE [0x0097d780]
extern const char g_szSetTextureSizeVal_0097d7b8[];  // src: EXE [0x0097d7b8]
extern const char g_szSetTextureOffset_0097d800[];  // src: EXE [0x0097d800]
extern const char g_szSetTextureOffsetVal_0097d84c[];  // src: EXE [0x0097d84c]
extern const char g_szSetTexture_0097d890[];  // src: EXE [0x0097d890]
extern const char g_szSetTextureAndResize_0097d8cc[];  // src: EXE [0x0097d8cc]
extern const char g_szSetTextureHandle_0097d914[];  // src: EXE [0x0097d914]
extern const char g_szUnloadTexture_0097d958[];  // src: EXE [0x0097d958]
extern const char g_szNormalizeTexture_0097d998[];  // src: EXE [0x0097d998]
extern const char g_szResize_0097d9d8[];  // src: EXE [0x0097d9d8]

// src: GUESS (confidence: medium) [0x006a98a0]
int __cdecl SetSizeValHelp_006a98a0(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(float, float)>::Push(L, g_szSetSizeVal_0097d780);
}

// src: GUESS (confidence: medium) [0x006a9900]
int __cdecl SetTextureSizeValHelp_006a9900(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(float, float)>::Push(L, g_szSetTextureSizeVal_0097d7b8);
}

// src: GUESS (confidence: medium) [0x006a9960]
int __cdecl SetTextureOffsetHelp_006a9960(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_0097d800);
}

// src: GUESS (confidence: medium) [0x006a99c0]
int __cdecl SetTextureOffsetValHelp_006a99c0(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(float, float)>::Push(L, g_szSetTextureOffsetVal_0097d84c);
}

// src: GUESS (confidence: medium) [0x006a9a20]
int __cdecl SetTextureHelp_006a9a20(lua_State* L)
{
    return HelpText_006a98a0<bool (ExposedType_006aa4b0::*)(const char*)>::Push(L, g_szSetTexture_0097d890);
}

// src: GUESS (confidence: medium) [0x006a9a80]
int __cdecl SetTextureAndResizeHelp_006a9a80(lua_State* L)
{
    return HelpText_006a98a0<bool (ExposedType_006aa4b0::*)(const char*)>::Push(L, g_szSetTextureAndResize_0097d8cc);
}

// src: GUESS (confidence: medium) [0x006a9ae0]
int __cdecl SetTextureHandleHelp_006a9ae0(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(unsigned int)>::Push(L, g_szSetTextureHandle_0097d914);
}

// src: GUESS (confidence: medium) [0x006a9b40]
int __cdecl UnloadTextureHelp_006a9b40(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)()>::Push(L, g_szUnloadTexture_0097d958);
}

// src: GUESS (confidence: medium) [0x006a9b90]
int __cdecl NormalizeTextureHelp_006a9b90(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)()>::Push(L, g_szNormalizeTexture_0097d998);
}

// src: GUESS (confidence: medium) [0x006a9be0]
int __cdecl ResizeHelp_006a9be0(lua_State* L)
{
    return HelpText_006a98a0<void (ExposedType_006aa4b0::*)(float, float)>::Push(L, g_szResize_0097d9d8);
}
