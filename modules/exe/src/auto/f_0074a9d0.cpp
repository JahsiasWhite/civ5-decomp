#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728990]
int l_Add_00728990(lua_State* L);
// src: EXE [0x00989aa0]
extern const char g_szAdd_00989aa0[];
// src: GUESS (confidence: medium) [0x00744200]
int l_Call_00744200(lua_State* L);
// src: EXE [0x00989aa4]
extern const char g_szCall_00989aa4[];
// src: GUESS (confidence: medium) [0x00702e60]
int l_CallImmediate_00702e60(lua_State* L);
// src: EXE [0x00989aac]
extern const char g_szCallImmediate_00989aac[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989abc]
extern const char g_szCount_00989abc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989ac4]
extern const char g_szDispatch_00989ac4[];
// src: GUESS (confidence: medium) [0x00712630]
int l_Remove_00712630(lua_State* L);
// src: EXE [0x00989ad0]
extern const char g_szRemove_00989ad0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989ad8]
extern const char g_szRemoveAll_00989ad8[];

// src: GUESS (confidence: medium) [0x0074a9d0]
void RegisterMethods_0074a9d0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728990, 1);
    lua_setfield(L, -3, g_szAdd_00989aa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744200, 1);
    lua_setfield(L, -3, g_szCall_00989aa4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702e60, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989aac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989abc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989ac4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712630, 1);
    lua_setfield(L, -3, g_szRemove_00989ad0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989ad8);
}
