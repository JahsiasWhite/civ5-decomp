// Lua: passes a number on to the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_0076ce70
{
public:
    // src: GUESS (confidence: low) [0x007d3350]
    void Call(int iValue);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076ce70* g_pkHost_0076ce70;

// src: GUESS (confidence: low) [0x0076ce70]
int Lua_Call_0076ce70(lua_State* L)
{
    g_pkHost_0076ce70->Call(lua_tointeger(L, 1));
    return 0;
}
