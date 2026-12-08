#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072bb10]
int l_Add_0072bb10(lua_State* L);
// src: EXE [0x0098c0c8]
extern const char g_szAdd_0098c0c8[];
// src: GUESS (confidence: medium) [0x007044f0]
int l_Call_007044f0(lua_State* L);
// src: EXE [0x0098c0cc]
extern const char g_szCall_0098c0cc[];
// src: GUESS (confidence: medium) [0x00704560]
int l_CallImmediate_00704560(lua_State* L);
// src: EXE [0x0098c0d4]
extern const char g_szCallImmediate_0098c0d4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c0e4]
extern const char g_szCount_0098c0e4[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c0ec]
extern const char g_szDispatch_0098c0ec[];
// src: GUESS (confidence: medium) [0x00716410]
int l_Remove_00716410(lua_State* L);
// src: EXE [0x0098c0f8]
extern const char g_szRemove_0098c0f8[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c100]
extern const char g_szRemoveAll_0098c100[];

// src: GUESS (confidence: medium) [0x00737fd0]
void RegisterMethods_00737fd0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072bb10, 1);
    lua_setfield(L, -3, g_szAdd_0098c0c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007044f0, 1);
    lua_setfield(L, -3, g_szCall_0098c0cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704560, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c0d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c0e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c0ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716410, 1);
    lua_setfield(L, -3, g_szRemove_0098c0f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c100);
}
