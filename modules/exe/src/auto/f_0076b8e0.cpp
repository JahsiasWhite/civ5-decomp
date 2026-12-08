#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x00759a10]
int Lua_MetaGc_006c6420(lua_State* L);
// src: GUESS (confidence: low) [0x0076b490]
int l_GetValue_0076b490(lua_State* L);
// src: GUESS (confidence: low) [0x0076b5e0]
int l_SetValue_0076b5e0(lua_State* L);
// src: GUESS (confidence: low) [0x0076b7b0]
int l_Query_0076b7b0(lua_State* L);

// src: EXE [0x0099c41c]
extern const char g_str_gc_0099c41c[];
// src: EXE [0x0099c424]
extern const char g_str_index_0099c424[];
// src: EXE [0x0099c42c]
extern const char g_str_GetValue_0099c42c[];
// src: EXE [0x0099c438]
extern const char g_str_SetValue_0099c438[];
// src: EXE [0x0099c444]
extern const char g_str_Query_0099c444[];
// src: EXE [0x0099c44c]
extern const char g_str_newindex_0099c44c[];

// src: GUESS (confidence: medium) [0x0076b8e0]
void SetValueMetatable_0076b8e0(lua_State* L, int idx)
{
    lua_createtable(L, 0, 0);
    int iMeta = idx + 1;
    lua_pushstring(L, g_str_gc_0099c41c);
    lua_pushvalue(L, idx);
    lua_pushcclosure(L, Lua_MetaGc_006c6420, 1);
    lua_rawset(L, iMeta);

    lua_pushstring(L, g_str_index_0099c424);
    lua_createtable(L, 0, 0);
    int iIndex = iMeta + 2;
    lua_pushstring(L, g_str_GetValue_0099c42c);
    lua_pushvalue(L, idx);
    lua_pushcclosure(L, l_GetValue_0076b490, 1);
    lua_rawset(L, iIndex);
    lua_pushstring(L, g_str_SetValue_0099c438);
    lua_pushvalue(L, idx);
    lua_pushcclosure(L, l_SetValue_0076b5e0, 1);
    lua_rawset(L, iIndex);
    lua_pushstring(L, g_str_Query_0099c444);
    lua_pushvalue(L, idx);
    lua_pushcclosure(L, l_Query_0076b7b0, 1);
    lua_rawset(L, iIndex);

    lua_pushstring(L, g_str_newindex_0099c44c);
    lua_pushvalue(L, iIndex);
    lua_rawset(L, iMeta);
    lua_rawset(L, iMeta);
    lua_setmetatable(L, idx);
}
