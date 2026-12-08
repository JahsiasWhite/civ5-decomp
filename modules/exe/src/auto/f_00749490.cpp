#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007276d0]
int l_Add_007276d0(lua_State* L);
// src: EXE [0x00988c2c]
extern const char g_szAdd_00988c2c[];
// src: GUESS (confidence: medium) [0x00743d30]
int l_Call_00743d30(lua_State* L);
// src: EXE [0x00988c30]
extern const char g_szCall_00988c30[];
// src: GUESS (confidence: medium) [0x007026a0]
int l_CallImmediate_007026a0(lua_State* L);
// src: EXE [0x00988c38]
extern const char g_szCallImmediate_00988c38[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988c48]
extern const char g_szCount_00988c48[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988c50]
extern const char g_szDispatch_00988c50[];
// src: GUESS (confidence: medium) [0x00710ec0]
int l_Remove_00710ec0(lua_State* L);
// src: EXE [0x00988c5c]
extern const char g_szRemove_00988c5c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988c64]
extern const char g_szRemoveAll_00988c64[];

// src: GUESS (confidence: medium) [0x00749490]
void RegisterMethods_00749490(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007276d0, 1);
    lua_setfield(L, -3, g_szAdd_00988c2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743d30, 1);
    lua_setfield(L, -3, g_szCall_00988c30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007026a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988c38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988c48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988c50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710ec0, 1);
    lua_setfield(L, -3, g_szRemove_00988c5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988c64);
}
