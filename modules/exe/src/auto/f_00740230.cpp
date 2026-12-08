#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007318d0]
int l_Add_007318d0(lua_State* L);
// src: EXE [0x0099090c]
extern const char g_szAdd_0099090c[];
// src: GUESS (confidence: medium) [0x007075c0]
int l_Call_007075c0(lua_State* L);
// src: EXE [0x00990910]
extern const char g_szCall_00990910[];
// src: GUESS (confidence: medium) [0x00707600]
int l_CallImmediate_00707600(lua_State* L);
// src: EXE [0x00990918]
extern const char g_szCallImmediate_00990918[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990928]
extern const char g_szCount_00990928[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990930]
extern const char g_szDispatch_00990930[];
// src: GUESS (confidence: medium) [0x0071d940]
int l_Remove_0071d940(lua_State* L);
// src: EXE [0x0099093c]
extern const char g_szRemove_0099093c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00990944]
extern const char g_szRemoveAll_00990944[];

// src: GUESS (confidence: medium) [0x00740230]
void RegisterMethods_00740230(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007318d0, 1);
    lua_setfield(L, -3, g_szAdd_0099090c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007075c0, 1);
    lua_setfield(L, -3, g_szCall_00990910);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707600, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990918);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990928);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990930);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071d940, 1);
    lua_setfield(L, -3, g_szRemove_0099093c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00990944);
}
