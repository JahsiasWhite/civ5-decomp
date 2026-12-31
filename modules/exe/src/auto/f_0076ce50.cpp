// Lua: gives a number from the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_0076ce50
{
public:
    // src: GUESS (confidence: low) [0x007d3340]
    int GetNumber();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076ce50* g_pkHost_0076ce50;

// src: GUESS (confidence: low) [0x0076ce50]
int Lua_GetNumber_0076ce50(lua_State* L)
{
    lua_pushinteger(L, g_pkHost_0076ce50->GetNumber());
    return 1;
}
