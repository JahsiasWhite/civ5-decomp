#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727550]
int l_Add_00727550(lua_State* L);
// src: EXE [0x00988b04]
extern const char g_szAdd_00988b04[];
// src: GUESS (confidence: medium) [0x00743cb0]
int l_Call_00743cb0(lua_State* L);
// src: EXE [0x00988b08]
extern const char g_szCall_00988b08[];
// src: GUESS (confidence: medium) [0x00702620]
int l_CallImmediate_00702620(lua_State* L);
// src: EXE [0x00988b10]
extern const char g_szCallImmediate_00988b10[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988b20]
extern const char g_szCount_00988b20[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988b28]
extern const char g_szDispatch_00988b28[];
// src: GUESS (confidence: medium) [0x00710ce0]
int l_Remove_00710ce0(lua_State* L);
// src: EXE [0x00988b34]
extern const char g_szRemove_00988b34[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988b3c]
extern const char g_szRemoveAll_00988b3c[];

// src: GUESS (confidence: medium) [0x00749270]
void RegisterMethods_00749270(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727550, 1);
    lua_setfield(L, -3, g_szAdd_00988b04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743cb0, 1);
    lua_setfield(L, -3, g_szCall_00988b08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702620, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988b10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988b20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988b28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710ce0, 1);
    lua_setfield(L, -3, g_szRemove_00988b34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988b3c);
}
