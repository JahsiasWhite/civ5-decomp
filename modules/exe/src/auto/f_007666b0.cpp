// Lua: gives a flag from one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_007666b0
{
public:
    // src: GUESS (confidence: low) [0x007b5530]
    bool GetFlag();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_007666b0
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Part_007666b0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007666b0* g_pkEngine_007666b0;

// src: GUESS (confidence: low) [0x007666b0]
int Lua_GetFlag_007666b0(lua_State* L)
{
    lua_pushboolean(L, g_pkEngine_007666b0->m_kPart.GetFlag());
    return 1;
}
