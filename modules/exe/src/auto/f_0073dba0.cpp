#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730190]
int l_Add_00730190(lua_State* L);
// src: EXE [0x0098f720]
extern const char g_szAdd_0098f720[];
// src: GUESS (confidence: medium) [0x00706850]
int l_Call_00706850(lua_State* L);
// src: EXE [0x0098f724]
extern const char g_szCall_0098f724[];
// src: GUESS (confidence: medium) [0x00706890]
int l_CallImmediate_00706890(lua_State* L);
// src: EXE [0x0098f72c]
extern const char g_szCallImmediate_0098f72c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f73c]
extern const char g_szCount_0098f73c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f744]
extern const char g_szDispatch_0098f744[];
// src: GUESS (confidence: medium) [0x0071bc30]
int l_Remove_0071bc30(lua_State* L);
// src: EXE [0x0098f750]
extern const char g_szRemove_0098f750[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f758]
extern const char g_szRemoveAll_0098f758[];

// src: GUESS (confidence: medium) [0x0073dba0]
void RegisterMethods_0073dba0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730190, 1);
    lua_setfield(L, -3, g_szAdd_0098f720);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706850, 1);
    lua_setfield(L, -3, g_szCall_0098f724);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706890, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f72c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f73c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f744);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071bc30, 1);
    lua_setfield(L, -3, g_szRemove_0098f750);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f758);
}
