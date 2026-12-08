#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072ac10]
int l_Add_0072ac10(lua_State* L);
// src: EXE [0x0098b538]
extern const char g_szAdd_0098b538[];
// src: GUESS (confidence: medium) [0x00703d90]
int l_Call_00703d90(lua_State* L);
// src: EXE [0x0098b53c]
extern const char g_szCall_0098b53c[];
// src: GUESS (confidence: medium) [0x00703de0]
int l_CallImmediate_00703de0(lua_State* L);
// src: EXE [0x0098b544]
extern const char g_szCallImmediate_0098b544[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b554]
extern const char g_szCount_0098b554[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b55c]
extern const char g_szDispatch_0098b55c[];
// src: GUESS (confidence: medium) [0x00715150]
int l_Remove_00715150(lua_State* L);
// src: EXE [0x0098b568]
extern const char g_szRemove_0098b568[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098b570]
extern const char g_szRemoveAll_0098b570[];

// src: GUESS (confidence: medium) [0x00737230]
void RegisterMethods_00737230(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ac10, 1);
    lua_setfield(L, -3, g_szAdd_0098b538);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703d90, 1);
    lua_setfield(L, -3, g_szCall_0098b53c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703de0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b544);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b554);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b55c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715150, 1);
    lua_setfield(L, -3, g_szRemove_0098b568);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b570);
}
