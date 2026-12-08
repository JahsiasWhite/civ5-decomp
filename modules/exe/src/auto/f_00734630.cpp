#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728690]
int l_Add_00728690(lua_State* L);
// src: EXE [0x00989850]
extern const char g_szAdd_00989850[];
// src: GUESS (confidence: medium) [0x00702ca0]
int l_Call_00702ca0(lua_State* L);
// src: EXE [0x00989854]
extern const char g_szCall_00989854[];
// src: GUESS (confidence: medium) [0x00702ce0]
int l_CallImmediate_00702ce0(lua_State* L);
// src: EXE [0x0098985c]
extern const char g_szCallImmediate_0098985c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098986c]
extern const char g_szCount_0098986c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989874]
extern const char g_szDispatch_00989874[];
// src: GUESS (confidence: medium) [0x00712270]
int l_Remove_00712270(lua_State* L);
// src: EXE [0x00989880]
extern const char g_szRemove_00989880[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989888]
extern const char g_szRemoveAll_00989888[];

// src: GUESS (confidence: medium) [0x00734630]
void RegisterMethods_00734630(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728690, 1);
    lua_setfield(L, -3, g_szAdd_00989850);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00702ca0, 1);
    lua_setfield(L, -3, g_szCall_00989854);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702ce0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098985c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098986c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989874);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712270, 1);
    lua_setfield(L, -3, g_szRemove_00989880);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989888);
}
