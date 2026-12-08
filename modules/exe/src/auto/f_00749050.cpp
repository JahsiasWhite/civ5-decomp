#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x007273d0]
int l_Add_007273d0(lua_State* L);
// src: EXE [0x009889dc]
extern const char g_szAdd_009889dc[];
// src: GUESS (confidence: medium) [0x00743c40]
int l_Call_00743c40(lua_State* L);
// src: EXE [0x009889e0]
extern const char g_szCall_009889e0[];
// src: GUESS (confidence: medium) [0x007025a0]
int l_CallImmediate_007025a0(lua_State* L);
// src: EXE [0x009889e8]
extern const char g_szCallImmediate_009889e8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009889f8]
extern const char g_szCount_009889f8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00988a00]
extern const char g_szDispatch_00988a00[];
// src: GUESS (confidence: medium) [0x00710b00]
int l_Remove_00710b00(lua_State* L);
// src: EXE [0x00988a0c]
extern const char g_szRemove_00988a0c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00988a14]
extern const char g_szRemoveAll_00988a14[];

// src: GUESS (confidence: medium) [0x00749050]
void RegisterMethods_00749050(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_007273d0, 1);
    lua_setfield(L, -3, g_szAdd_009889dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743c40, 1);
    lua_setfield(L, -3, g_szCall_009889e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007025a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009889e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009889f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00988a00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00710b00, 1);
    lua_setfield(L, -3, g_szRemove_00988a0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00988a14);
}
