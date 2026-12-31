// Lua: gives one of the host's flags.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Host_0076d050
{
    char m_ac00[348];  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076d050* g_pkHost_0076d050;

// src: GUESS (confidence: low) [0x0076d050]
int Lua_GetFlag_0076d050(lua_State* L)
{
    lua_pushboolean(L, g_pkHost_0076d050->m_bFlag);
    return 1;
}
