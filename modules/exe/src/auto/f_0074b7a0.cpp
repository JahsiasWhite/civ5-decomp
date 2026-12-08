#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00729350]
int l_Add_00729350(lua_State* L);
// src: EXE [0x0098a224]
extern const char g_szAdd_0098a224[];
// src: GUESS (confidence: medium) [0x007446e0]
int l_Call_007446e0(lua_State* L);
// src: EXE [0x0098a228]
extern const char g_szCall_0098a228[];
// src: GUESS (confidence: medium) [0x007031a0]
int l_CallImmediate_007031a0(lua_State* L);
// src: EXE [0x0098a230]
extern const char g_szCallImmediate_0098a230[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098a240]
extern const char g_szCount_0098a240[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098a248]
extern const char g_szDispatch_0098a248[];
// src: GUESS (confidence: medium) [0x00713260]
int l_Remove_00713260(lua_State* L);
// src: EXE [0x0098a254]
extern const char g_szRemove_0098a254[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098a25c]
extern const char g_szRemoveAll_0098a25c[];

// src: GUESS (confidence: medium) [0x0074b7a0]
void RegisterMethods_0074b7a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00729350, 1);
    lua_setfield(L, -3, g_szAdd_0098a224);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007446e0, 1);
    lua_setfield(L, -3, g_szCall_0098a228);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007031a0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098a230);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098a240);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098a248);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00713260, 1);
    lua_setfield(L, -3, g_szRemove_0098a254);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098a25c);
}
