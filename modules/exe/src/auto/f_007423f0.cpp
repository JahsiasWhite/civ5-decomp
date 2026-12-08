#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007327d0]
int l_Add_007327d0(lua_State* L);
// src: EXE [0x0099149c]
extern const char g_szAdd_0099149c[];
// src: GUESS (confidence: medium) [0x00708390]
int l_Call_00708390(lua_State* L);
// src: EXE [0x009914a0]
extern const char g_szCall_009914a0[];
// src: GUESS (confidence: medium) [0x007083d0]
int l_CallImmediate_007083d0(lua_State* L);
// src: EXE [0x009914a8]
extern const char g_szCallImmediate_009914a8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009914b8]
extern const char g_szCount_009914b8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009914c0]
extern const char g_szDispatch_009914c0[];
// src: GUESS (confidence: medium) [0x0071ec00]
int l_Remove_0071ec00(lua_State* L);
// src: EXE [0x009914cc]
extern const char g_szRemove_009914cc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009914d4]
extern const char g_szRemoveAll_009914d4[];

// src: GUESS (confidence: medium) [0x007423f0]
void RegisterMethods_007423f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007327d0, 1);
    lua_setfield(L, -3, g_szAdd_0099149c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708390, 1);
    lua_setfield(L, -3, g_szCall_009914a0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007083d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009914a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009914b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009914c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ec00, 1);
    lua_setfield(L, -3, g_szRemove_009914cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009914d4);
}
