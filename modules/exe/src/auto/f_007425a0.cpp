#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732890]
int l_Add_00732890(lua_State* L);
// src: EXE [0x00991530]
extern const char g_szAdd_00991530[];
// src: GUESS (confidence: medium) [0x00708410]
int l_Call_00708410(lua_State* L);
// src: EXE [0x00991534]
extern const char g_szCall_00991534[];
// src: GUESS (confidence: medium) [0x00708450]
int l_CallImmediate_00708450(lua_State* L);
// src: EXE [0x0099153c]
extern const char g_szCallImmediate_0099153c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0099154c]
extern const char g_szCount_0099154c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991554]
extern const char g_szDispatch_00991554[];
// src: GUESS (confidence: medium) [0x0071ecf0]
int l_Remove_0071ecf0(lua_State* L);
// src: EXE [0x00991560]
extern const char g_szRemove_00991560[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991568]
extern const char g_szRemoveAll_00991568[];

// src: GUESS (confidence: medium) [0x007425a0]
void RegisterMethods_007425a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732890, 1);
    lua_setfield(L, -3, g_szAdd_00991530);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708410, 1);
    lua_setfield(L, -3, g_szCall_00991534);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708450, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099153c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0099154c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991554);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ecf0, 1);
    lua_setfield(L, -3, g_szRemove_00991560);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991568);
}
