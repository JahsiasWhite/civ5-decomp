#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728150]
int l_Add_00728150(lua_State* L);
// src: EXE [0x00989444]
extern const char g_szAdd_00989444[];
// src: GUESS (confidence: medium) [0x00702a30]
int l_Call_00702a30(lua_State* L);
// src: EXE [0x00989448]
extern const char g_szCall_00989448[];
// src: GUESS (confidence: medium) [0x00702a70]
int l_CallImmediate_00702a70(lua_State* L);
// src: EXE [0x00989450]
extern const char g_szCallImmediate_00989450[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989460]
extern const char g_szCount_00989460[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989468]
extern const char g_szDispatch_00989468[];
// src: GUESS (confidence: medium) [0x00711be0]
int l_Remove_00711be0(lua_State* L);
// src: EXE [0x00989474]
extern const char g_szRemove_00989474[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098947c]
extern const char g_szRemoveAll_0098947c[];

// src: GUESS (confidence: medium) [0x00733fb0]
void RegisterMethods_00733fb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728150, 1);
    lua_setfield(L, -3, g_szAdd_00989444);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00702a30, 1);
    lua_setfield(L, -3, g_szCall_00989448);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702a70, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989450);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989460);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989468);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711be0, 1);
    lua_setfield(L, -3, g_szRemove_00989474);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098947c);
}
