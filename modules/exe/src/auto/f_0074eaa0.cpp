#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bf90]
int l_Add_0072bf90(lua_State* L);
// src: EXE [0x0098c440]
extern const char g_szAdd_0098c440[];
// src: GUESS (confidence: medium) [0x00745b50]
int l_Call_00745b50(lua_State* L);
// src: EXE [0x0098c444]
extern const char g_szCall_0098c444[];
// src: GUESS (confidence: medium) [0x007047b0]
int l_CallImmediate_007047b0(lua_State* L);
// src: EXE [0x0098c44c]
extern const char g_szCallImmediate_0098c44c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c45c]
extern const char g_szCount_0098c45c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c464]
extern const char g_szDispatch_0098c464[];
// src: GUESS (confidence: medium) [0x007169b0]
int l_Remove_007169b0(lua_State* L);
// src: EXE [0x0098c470]
extern const char g_szRemove_0098c470[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c478]
extern const char g_szRemoveAll_0098c478[];

// src: GUESS (confidence: medium) [0x0074eaa0]
void RegisterMethods_0074eaa0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bf90, 1);
    lua_setfield(L, -3, g_szAdd_0098c440);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745b50, 1);
    lua_setfield(L, -3, g_szCall_0098c444);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007047b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c44c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c45c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c464);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007169b0, 1);
    lua_setfield(L, -3, g_szRemove_0098c470);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c478);
}
