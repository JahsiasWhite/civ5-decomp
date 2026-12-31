// c5d-cflags: +/GS- -/arch:SSE2 +/arch:SSE
// Functions that the Lua scripts of the user interface call.
#include <stdio.h>
#include "LuaApi.h"

// src: GUESS (confidence: low)
extern "C" {
int lua_iscfunction(lua_State* L, int idx);
const char* lua_getupvalue(lua_State* L, int funcindex, int n);
const void* lua_topointer(lua_State* L, int idx);
}
// This module's copy of "CFunction: %s".
extern const char g_szPlainFormat_00970ae8[];  // src: EXE [0x00970ae8]
// Texts that the program holds more than once.
// src: EXE [0x00970c94]
extern const char g_szCData_00970c94[];

// src: GUESS (confidence: low) [0x00779f40]
const char* GetUIEnumsLibraryName();
// src: GUESS (confidence: low) [0x00779f50]
void RegisterUIEnums_0064fd80(lua_State* L);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_0077c9d0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077c960]
void CopyTableInto_0077c960(lua_State* L, int iTable);

// Opens the library of the interface's constants and copies it into the table on top of the stack.
// src: GUESS (confidence: low) [0x006747b0]
int __cdecl OpenUIEnums_006747b0(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, GetUIEnumsLibraryName());
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_pushvalue(L, -1);
        lua_setfield(L, LUA_GLOBALSINDEX, GetUIEnumsLibraryName());
        RegisterUIEnums_0064fd80(L);
    }
    int iTable = lua_gettop(L);
    FindThreadKey_0077c9d0(L, pThread);
    CopyTableInto_0077c960(L, iTable);
    return 0;
}
// Whether two exposed objects are the same one.
// src: GUESS (confidence: low) [0x00674d00]
int __cdecl EqualObjects_00674d00(lua_State* L)
{
    bool bEqual = false;
    if (lua_type(L, 1) == LUA_TTABLE && lua_type(L, 2) == LUA_TTABLE)
    {
        lua_getfield(L, 1, g_szCData_00970c94);
        lua_getfield(L, 2, g_szCData_00970c94);
        if (lua_type(L, 3) == LUA_TNIL)
        {
            if (lua_type(L, 4) == LUA_TNIL)
                bEqual = lua_topointer(L, 1) == lua_topointer(L, 2);
        }
        else
        {
            void* pFirst = lua_touserdata(L, 3);
            bEqual = pFirst == lua_touserdata(L, 4);
        }
        lua_settop(L, -3);
    }
    lua_pushboolean(L, bEqual);
    return 1;
}
// The text of an exposed function: its name is the second value that the function carries.
// src: GUESS (confidence: low) [0x00675860]
int __cdecl FunctionToString_00675860(lua_State* L)
{
    if (lua_iscfunction(L, -1))
    {
        if (lua_getupvalue(L, -1, 1))
        {
            lua_touserdata(L, -1);
            lua_settop(L, -2);
        }
        const char* szName;
        if (lua_getupvalue(L, -1, 2))
        {
            szName = lua_tolstring(L, -1, 0);
            lua_settop(L, -2);
        }
        else
            szName = "UnknownFunction";
        char szText[256];
        sprintf_s(szText, sizeof(szText), g_szPlainFormat_00970ae8, szName);
        lua_pushstring(L, szText);
        return 1;
    }
    lua_pushstring(L, "Misused ToString Function!");
    return 1;
}

// src: GUESS (confidence: low)
class Screen_004d3970
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual void V0c();
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void V1b();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V1d();
    // src: GUESS (confidence: low)
    virtual void V1e();
    // src: GUESS (confidence: low)
    virtual void V1f();
    // src: GUESS (confidence: low)
    virtual void Push(lua_State* L);
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x0067e150]
    Screen_004d3970* FindScreen(const char* szName);
    // src: GUESS (confidence: low)
    char m_ac000[0x644];
    // src: GUESS (confidence: low)
    int m_iMouseX;  // +0x644
    // src: GUESS (confidence: low)
    int m_iMouseY;
    // src: GUESS (confidence: low)
    char m_ac64c[8];
    // src: GUESS (confidence: low)
    float m_fMouseDeltaX;  // +0x654
    // src: GUESS (confidence: low)
    float m_fMouseDeltaY;
    // src: GUESS (confidence: low)
    char m_ac65c[8];
    // src: GUESS (confidence: low)
    float m_fScreenWidth;  // +0x664
    // src: GUESS (confidence: low)
    float m_fScreenHeight;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;

// src: GUESS (confidence: low) [0x0067d670]
int __cdecl PushPair_0067d670(lua_State* L)
{
    lua_pushnumber(L, g_pUI_004d3970->m_fMouseDeltaX);
    lua_pushnumber(L, g_pUI_004d3970->m_fMouseDeltaY);
    return 2;
}
// src: GUESS (confidence: low) [0x0067d6f0]
int __cdecl PushPair_0067d6f0(lua_State* L)
{
    lua_pushnumber(L, g_pUI_004d3970->m_fScreenWidth);
    lua_pushnumber(L, g_pUI_004d3970->m_fScreenHeight);
    return 2;
}
// src: GUESS (confidence: low) [0x0067d770]
int __cdecl PushPair_0067d770(lua_State* L)
{
    lua_pushinteger(L, g_pUI_004d3970->m_iMouseX);
    lua_pushinteger(L, g_pUI_004d3970->m_iMouseY);
    return 2;
}
// src: GUESS (confidence: low) [0x0067e6b0]
int __cdecl LookUpControl_0067e6b0(lua_State* L)
{
    Screen_004d3970* pkScreen = g_pUI_004d3970->FindScreen(lua_tolstring(L, 1, 0));
    lua_settop(L, -2);
    if (pkScreen)
    {
        pkScreen->Push(L);
        return 1;
    }
    return 0;
}
