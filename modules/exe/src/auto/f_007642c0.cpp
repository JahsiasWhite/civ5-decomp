// Lua: whether the host is in its first state.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_007642c0
{
public:
    // src: GUESS (confidence: low) [0x007d4090]
    int GetState();
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007642c0* g_pkHost_007642c0;

// src: GUESS (confidence: low) [0x007642c0]
int Lua_IsFirst_007642c0(lua_State* L)
{
    int iState = 4;
    if (g_pkHost_007642c0)
        iState = g_pkHost_007642c0->GetState();
    lua_pushboolean(L, iState == 1);
    return 1;
}
