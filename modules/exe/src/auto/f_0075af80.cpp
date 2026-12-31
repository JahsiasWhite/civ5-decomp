// Lua: calls a method of one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_0075af80
{
public:
    // src: GUESS (confidence: low) [0x0079ae20]
    void Call();
private:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_0075af80
{
    char m_ac00[4480];  // src: GUESS (confidence: low)
    Part_0075af80 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075af80* g_pkEngine_0075af80;

// src: GUESS (confidence: low) [0x0075af80]
int Lua_Call_0075af80(lua_State* L)
{
    g_pkEngine_0075af80->m_kPart.Call();
    return 0;
}
