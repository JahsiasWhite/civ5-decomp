// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006937e0.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00976ef0[];  // src: EXE [0x00976ef0]

// Value types that appear in the signatures.
// src: SDK
struct FGXVector2;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_006937e0;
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
struct TypeText_00692bb0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// Pointers to exposed classes use the name the class was registered with.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00692bb0<T*>
{
    static const char* Name() { return FLua::Details::TypeNameHolder<T>::Get(); }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_00692bb0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00692bb0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00692bb0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_00692bb0<unsigned int>::s_szName[] = "uint";  // src: EXE
template <> const char TypeText_00692bb0<float>::s_szName[] = "float";  // src: EXE
const char TypeText_00692bb0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_00692bb0<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00692bb0;

// src: GUESS (confidence: low)
template <class R, class C>
struct HelpText_00692bb0<R (C::*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00692bb0<R>::Name(), TypeText_00692bb0<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00692bb0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00692bb0<R>::Name(), TypeText_00692bb0<R>::Mark(), szName, TypeText_00692bb0<A>::Name(),
                  TypeText_00692bb0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_00692bb0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00692bb0<R>::Name(), TypeText_00692bb0<R>::Mark(), szName,
                  TypeText_00692bb0<A1>::Name(), TypeText_00692bb0<A1>::Mark(), TypeText_00692bb0<A2>::Name(),
                  TypeText_00692bb0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_00692bb0(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_00976ef0, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetTexture_00976674[];  // src: EXE [0x00976674]
extern const char g_szSetTextureOffset_009766ac[];  // src: EXE [0x009766ac]
extern const char g_szSetTextureOffsetVal_009766f8[];  // src: EXE [0x009766f8]
extern const char g_szSetText_00976738[];  // src: EXE [0x00976738]
extern const char g_szLocalizeAndSetText_0097676c[];  // src: EXE [0x0097676c]
extern const char g_szGetText_009767ac[];  // src: EXE [0x009767ac]
extern const char g_szSetTextureHandle_0097681c[];  // src: EXE [0x0097681c]
extern const char g_szSetSize_0097685c[];  // src: EXE [0x0097685c]
extern const char g_szSetSizeVal_00976888[];  // src: EXE [0x00976888]
extern const char g_szGetTextControl_009767dc[];  // src: EXE [0x009767dc]

// src: GUESS (confidence: medium) [0x00692bb0]
int __cdecl SetTextureHelp_00692bb0(lua_State* L)
{
    return HelpText_00692bb0<bool (ExposedType_006937e0::*)(const char*)>::Push(L, g_szSetTexture_00976674);
}

// src: GUESS (confidence: medium) [0x00692c10]
int __cdecl SetTextureOffsetHelp_00692c10(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_009766ac);
}

// src: GUESS (confidence: medium) [0x00692c90]
int __cdecl SetTextureOffsetValHelp_00692c90(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(float, float)>::Push(L, g_szSetTextureOffsetVal_009766f8);
}

// src: GUESS (confidence: medium) [0x00692d10]
int __cdecl SetTextHelp_00692d10(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(const char*)>::Push(L, g_szSetText_00976738);
}

// src: GUESS (confidence: medium) [0x00692d80]
int __cdecl LocalizeAndSetTextHelp_00692d80(lua_State* L)
{
    return PushPlainHelp_00692bb0(L, g_szLocalizeAndSetText_0097676c);
}

// src: GUESS (confidence: medium) [0x00692de0]
int __cdecl GetTextHelp_00692de0(lua_State* L)
{
    return HelpText_00692bb0<const char* (ExposedType_006937e0::*)()>::Push(L, g_szGetText_009767ac);
}

// src: GUESS (confidence: medium) [0x00692e50]
int __cdecl SetTextureHandleHelp_00692e50(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(unsigned int)>::Push(L, g_szSetTextureHandle_0097681c);
}

// src: GUESS (confidence: medium) [0x00692eb0]
int __cdecl SetSizeHelp_00692eb0(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(FGXVector2)>::Push(L, g_szSetSize_0097685c);
}

// src: GUESS (confidence: medium) [0x00692f30]
int __cdecl SetSizeValHelp_00692f30(lua_State* L)
{
    return HelpText_00692bb0<void (ExposedType_006937e0::*)(float, float)>::Push(L, g_szSetSizeVal_00976888);
}

// src: GUESS (confidence: medium) [0x00693220]
int __cdecl GetTextControlHelp_00693220(lua_State* L)
{
    return HelpText_00692bb0<ExposedType_006bc570* (ExposedType_006937e0::*)()>::Push(L, g_szGetTextControl_009767dc);
}
