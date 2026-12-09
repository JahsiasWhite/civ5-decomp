#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072d910]
int l_Add_0072d910(lua_State* L);
// src: EXE [0x0098d7e8]
extern const char g_szAdd_0098d7e8[];
// src: GUESS (confidence: medium) [0x00746690]
int l_Call_00746690(lua_State* L);
// src: EXE [0x0098d7ec]
extern const char g_szCall_0098d7ec[];
// src: GUESS (confidence: medium) [0x00705370]
int l_CallImmediate_00705370(lua_State* L);
// src: EXE [0x0098d7f4]
extern const char g_szCallImmediate_0098d7f4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d804]
extern const char g_szCount_0098d804[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d80c]
extern const char g_szDispatch_0098d80c[];
// src: GUESS (confidence: medium) [0x00718990]
int l_Remove_00718990(lua_State* L);
// src: EXE [0x0098d818]
extern const char g_szRemove_0098d818[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098d820]
extern const char g_szRemoveAll_0098d820[];

// src: GUESS (confidence: medium) [0x00750860]
void RegisterMethods_00750860(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d910, 1);
    lua_setfield(L, -3, g_szAdd_0098d7e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746690, 1);
    lua_setfield(L, -3, g_szCall_0098d7ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705370, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d7f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d804);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d80c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718990, 1);
    lua_setfield(L, -3, g_szRemove_0098d818);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d820);
}
