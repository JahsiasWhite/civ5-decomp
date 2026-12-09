#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072be10]
int l_Add_0072be10(lua_State* L);
// src: EXE [0x0098c318]
extern const char g_szAdd_0098c318[];
// src: GUESS (confidence: medium) [0x00745a70]
int l_Call_00745a70(lua_State* L);
// src: EXE [0x0098c31c]
extern const char g_szCall_0098c31c[];
// src: GUESS (confidence: medium) [0x007046f0]
int l_CallImmediate_007046f0(lua_State* L);
// src: EXE [0x0098c324]
extern const char g_szCallImmediate_0098c324[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c334]
extern const char g_szCount_0098c334[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c33c]
extern const char g_szDispatch_0098c33c[];
// src: GUESS (confidence: medium) [0x007167d0]
int l_Remove_007167d0(lua_State* L);
// src: EXE [0x0098c348]
extern const char g_szRemove_0098c348[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c350]
extern const char g_szRemoveAll_0098c350[];

// src: GUESS (confidence: medium) [0x0074e880]
void RegisterMethods_0074e880(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072be10, 1);
    lua_setfield(L, -3, g_szAdd_0098c318);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745a70, 1);
    lua_setfield(L, -3, g_szCall_0098c31c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007046f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c324);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c334);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c33c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007167d0, 1);
    lua_setfield(L, -3, g_szRemove_0098c348);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c350);
}
