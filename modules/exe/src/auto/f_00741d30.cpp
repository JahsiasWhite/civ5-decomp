#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007324d0]
int l_Add_007324d0(lua_State* L);
// src: EXE [0x0099124c]
extern const char g_szAdd_0099124c[];
// src: GUESS (confidence: medium) [0x00708130]
int l_Call_00708130(lua_State* L);
// src: EXE [0x00991250]
extern const char g_szCall_00991250[];
// src: GUESS (confidence: medium) [0x00708170]
int l_CallImmediate_00708170(lua_State* L);
// src: EXE [0x00991258]
extern const char g_szCallImmediate_00991258[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991268]
extern const char g_szCount_00991268[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991270]
extern const char g_szDispatch_00991270[];
// src: GUESS (confidence: medium) [0x0071e840]
int l_Remove_0071e840(lua_State* L);
// src: EXE [0x0099127c]
extern const char g_szRemove_0099127c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991284]
extern const char g_szRemoveAll_00991284[];

// src: GUESS (confidence: medium) [0x00741d30]
void RegisterMethods_00741d30(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007324d0, 1);
    lua_setfield(L, -3, g_szAdd_0099124c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708130, 1);
    lua_setfield(L, -3, g_szCall_00991250);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708170, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991258);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991268);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991270);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e840, 1);
    lua_setfield(L, -3, g_szRemove_0099127c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991284);
}
