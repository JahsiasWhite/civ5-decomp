// Lua: turns a mod on or off.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Mods_007667a0
{
public:
    // src: GUESS (confidence: low) [0x00408410]
    bool Set(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
struct Global_007667a0
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_007667a0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_007667a0* g_pkGlobal_007667a0;

// src: GUESS (confidence: low) [0x007667a0]
int LuaSet_007667a0(lua_State* L)
{
    Mods_007667a0& kMods = g_pkGlobal_007667a0->m_kMods;
    const char* szMod = lua_tolstring(L, 1, 0);
    int iVersion = lua_tointeger(L, 2);
    lua_pushboolean(L, kMods.Set(szMod, iVersion));
    return 1;
}
