// Lua: removes a mod.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Workshop_00767980
{
public:
    // src: GUESS (confidence: low) [0x00413910]
    void Remove(const char* szMod, int iVersion);
};
// src: GUESS (confidence: low)
struct Mods_00767980
{
    char m_ac00[396];  // src: GUESS (confidence: low)
    Workshop_00767980 m_kWorkshop;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Global_00767980
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_00767980 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00767980* g_pkGlobal_00767980;

// src: GUESS (confidence: low) [0x00767980]
int LuaRemove_00767980(lua_State* L)
{
    Mods_00767980& kMods = g_pkGlobal_00767980->m_kMods;
    const char* szMod = lua_tolstring(L, 1, 0);
    int iVersion = lua_tointeger(L, 2);
    kMods.m_kWorkshop.Remove(szMod, iVersion);
    return 0;
}
