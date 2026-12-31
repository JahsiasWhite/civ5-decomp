// Lua: passes the state on to a part of the host.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075b0e0
{
public:
    // src: GUESS (confidence: low) [0x004b00d0]
    void Call(lua_State* L);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0075b0e0
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_0075b0e0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0075b0e0* g_pkHost_0075b0e0;

// src: GUESS (confidence: low) [0x0075b0e0]
int Lua_Call_0075b0e0(lua_State* L)
{
    g_pkHost_0075b0e0->m_kPart.Call(L);
    return 1;
}
