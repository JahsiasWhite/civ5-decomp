#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ebd0]
int l_Add_0072ebd0(lua_State* L);
// src: EXE [0x0098e65c]
extern const char g_szAdd_0098e65c[];
// src: GUESS (confidence: medium) [0x00746e70]
int l_Call_00746e70(lua_State* L);
// src: EXE [0x0098e660]
extern const char g_szCall_0098e660[];
// src: GUESS (confidence: medium) [0x00705b10]
int l_CallImmediate_00705b10(lua_State* L);
// src: EXE [0x0098e668]
extern const char g_szCallImmediate_0098e668[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e678]
extern const char g_szCount_0098e678[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e680]
extern const char g_szDispatch_0098e680[];
// src: GUESS (confidence: medium) [0x0071a100]
int l_Remove_0071a100(lua_State* L);
// src: EXE [0x0098e68c]
extern const char g_szRemove_0098e68c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098e694]
extern const char g_szRemoveAll_0098e694[];

// src: GUESS (confidence: medium) [0x00751eb0]
void RegisterMethods_00751eb0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ebd0, 1);
    lua_setfield(L, -3, g_szAdd_0098e65c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00746e70, 1);
    lua_setfield(L, -3, g_szCall_0098e660);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705b10, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e668);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e678);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e680);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a100, 1);
    lua_setfield(L, -3, g_szRemove_0098e68c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e694);
}
