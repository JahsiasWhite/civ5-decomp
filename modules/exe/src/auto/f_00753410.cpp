#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731090]
int l_Add_00731090(lua_State* L);
// src: EXE [0x009902b0]
extern const char g_szAdd_009902b0[];
// src: GUESS (confidence: medium) [0x00747630]
int l_Call_00747630(lua_State* L);
// src: EXE [0x009902b4]
extern const char g_szCall_009902b4[];
// src: GUESS (confidence: medium) [0x00707010]
int l_CallImmediate_00707010(lua_State* L);
// src: EXE [0x009902bc]
extern const char g_szCallImmediate_009902bc[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x009902cc]
extern const char g_szCount_009902cc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x009902d4]
extern const char g_szDispatch_009902d4[];
// src: GUESS (confidence: medium) [0x0071cef0]
int l_Remove_0071cef0(lua_State* L);
// src: EXE [0x009902e0]
extern const char g_szRemove_009902e0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x009902e8]
extern const char g_szRemoveAll_009902e8[];

// src: GUESS (confidence: medium) [0x00753410]
void RegisterMethods_00753410(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731090, 1);
    lua_setfield(L, -3, g_szAdd_009902b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747630, 1);
    lua_setfield(L, -3, g_szCall_009902b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707010, 1);
    lua_setfield(L, -3, g_szCallImmediate_009902bc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_009902cc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_009902d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071cef0, 1);
    lua_setfield(L, -3, g_szRemove_009902e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_009902e8);
}
