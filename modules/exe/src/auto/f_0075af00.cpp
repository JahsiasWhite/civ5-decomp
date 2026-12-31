// Lua: passes a number on to one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075af00
{
public:
    // src: GUESS (confidence: low) [0x00667670]
    void Call(int iValue);
};
// src: GUESS (confidence: low)
struct Engine_0075af00
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075af00* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075af00* g_pkEngine_0075af00;

// src: GUESS (confidence: low) [0x0075af00]
int Lua_Call_0075af00(lua_State* L)
{
    g_pkEngine_0075af00->m_pkPart->Call(lua_tointeger(L, 1));
    return 0;
}
