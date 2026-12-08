#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729a10]
int l_Add_00729a10(lua_State* L);
// src: EXE [0x0098a758]
extern const char g_szAdd_0098a758[];
// src: GUESS (confidence: medium) [0x00744a40]
int l_Call_00744a40(lua_State* L);
// src: EXE [0x0098a75c]
extern const char g_szCall_0098a75c[];
// src: GUESS (confidence: medium) [0x007033e0]
int l_CallImmediate_007033e0(lua_State* L);
// src: EXE [0x0098a764]
extern const char g_szCallImmediate_0098a764[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a774]
extern const char g_szCount_0098a774[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a77c]
extern const char g_szDispatch_0098a77c[];
// src: GUESS (confidence: medium) [0x00713ad0]
int l_Remove_00713ad0(lua_State* L);
// src: EXE [0x0098a788]
extern const char g_szRemove_0098a788[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a790]
extern const char g_szRemoveAll_0098a790[];

// src: GUESS (confidence: medium) [0x0074c130]
void RegisterMethods_0074c130(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729a10, 1);
    lua_setfield(L, -3, g_szAdd_0098a758);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744a40, 1);
    lua_setfield(L, -3, g_szCall_0098a75c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007033e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a764);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a774);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a77c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713ad0, 1);
    lua_setfield(L, -3, g_szRemove_0098a788);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a790);
}
