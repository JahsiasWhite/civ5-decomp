// Lua: shows a screen.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075db70
{
public:
    // src: GUESS (confidence: low) [0x006654e0]
    void Show(int iFirst, int iSecond, int iThird);
};
// src: GUESS (confidence: low)
struct Global_0075db70
{
    char m_ac00[208];  // src: GUESS (confidence: low)
    Part_0075db70* m_pkPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Global_0075db70* g_pkGlobal_0075db70;

// src: GUESS (confidence: low) [0x0075db70]
int LuaShow_0075db70(lua_State* L)
{
    Part_0075db70* pkPart = g_pkGlobal_0075db70->m_pkPart;
    int iThird = lua_tointeger(L, 3);
    int iSecond = lua_tointeger(L, 2);
    pkPart->Show(lua_tointeger(L, 1), iSecond, iThird);
    return 0;
}
