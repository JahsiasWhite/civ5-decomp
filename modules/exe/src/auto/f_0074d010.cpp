#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072a850]
int l_Add_0072a850(lua_State* L);
// src: EXE [0x0098b254]
extern const char g_szAdd_0098b254[];
// src: GUESS (confidence: medium) [0x00745030]
int l_Call_00745030(lua_State* L);
// src: EXE [0x0098b258]
extern const char g_szCall_0098b258[];
// src: GUESS (confidence: medium) [0x00703b30]
int l_CallImmediate_00703b30(lua_State* L);
// src: EXE [0x0098b260]
extern const char g_szCallImmediate_0098b260[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b270]
extern const char g_szCount_0098b270[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b278]
extern const char g_szDispatch_0098b278[];
// src: GUESS (confidence: medium) [0x00714ca0]
int l_Remove_00714ca0(lua_State* L);
// src: EXE [0x0098b284]
extern const char g_szRemove_0098b284[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b28c]
extern const char g_szRemoveAll_0098b28c[];

// src: GUESS (confidence: medium) [0x0074d010]
void RegisterMethods_0074d010(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a850, 1);
    lua_setfield(L, -3, g_szAdd_0098b254);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745030, 1);
    lua_setfield(L, -3, g_szCall_0098b258);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703b30, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b260);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b270);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b278);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714ca0, 1);
    lua_setfield(L, -3, g_szRemove_0098b284);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b28c);
}
