#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732710]
int l_Add_00732710(lua_State* L);
// src: EXE [0x00991408]
extern const char g_szAdd_00991408[];
// src: GUESS (confidence: medium) [0x007082f0]
int l_Call_007082f0(lua_State* L);
// src: EXE [0x0099140c]
extern const char g_szCall_0099140c[];
// src: GUESS (confidence: medium) [0x00708340]
int l_CallImmediate_00708340(lua_State* L);
// src: EXE [0x00991414]
extern const char g_szCallImmediate_00991414[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00991424]
extern const char g_szCount_00991424[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0099142c]
extern const char g_szDispatch_0099142c[];
// src: GUESS (confidence: medium) [0x0071eb10]
int l_Remove_0071eb10(lua_State* L);
// src: EXE [0x00991438]
extern const char g_szRemove_00991438[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991440]
extern const char g_szRemoveAll_00991440[];

// src: GUESS (confidence: medium) [0x00742240]
void RegisterMethods_00742240(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732710, 1);
    lua_setfield(L, -3, g_szAdd_00991408);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007082f0, 1);
    lua_setfield(L, -3, g_szCall_0099140c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708340, 1);
    lua_setfield(L, -3, g_szCallImmediate_00991414);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00991424);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0099142c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071eb10, 1);
    lua_setfield(L, -3, g_szRemove_00991438);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991440);
}
