// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_00691690.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// Value types that appear in the signatures.
// src: SDK
struct FGXVector4;
// The exposed control classes.
// src: GUESS (confidence: low)
class ExposedType_00691690;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00690f70
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00690f70<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00690f70<float>::s_szName[] = "float";  // src: EXE
template <> const char TypeText_00690f70<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00690f70;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00690f70<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00690f70<R>::Name(), TypeText_00690f70<R>::Mark(), szName, TypeText_00690f70<A>::Name(),
                  TypeText_00690f70<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetFGColor_00975f20[];  // src: EXE [0x00975f20]
extern const char g_szSetBGColor_00975f50[];  // src: EXE [0x00975f50]
extern const char g_szSetPercent_00975f80[];  // src: EXE [0x00975f80]

// src: GUESS (confidence: medium) [0x00690f70]
int __cdecl SetFGColorHelp_00690f70(lua_State* L)
{
    return HelpText_00690f70<void (ExposedType_00691690::*)(FGXVector4)>::Push(L, g_szSetFGColor_00975f20);
}

// src: GUESS (confidence: medium) [0x00690fd0]
int __cdecl SetBGColorHelp_00690fd0(lua_State* L)
{
    return HelpText_00690f70<void (ExposedType_00691690::*)(FGXVector4)>::Push(L, g_szSetBGColor_00975f50);
}

// src: GUESS (confidence: medium) [0x00691030]
int __cdecl SetPercentHelp_00691030(lua_State* L)
{
    return HelpText_00690f70<void (ExposedType_00691690::*)(float)>::Push(L, g_szSetPercent_00975f80);
}
