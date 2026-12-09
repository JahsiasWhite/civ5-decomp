#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c650]
int l_Add_0072c650(lua_State* L);
// src: EXE [0x0098c974]
extern const char g_szAdd_0098c974[];
// src: GUESS (confidence: medium) [0x00745f60]
int l_Call_00745f60(lua_State* L);
// src: EXE [0x0098c978]
extern const char g_szCall_0098c978[];
// src: GUESS (confidence: medium) [0x00704ad0]
int l_CallImmediate_00704ad0(lua_State* L);
// src: EXE [0x0098c980]
extern const char g_szCallImmediate_0098c980[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c990]
extern const char g_szCount_0098c990[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c998]
extern const char g_szDispatch_0098c998[];
// src: GUESS (confidence: medium) [0x00717220]
int l_Remove_00717220(lua_State* L);
// src: EXE [0x0098c9a4]
extern const char g_szRemove_0098c9a4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c9ac]
extern const char g_szRemoveAll_0098c9ac[];

// src: GUESS (confidence: medium) [0x0074f430]
void RegisterMethods_0074f430(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c650, 1);
    lua_setfield(L, -3, g_szAdd_0098c974);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745f60, 1);
    lua_setfield(L, -3, g_szCall_0098c978);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704ad0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c980);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c990);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c998);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717220, 1);
    lua_setfield(L, -3, g_szRemove_0098c9a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c9ac);
}
