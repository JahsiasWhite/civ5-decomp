#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731510]
int l_Add_00731510(lua_State* L);
// src: EXE [0x00990628]
extern const char g_szAdd_00990628[];
// src: GUESS (confidence: medium) [0x00707320]
int l_Call_00707320(lua_State* L);
// src: EXE [0x0099062c]
extern const char g_szCall_0099062c[];
// src: GUESS (confidence: medium) [0x00707370]
int l_CallImmediate_00707370(lua_State* L);
// src: EXE [0x00990634]
extern const char g_szCallImmediate_00990634[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990644]
extern const char g_szCount_00990644[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0099064c]
extern const char g_szDispatch_0099064c[];
// src: GUESS (confidence: medium) [0x0071d490]
int l_Remove_0071d490(lua_State* L);
// src: EXE [0x00990658]
extern const char g_szRemove_00990658[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990660]
extern const char g_szRemoveAll_00990660[];

// src: GUESS (confidence: medium) [0x0073f9c0]
void RegisterMethods_0073f9c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731510, 1);
    lua_setfield(L, -3, g_szAdd_00990628);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707320, 1);
    lua_setfield(L, -3, g_szCall_0099062c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707370, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990634);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990644);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0099064c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d490, 1);
    lua_setfield(L, -3, g_szRemove_00990658);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990660);
}
