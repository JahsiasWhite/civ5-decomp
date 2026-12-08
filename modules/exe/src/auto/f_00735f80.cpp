#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729e90]
int l_Add_00729e90(lua_State* L);
// src: EXE [0x0098aad0]
extern const char g_szAdd_0098aad0[];
// src: GUESS (confidence: medium) [0x00703600]
int l_Call_00703600(lua_State* L);
// src: EXE [0x0098aad4]
extern const char g_szCall_0098aad4[];
// src: GUESS (confidence: medium) [0x00703650]
int l_CallImmediate_00703650(lua_State* L);
// src: EXE [0x0098aadc]
extern const char g_szCallImmediate_0098aadc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098aaec]
extern const char g_szCount_0098aaec[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098aaf4]
extern const char g_szDispatch_0098aaf4[];
// src: GUESS (confidence: medium) [0x00714070]
int l_Remove_00714070(lua_State* L);
// src: EXE [0x0098ab00]
extern const char g_szRemove_0098ab00[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098ab08]
extern const char g_szRemoveAll_0098ab08[];

// src: GUESS (confidence: medium) [0x00735f80]
void RegisterMethods_00735f80(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729e90, 1);
    lua_setfield(L, -3, g_szAdd_0098aad0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703600, 1);
    lua_setfield(L, -3, g_szCall_0098aad4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703650, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098aadc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098aaec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098aaf4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714070, 1);
    lua_setfield(L, -3, g_szRemove_0098ab00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ab08);
}
