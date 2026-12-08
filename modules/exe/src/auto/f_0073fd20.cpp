#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731690]
int l_Add_00731690(lua_State* L);
// src: EXE [0x00990750]
extern const char g_szAdd_00990750[];
// src: GUESS (confidence: medium) [0x00707440]
int l_Call_00707440(lua_State* L);
// src: EXE [0x00990754]
extern const char g_szCall_00990754[];
// src: GUESS (confidence: medium) [0x00707480]
int l_CallImmediate_00707480(lua_State* L);
// src: EXE [0x0099075c]
extern const char g_szCallImmediate_0099075c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0099076c]
extern const char g_szCount_0099076c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990774]
extern const char g_szDispatch_00990774[];
// src: GUESS (confidence: medium) [0x0071d670]
int l_Remove_0071d670(lua_State* L);
// src: EXE [0x00990780]
extern const char g_szRemove_00990780[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990788]
extern const char g_szRemoveAll_00990788[];

// src: GUESS (confidence: medium) [0x0073fd20]
void RegisterMethods_0073fd20(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731690, 1);
    lua_setfield(L, -3, g_szAdd_00990750);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707440, 1);
    lua_setfield(L, -3, g_szCall_00990754);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707480, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099075c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0099076c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990774);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d670, 1);
    lua_setfield(L, -3, g_szRemove_00990780);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990788);
}
