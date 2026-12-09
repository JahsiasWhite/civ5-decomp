#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c890]
int l_Add_0072c890(lua_State* L);
// src: EXE [0x0098cb30]
extern const char g_szAdd_0098cb30[];
// src: GUESS (confidence: medium) [0x007460a0]
int l_Call_007460a0(lua_State* L);
// src: EXE [0x0098cb34]
extern const char g_szCall_0098cb34[];
// src: GUESS (confidence: medium) [0x00704bc0]
int l_CallImmediate_00704bc0(lua_State* L);
// src: EXE [0x0098cb3c]
extern const char g_szCallImmediate_0098cb3c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cb4c]
extern const char g_szCount_0098cb4c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cb54]
extern const char g_szDispatch_0098cb54[];
// src: GUESS (confidence: medium) [0x007174f0]
int l_Remove_007174f0(lua_State* L);
// src: EXE [0x0098cb60]
extern const char g_szRemove_0098cb60[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cb68]
extern const char g_szRemoveAll_0098cb68[];

// src: GUESS (confidence: medium) [0x0074f760]
void RegisterMethods_0074f760(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c890, 1);
    lua_setfield(L, -3, g_szAdd_0098cb30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007460a0, 1);
    lua_setfield(L, -3, g_szCall_0098cb34);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704bc0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cb3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cb4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cb54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007174f0, 1);
    lua_setfield(L, -3, g_szRemove_0098cb60);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cb68);
}
