#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ec90]
int l_Add_0072ec90(lua_State* L);
// src: EXE [0x0098e6f0]
extern const char g_szAdd_0098e6f0[];
// src: GUESS (confidence: medium) [0x00746ed0]
int l_Call_00746ed0(lua_State* L);
// src: EXE [0x0098e6f4]
extern const char g_szCall_0098e6f4[];
// src: GUESS (confidence: medium) [0x00705b60]
int l_CallImmediate_00705b60(lua_State* L);
// src: EXE [0x0098e6fc]
extern const char g_szCallImmediate_0098e6fc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e70c]
extern const char g_szCount_0098e70c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e714]
extern const char g_szDispatch_0098e714[];
// src: GUESS (confidence: medium) [0x0071a1f0]
int l_Remove_0071a1f0(lua_State* L);
// src: EXE [0x0098e720]
extern const char g_szRemove_0098e720[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e728]
extern const char g_szRemoveAll_0098e728[];

// src: GUESS (confidence: medium) [0x00751fd0]
void RegisterMethods_00751fd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ec90, 1);
    lua_setfield(L, -3, g_szAdd_0098e6f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746ed0, 1);
    lua_setfield(L, -3, g_szCall_0098e6f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705b60, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e6fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e70c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e714);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a1f0, 1);
    lua_setfield(L, -3, g_szRemove_0098e720);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e728);
}
