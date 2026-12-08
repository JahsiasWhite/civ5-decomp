#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729ad0]
int l_Add_00729ad0(lua_State* L);
// src: EXE [0x0098a7ec]
extern const char g_szAdd_0098a7ec[];
// src: GUESS (confidence: medium) [0x00744aa0]
int l_Call_00744aa0(lua_State* L);
// src: EXE [0x0098a7f0]
extern const char g_szCall_0098a7f0[];
// src: GUESS (confidence: medium) [0x00703420]
int l_CallImmediate_00703420(lua_State* L);
// src: EXE [0x0098a7f8]
extern const char g_szCallImmediate_0098a7f8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a808]
extern const char g_szCount_0098a808[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a810]
extern const char g_szDispatch_0098a810[];
// src: GUESS (confidence: medium) [0x00713bc0]
int l_Remove_00713bc0(lua_State* L);
// src: EXE [0x0098a81c]
extern const char g_szRemove_0098a81c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a824]
extern const char g_szRemoveAll_0098a824[];

// src: GUESS (confidence: medium) [0x0074c240]
void RegisterMethods_0074c240(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729ad0, 1);
    lua_setfield(L, -3, g_szAdd_0098a7ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744aa0, 1);
    lua_setfield(L, -3, g_szCall_0098a7f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703420, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a7f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a808);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a810);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713bc0, 1);
    lua_setfield(L, -3, g_szRemove_0098a81c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a824);
}
