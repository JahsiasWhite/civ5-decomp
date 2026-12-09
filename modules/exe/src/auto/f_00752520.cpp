#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072f1d0]
int l_Add_0072f1d0(lua_State* L);
// src: EXE [0x0098eafc]
extern const char g_szAdd_0098eafc[];
// src: GUESS (confidence: medium) [0x007470d0]
int l_Call_007470d0(lua_State* L);
// src: EXE [0x0098eb00]
extern const char g_szCall_0098eb00[];
// src: GUESS (confidence: medium) [0x00705e10]
int l_CallImmediate_00705e10(lua_State* L);
// src: EXE [0x0098eb08]
extern const char g_szCallImmediate_0098eb08[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098eb18]
extern const char g_szCount_0098eb18[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098eb20]
extern const char g_szDispatch_0098eb20[];
// src: GUESS (confidence: medium) [0x0071a880]
int l_Remove_0071a880(lua_State* L);
// src: EXE [0x0098eb2c]
extern const char g_szRemove_0098eb2c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098eb34]
extern const char g_szRemoveAll_0098eb34[];

// src: GUESS (confidence: medium) [0x00752520]
void RegisterMethods_00752520(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f1d0, 1);
    lua_setfield(L, -3, g_szAdd_0098eafc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007470d0, 1);
    lua_setfield(L, -3, g_szCall_0098eb00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705e10, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098eb08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098eb18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098eb20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a880, 1);
    lua_setfield(L, -3, g_szRemove_0098eb2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098eb34);
}
