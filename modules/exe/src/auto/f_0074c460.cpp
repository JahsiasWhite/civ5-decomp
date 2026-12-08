#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729c50]
int l_Add_00729c50(lua_State* L);
// src: EXE [0x0098a914]
extern const char g_szAdd_0098a914[];
// src: GUESS (confidence: medium) [0x00744b70]
int l_Call_00744b70(lua_State* L);
// src: EXE [0x0098a918]
extern const char g_szCall_0098a918[];
// src: GUESS (confidence: medium) [0x007034c0]
int l_CallImmediate_007034c0(lua_State* L);
// src: EXE [0x0098a920]
extern const char g_szCallImmediate_0098a920[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a930]
extern const char g_szCount_0098a930[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a938]
extern const char g_szDispatch_0098a938[];
// src: GUESS (confidence: medium) [0x00713da0]
int l_Remove_00713da0(lua_State* L);
// src: EXE [0x0098a944]
extern const char g_szRemove_0098a944[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a94c]
extern const char g_szRemoveAll_0098a94c[];

// src: GUESS (confidence: medium) [0x0074c460]
void RegisterMethods_0074c460(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729c50, 1);
    lua_setfield(L, -3, g_szAdd_0098a914);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744b70, 1);
    lua_setfield(L, -3, g_szCall_0098a918);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007034c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a920);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a930);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a938);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713da0, 1);
    lua_setfield(L, -3, g_szRemove_0098a944);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a94c);
}
