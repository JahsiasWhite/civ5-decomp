// Lua: calls a method of a part of a global object.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075b1d0
{
public:
    // src: GUESS (confidence: low) [0x004af190]
    void Call();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_0075b1d0
{
    char m_ac00[112];  // src: GUESS (confidence: low)
    Part_0075b1d0 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0075b1d0* g_pkHost_0075b1d0;

// src: GUESS (confidence: low) [0x0075b1d0]
int Lua_Call_0075b1d0(lua_State* L)
{
    g_pkHost_0075b1d0->m_kPart.Call();
    return 0;
}
