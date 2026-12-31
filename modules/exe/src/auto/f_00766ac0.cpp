// Lua: calls a method of one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_00766ac0
{
public:
    // src: GUESS (confidence: low) [0x0040f2b0]
    void Call();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_00766ac0
{
    char m_ac00[3064];  // src: GUESS (confidence: low)
    Part_00766ac0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00766ac0* g_pkEngine_00766ac0;

// src: GUESS (confidence: low) [0x00766ac0]
int Lua_Call_00766ac0(lua_State* L)
{
    g_pkEngine_00766ac0->m_kPart.Call();
    return 0;
}
