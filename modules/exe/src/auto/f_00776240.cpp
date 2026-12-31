// c5d-cflags: -/EHsc +/GS-
// Lua: what every new script state gets: the memory counters, print, table.fill, threads of its own, and no access
// to files and programs.
#include <windows.h>
#include "LuaApi.h"

// src: LIB
struct luaL_Buffer
{
    // src: LIB
    char* p;
    // src: LIB
    int lvl;
    // src: LIB
    lua_State* L;
    // src: LIB
    char buffer[512];
};
extern "C"
{
// src: LIB
void __cdecl luaL_buffinit(lua_State* L, luaL_Buffer* B);
// src: LIB [0x0088968a]
void __cdecl luaL_addstring(luaL_Buffer* B, const char* s);
// src: LIB [0x008896b4]
void __cdecl luaL_addvalue(luaL_Buffer* B);
// src: LIB
void __cdecl luaL_pushresult(luaL_Buffer* B);
// src: LIB [0x008896ba]
void __cdecl luaL_openlibs(lua_State* L);
}

// The memory allocator's counters.
// src: GUESS (confidence: medium)
struct MemoryStats_00776300
{
    // src: GUESS (confidence: medium)
    int m_iMaxUserAllocatedBytes;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iCurrentUserAllocatedBytes; // +0x04
    // src: GUESS (confidence: medium)
    int m_iCurrentAllocatedBytes;     // +0x08
    // src: GUESS (confidence: medium)
    int m_iCurrentReservedBytes;      // +0x0c
    // src: GUESS (confidence: medium)
    int m_iCurrentOverheadBytes;      // +0x10
    // src: GUESS (confidence: medium)
    int m_iCurrentUncommitedBytes;    // +0x14
    // src: GUESS (confidence: medium)
    int m_iNumRegions;                // +0x18
};
// src: GUESS (confidence: medium) [0x02c62ee8]
extern "C" MemoryStats_00776300 g_kMemoryStats_00776300;
// src: GUESS (confidence: medium) [0x00b25adc]
extern void* g_hTrackedAllocHeap;
// src: GUESS (confidence: medium) [0x02c62ed4]
extern unsigned long g_uTrackedAllocCurrentAllocatedBytes_02dd2088;
// src: GUESS (confidence: medium) [0x02c62ed8]
extern unsigned long g_uTrackedAllocCurrentReservedBytes_02dd208c;
// src: GUESS (confidence: medium) [0x02c62edc]
extern unsigned long g_uTrackedAllocCurrentOverheadBytes_02dd2090;
// src: GUESS (confidence: medium) [0x02c62ee0]
extern unsigned long g_uTrackedAllocCurrentUncommittedBytes_02dd2094;
// src: GUESS (confidence: medium) [0x02c62ee4]
extern unsigned long g_uTrackedAllocNumRegions_02dd2098;

// src: GUESS (confidence: low)
class FieldOwner_0090e840
{
public:
    // src: GUESS (confidence: low) [0x00874820]
    bool HasField20() const;
};
// src: GUESS (confidence: low)
class Connection_0077cf80
{
public:
    // src: GUESS (confidence: low) [0x0077cf00]
    bool SendText(const char* szText);
};
// src: GUESS (confidence: low)
class Registry_004933d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FieldOwner_0090e840& GetConsole() { return *(FieldOwner_0090e840*)m_aiConsole; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_aiConsole[1];
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Registry_004933d0* g_pkRegistry_004933d0;

// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    // src: GUESS (confidence: low)
    int m_iThread;
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct PrintMessage_00776e60
{
    // src: GUESS (confidence: low)
    const char* m_szText;
};
// src: GUESS (confidence: low)
struct PrintHandler_01893ba0
{
    // src: GUESS (confidence: low)
    void (*m_pfnPrint)(PrintMessage_00776e60* pMessage, void* pUser);
    // src: GUESS (confidence: low)
    void* m_pUser;
    // src: GUESS (confidence: low)
    char m_ac08[0x5f8];
};
// src: GUESS (confidence: low) [0x01893ba0]
extern PrintHandler_01893ba0 g_akPrintHandlers_01893ba0[];

// src: GUESS (confidence: low) [0x007764d0]
int l_GetLuaMemoryUsage(lua_State* L);
// src: GUESS (confidence: low) [0x00776300]
int l_GetSystemMemoryUsage_00776300(lua_State* L);
// src: GUESS (confidence: low) [0x00776400]
int l_GetHeapMemoryUsage_00776400(lua_State* L);
// src: GUESS (confidence: low) [0x00776b60]
int UpdateHeapStats_00776b60();
// src: GUESS (confidence: low) [0x00776a30]
int l_Clamp_00776a30(lua_State* L);
// src: GUESS (confidence: low) [0x00776740]
int luaTableCount_00776740(lua_State* L);
// src: GUESS (confidence: low) [0x00776850]
int lNextIndex_00776850(lua_State* L);
// src: GUESS (confidence: low) [0x00776890]
int lIterStart_00776890(lua_State* L);
// src: GUESS (confidence: low) [0x007768f0]
int l_Where_007768f0(lua_State* L);
// src: GUESS (confidence: low) [0x007762d0]
int ClearLuaUpvalueKey_007762d0(lua_State* L);

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099f700]
extern const char g_szThreads_0099f700[];
// src: EXE [0x0099f70c]
extern const char g_szMode_0099f70c[];
// src: EXE [0x0099f730]
extern const char g_szDestroyThread_0099f730[];
// src: EXE [0x0099f934]
extern const char g_szTostring_0099f934[];
// src: EXE [0x0099f940]
extern const char g_szStateName_0099f940[];
// src: EXE [0x0099f94c]
extern const char g_szText_0099f94c[];

// Texts that the program keeps apart from their twins elsewhere.
// src: EXE [0x0099f950]
extern const char g_szText_0099f950[];

// src: GUESS (confidence: medium) [0x00776240]
int l_CreateThread_00776240(lua_State* L)
{
    lua_pushvalue(L, lua_upvalueindex(2));
    int iWeakThreads = lua_gettop(L);
    lua_pushvalue(L, lua_upvalueindex(1));
    int iThreads = lua_gettop(L);
    lua_newthread(L);
    lua_pushvalue(L, -1);
    lua_pushvalue(L, -1);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_setfenv(L, -3);
    lua_settable(L, iThreads);
    lua_pushboolean(L, true);
    lua_settable(L, iWeakThreads);
    return 1;
}

// src: GUESS (confidence: medium) [0x007765d0]
int l_CollectSystemMemoryUsage_007765d0(lua_State* L)
{
    g_kMemoryStats_00776300.m_iNumRegions = 0;
    g_kMemoryStats_00776300.m_iCurrentAllocatedBytes = 0;
    g_kMemoryStats_00776300.m_iCurrentOverheadBytes = 0;
    g_kMemoryStats_00776300.m_iCurrentReservedBytes = 0;
    g_kMemoryStats_00776300.m_iCurrentUncommitedBytes = 0;
    HANDLE hHeap = GetProcessHeap();
    if (HeapLock(hHeap))
    {
        PROCESS_HEAP_ENTRY kEntry;
        kEntry.lpData = NULL;
        while (HeapWalk(hHeap, &kEntry))
        {
            if (kEntry.wFlags & PROCESS_HEAP_ENTRY_BUSY)
            {
                g_kMemoryStats_00776300.m_iCurrentAllocatedBytes += kEntry.cbData;
                g_kMemoryStats_00776300.m_iCurrentOverheadBytes += kEntry.cbOverhead;
            }
            else if (kEntry.wFlags & PROCESS_HEAP_REGION)
            {
                ++g_kMemoryStats_00776300.m_iNumRegions;
                g_kMemoryStats_00776300.m_iCurrentReservedBytes += kEntry.Region.dwCommittedSize;
                g_kMemoryStats_00776300.m_iCurrentUncommitedBytes += kEntry.Region.dwUnCommittedSize;
                g_kMemoryStats_00776300.m_iCurrentOverheadBytes += kEntry.cbOverhead;
            }
        }
        HeapUnlock(hHeap);
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x00776680]
int l_CollectLuaMemoryUsage_00776680(lua_State* L)
{
    g_uTrackedAllocNumRegions_02dd2098 = 0;
    g_uTrackedAllocCurrentAllocatedBytes_02dd2088 = 0;
    g_uTrackedAllocCurrentOverheadBytes_02dd2090 = 0;
    g_uTrackedAllocCurrentReservedBytes_02dd208c = 0;
    g_uTrackedAllocCurrentUncommittedBytes_02dd2094 = 0;
    if (HeapLock(g_hTrackedAllocHeap))
    {
        PROCESS_HEAP_ENTRY kEntry;
        kEntry.lpData = NULL;
        while (HeapWalk(g_hTrackedAllocHeap, &kEntry))
        {
            if (kEntry.wFlags & PROCESS_HEAP_ENTRY_BUSY)
            {
                g_uTrackedAllocCurrentAllocatedBytes_02dd2088 += kEntry.cbData;
                g_uTrackedAllocCurrentOverheadBytes_02dd2090 += kEntry.cbOverhead;
            }
            else if (kEntry.wFlags & PROCESS_HEAP_REGION)
            {
                ++g_uTrackedAllocNumRegions_02dd2098;
                g_uTrackedAllocCurrentReservedBytes_02dd208c += kEntry.Region.dwCommittedSize;
                g_uTrackedAllocCurrentUncommittedBytes_02dd2094 += kEntry.Region.dwUnCommittedSize;
                g_uTrackedAllocCurrentOverheadBytes_02dd2090 += kEntry.cbOverhead;
            }
        }
        HeapUnlock(g_hTrackedAllocHeap);
    }
    return 0;
}

// table.fill(count, value) makes a new table; table.fill(table, value, count) fills one.
// src: GUESS (confidence: medium) [0x007767a0]
int l_TableFill_007767a0(lua_State* L)
{
    int iTable = 0;
    int iValue = 0;
    int iCount = 0;
    switch (lua_gettop(L))
    {
    case 2:
        iCount = luaL_checkinteger(L, 2);
        lua_createtable(L, iCount, 0);
        iTable = lua_gettop(L);
        iValue = 1;
        break;
    case 3:
        iTable = 1;
        iValue = 2;
        iCount = luaL_checkinteger(L, 3);
        break;
    default:
        luaL_error(L, "Invalid arguments.");
        break;
    }
    for (int i = 1; i <= iCount; ++i)
    {
        lua_pushvalue(L, iValue);
        lua_rawseti(L, iTable, i);
    }
    lua_pushvalue(L, iTable);
    return 1;
}

// src: GUESS (confidence: medium) [0x00776e60]
int l_Print_00776e60(lua_State* L)
{
    int nArgs = lua_gettop(L);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szTostring_0099f934);
    int iToString = lua_gettop(L);
    luaL_Buffer kBuffer;
    luaL_buffinit(L, &kBuffer);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szStateName_0099f940);
    if (lua_isstring(L, -1))
    {
        luaL_addvalue(&kBuffer);
        luaL_addstring(&kBuffer, g_szText_0099f94c);
    }
    else
        lua_settop(L, -2);
    for (int i = 1; i <= nArgs; ++i)
    {
        if (i > 1)
            luaL_addstring(&kBuffer, g_szText_0099f950);
        lua_pushvalue(L, iToString);
        lua_pushvalue(L, i);
        lua_call(L, 1, 1);
        if (lua_type(L, -1) != 4)
            return luaL_error(L, "'tostring' must return a string to 'print'");
        luaL_addvalue(&kBuffer);
    }
    luaL_pushresult(&kBuffer);
    const char* szText = lua_tolstring(L, -1, 0);
    FieldOwner_0090e840& kConsole = g_pkRegistry_004933d0->GetConsole();
    if (kConsole.HasField20())
        ((Connection_0077cf80&)kConsole).SendText(szText);
    PrintHandler_01893ba0& kHandler = g_akPrintHandlers_01893ba0[g_kMessageHandlers_01893980.m_iThread];
    PrintMessage_00776e60 kMessage;
    kMessage.m_szText = szText;
    kHandler.m_pfnPrint(&kMessage, kHandler.m_pUser);
    return 0;
}

// src: GUESS (confidence: medium) [0x00776fc0]
int l_InitState_00776fc0(lua_State* L)
{
    luaL_openlibs(L);
    lua_pushcclosure(L, l_GetLuaMemoryUsage, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "GetLuaMemoryUsage");
    lua_pushcclosure(L, l_CollectLuaMemoryUsage_00776680, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "CollectLuaMemoryUsage");
    lua_pushcclosure(L, l_GetSystemMemoryUsage_00776300, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "GetSystemMemoryUsage");
    lua_pushcclosure(L, l_CollectSystemMemoryUsage_007765d0, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "CollectSystemMemoryUsage");
    lua_pushcclosure(L, l_GetHeapMemoryUsage_00776400, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "GetDllContextMemoryUsage");
    lua_pushcclosure(L, (lua_CFunction)UpdateHeapStats_00776b60, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "CollectDllContextMemoryUsage");
    lua_pushnil(L);
    lua_setfield(L, LUA_GLOBALSINDEX, "loadstring");
    lua_pushnil(L);
    lua_setfield(L, LUA_GLOBALSINDEX, "io");

    lua_getfield(L, LUA_GLOBALSINDEX, "os");
    if (lua_type(L, -1) > 0)
    {
        const char* aszRemoved[] = {"execute", "exit", "getenv", "remove", "rename", "setlocale", "sleep", 0};
        for (const char** pszName = aszRemoved; *pszName; ++pszName)
        {
            lua_pushnil(L);
            lua_setfield(L, -2, *pszName);
        }
    }
    lua_settop(L, -2);

    lua_getfield(L, LUA_GLOBALSINDEX, "math");
    lua_pushcclosure(L, l_Clamp_00776a30, 0);
    lua_setfield(L, -2, "clamp");
    lua_settop(L, -2);

    lua_getfield(L, LUA_GLOBALSINDEX, "table");
    lua_pushcclosure(L, luaTableCount_00776740, 0);
    lua_setfield(L, -2, "count");
    lua_pushcclosure(L, l_TableFill_007767a0, 0);
    lua_setfield(L, -2, "fill");
    lua_settop(L, -2);

    lua_pushcclosure(L, l_Print_00776e60, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "print");
    lua_pushcclosure(L, lNextIndex_00776850, 0);
    lua_pushcclosure(L, lIterStart_00776890, 1);
    lua_setfield(L, LUA_GLOBALSINDEX, "ipairs");
    lua_pushcclosure(L, l_Where_007768f0, 0);
    lua_setfield(L, LUA_GLOBALSINDEX, "where");

    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_setfield(L, LUA_GLOBALSINDEX, g_szThreads_0099f700);
    lua_pushvalue(L, -1);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_createtable(L, 0, 0);
    lua_pushlstring(L, "k", 1);
    lua_setfield(L, -2, g_szMode_0099f70c);
    lua_setmetatable(L, -2);
    lua_setfield(L, LUA_GLOBALSINDEX, "WeakThreads");
    lua_pushcclosure(L, l_CreateThread_00776240, 2);
    lua_setfield(L, LUA_GLOBALSINDEX, "_CreateThread");
    lua_pushcclosure(L, ClearLuaUpvalueKey_007762d0, 1);
    lua_setfield(L, LUA_GLOBALSINDEX, g_szDestroyThread_0099f730);
    return 0;
}
