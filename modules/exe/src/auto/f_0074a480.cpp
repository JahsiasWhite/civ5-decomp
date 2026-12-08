#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00728390]
int l_Add_00728390(lua_State* L);
// src: EXE [0x00989600]
extern const char g_szAdd_00989600[];
// src: GUESS (confidence: medium) [0x007440a0]
int l_Call_007440a0(lua_State* L);
// src: EXE [0x00989604]
extern const char g_szCall_00989604[];
// src: GUESS (confidence: medium) [0x00702b70]
int l_CallImmediate_00702b70(lua_State* L);
// src: EXE [0x0098960c]
extern const char g_szCallImmediate_0098960c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098961c]
extern const char g_szCount_0098961c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00989624]
extern const char g_szDispatch_00989624[];
// src: GUESS (confidence: medium) [0x00711eb0]
int l_Remove_00711eb0(lua_State* L);
// src: EXE [0x00989630]
extern const char g_szRemove_00989630[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989638]
extern const char g_szRemoveAll_00989638[];

// src: GUESS (confidence: medium) [0x0074a480]
void RegisterMethods_0074a480(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00728390, 1);
    lua_setfield(L, -3, g_szAdd_00989600);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007440a0, 1);
    lua_setfield(L, -3, g_szCall_00989604);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00702b70, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098960c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098961c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00989624);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711eb0, 1);
    lua_setfield(L, -3, g_szRemove_00989630);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989638);
}
