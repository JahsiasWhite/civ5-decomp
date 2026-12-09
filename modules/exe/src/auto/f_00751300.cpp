#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072e390]
int l_Add_0072e390(lua_State* L);
// src: EXE [0x0098e000]
extern const char g_szAdd_0098e000[];
// src: GUESS (confidence: medium) [0x00746a50]
int l_Call_00746a50(lua_State* L);
// src: EXE [0x0098e004]
extern const char g_szCall_0098e004[];
// src: GUESS (confidence: medium) [0x00705850]
int l_CallImmediate_00705850(lua_State* L);
// src: EXE [0x0098e00c]
extern const char g_szCallImmediate_0098e00c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e01c]
extern const char g_szCount_0098e01c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e024]
extern const char g_szDispatch_0098e024[];
// src: GUESS (confidence: medium) [0x007196b0]
int l_Remove_007196b0(lua_State* L);
// src: EXE [0x0098e030]
extern const char g_szRemove_0098e030[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e038]
extern const char g_szRemoveAll_0098e038[];

// src: GUESS (confidence: medium) [0x00751300]
void RegisterMethods_00751300(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072e390, 1);
    lua_setfield(L, -3, g_szAdd_0098e000);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746a50, 1);
    lua_setfield(L, -3, g_szCall_0098e004);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705850, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e00c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e01c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e024);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007196b0, 1);
    lua_setfield(L, -3, g_szRemove_0098e030);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e038);
}
