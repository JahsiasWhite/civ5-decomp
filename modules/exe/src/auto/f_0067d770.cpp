// Lua: gives two of the game's values.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Game_0067d770
{
    char m_ac00[1604];  // src: GUESS (confidence: low)
    int m_i644;  // src: GUESS (confidence: low)
    int m_i648;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Game_0067d770* g_pkGame_0067d770;

// src: GUESS (confidence: low) [0x0067d770]
int LuaGet_0067d770(lua_State* L)
{
    lua_pushinteger(L, g_pkGame_0067d770->m_i644);
    lua_pushinteger(L, g_pkGame_0067d770->m_i648);
    return 2;
}
