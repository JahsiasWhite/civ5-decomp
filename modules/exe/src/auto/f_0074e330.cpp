#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072b990]
int l_Add_0072b990(lua_State* L);
// src: EXE [0x0098bfa0]
extern const char g_szAdd_0098bfa0[];
// src: GUESS (confidence: medium) [0x00745800]
int l_Call_00745800(lua_State* L);
// src: EXE [0x0098bfa4]
extern const char g_szCall_0098bfa4[];
// src: GUESS (confidence: medium) [0x00704410]
int l_CallImmediate_00704410(lua_State* L);
// src: EXE [0x0098bfac]
extern const char g_szCallImmediate_0098bfac[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098bfbc]
extern const char g_szCount_0098bfbc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098bfc4]
extern const char g_szDispatch_0098bfc4[];
// src: GUESS (confidence: medium) [0x00716230]
int l_Remove_00716230(lua_State* L);
// src: EXE [0x0098bfd0]
extern const char g_szRemove_0098bfd0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098bfd8]
extern const char g_szRemoveAll_0098bfd8[];

// src: GUESS (confidence: medium) [0x0074e330]
void RegisterEventMethods_0074e330(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072b990, 1);
    lua_setfield(L, -3, g_szAdd_0098bfa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745800, 1);
    lua_setfield(L, -3, g_szCall_0098bfa4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704410, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098bfac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098bfbc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098bfc4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00716230, 1);
    lua_setfield(L, -3, g_szRemove_0098bfd0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098bfd8);
}
