// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// The empty text.
extern const char g_szEmpty_00a13f97[];  // src: EXE [0x00a13f97]

// How a type is written in the help texts: its name, and "*" for a pointer.
// src: GUESS (confidence: low)
template <class T>
struct TypeText_00786610
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_00786610<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00786610<int>::s_szName[] = "int";  // src: EXE
const char TypeText_00786610<const char*>::s_szName[] = "const char";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00786610;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_00786610<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00786610<R>::Name(), TypeText_00786610<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_00786610<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00786610<R>::Name(), TypeText_00786610<R>::Mark(), szName, TypeText_00786610<A>::Name(),
                  TypeText_00786610<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_00786610<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00786610<R>::Name(), TypeText_00786610<R>::Mark(), szName,
                  TypeText_00786610<A1>::Name(), TypeText_00786610<A1>::Mark(), TypeText_00786610<A2>::Name(),
                  TypeText_00786610<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szGetSoundInstanceInfo_009a3d40[];  // src: EXE [0x009a3d40]
extern const char g_szGetSoundListenerInfo_009a3dc0[];  // src: EXE [0x009a3dc0]
extern const char g_szGet3DSoundInstanceChannelInfo_009a3e10[];  // src: EXE [0x009a3e10]
extern const char g_szGetSoundScapeInfo_009a3cac[];  // src: EXE [0x009a3cac]
extern const char g_szGetSoundScapeQuadrantInfo_009a3cf0[];  // src: EXE [0x009a3cf0]

// src: GUESS (confidence: medium) [0x00786610]
int __cdecl GetSoundInstanceInfoHelp_00786610(lua_State* L)
{
    return HelpText_00786610<const char* (*)(int, int)>::Push(L, g_szGetSoundInstanceInfo_009a3d40);
}

// src: GUESS (confidence: medium) [0x007868e0]
int __cdecl GetSoundListenerInfoHelp_007868e0(lua_State* L)
{
    return HelpText_00786610<const char* (*)()>::Push(L, g_szGetSoundListenerInfo_009a3dc0);
}

// src: GUESS (confidence: medium) [0x00786aa0]
int __cdecl Get3DSoundInstanceChannelInfoHelp_00786aa0(lua_State* L)
{
    return HelpText_00786610<const char* (*)(int)>::Push(L, g_szGet3DSoundInstanceChannelInfo_009a3e10);
}

// src: GUESS (confidence: medium) [0x007893f0]
int __cdecl GetSoundScapeInfoHelp_007893f0(lua_State* L)
{
    return HelpText_00786610<const char* (*)(int)>::Push(L, g_szGetSoundScapeInfo_009a3cac);
}

// src: GUESS (confidence: medium) [0x00789520]
int __cdecl GetSoundScapeQuadrantInfoHelp_00789520(lua_State* L)
{
    return HelpText_00786610<const char* (*)(int)>::Push(L, g_szGetSoundScapeQuadrantInfo_009a3cf0);
}
