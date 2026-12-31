// Lua: gives a number from the host, or zero without one.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_00764390
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetNumber(int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00764390* g_pkHost_00764390;

// src: GUESS (confidence: low) [0x00764390]
int Lua_GetNumber_00764390(lua_State* L)
{
    int iNumber = 0;
    if (g_pkHost_00764390)
        iNumber = g_pkHost_00764390->GetNumber(1);
    lua_pushinteger(L, iNumber);
    return 1;
}
