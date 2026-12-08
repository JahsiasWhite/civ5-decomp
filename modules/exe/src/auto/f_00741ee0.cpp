#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00732590]
int l_Add_00732590(lua_State* L);
// src: EXE [0x009912e0]
extern const char g_szAdd_009912e0[];
// src: GUESS (confidence: medium) [0x007081b0]
int l_Call_007081b0(lua_State* L);
// src: EXE [0x009912e4]
extern const char g_szCall_009912e4[];
// src: GUESS (confidence: medium) [0x00708200]
int l_CallImmediate_00708200(lua_State* L);
// src: EXE [0x009912ec]
extern const char g_szCallImmediate_009912ec[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009912fc]
extern const char g_szCount_009912fc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00991304]
extern const char g_szDispatch_00991304[];
// src: GUESS (confidence: medium) [0x0071e930]
int l_Remove_0071e930(lua_State* L);
// src: EXE [0x00991310]
extern const char g_szRemove_00991310[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x00991318]
extern const char g_szRemoveAll_00991318[];

// src: GUESS (confidence: medium) [0x00741ee0]
void RegisterMethods_00741ee0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00732590, 1);
    lua_setfield(L, -3, g_szAdd_009912e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007081b0, 1);
    lua_setfield(L, -3, g_szCall_009912e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00708200, 1);
    lua_setfield(L, -3, g_szCallImmediate_009912ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009912fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00991304);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071e930, 1);
    lua_setfield(L, -3, g_szRemove_00991310);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_00991318);
}
