// c5d-cflags: +/GS-
// Help texts of the Lua functions of the control class ExposedType_006b1c60.
// Each function pushes its Lua function's C++ signature as text, for example "void SetHide( bool )",
// and is registered next to that function at start-up.
#include <stdio.h>

// src: GUESS (confidence: low)
struct lua_State;
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB

// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00980590[];  // src: EXE [0x00980590]

// The help text of a function that reads its arguments from the Lua state itself.
// src: GUESS (confidence: low)
static __forceinline int PushPlainHelp_006b19a0(lua_State* L, const char* szName)
{
    char szText[256];
    sprintf_s(szText, sizeof(szText), g_szPlainFormat_00980590, szName);
    lua_pushstring(L, szText);
    return 1;
}

// Names that the exe holds several copies of; these are the ones used here.
extern const char g_szSetMapSize_00980494[];  // src: EXE [0x00980494]
extern const char g_szSetPlot_009804c8[];  // src: EXE [0x009804c8]

// src: GUESS (confidence: medium) [0x006b19a0]
int __cdecl SetMapSizeHelp_006b19a0(lua_State* L)
{
    return PushPlainHelp_006b19a0(L, g_szSetMapSize_00980494);
}

// src: GUESS (confidence: medium) [0x006b19f0]
int __cdecl SetPlotHelp_006b19f0(lua_State* L)
{
    return PushPlainHelp_006b19a0(L, g_szSetPlot_009804c8);
}
