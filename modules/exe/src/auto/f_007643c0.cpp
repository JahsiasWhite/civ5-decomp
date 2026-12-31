// Lua: gives a flag from the host, or false without one.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_007643c0
{
public:
    // src: GUESS (confidence: low) [0x007d3130]
    bool GetFlag();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007643c0* g_pkHost_007643c0;

// src: GUESS (confidence: low) [0x007643c0]
int Lua_GetFlag_007643c0(lua_State* L)
{
    bool bFlag = false;
    if (g_pkHost_007643c0)
        bFlag = g_pkHost_007643c0->GetFlag();
    lua_pushboolean(L, bFlag);
    return 1;
}
