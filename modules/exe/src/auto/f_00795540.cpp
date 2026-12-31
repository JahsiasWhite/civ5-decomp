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
struct TypeText_00795540
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return g_szEmpty_00a13f97; }  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
template <>
struct TypeText_00795540<const char*>
{
    static const char s_szName[];  // src: GUESS (confidence: low)
    static const char* Name() { return s_szName; }  // src: GUESS (confidence: low)
    static const char* Mark() { return "*"; }  // src: GUESS (confidence: low)
};

template <> const char TypeText_00795540<void>::s_szName[] = "void";  // src: EXE
template <> const char TypeText_00795540<bool>::s_szName[] = "bool";  // src: EXE
const char TypeText_00795540<const char*>::s_szName[] = "const char";  // src: EXE

// Builds the help text for a function with the given signature.
// src: GUESS (confidence: low)
template <class Signature>
struct HelpText_00795540;

// src: GUESS (confidence: low)
template <class R>
struct HelpText_00795540<R (*)()>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( void )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00795540<R>::Name(), TypeText_00795540<R>::Mark(), szName);
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A>
struct HelpText_00795540<R (*)(A)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00795540<R>::Name(), TypeText_00795540<R>::Mark(), szName, TypeText_00795540<A>::Name(),
                  TypeText_00795540<A>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// src: GUESS (confidence: low)
template <class R, class A1, class A2>
struct HelpText_00795540<R (*)(A1, A2)>
{
    // src: GUESS (confidence: low)
    static __forceinline int Push(lua_State* L, const char* szName)
    {
        static const char s_szFormat[] = "%s%s %s( %s%s, %s%s )";
        char szText[256];
        sprintf_s(szText, sizeof(szText), s_szFormat,
                  TypeText_00795540<R>::Name(), TypeText_00795540<R>::Mark(), szName,
                  TypeText_00795540<A1>::Name(), TypeText_00795540<A1>::Mark(), TypeText_00795540<A2>::Name(),
                  TypeText_00795540<A2>::Mark());
        lua_pushstring(L, szText);
        return 1;
    }
};

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szMemTrackerEnable_009a6394[];  // src: EXE [0x009a6394]
extern const char g_szMemTrackerIncrementMarker_009a63d8[];  // src: EXE [0x009a63d8]
extern const char g_szMemTrackerDump_009a6434[];  // src: EXE [0x009a6434]
extern const char g_szMemTrackerDumpPools_009a64dc[];  // src: EXE [0x009a64dc]
extern const char g_szMemTrackerDumpLeaderheadStats_009a6524[];  // src: EXE [0x009a6524]
extern const char g_szMemTrackerDisplayPools_009a6484[];  // src: EXE [0x009a6484]

// src: GUESS (confidence: medium) [0x00795540]
int __cdecl MemTrackerEnableHelp_00795540(lua_State* L)
{
    return HelpText_00795540<void (*)(bool)>::Push(L, g_szMemTrackerEnable_009a6394);
}

// src: GUESS (confidence: medium) [0x00795600]
int __cdecl MemTrackerIncrementMarkerHelp_00795600(lua_State* L)
{
    return HelpText_00795540<void (*)(const char*)>::Push(L, g_szMemTrackerIncrementMarker_009a63d8);
}

// src: GUESS (confidence: medium) [0x007956b0]
int __cdecl MemTrackerDumpHelp_007956b0(lua_State* L)
{
    return HelpText_00795540<void (*)(const char*)>::Push(L, g_szMemTrackerDump_009a6434);
}

// src: GUESS (confidence: medium) [0x00795770]
int __cdecl MemTrackerDumpPoolsHelp_00795770(lua_State* L)
{
    return HelpText_00795540<void (*)(const char*, const char*)>::Push(L, g_szMemTrackerDumpPools_009a64dc);
}

// src: GUESS (confidence: medium) [0x00795810]
int __cdecl MemTrackerDumpLeaderheadStatsHelp_00795810(lua_State* L)
{
    return HelpText_00795540<void (*)(const char*)>::Push(L, g_szMemTrackerDumpLeaderheadStats_009a6524);
}

// src: GUESS (confidence: medium) [0x00795930]
int __cdecl MemTrackerDisplayPoolsHelp_00795930(lua_State* L)
{
    return HelpText_00795540<void (*)()>::Push(L, g_szMemTrackerDisplayPools_009a6484);
}
