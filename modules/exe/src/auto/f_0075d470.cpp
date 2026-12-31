// Lua: tells whether an item is on.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075d470
{
public:
    // src: GUESS (confidence: low) [0x0075b620]
    bool IsOn(int iItem);
};
// src: GUESS (confidence: low)
struct Global_0075d470
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075d470* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075d470* g_pkGlobal_0075d470;

// src: GUESS (confidence: low) [0x0075d470]
int LuaIs_0075d470(lua_State* L)
{
    Part_0075d470* pkPart = g_pkGlobal_0075d470->m_pkPart;
    lua_pushboolean(L, pkPart->IsOn(lua_tointeger(L, 1)));
    return 1;
}
