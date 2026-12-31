// Lua: passes a number on to a part of the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075b1a0
{
public:
    // src: GUESS (confidence: low) [0x004af120]
    void Call(int iValue);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0075b1a0
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_0075b1a0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0075b1a0* g_pkHost_0075b1a0;

// src: GUESS (confidence: low) [0x0075b1a0]
int Lua_Call_0075b1a0(lua_State* L)
{
    Host_0075b1a0* pkHost = g_pkHost_0075b1a0;
    int iValue = lua_tointeger(L, 1);
    pkHost->m_kPart.Call(iValue);
    return 0;
}
