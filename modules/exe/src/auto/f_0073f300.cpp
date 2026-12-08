#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731210]
int l_Add_00731210(lua_State* L);
// src: EXE [0x009903d8]
extern const char g_szAdd_009903d8[];
// src: GUESS (confidence: medium) [0x00707090]
int l_Call_00707090(lua_State* L);
// src: EXE [0x009903dc]
extern const char g_szCall_009903dc[];
// src: GUESS (confidence: medium) [0x00707100]
int l_CallImmediate_00707100(lua_State* L);
// src: EXE [0x009903e4]
extern const char g_szCallImmediate_009903e4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009903f4]
extern const char g_szCount_009903f4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009903fc]
extern const char g_szDispatch_009903fc[];
// src: GUESS (confidence: medium) [0x0071d0d0]
int l_Remove_0071d0d0(lua_State* L);
// src: EXE [0x00990408]
extern const char g_szRemove_00990408[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990410]
extern const char g_szRemoveAll_00990410[];

// src: GUESS (confidence: medium) [0x0073f300]
void RegisterMethods_0073f300(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731210, 1);
    lua_setfield(L, -3, g_szAdd_009903d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00707090, 1);
    lua_setfield(L, -3, g_szCall_009903dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707100, 1);
    lua_setfield(L, -3, g_szCallImmediate_009903e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009903f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009903fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d0d0, 1);
    lua_setfield(L, -3, g_szRemove_00990408);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990410);
}
