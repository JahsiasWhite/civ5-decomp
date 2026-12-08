#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00730010]
int l_Add_00730010(lua_State* L);
// src: EXE [0x0098f5f8]
extern const char g_szAdd_0098f5f8[];
// src: GUESS (confidence: medium) [0x00706750]
int l_Call_00706750(lua_State* L);
// src: EXE [0x0098f5fc]
extern const char g_szCall_0098f5fc[];
// src: GUESS (confidence: medium) [0x00706790]
int l_CallImmediate_00706790(lua_State* L);
// src: EXE [0x0098f604]
extern const char g_szCallImmediate_0098f604[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f614]
extern const char g_szCount_0098f614[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f61c]
extern const char g_szDispatch_0098f61c[];
// src: GUESS (confidence: medium) [0x0071ba50]
int l_Remove_0071ba50(lua_State* L);
// src: EXE [0x0098f628]
extern const char g_szRemove_0098f628[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f630]
extern const char g_szRemoveAll_0098f630[];

// src: GUESS (confidence: medium) [0x0073d840]
void RegisterMethods_0073d840(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00730010, 1);
    lua_setfield(L, -3, g_szAdd_0098f5f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706750, 1);
    lua_setfield(L, -3, g_szCall_0098f5fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706790, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f604);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f614);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f61c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ba50, 1);
    lua_setfield(L, -3, g_szRemove_0098f628);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f630);
}
