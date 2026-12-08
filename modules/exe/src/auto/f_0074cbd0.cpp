#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a550]
int l_Add_0072a550(lua_State* L);
// src: EXE [0x0098b004]
extern const char g_szAdd_0098b004[];
// src: GUESS (confidence: medium) [0x00744e70]
int l_Call_00744e70(lua_State* L);
// src: EXE [0x0098b008]
extern const char g_szCall_0098b008[];
// src: GUESS (confidence: medium) [0x007039c0]
int l_CallImmediate_007039c0(lua_State* L);
// src: EXE [0x0098b010]
extern const char g_szCallImmediate_0098b010[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b020]
extern const char g_szCount_0098b020[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b028]
extern const char g_szDispatch_0098b028[];
// src: GUESS (confidence: medium) [0x007148e0]
int l_Remove_007148e0(lua_State* L);
// src: EXE [0x0098b034]
extern const char g_szRemove_0098b034[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b03c]
extern const char g_szRemoveAll_0098b03c[];

// src: GUESS (confidence: medium) [0x0074cbd0]
void RegisterMethods_0074cbd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a550, 1);
    lua_setfield(L, -3, g_szAdd_0098b004);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744e70, 1);
    lua_setfield(L, -3, g_szCall_0098b008);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007039c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b010);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b020);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b028);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007148e0, 1);
    lua_setfield(L, -3, g_szRemove_0098b034);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b03c);
}
