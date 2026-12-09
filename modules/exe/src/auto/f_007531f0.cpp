#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730e50]
int l_Add_00730e50(lua_State* L);
// src: EXE [0x009900f4]
extern const char g_szAdd_009900f4[];
// src: GUESS (confidence: medium) [0x00747570]
int l_Call_00747570(lua_State* L);
// src: EXE [0x009900f8]
extern const char g_szCall_009900f8[];
// src: GUESS (confidence: medium) [0x00706f00]
int l_CallImmediate_00706f00(lua_State* L);
// src: EXE [0x00990100]
extern const char g_szCallImmediate_00990100[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990110]
extern const char g_szCount_00990110[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990118]
extern const char g_szDispatch_00990118[];
// src: GUESS (confidence: medium) [0x0071cc20]
int l_Remove_0071cc20(lua_State* L);
// src: EXE [0x00990124]
extern const char g_szRemove_00990124[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0099012c]
extern const char g_szRemoveAll_0099012c[];

// src: GUESS (confidence: medium) [0x007531f0]
void RegisterMethods_007531f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730e50, 1);
    lua_setfield(L, -3, g_szAdd_009900f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747570, 1);
    lua_setfield(L, -3, g_szCall_009900f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706f00, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990100);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990110);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990118);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071cc20, 1);
    lua_setfield(L, -3, g_szRemove_00990124);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0099012c);
}
