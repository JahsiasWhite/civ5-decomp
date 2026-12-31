// Lua: sets the host's two names.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Names_0075b160
{
public:
    // src: GUESS (confidence: low) [0x004afa90]
    void Set(const char* szFirst, const char* szSecond);
};
// src: GUESS (confidence: low)
struct Host_0075b160
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Names_0075b160 m_kNames;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0075b160* g_pkHost_0075b160;

// src: GUESS (confidence: low) [0x0075b160]
int LuaSet_0075b160(lua_State* L)
{
    Host_0075b160* pkHost = g_pkHost_0075b160;
    const char* szFirst = lua_tolstring(L, 1, 0);
    const char* szSecond = lua_tolstring(L, 2, 0);
    pkHost->m_kNames.Set(szFirst, szSecond);
    return 0;
}
