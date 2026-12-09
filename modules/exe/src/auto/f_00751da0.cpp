#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072eb10]
int l_Add_0072eb10(lua_State* L);
// src: EXE [0x0098e5c8]
extern const char g_szAdd_0098e5c8[];
// src: GUESS (confidence: medium) [0x00746e10]
int l_Call_00746e10(lua_State* L);
// src: EXE [0x0098e5cc]
extern const char g_szCall_0098e5cc[];
// src: GUESS (confidence: medium) [0x00705ad0]
int l_CallImmediate_00705ad0(lua_State* L);
// src: EXE [0x0098e5d4]
extern const char g_szCallImmediate_0098e5d4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e5e4]
extern const char g_szCount_0098e5e4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e5ec]
extern const char g_szDispatch_0098e5ec[];
// src: GUESS (confidence: medium) [0x0071a010]
int l_Remove_0071a010(lua_State* L);
// src: EXE [0x0098e5f8]
extern const char g_szRemove_0098e5f8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e600]
extern const char g_szRemoveAll_0098e600[];

// src: GUESS (confidence: medium) [0x00751da0]
void RegisterMethods_00751da0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072eb10, 1);
    lua_setfield(L, -3, g_szAdd_0098e5c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746e10, 1);
    lua_setfield(L, -3, g_szCall_0098e5cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705ad0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e5d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e5e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e5ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a010, 1);
    lua_setfield(L, -3, g_szRemove_0098e5f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e600);
}
