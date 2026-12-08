#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727910]
int l_Add_00727910(lua_State* L);
// src: EXE [0x00988de8]
extern const char g_szAdd_00988de8[];
// src: GUESS (confidence: medium) [0x00743de0]
int l_Call_00743de0(lua_State* L);
// src: EXE [0x00988dec]
extern const char g_szCall_00988dec[];
// src: GUESS (confidence: medium) [0x00702770]
int l_CallImmediate_00702770(lua_State* L);
// src: EXE [0x00988df4]
extern const char g_szCallImmediate_00988df4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988e04]
extern const char g_szCount_00988e04[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988e0c]
extern const char g_szDispatch_00988e0c[];
// src: GUESS (confidence: medium) [0x00711190]
int l_Remove_00711190(lua_State* L);
// src: EXE [0x00988e18]
extern const char g_szRemove_00988e18[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988e20]
extern const char g_szRemoveAll_00988e20[];

// src: GUESS (confidence: medium) [0x007497c0]
void RegisterMethods_007497c0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727910, 1);
    lua_setfield(L, -3, g_szAdd_00988de8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743de0, 1);
    lua_setfield(L, -3, g_szCall_00988dec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702770, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988df4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988e04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988e0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711190, 1);
    lua_setfield(L, -3, g_szRemove_00988e18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988e20);
}
