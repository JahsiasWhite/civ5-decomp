// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_0068f8f0.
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
class ExposedType_0068f8f0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0068dbf0
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0068dbf0<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0068dbf0<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0068dbf0<bool>::s_szName[] = "bool";  // src: EXE
template <> const char TypeText_0068dbf0<float>::s_szName[] = "float";  // src: EXE
const char TypeText_0068dbf0<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_0068dbf0<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0068dbf0;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0068dbf0<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068dbf0<R>::Name(), TypeText_0068dbf0<R>::Mark(), szName, TypeText_0068dbf0<A>::Name(),
                  TypeText_0068dbf0<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class C, class A1, class A2>
struct HelpText_0068dbf0<R (C::*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068dbf0<R>::Name(), TypeText_0068dbf0<R>::Mark(), szName,
                  TypeText_0068dbf0<A1>::Name(), TypeText_0068dbf0<A1>::Mark(), TypeText_0068dbf0<A2>::Name(),
                  TypeText_0068dbf0<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetTexture_00974898[];  // src: EXE [0x00974898]
extern const char g_szSetMask_009748c4[];  // src: EXE [0x009748c4]
extern const char g_szSetTextureAndMask_009748f4[];  // src: EXE [0x009748f4]
extern const char g_szSetTextureOffset_0097493c[];  // src: EXE [0x0097493c]
extern const char g_szSetTextureOffsetVal_00974984[];  // src: EXE [0x00974984]

// src: GUESS (confidence: medium) [0x0068dbf0]
int __cdecl SetTextureHelp_0068dbf0(lua_State* L)
{
    return HelpText_0068dbf0<bool (ExposedType_0068f8f0::*)(const char*)>::Push(L, g_szSetTexture_00974898);
}

// src: GUESS (confidence: medium) [0x0068dc50]
int __cdecl SetMaskHelp_0068dc50(lua_State* L)
{
    return HelpText_0068dbf0<bool (ExposedType_0068f8f0::*)(const char*)>::Push(L, g_szSetMask_009748c4);
}

// src: GUESS (confidence: medium) [0x0068dcb0]
int __cdecl SetTextureAndMaskHelp_0068dcb0(lua_State* L)
{
    return HelpText_0068dbf0<bool (ExposedType_0068f8f0::*)(const char*, const char*)>
        ::Push(L, g_szSetTextureAndMask_009748f4);
}

// src: GUESS (confidence: medium) [0x0068dd10]
int __cdecl SetTextureOffsetHelp_0068dd10(lua_State* L)
{
    return HelpText_0068dbf0<void (ExposedType_0068f8f0::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_0097493c);
}

// src: GUESS (confidence: medium) [0x0068dd70]
int __cdecl SetTextureOffsetValHelp_0068dd70(lua_State* L)
{
    return HelpText_0068dbf0<void (ExposedType_0068f8f0::*)(float, float)>::Push(L, g_szSetTextureOffsetVal_00974984);
}
