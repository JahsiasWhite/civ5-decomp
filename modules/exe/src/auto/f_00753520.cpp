#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00731150]
int l_Add_00731150(lua_State* L);
// src: EXE [0x00990344]
extern const char g_szAdd_00990344[];
// src: GUESS (confidence: medium) [0x00747690]
int l_Call_00747690(lua_State* L);
// src: EXE [0x00990348]
extern const char g_szCall_00990348[];
// src: GUESS (confidence: medium) [0x00707050]
int l_CallImmediate_00707050(lua_State* L);
// src: EXE [0x00990350]
extern const char g_szCallImmediate_00990350[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x00990360]
extern const char g_szCount_00990360[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x00990368]
extern const char g_szDispatch_00990368[];
// src: GUESS (confidence: medium) [0x0071cfe0]
int l_Remove_0071cfe0(lua_State* L);
// src: EXE [0x00990374]
extern const char g_szRemove_00990374[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0099037c]
extern const char g_szRemoveAll_0099037c[];

// src: GUESS (confidence: medium) [0x00753520]
void RegisterMethods_00753520(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_00731150, 1);
    lua_setfield(L, -3, g_szAdd_00990344);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00747690, 1);
    lua_setfield(L, -3, g_szCall_00990348);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00707050, 1);
    lua_setfield(L, -3, g_szCallImmediate_00990350);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_00990360);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_00990368);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071cfe0, 1);
    lua_setfield(L, -3, g_szRemove_00990374);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0099037c);
}
