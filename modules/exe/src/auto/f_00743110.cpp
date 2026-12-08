#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732e90]
int l_Add_00732e90(lua_State* L);
// src: EXE [0x009919d0]
extern const char g_szAdd_009919d0[];
// src: GUESS (confidence: medium) [0x007087e0]
int l_Call_007087e0(lua_State* L);
// src: EXE [0x009919d4]
extern const char g_szCall_009919d4[];
// src: GUESS (confidence: medium) [0x00708820]
int l_CallImmediate_00708820(lua_State* L);
// src: EXE [0x009919dc]
extern const char g_szCallImmediate_009919dc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009919ec]
extern const char g_szCount_009919ec[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009919f4]
extern const char g_szDispatch_009919f4[];
// src: GUESS (confidence: medium) [0x0071f470]
int l_Remove_0071f470(lua_State* L);
// src: EXE [0x00991a00]
extern const char g_szRemove_00991a00[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991a08]
extern const char g_szRemoveAll_00991a08[];

// src: GUESS (confidence: medium) [0x00743110]
void RegisterMethods_00743110(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732e90, 1);
    lua_setfield(L, -3, g_szAdd_009919d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007087e0, 1);
    lua_setfield(L, -3, g_szCall_009919d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708820, 1);
    lua_setfield(L, -3, g_szCallImmediate_009919dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009919ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009919f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071f470, 1);
    lua_setfield(L, -3, g_szRemove_00991a00);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991a08);
}
