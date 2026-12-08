#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732950]
int l_Add_00732950(lua_State* L);
// src: EXE [0x009915c4]
extern const char g_szAdd_009915c4[];
// src: GUESS (confidence: medium) [0x00708490]
int l_Call_00708490(lua_State* L);
// src: EXE [0x009915c8]
extern const char g_szCall_009915c8[];
// src: GUESS (confidence: medium) [0x007084d0]
int l_CallImmediate_007084d0(lua_State* L);
// src: EXE [0x009915d0]
extern const char g_szCallImmediate_009915d0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009915e0]
extern const char g_szCount_009915e0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009915e8]
extern const char g_szDispatch_009915e8[];
// src: GUESS (confidence: medium) [0x0071ede0]
int l_Remove_0071ede0(lua_State* L);
// src: EXE [0x009915f4]
extern const char g_szRemove_009915f4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009915fc]
extern const char g_szRemoveAll_009915fc[];

// src: GUESS (confidence: medium) [0x00742750]
void RegisterMethods_00742750(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732950, 1);
    lua_setfield(L, -3, g_szAdd_009915c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708490, 1);
    lua_setfield(L, -3, g_szCall_009915c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007084d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009915d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009915e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009915e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ede0, 1);
    lua_setfield(L, -3, g_szRemove_009915f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009915fc);
}
