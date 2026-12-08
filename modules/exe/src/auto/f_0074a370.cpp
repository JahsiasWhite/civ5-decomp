#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007282d0]
int l_Add_007282d0(lua_State* L);
// src: EXE [0x0098956c]
extern const char g_szAdd_0098956c[];
// src: GUESS (confidence: medium) [0x00744060]
int l_Call_00744060(lua_State* L);
// src: EXE [0x00989570]
extern const char g_szCall_00989570[];
// src: GUESS (confidence: medium) [0x00702b30]
int l_CallImmediate_00702b30(lua_State* L);
// src: EXE [0x00989578]
extern const char g_szCallImmediate_00989578[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989588]
extern const char g_szCount_00989588[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989590]
extern const char g_szDispatch_00989590[];
// src: GUESS (confidence: medium) [0x00711dc0]
int l_Remove_00711dc0(lua_State* L);
// src: EXE [0x0098959c]
extern const char g_szRemove_0098959c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009895a4]
extern const char g_szRemoveAll_009895a4[];

// src: GUESS (confidence: medium) [0x0074a370]
void RegisterMethods_0074a370(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007282d0, 1);
    lua_setfield(L, -3, g_szAdd_0098956c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744060, 1);
    lua_setfield(L, -3, g_szCall_00989570);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702b30, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989578);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989588);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989590);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711dc0, 1);
    lua_setfield(L, -3, g_szRemove_0098959c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009895a4);
}
