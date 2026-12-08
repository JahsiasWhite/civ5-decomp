#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729d10]
int l_Add_00729d10(lua_State* L);
// src: EXE [0x0098a9a8]
extern const char g_szAdd_0098a9a8[];
// src: GUESS (confidence: medium) [0x00703500]
int l_Call_00703500(lua_State* L);
// src: EXE [0x0098a9ac]
extern const char g_szCall_0098a9ac[];
// src: GUESS (confidence: medium) [0x00703540]
int l_CallImmediate_00703540(lua_State* L);
// src: EXE [0x0098a9b4]
extern const char g_szCallImmediate_0098a9b4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a9c4]
extern const char g_szCount_0098a9c4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a9cc]
extern const char g_szDispatch_0098a9cc[];
// src: GUESS (confidence: medium) [0x00713e90]
int l_Remove_00713e90(lua_State* L);
// src: EXE [0x0098a9d8]
extern const char g_szRemove_0098a9d8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a9e0]
extern const char g_szRemoveAll_0098a9e0[];

// src: GUESS (confidence: medium) [0x00735c20]
void RegisterMethods_00735c20(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729d10, 1);
    lua_setfield(L, -3, g_szAdd_0098a9a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703500, 1);
    lua_setfield(L, -3, g_szCall_0098a9ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703540, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a9b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a9c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a9cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713e90, 1);
    lua_setfield(L, -3, g_szRemove_0098a9d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a9e0);
}
