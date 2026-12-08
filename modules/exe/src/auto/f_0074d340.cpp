#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ae50]
int l_Add_0072ae50(lua_State* L);
// src: EXE [0x0098b6f4]
extern const char g_szAdd_0098b6f4[];
// src: GUESS (confidence: medium) [0x00745190]
int l_Call_00745190(lua_State* L);
// src: EXE [0x0098b6f8]
extern const char g_szCall_0098b6f8[];
// src: GUESS (confidence: medium) [0x00703ee0]
int l_CallImmediate_00703ee0(lua_State* L);
// src: EXE [0x0098b700]
extern const char g_szCallImmediate_0098b700[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b710]
extern const char g_szCount_0098b710[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b718]
extern const char g_szDispatch_0098b718[];
// src: GUESS (confidence: medium) [0x00715420]
int l_Remove_00715420(lua_State* L);
// src: EXE [0x0098b724]
extern const char g_szRemove_0098b724[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b72c]
extern const char g_szRemoveAll_0098b72c[];

// src: GUESS (confidence: medium) [0x0074d340]
void RegisterMethods_0074d340(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ae50, 1);
    lua_setfield(L, -3, g_szAdd_0098b6f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745190, 1);
    lua_setfield(L, -3, g_szCall_0098b6f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703ee0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b700);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b710);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b718);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715420, 1);
    lua_setfield(L, -3, g_szRemove_0098b724);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b72c);
}
