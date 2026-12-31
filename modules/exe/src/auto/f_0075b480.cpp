// Lua: passes a whole number on to one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075b480
{
public:
    // src: GUESS (confidence: low) [0x006656c0]
    void Call(int iValue);
};
// src: GUESS (confidence: low)
struct Engine_0075b480
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075b480* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075b480* g_pkEngine_0075b480;

// src: GUESS (confidence: low) [0x0075b480]
int Lua_Call_0075b480(lua_State* L)
{
    Part_0075b480* pkPart = g_pkEngine_0075b480->m_pkPart;
    pkPart->Call((int)lua_tonumber(L, 1));
    return 0;
}
