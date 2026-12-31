// Lua: gives a flag from one of the engine's parts.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Part_00767840
{
public:
    // src: GUESS (confidence: low) [0x0040f7e0]
    bool GetFlag();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_00767840
{
    char m_ac00[3064];  // src: GUESS (confidence: low)
    Part_00767840 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern Engine_00767840* g_pkEngine_00767840;

// src: GUESS (confidence: low) [0x00767840]
int Lua_GetFlag_00767840(lua_State* L)
{
    lua_pushboolean(L, g_pkEngine_00767840->m_kPart.GetFlag());
    return 1;
}
