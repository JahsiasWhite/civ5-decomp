// Lua: gives one of the host's flags.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Host_0076d090
{
    char m_ac00[350];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076d090* g_pkHost_0076d090;

// src: GUESS (confidence: low) [0x0076d090]
int Lua_GetFlag_0076d090(lua_State* L)
{
    lua_pushboolean(L, g_pkHost_0076d090->m_bFlag);
    return 1;
}
