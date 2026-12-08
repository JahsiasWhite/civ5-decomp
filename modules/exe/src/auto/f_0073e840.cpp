#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730910]
int l_Add_00730910(lua_State* L);
// src: EXE [0x0098fce8]
extern const char g_szAdd_0098fce8[];
// src: GUESS (confidence: medium) [0x00706c60]
int l_Call_00706c60(lua_State* L);
// src: EXE [0x0098fcec]
extern const char g_szCall_0098fcec[];
// src: GUESS (confidence: medium) [0x00706ca0]
int l_CallImmediate_00706ca0(lua_State* L);
// src: EXE [0x0098fcf4]
extern const char g_szCallImmediate_0098fcf4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fd04]
extern const char g_szCount_0098fd04[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fd0c]
extern const char g_szDispatch_0098fd0c[];
// src: GUESS (confidence: medium) [0x0071c590]
int l_Remove_0071c590(lua_State* L);
// src: EXE [0x0098fd18]
extern const char g_szRemove_0098fd18[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fd20]
extern const char g_szRemoveAll_0098fd20[];

// src: GUESS (confidence: medium) [0x0073e840]
void RegisterMethods_0073e840(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730910, 1);
    lua_setfield(L, -3, g_szAdd_0098fce8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706c60, 1);
    lua_setfield(L, -3, g_szCall_0098fcec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706ca0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fcf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fd04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fd0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c590, 1);
    lua_setfield(L, -3, g_szRemove_0098fd18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fd20);
}
