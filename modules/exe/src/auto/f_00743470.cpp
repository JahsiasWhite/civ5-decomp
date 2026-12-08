#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00733010]
int l_Add_00733010(lua_State* L);
// src: EXE [0x00991af8]
extern const char g_szAdd_00991af8[];
// src: GUESS (confidence: medium) [0x00708900]
int l_Call_00708900(lua_State* L);
// src: EXE [0x00991afc]
extern const char g_szCall_00991afc[];
// src: GUESS (confidence: medium) [0x00708940]
int l_CallImmediate_00708940(lua_State* L);
// src: EXE [0x00991b04]
extern const char g_szCallImmediate_00991b04[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991b14]
extern const char g_szCount_00991b14[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991b1c]
extern const char g_szDispatch_00991b1c[];
// src: GUESS (confidence: medium) [0x0071f650]
int l_Remove_0071f650(lua_State* L);
// src: EXE [0x00991b28]
extern const char g_szRemove_00991b28[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991b30]
extern const char g_szRemoveAll_00991b30[];

// src: GUESS (confidence: medium) [0x00743470]
void RegisterMethods_00743470(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00733010, 1);
    lua_setfield(L, -3, g_szAdd_00991af8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708900, 1);
    lua_setfield(L, -3, g_szCall_00991afc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708940, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991b04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991b14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991b1c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f650, 1);
    lua_setfield(L, -3, g_szRemove_00991b28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991b30);
}
