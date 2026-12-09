#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730850]
int l_Add_00730850(lua_State* L);
// src: EXE [0x0098fc54]
extern const char g_szAdd_0098fc54[];
// src: GUESS (confidence: medium) [0x00747310]
int l_Call_00747310(lua_State* L);
// src: EXE [0x0098fc58]
extern const char g_szCall_0098fc58[];
// src: GUESS (confidence: medium) [0x00706c20]
int l_CallImmediate_00706c20(lua_State* L);
// src: EXE [0x0098fc60]
extern const char g_szCallImmediate_0098fc60[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098fc70]
extern const char g_szCount_0098fc70[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098fc78]
extern const char g_szDispatch_0098fc78[];
// src: GUESS (confidence: medium) [0x0071c4a0]
int l_Remove_0071c4a0(lua_State* L);
// src: EXE [0x0098fc84]
extern const char g_szRemove_0098fc84[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098fc8c]
extern const char g_szRemoveAll_0098fc8c[];

// src: GUESS (confidence: medium) [0x00752b80]
void RegisterMethods_00752b80(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730850, 1);
    lua_setfield(L, -3, g_szAdd_0098fc54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747310, 1);
    lua_setfield(L, -3, g_szCall_0098fc58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706c20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098fc60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098fc70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098fc78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071c4a0, 1);
    lua_setfield(L, -3, g_szRemove_0098fc84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098fc8c);
}
