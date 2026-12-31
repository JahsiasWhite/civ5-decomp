// Lua: tells whether a mod has a property.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Mods_00766940
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool Has(const char* szName, const char* szValue);
};
// src: GUESS (confidence: low)
struct Global_00766940
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_00766940 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00766940* g_pkGlobal_00766940;

// src: GUESS (confidence: low) [0x00766940]
int LuaHas_00766940(lua_State* L)
{
    Mods_00766940& kMods = g_pkGlobal_00766940->m_kMods;
    const char* szName = luaL_checklstring(L, 1, 0);
    const char* szValue = luaL_checklstring(L, 2, 0);
    lua_pushboolean(L, kMods.Has(szName, szValue));
    return 1;
}
