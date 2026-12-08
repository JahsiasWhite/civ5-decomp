#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732a10]
int l_Add_00732a10(lua_State* L);
// src: EXE [0x00991658]
extern const char g_szAdd_00991658[];
// src: GUESS (confidence: medium) [0x00708510]
int l_Call_00708510(lua_State* L);
// src: EXE [0x0099165c]
extern const char g_szCall_0099165c[];
// src: GUESS (confidence: medium) [0x00708550]
int l_CallImmediate_00708550(lua_State* L);
// src: EXE [0x00991664]
extern const char g_szCallImmediate_00991664[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991674]
extern const char g_szCount_00991674[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0099167c]
extern const char g_szDispatch_0099167c[];
// src: GUESS (confidence: medium) [0x0071eed0]
int l_Remove_0071eed0(lua_State* L);
// src: EXE [0x00991688]
extern const char g_szRemove_00991688[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991690]
extern const char g_szRemoveAll_00991690[];

// src: GUESS (confidence: medium) [0x00742900]
void RegisterMethods_00742900(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732a10, 1);
    lua_setfield(L, -3, g_szAdd_00991658);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00708510, 1);
    lua_setfield(L, -3, g_szCall_0099165c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708550, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991664);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991674);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0099167c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071eed0, 1);
    lua_setfield(L, -3, g_szRemove_00991688);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991690);
}
