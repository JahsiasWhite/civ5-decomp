// Lua: gives one of the engine's flags.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Engine_0075b240
{
    char m_ac00[2360];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075b240* g_pkEngine_0075b240;

// src: GUESS (confidence: low) [0x0075b240]
int Lua_GetFlag_0075b240(lua_State* L)
{
    lua_pushboolean(L, (g_pkEngine_0075b240->m_uiFlags >> 14) & 1);
    return 1;
}
