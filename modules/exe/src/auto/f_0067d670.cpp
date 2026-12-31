// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Lua: gives two of the game's numbers.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Game_0067d670
{
    char m_ac00[1620];  // src: GUESS (confidence: low)
    float m_fFirst;  // src: GUESS (confidence: low)
    float m_fSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_0067d670* g_pkGame_0067d670;

// src: GUESS (confidence: low) [0x0067d670]
int LuaGet_0067d670(lua_State* L)
{
    lua_pushnumber(L, g_pkGame_0067d670->m_fFirst);
    lua_pushnumber(L, g_pkGame_0067d670->m_fSecond);
    return 2;
}
