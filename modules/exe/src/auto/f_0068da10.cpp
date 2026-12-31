// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_0068f770.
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
class ExposedType_0068f770;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_0068da10
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_0068da10<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_0068da10<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_0068da10<bool>::s_szName[] = "bool";  // src: EXE
const char TypeText_0068da10<const char*>::s_szName[] = "const char";  // src: EXE
template <> const char TypeText_0068da10<FGXVector2>::s_szName[] = "FGXVector2";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_0068da10;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_0068da10<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_0068da10<R>::Name(), TypeText_0068da10<R>::Mark(), szName, TypeText_0068da10<A>::Name(),
                  TypeText_0068da10<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetTexture_00974788[];  // src: EXE [0x00974788]
extern const char g_szSetTextureOffset_009747bc[];  // src: EXE [0x009747bc]

// src: GUESS (confidence: medium) [0x0068da10]
int __cdecl SetTextureHelp_0068da10(lua_State* L)
{
    return HelpText_0068da10<bool (ExposedType_0068f770::*)(const char*)>::Push(L, g_szSetTexture_00974788);
}

// src: GUESS (confidence: medium) [0x0068da70]
int __cdecl SetTextureOffsetHelp_0068da70(lua_State* L)
{
    return HelpText_0068da10<void (ExposedType_0068f770::*)(FGXVector2)>::Push(L, g_szSetTextureOffset_009747bc);
}
