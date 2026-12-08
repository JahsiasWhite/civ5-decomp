#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732b90]
int l_Add_00732b90(lua_State* L);
// src: EXE [0x00991780]
extern const char g_szAdd_00991780[];
// src: GUESS (confidence: medium) [0x00708630]
int l_Call_00708630(lua_State* L);
// src: EXE [0x00991784]
extern const char g_szCall_00991784[];
// src: GUESS (confidence: medium) [0x00708670]
int l_CallImmediate_00708670(lua_State* L);
// src: EXE [0x0099178c]
extern const char g_szCallImmediate_0099178c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0099179c]
extern const char g_szCount_0099179c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009917a4]
extern const char g_szDispatch_009917a4[];
// src: GUESS (confidence: medium) [0x0071f0b0]
int l_Remove_0071f0b0(lua_State* L);
// src: EXE [0x009917b0]
extern const char g_szRemove_009917b0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009917b8]
extern const char g_szRemoveAll_009917b8[];

// src: GUESS (confidence: medium) [0x00742c60]
void RegisterMethods_00742c60(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732b90, 1);
    lua_setfield(L, -3, g_szAdd_00991780);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708630, 1);
    lua_setfield(L, -3, g_szCall_00991784);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708670, 1);
    lua_setfield(L, -3, g_szCallImmediate_0099178c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0099179c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009917a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f0b0, 1);
    lua_setfield(L, -3, g_szRemove_009917b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009917b8);
}
