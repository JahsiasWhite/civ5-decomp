#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ad90]
int l_Add_0072ad90(lua_State* L);
// src: EXE [0x0098b660]
extern const char g_szAdd_0098b660[];
// src: GUESS (confidence: medium) [0x00745130]
int l_Call_00745130(lua_State* L);
// src: EXE [0x0098b664]
extern const char g_szCall_0098b664[];
// src: GUESS (confidence: medium) [0x00703e90]
int l_CallImmediate_00703e90(lua_State* L);
// src: EXE [0x0098b66c]
extern const char g_szCallImmediate_0098b66c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b67c]
extern const char g_szCount_0098b67c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b684]
extern const char g_szDispatch_0098b684[];
// src: GUESS (confidence: medium) [0x00715330]
int l_Remove_00715330(lua_State* L);
// src: EXE [0x0098b690]
extern const char g_szRemove_0098b690[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b698]
extern const char g_szRemoveAll_0098b698[];

// src: GUESS (confidence: medium) [0x0074d230]
void RegisterMethods_0074d230(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ad90, 1);
    lua_setfield(L, -3, g_szAdd_0098b660);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745130, 1);
    lua_setfield(L, -3, g_szCall_0098b664);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703e90, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b66c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b67c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b684);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715330, 1);
    lua_setfield(L, -3, g_szRemove_0098b690);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b698);
}
