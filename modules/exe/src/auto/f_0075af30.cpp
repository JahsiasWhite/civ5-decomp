// Lua: passes a number to the player.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075af30
{
public:
    // src: GUESS (confidence: low) [0x00667530]
    void Call(int iValue);
};
// src: GUESS (confidence: low)
struct Global_0075af30
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075af30* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075af30* g_pkGlobal_0075af30;

// src: GUESS (confidence: low) [0x0075af30]
int LuaSet_0075af30(lua_State* L)
{
    int iValue = lua_tointeger(L, 1);
    g_pkGlobal_0075af30->m_pkPart->Call(iValue);
    return 0;
}
