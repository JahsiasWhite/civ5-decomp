// Lua: passes a number on to the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_0076d0b0
{
public:
    // src: GUESS (confidence: low) [0x007d38f0]
    void Call(int iValue);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076d0b0* g_pkHost_0076d0b0;

// src: GUESS (confidence: low) [0x0076d0b0]
int Lua_Call_0076d0b0(lua_State* L)
{
    g_pkHost_0076d0b0->Call(lua_tointeger(L, 1));
    return 1;
}
