#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728e10]
int l_Add_00728e10(lua_State* L);
// src: EXE [0x00989e18]
extern const char g_szAdd_00989e18[];
// src: GUESS (confidence: medium) [0x00744440]
int l_Call_00744440(lua_State* L);
// src: EXE [0x00989e1c]
extern const char g_szCall_00989e1c[];
// src: GUESS (confidence: medium) [0x00702fe0]
int l_CallImmediate_00702fe0(lua_State* L);
// src: EXE [0x00989e24]
extern const char g_szCallImmediate_00989e24[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989e34]
extern const char g_szCount_00989e34[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989e3c]
extern const char g_szDispatch_00989e3c[];
// src: GUESS (confidence: medium) [0x00712bd0]
int l_Remove_00712bd0(lua_State* L);
// src: EXE [0x00989e48]
extern const char g_szRemove_00989e48[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989e50]
extern const char g_szRemoveAll_00989e50[];

// src: GUESS (confidence: medium) [0x0074b030]
void RegisterMethods_0074b030(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728e10, 1);
    lua_setfield(L, -3, g_szAdd_00989e18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744440, 1);
    lua_setfield(L, -3, g_szCall_00989e1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702fe0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989e24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989e34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989e3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712bd0, 1);
    lua_setfield(L, -3, g_szRemove_00989e48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989e50);
}
