#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732c50]
int l_Add_00732c50(lua_State* L);
// src: EXE [0x00991814]
extern const char g_szAdd_00991814[];
// src: GUESS (confidence: medium) [0x007086b0]
int l_Call_007086b0(lua_State* L);
// src: EXE [0x00991818]
extern const char g_szCall_00991818[];
// src: GUESS (confidence: medium) [0x007086f0]
int l_CallImmediate_007086f0(lua_State* L);
// src: EXE [0x00991820]
extern const char g_szCallImmediate_00991820[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991830]
extern const char g_szCount_00991830[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991838]
extern const char g_szDispatch_00991838[];
// src: GUESS (confidence: medium) [0x0071f1a0]
int l_Remove_0071f1a0(lua_State* L);
// src: EXE [0x00991844]
extern const char g_szRemove_00991844[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0099184c]
extern const char g_szRemoveAll_0099184c[];

// src: GUESS (confidence: medium) [0x00742e10]
void RegisterMethods_00742e10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732c50, 1);
    lua_setfield(L, -3, g_szAdd_00991814);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007086b0, 1);
    lua_setfield(L, -3, g_szCall_00991818);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007086f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991820);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991830);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991838);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f1a0, 1);
    lua_setfield(L, -3, g_szRemove_00991844);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0099184c);
}
