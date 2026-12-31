// Lua: gives a mod's latest version.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Mods_00767740
{
public:
    // src: GUESS (confidence: low) [0x00411f00]
    int GetLatest(const char* szMod);
};
// src: GUESS (confidence: low)
struct Global_00767740
{
    char m_ac00[3064];  // src: GUESS (confidence: low)
    Mods_00767740 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_00767740* g_pkGlobal_00767740;

// src: GUESS (confidence: low) [0x00767740]
int LuaGet_00767740(lua_State* L)
{
    Mods_00767740& kMods = g_pkGlobal_00767740->m_kMods;
    lua_pushinteger(L, kMods.GetLatest(luaL_checklstring(L, 1, 0)));
    return 1;
}
