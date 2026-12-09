#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c7d0]
int l_Add_0072c7d0(lua_State* L);
// src: EXE [0x0098ca9c]
extern const char g_szAdd_0098ca9c[];
// src: GUESS (confidence: medium) [0x00746020]
int l_Call_00746020(lua_State* L);
// src: EXE [0x0098caa0]
extern const char g_szCall_0098caa0[];
// src: GUESS (confidence: medium) [0x00704b50]
int l_CallImmediate_00704b50(lua_State* L);
// src: EXE [0x0098caa8]
extern const char g_szCallImmediate_0098caa8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cab8]
extern const char g_szCount_0098cab8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cac0]
extern const char g_szDispatch_0098cac0[];
// src: GUESS (confidence: medium) [0x00717400]
int l_Remove_00717400(lua_State* L);
// src: EXE [0x0098cacc]
extern const char g_szRemove_0098cacc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098cad4]
extern const char g_szRemoveAll_0098cad4[];

// src: GUESS (confidence: medium) [0x0074f650]
void RegisterMethods_0074f650(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c7d0, 1);
    lua_setfield(L, -3, g_szAdd_0098ca9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746020, 1);
    lua_setfield(L, -3, g_szCall_0098caa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704b50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098caa8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cab8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cac0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717400, 1);
    lua_setfield(L, -3, g_szRemove_0098cacc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cad4);
}
