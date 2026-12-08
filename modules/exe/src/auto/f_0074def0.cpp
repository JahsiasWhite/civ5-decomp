#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b690]
int l_Add_0072b690(lua_State* L);
// src: EXE [0x0098bd50]
extern const char g_szAdd_0098bd50[];
// src: GUESS (confidence: medium) [0x007455f0]
int l_Call_007455f0(lua_State* L);
// src: EXE [0x0098bd54]
extern const char g_szCall_0098bd54[];
// src: GUESS (confidence: medium) [0x00704240]
int l_CallImmediate_00704240(lua_State* L);
// src: EXE [0x0098bd5c]
extern const char g_szCallImmediate_0098bd5c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bd6c]
extern const char g_szCount_0098bd6c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bd74]
extern const char g_szDispatch_0098bd74[];
// src: GUESS (confidence: medium) [0x00715e70]
int l_Remove_00715e70(lua_State* L);
// src: EXE [0x0098bd80]
extern const char g_szRemove_0098bd80[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bd88]
extern const char g_szRemoveAll_0098bd88[];

// src: GUESS (confidence: medium) [0x0074def0]
void RegisterMethods_0074def0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b690, 1);
    lua_setfield(L, -3, g_szAdd_0098bd50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007455f0, 1);
    lua_setfield(L, -3, g_szCall_0098bd54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704240, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bd5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bd6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bd74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715e70, 1);
    lua_setfield(L, -3, g_szRemove_0098bd80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bd88);
}
