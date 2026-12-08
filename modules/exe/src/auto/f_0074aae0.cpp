#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728a50]
int l_Add_00728a50(lua_State* L);
// src: EXE [0x00989b34]
extern const char g_szAdd_00989b34[];
// src: GUESS (confidence: medium) [0x00744260]
int l_Call_00744260(lua_State* L);
// src: EXE [0x00989b38]
extern const char g_szCall_00989b38[];
// src: GUESS (confidence: medium) [0x00702ea0]
int l_CallImmediate_00702ea0(lua_State* L);
// src: EXE [0x00989b40]
extern const char g_szCallImmediate_00989b40[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00989b50]
extern const char g_szCount_00989b50[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989b58]
extern const char g_szDispatch_00989b58[];
// src: GUESS (confidence: medium) [0x00712720]
int l_Remove_00712720(lua_State* L);
// src: EXE [0x00989b64]
extern const char g_szRemove_00989b64[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989b6c]
extern const char g_szRemoveAll_00989b6c[];

// src: GUESS (confidence: medium) [0x0074aae0]
void RegisterMethods_0074aae0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728a50, 1);
    lua_setfield(L, -3, g_szAdd_00989b34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00744260, 1);
    lua_setfield(L, -3, g_szCall_00989b38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702ea0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00989b40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00989b50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989b58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00712720, 1);
    lua_setfield(L, -3, g_szRemove_00989b64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989b6c);
}
