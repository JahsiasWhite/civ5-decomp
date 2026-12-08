#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729650]
int l_Add_00729650(lua_State* L);
// src: EXE [0x0098a474]
extern const char g_szAdd_0098a474[];
// src: GUESS (confidence: medium) [0x00744860]
int l_Call_00744860(lua_State* L);
// src: EXE [0x0098a478]
extern const char g_szCall_0098a478[];
// src: GUESS (confidence: medium) [0x007032a0]
int l_CallImmediate_007032a0(lua_State* L);
// src: EXE [0x0098a480]
extern const char g_szCallImmediate_0098a480[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a490]
extern const char g_szCount_0098a490[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a498]
extern const char g_szDispatch_0098a498[];
// src: GUESS (confidence: medium) [0x00713620]
int l_Remove_00713620(lua_State* L);
// src: EXE [0x0098a4a4]
extern const char g_szRemove_0098a4a4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a4ac]
extern const char g_szRemoveAll_0098a4ac[];

// src: GUESS (confidence: medium) [0x0074bbe0]
void RegisterMethods_0074bbe0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729650, 1);
    lua_setfield(L, -3, g_szAdd_0098a474);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744860, 1);
    lua_setfield(L, -3, g_szCall_0098a478);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007032a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a480);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a490);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a498);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713620, 1);
    lua_setfield(L, -3, g_szRemove_0098a4a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a4ac);
}
