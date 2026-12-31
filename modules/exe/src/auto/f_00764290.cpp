// Lua: gives a flag from the host, or true without one.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_00764290
{
public:
    // src: GUESS (confidence: low) [0x007d3eb0]
    bool GetFlag(int iKind);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00764290* g_pkHost_00764290;

// src: GUESS (confidence: low) [0x00764290]
int Lua_GetFlag_00764290(lua_State* L)
{
    bool bFlag = true;
    if (g_pkHost_00764290)
        bFlag = g_pkHost_00764290->GetFlag(1);
    lua_pushboolean(L, bFlag);
    return 1;
}
