#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d190]
int l_Add_0072d190(lua_State* L);
// src: EXE [0x0098d220]
extern const char g_szAdd_0098d220[];
// src: GUESS (confidence: medium) [0x00746390]
int l_Call_00746390(lua_State* L);
// src: EXE [0x0098d224]
extern const char g_szCall_0098d224[];
// src: GUESS (confidence: medium) [0x00705030]
int l_CallImmediate_00705030(lua_State* L);
// src: EXE [0x0098d22c]
extern const char g_szCallImmediate_0098d22c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d23c]
extern const char g_szCount_0098d23c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d244]
extern const char g_szDispatch_0098d244[];
// src: GUESS (confidence: medium) [0x00718030]
int l_Remove_00718030(lua_State* L);
// src: EXE [0x0098d250]
extern const char g_szRemove_0098d250[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d258]
extern const char g_szRemoveAll_0098d258[];

// src: GUESS (confidence: medium) [0x0074ffe0]
void RegisterMethods_0074ffe0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d190, 1);
    lua_setfield(L, -3, g_szAdd_0098d220);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746390, 1);
    lua_setfield(L, -3, g_szCall_0098d224);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705030, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d22c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d23c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d244);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718030, 1);
    lua_setfield(L, -3, g_szRemove_0098d250);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d258);
}
