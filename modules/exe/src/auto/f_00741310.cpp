#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732050]
int l_Add_00732050(lua_State* L);
// src: EXE [0x00990ed4]
extern const char g_szAdd_00990ed4[];
// src: GUESS (confidence: medium) [0x00707d90]
int l_Call_00707d90(lua_State* L);
// src: EXE [0x00990ed8]
extern const char g_szCall_00990ed8[];
// src: GUESS (confidence: medium) [0x00707dd0]
int l_CallImmediate_00707dd0(lua_State* L);
// src: EXE [0x00990ee0]
extern const char g_szCallImmediate_00990ee0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990ef0]
extern const char g_szCount_00990ef0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990ef8]
extern const char g_szDispatch_00990ef8[];
// src: GUESS (confidence: medium) [0x0071e2a0]
int l_Remove_0071e2a0(lua_State* L);
// src: EXE [0x00990f04]
extern const char g_szRemove_00990f04[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990f0c]
extern const char g_szRemoveAll_00990f0c[];

// src: GUESS (confidence: medium) [0x00741310]
void RegisterMethods_00741310(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732050, 1);
    lua_setfield(L, -3, g_szAdd_00990ed4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707d90, 1);
    lua_setfield(L, -3, g_szCall_00990ed8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707dd0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990ee0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990ef0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990ef8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e2a0, 1);
    lua_setfield(L, -3, g_szRemove_00990f04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990f0c);
}
