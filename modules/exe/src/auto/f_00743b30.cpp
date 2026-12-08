#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00733310]
int l_Add_00733310(lua_State* L);
// src: EXE [0x00991d48]
extern const char g_szAdd_00991d48[];
// src: GUESS (confidence: medium) [0x00708b00]
int l_Call_00708b00(lua_State* L);
// src: EXE [0x00991d4c]
extern const char g_szCall_00991d4c[];
// src: GUESS (confidence: medium) [0x00708b40]
int l_CallImmediate_00708b40(lua_State* L);
// src: EXE [0x00991d54]
extern const char g_szCallImmediate_00991d54[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991d64]
extern const char g_szCount_00991d64[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991d6c]
extern const char g_szDispatch_00991d6c[];
// src: GUESS (confidence: medium) [0x0071fa10]
int l_Remove_0071fa10(lua_State* L);
// src: EXE [0x00991d78]
extern const char g_szRemove_00991d78[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991d80]
extern const char g_szRemoveAll_00991d80[];

// src: GUESS (confidence: medium) [0x00743b30]
void RegisterMethods_00743b30(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00733310, 1);
    lua_setfield(L, -3, g_szAdd_00991d48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708b00, 1);
    lua_setfield(L, -3, g_szCall_00991d4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708b40, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991d54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991d64);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991d6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071fa10, 1);
    lua_setfield(L, -3, g_szRemove_00991d78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991d80);
}
