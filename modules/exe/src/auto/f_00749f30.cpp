#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727e50]
int l_Add_00727e50(lua_State* L);
// src: EXE [0x009891f4]
extern const char g_szAdd_009891f4[];
// src: GUESS (confidence: medium) [0x00743f90]
int l_Call_00743f90(lua_State* L);
// src: EXE [0x009891f8]
extern const char g_szCall_009891f8[];
// src: GUESS (confidence: medium) [0x00702940]
int l_CallImmediate_00702940(lua_State* L);
// src: EXE [0x00989200]
extern const char g_szCallImmediate_00989200[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989210]
extern const char g_szCount_00989210[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989218]
extern const char g_szDispatch_00989218[];
// src: GUESS (confidence: medium) [0x00711820]
int l_Remove_00711820(lua_State* L);
// src: EXE [0x00989224]
extern const char g_szRemove_00989224[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098922c]
extern const char g_szRemoveAll_0098922c[];

// src: GUESS (confidence: medium) [0x00749f30]
void RegisterMethods_00749f30(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727e50, 1);
    lua_setfield(L, -3, g_szAdd_009891f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743f90, 1);
    lua_setfield(L, -3, g_szCall_009891f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702940, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989200);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989210);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989218);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711820, 1);
    lua_setfield(L, -3, g_szRemove_00989224);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098922c);
}
