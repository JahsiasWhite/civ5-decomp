#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c710]
int l_Add_0072c710(lua_State* L);
// src: EXE [0x0098ca08]
extern const char g_szAdd_0098ca08[];
// src: GUESS (confidence: medium) [0x00745fc0]
int l_Call_00745fc0(lua_State* L);
// src: EXE [0x0098ca0c]
extern const char g_szCall_0098ca0c[];
// src: GUESS (confidence: medium) [0x00704b10]
int l_CallImmediate_00704b10(lua_State* L);
// src: EXE [0x0098ca14]
extern const char g_szCallImmediate_0098ca14[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ca24]
extern const char g_szCount_0098ca24[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ca2c]
extern const char g_szDispatch_0098ca2c[];
// src: GUESS (confidence: medium) [0x00717310]
int l_Remove_00717310(lua_State* L);
// src: EXE [0x0098ca38]
extern const char g_szRemove_0098ca38[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ca40]
extern const char g_szRemoveAll_0098ca40[];

// src: GUESS (confidence: medium) [0x0074f540]
void RegisterMethods_0074f540(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c710, 1);
    lua_setfield(L, -3, g_szAdd_0098ca08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745fc0, 1);
    lua_setfield(L, -3, g_szCall_0098ca0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704b10, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ca14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ca24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ca2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717310, 1);
    lua_setfield(L, -3, g_szRemove_0098ca38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ca40);
}
