// Lua: turns on a mod and saves the database.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Mods_007666e0
{
public:
    // src: GUESS (confidence: low) [0x00408740]
    bool Enable(const char* szMod);
};
// src: GUESS (confidence: low)
struct Global_007666e0
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Mods_007666e0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_007666e0* g_pkGlobal_007666e0;
// src: GUESS (confidence: low) [0x004a5a60]
bool SaveDatabase_007666e0();

// src: GUESS (confidence: low) [0x007666e0]
int LuaEnable_007666e0(lua_State* L)
{
    Mods_007666e0& kMods = g_pkGlobal_007666e0->m_kMods;
    lua_pushboolean(L, kMods.Enable(lua_tolstring(L, 1, 0)));
    SaveDatabase_007666e0();
    return 1;
}
