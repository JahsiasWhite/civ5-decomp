// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006978d0.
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
class ExposedType_006978d0;

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00697460
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00697460<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00697460<FGXVector4>::s_szName[] = "FGXVector4";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00697460;

// src: GUESS (confidence: low)
template <class R, class C, class A>
struct HelpText_00697460<R (C::*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00697460<R>::Name(), TypeText_00697460<R>::Mark(), szName, TypeText_00697460<A>::Name(),
                  TypeText_00697460<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetColor_0097868c[];  // src: EXE [0x0097868c]

// src: GUESS (confidence: medium) [0x00697460]
int __cdecl SetColorHelp_00697460(lua_State* L)
{
    return HelpText_00697460<void (ExposedType_006978d0::*)(FGXVector4)>::Push(L, g_szSetColor_0097868c);
}
