#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072cdd0]
int l_Add_0072cdd0(lua_State* L);
// src: EXE [0x0098cf3c]
extern const char g_szAdd_0098cf3c[];
// src: GUESS (confidence: medium) [0x00746240]
int l_Call_00746240(lua_State* L);
// src: EXE [0x0098cf40]
extern const char g_szCall_0098cf40[];
// src: GUESS (confidence: medium) [0x00704e40]
int l_CallImmediate_00704e40(lua_State* L);
// src: EXE [0x0098cf48]
extern const char g_szCallImmediate_0098cf48[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cf58]
extern const char g_szCount_0098cf58[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cf60]
extern const char g_szDispatch_0098cf60[];
// src: GUESS (confidence: medium) [0x00717b80]
int l_Remove_00717b80(lua_State* L);
// src: EXE [0x0098cf6c]
extern const char g_szRemove_0098cf6c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cf74]
extern const char g_szRemoveAll_0098cf74[];

// src: GUESS (confidence: medium) [0x0074fcb0]
void RegisterMethods_0074fcb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cdd0, 1);
    lua_setfield(L, -3, g_szAdd_0098cf3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746240, 1);
    lua_setfield(L, -3, g_szCall_0098cf40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704e40, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cf48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cf58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cf60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717b80, 1);
    lua_setfield(L, -3, g_szRemove_0098cf6c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cf74);
}
