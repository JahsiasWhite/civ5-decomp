// Lua: calls a method of one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_007664f0
{
public:
    // src: GUESS (confidence: low) [0x004091f0]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_007664f0
{
    char m_ac00[2748];  // src: GUESS (confidence: low)
    Part_007664f0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_007664f0* g_pkEngine_007664f0;

// src: GUESS (confidence: low) [0x007664f0]
int Lua_Call_007664f0(lua_State* L)
{
    g_pkEngine_007664f0->m_kPart.Call();
    return 0;
}
