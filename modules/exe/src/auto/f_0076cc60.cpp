// Lua: tells whether all slots are ready.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_0076cc60
{
public:
    // src: GUESS (confidence: low) [0x007d3880]
    bool AreAllSlotsReady();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076cc60* g_pkHost_0076cc60;

// src: GUESS (confidence: low) [0x0076cc60]
int LuaAreReady_0076cc60(lua_State* L)
{
    lua_pushboolean(L, g_pkHost_0076cc60->AreAllSlotsReady());
    return 1;
}
