#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072fd10]
int l_Add_0072fd10(lua_State* L);
// src: EXE [0x0098f3a8]
extern const char g_szAdd_0098f3a8[];
// src: GUESS (confidence: medium) [0x00706550]
int l_Call_00706550(lua_State* L);
// src: EXE [0x0098f3ac]
extern const char g_szCall_0098f3ac[];
// src: GUESS (confidence: medium) [0x00706590]
int l_CallImmediate_00706590(lua_State* L);
// src: EXE [0x0098f3b4]
extern const char g_szCallImmediate_0098f3b4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098f3c4]
extern const char g_szCount_0098f3c4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098f3cc]
extern const char g_szDispatch_0098f3cc[];
// src: GUESS (confidence: medium) [0x0071b690]
int l_Remove_0071b690(lua_State* L);
// src: EXE [0x0098f3d8]
extern const char g_szRemove_0098f3d8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098f3e0]
extern const char g_szRemoveAll_0098f3e0[];

// src: GUESS (confidence: medium) [0x0073d180]
void RegisterMethods_0073d180(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072fd10, 1);
    lua_setfield(L, -3, g_szAdd_0098f3a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706550, 1);
    lua_setfield(L, -3, g_szCall_0098f3ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706590, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098f3b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098f3c4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098f3cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b690, 1);
    lua_setfield(L, -3, g_szRemove_0098f3d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098f3e0);
}
