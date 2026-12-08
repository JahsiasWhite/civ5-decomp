#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b750]
int l_Add_0072b750(lua_State* L);
// src: EXE [0x0098bde4]
extern const char g_szAdd_0098bde4[];
// src: GUESS (confidence: medium) [0x00745650]
int l_Call_00745650(lua_State* L);
// src: EXE [0x0098bde8]
extern const char g_szCall_0098bde8[];
// src: GUESS (confidence: medium) [0x00704290]
int l_CallImmediate_00704290(lua_State* L);
// src: EXE [0x0098bdf0]
extern const char g_szCallImmediate_0098bdf0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098be00]
extern const char g_szCount_0098be00[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098be08]
extern const char g_szDispatch_0098be08[];
// src: GUESS (confidence: medium) [0x00715f60]
int l_Remove_00715f60(lua_State* L);
// src: EXE [0x0098be14]
extern const char g_szRemove_0098be14[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098be1c]
extern const char g_szRemoveAll_0098be1c[];

// src: GUESS (confidence: medium) [0x0074e000]
void RegisterMethods_0074e000(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b750, 1);
    lua_setfield(L, -3, g_szAdd_0098bde4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745650, 1);
    lua_setfield(L, -3, g_szCall_0098bde8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704290, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bdf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098be00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098be08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715f60, 1);
    lua_setfield(L, -3, g_szRemove_0098be14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098be1c);
}
