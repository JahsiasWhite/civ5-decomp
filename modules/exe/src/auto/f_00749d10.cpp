#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00727cd0]
int l_Add_00727cd0(lua_State* L);
// src: EXE [0x009890cc]
extern const char g_szAdd_009890cc[];
// src: GUESS (confidence: medium) [0x00743f20]
int l_Call_00743f20(lua_State* L);
// src: EXE [0x009890d0]
extern const char g_szCall_009890d0[];
// src: GUESS (confidence: medium) [0x007028c0]
int l_CallImmediate_007028c0(lua_State* L);
// src: EXE [0x009890d8]
extern const char g_szCallImmediate_009890d8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009890e8]
extern const char g_szCount_009890e8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009890f0]
extern const char g_szDispatch_009890f0[];
// src: GUESS (confidence: medium) [0x00711640]
int l_Remove_00711640(lua_State* L);
// src: EXE [0x009890fc]
extern const char g_szRemove_009890fc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00989104]
extern const char g_szRemoveAll_00989104[];

// src: GUESS (confidence: medium) [0x00749d10]
void RegisterMethods_00749d10(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00727cd0, 1);
    lua_setfield(L, -3, g_szAdd_009890cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00743f20, 1);
    lua_setfield(L, -3, g_szCall_009890d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007028c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_009890d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009890e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009890f0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00711640, 1);
    lua_setfield(L, -3, g_szRemove_009890fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00989104);
}
