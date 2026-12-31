// Lua: gives a flag from a global object.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Host_0075c250
{
public:
    // src: GUESS (confidence: low) [0x0086c580]
    bool GetFlag();
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Host_0075c250* g_pkHost_0075c250;

// src: GUESS (confidence: low) [0x0075c250]
int Lua_GetFlag_0075c250(lua_State* L)
{
    lua_pushboolean(L, g_pkHost_0075c250->GetFlag());
    return 1;
}
