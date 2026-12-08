#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727490]
int l_Add_00727490(lua_State* L);
// src: EXE [0x00988a70]
extern const char g_szAdd_00988a70[];
// src: GUESS (confidence: medium) [0x00743c70]
int l_Call_00743c70(lua_State* L);
// src: EXE [0x00988a74]
extern const char g_szCall_00988a74[];
// src: GUESS (confidence: medium) [0x007025e0]
int l_CallImmediate_007025e0(lua_State* L);
// src: EXE [0x00988a7c]
extern const char g_szCallImmediate_00988a7c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00988a8c]
extern const char g_szCount_00988a8c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988a94]
extern const char g_szDispatch_00988a94[];
// src: GUESS (confidence: medium) [0x00710bf0]
int l_Remove_00710bf0(lua_State* L);
// src: EXE [0x00988aa0]
extern const char g_szRemove_00988aa0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988aa8]
extern const char g_szRemoveAll_00988aa8[];

// src: GUESS (confidence: medium) [0x00749160]
void RegisterMethods_00749160(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727490, 1);
    lua_setfield(L, -3, g_szAdd_00988a70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743c70, 1);
    lua_setfield(L, -3, g_szCall_00988a74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007025e0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00988a7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00988a8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988a94);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710bf0, 1);
    lua_setfield(L, -3, g_szRemove_00988aa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988aa8);
}
