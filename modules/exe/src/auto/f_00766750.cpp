// Lua: turns a mod on or off.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Mods_00766750
{
public:
    // src: GUESS (confidence: low) [0x00408390]
    bool Set(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
struct Global_00766750
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_00766750 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00766750* g_pkGlobal_00766750;

// src: GUESS (confidence: low) [0x00766750]
int LuaSet_00766750(lua_State* L)
{
    Mods_00766750& kMods = g_pkGlobal_00766750->m_kMods;
    const char* szMod = lua_tolstring(L, 1, 0);
    int iVersion = lua_tointeger(L, 2);
    lua_pushboolean(L, kMods.Set(szMod, iVersion));
    return 1;
}
