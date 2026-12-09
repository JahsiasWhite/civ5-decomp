#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ce90]
int l_Add_0072ce90(lua_State* L);
// src: EXE [0x0098cfd0]
extern const char g_szAdd_0098cfd0[];
// src: GUESS (confidence: medium) [0x007462c0]
int l_Call_007462c0(lua_State* L);
// src: EXE [0x0098cfd4]
extern const char g_szCall_0098cfd4[];
// src: GUESS (confidence: medium) [0x00704ea0]
int l_CallImmediate_00704ea0(lua_State* L);
// src: EXE [0x0098cfdc]
extern const char g_szCallImmediate_0098cfdc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cfec]
extern const char g_szCount_0098cfec[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cff4]
extern const char g_szDispatch_0098cff4[];
// src: GUESS (confidence: medium) [0x00717c70]
int l_Remove_00717c70(lua_State* L);
// src: EXE [0x0098d000]
extern const char g_szRemove_0098d000[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d008]
extern const char g_szRemoveAll_0098d008[];

// src: GUESS (confidence: medium) [0x0074fdc0]
void RegisterMethods_0074fdc0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ce90, 1);
    lua_setfield(L, -3, g_szAdd_0098cfd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007462c0, 1);
    lua_setfield(L, -3, g_szCall_0098cfd4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704ea0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cfdc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cfec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cff4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717c70, 1);
    lua_setfield(L, -3, g_szRemove_0098d000);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d008);
}
