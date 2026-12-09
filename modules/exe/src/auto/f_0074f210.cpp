#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c4d0]
int l_Add_0072c4d0(lua_State* L);
// src: EXE [0x0098c84c]
extern const char g_szAdd_0098c84c[];
// src: GUESS (confidence: medium) [0x00745ea0]
int l_Call_00745ea0(lua_State* L);
// src: EXE [0x0098c850]
extern const char g_szCall_0098c850[];
// src: GUESS (confidence: medium) [0x00704a50]
int l_CallImmediate_00704a50(lua_State* L);
// src: EXE [0x0098c858]
extern const char g_szCallImmediate_0098c858[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c868]
extern const char g_szCount_0098c868[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c870]
extern const char g_szDispatch_0098c870[];
// src: GUESS (confidence: medium) [0x00717040]
int l_Remove_00717040(lua_State* L);
// src: EXE [0x0098c87c]
extern const char g_szRemove_0098c87c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c884]
extern const char g_szRemoveAll_0098c884[];

// src: GUESS (confidence: medium) [0x0074f210]
void RegisterMethods_0074f210(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c4d0, 1);
    lua_setfield(L, -3, g_szAdd_0098c84c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745ea0, 1);
    lua_setfield(L, -3, g_szCall_0098c850);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704a50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c858);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c868);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c870);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717040, 1);
    lua_setfield(L, -3, g_szRemove_0098c87c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c884);
}
