// Fills a table with a thread for callbacks, its events and a handle that is closed with it.
#include <new>
#include "LuaApi.h"

// src: EXE [0x0098d05c]
extern const char g_szGc_0098d05c[];

// src: GUESS (confidence: low)
struct EventHandle_00739340
{
    // src: GUESS (confidence: low)
    __forceinline EventHandle_00739340(lua_State* pkThread) : m_pkThread(pkThread), m_bSet(false) {}

    lua_State* m_pkThread;  // src: GUESS (confidence: low)
    int m_i04;
    bool m_bSet;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium) [0x006e8910]
void PushEventTable_006e8910(lua_State* L, int idx);
// src: GUESS (confidence: low) [0x0072cfd0]
int CloseHandle_0072cfd0(lua_State* L);

// src: GUESS (confidence: low) [0x00739340]
void SetupCallbackThread_00739340(lua_State* L, int index)
{
    lua_createtable(L, 0, 1);
    lua_pushstring(L, "callback_thread");
    lua_State* pkThread = lua_newthread(L);
    PushEventTable_006e8910(L, index);
    lua_setfenv(L, -2);
    lua_rawset(L, -3);
    lua_pushstring(L, "event_handle");
    new (lua_newuserdata(L, sizeof(EventHandle_00739340))) EventHandle_00739340(pkThread);
    lua_createtable(L, 0, 1);
    lua_pushstring(L, g_szGc_0098d05c);
    lua_pushcclosure(L, CloseHandle_0072cfd0, 0);
    lua_rawset(L, -3);
    lua_setmetatable(L, -2);
    lua_rawset(L, -3);
}
