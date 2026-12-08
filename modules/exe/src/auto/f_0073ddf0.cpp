#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730310]
int l_Add_00730310(lua_State* L);
// src: EXE [0x0098f848]
extern const char g_szAdd_0098f848[];
// src: GUESS (confidence: medium) [0x00706910]
int l_Call_00706910(lua_State* L);
// src: EXE [0x0098f84c]
extern const char g_szCall_0098f84c[];
// src: GUESS (confidence: medium) [0x00706950]
int l_CallImmediate_00706950(lua_State* L);
// src: EXE [0x0098f854]
extern const char g_szCallImmediate_0098f854[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f864]
extern const char g_szCount_0098f864[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f86c]
extern const char g_szDispatch_0098f86c[];
// src: GUESS (confidence: medium) [0x0071be10]
int l_Remove_0071be10(lua_State* L);
// src: EXE [0x0098f878]
extern const char g_szRemove_0098f878[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f880]
extern const char g_szRemoveAll_0098f880[];

// src: GUESS (confidence: medium) [0x0073ddf0]
void RegisterMethods_0073ddf0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730310, 1);
    lua_setfield(L, -3, g_szAdd_0098f848);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706910, 1);
    lua_setfield(L, -3, g_szCall_0098f84c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706950, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f854);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f864);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f86c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071be10, 1);
    lua_setfield(L, -3, g_szRemove_0098f878);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f880);
}
