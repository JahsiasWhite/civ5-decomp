#include "LuaApi.h"

// src: GUESS (confidence: medium) [0x0072c590]
int l_Add_0072c590(lua_State* L);
// src: EXE [0x0098c8e0]
extern const char g_szAdd_0098c8e0[];
// src: GUESS (confidence: medium) [0x00745f00]
int l_Call_00745f00(lua_State* L);
// src: EXE [0x0098c8e4]
extern const char g_szCall_0098c8e4[];
// src: GUESS (confidence: medium) [0x00704a90]
int l_CallImmediate_00704a90(lua_State* L);
// src: EXE [0x0098c8ec]
extern const char g_szCallImmediate_0098c8ec[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098c8fc]
extern const char g_szCount_0098c8fc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098c904]
extern const char g_szDispatch_0098c904[];
// src: GUESS (confidence: medium) [0x00717130]
int l_Remove_00717130(lua_State* L);
// src: EXE [0x0098c910]
extern const char g_szRemove_0098c910[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int l_RemoveAll_005c2ec0(lua_State* L);
// src: EXE [0x0098c918]
extern const char g_szRemoveAll_0098c918[];

// src: GUESS (confidence: medium) [0x0074f320]
void RegisterMethods_0074f320(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072c590, 1);
    lua_setfield(L, -3, g_szAdd_0098c8e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00745f00, 1);
    lua_setfield(L, -3, g_szCall_0098c8e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704a90, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098c8ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098c8fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098c904);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717130, 1);
    lua_setfield(L, -3, g_szRemove_0098c910);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_RemoveAll_005c2ec0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098c918);
}
