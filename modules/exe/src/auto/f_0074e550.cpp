#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bbd0]
int l_Add_0072bbd0(lua_State* L);
// src: EXE [0x0098c15c]
extern const char g_szAdd_0098c15c[];
// src: GUESS (confidence: medium) [0x00745900]
int l_Call_00745900(lua_State* L);
// src: EXE [0x0098c160]
extern const char g_szCall_0098c160[];
// src: GUESS (confidence: medium) [0x007045d0]
int l_CallImmediate_007045d0(lua_State* L);
// src: EXE [0x0098c168]
extern const char g_szCallImmediate_0098c168[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c178]
extern const char g_szCount_0098c178[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c180]
extern const char g_szDispatch_0098c180[];
// src: GUESS (confidence: medium) [0x00716500]
int l_Remove_00716500(lua_State* L);
// src: EXE [0x0098c18c]
extern const char g_szRemove_0098c18c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c194]
extern const char g_szRemoveAll_0098c194[];

// src: GUESS (confidence: medium) [0x0074e550]
void RegisterMethods_0074e550(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bbd0, 1);
    lua_setfield(L, -3, g_szAdd_0098c15c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745900, 1);
    lua_setfield(L, -3, g_szCall_0098c160);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007045d0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c168);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c178);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c180);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716500, 1);
    lua_setfield(L, -3, g_szRemove_0098c18c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c194);
}
