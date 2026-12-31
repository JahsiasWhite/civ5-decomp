// Lua: passes a number and a fixed one on to the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_00764450
{
public:
    // src: GUESS (confidence: low) [0x007d3180]
    void Call(int iValue, int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00764450* g_pkHost_00764450;

// src: GUESS (confidence: low) [0x00764450]
int Lua_Call_00764450(lua_State* L)
{
    int iValue = lua_tointeger(L, 1);
    g_pkHost_00764450->Call(iValue, 2);
    return 0;
}
