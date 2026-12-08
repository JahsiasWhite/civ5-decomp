#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007312d0]
int l_Add_007312d0(lua_State* L);
// src: EXE [0x0099046c]
extern const char g_szAdd_0099046c[];
// src: GUESS (confidence: medium) [0x00707170]
int l_Call_00707170(lua_State* L);
// src: EXE [0x00990470]
extern const char g_szCall_00990470[];
// src: GUESS (confidence: medium) [0x007071c0]
int l_CallImmediate_007071c0(lua_State* L);
// src: EXE [0x00990478]
extern const char g_szCallImmediate_00990478[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990488]
extern const char g_szCount_00990488[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990490]
extern const char g_szDispatch_00990490[];
// src: GUESS (confidence: medium) [0x0071d1c0]
int l_Remove_0071d1c0(lua_State* L);
// src: EXE [0x0099049c]
extern const char g_szRemove_0099049c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009904a4]
extern const char g_szRemoveAll_009904a4[];

// src: GUESS (confidence: medium) [0x0073f4b0]
void RegisterMethods_0073f4b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007312d0, 1);
    lua_setfield(L, -3, g_szAdd_0099046c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707170, 1);
    lua_setfield(L, -3, g_szCall_00990470);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007071c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990478);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990488);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990490);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d1c0, 1);
    lua_setfield(L, -3, g_szRemove_0099049c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009904a4);
}
