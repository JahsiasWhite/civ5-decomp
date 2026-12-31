// c5d-cflags: +/GS-
// Help texts of the Lua functions of this module.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_009ce1a4[];  // src: EXE [0x009ce1a4]

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_0086be60(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_009ce1a4, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szTypeInfo_009ce380[];  // src: EXE [0x009ce380]
extern const char g_szIsNull_009ce400[];  // src: EXE [0x009ce400]

// src: GUESS (confidence: medium) [0x0086be60]
int __cdecl TypeInfoHelp_0086be60(lua_State* L)
{
    return PushPlainHelp_0086be60(L, g_szTypeInfo_009ce380);
}

// src: GUESS (confidence: medium) [0x0086beb0]
int __cdecl IsNullHelp_0086beb0(lua_State* L)
{
    return PushPlainHelp_0086be60(L, g_szIsNull_009ce400);
}
