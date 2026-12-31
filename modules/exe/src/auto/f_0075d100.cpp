// Lua: tells whether an item is on.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075d100
{
public:
    // src: GUESS (confidence: low) [0x0075b550]
    bool IsOn(int iItem);
};
// src: GUESS (confidence: low)
struct Global_0075d100
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075d100* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075d100* g_pkGlobal_0075d100;

// src: GUESS (confidence: low) [0x0075d100]
int LuaIs_0075d100(lua_State* L)
{
    Part_0075d100* pkPart = g_pkGlobal_0075d100->m_pkPart;
    lua_pushboolean(L, pkPart->IsOn(lua_tointeger(L, 1)));
    return 1;
}
