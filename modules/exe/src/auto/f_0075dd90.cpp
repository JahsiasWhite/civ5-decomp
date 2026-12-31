// Lua: gives one of the player's values.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075dd90
{
public:
    // src: GUESS (confidence: low) [0x00668270]
    int GetValue(int iItem);
};
// src: GUESS (confidence: low)
struct Global_0075dd90
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075dd90* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075dd90* g_pkGlobal_0075dd90;

// src: GUESS (confidence: low) [0x0075dd90]
int LuaGet_0075dd90(lua_State* L)
{
    Part_0075dd90* pkPart = g_pkGlobal_0075dd90->m_pkPart;
    lua_pushinteger(L, pkPart->GetValue(lua_tointeger(L, 1)));
    return 1;
}
