// Runs a Lua function in protected mode.
#include "LuaApi.h"
extern "C" int lua_cpcall(lua_State* L, lua_CFunction pfnCall, void* pvData);  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x006e1fa0]
int LuaStep_006e23d0(lua_State* L);
// src: GUESS (confidence: low)
struct Global_006e23d0
{
    char m_ac00[530688];  // src: GUESS (confidence: low)
    lua_State* m_pkL;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Global_006e23d0* g_pkGlobal_006e23d0;
// src: GUESS (confidence: low)
class Object_006e23d0
{
public:
    // src: GUESS (confidence: low) [0x006e23d0]
    void OnEvent(int);
};

void Object_006e23d0::OnEvent(int)
{
    lua_cpcall(g_pkGlobal_006e23d0->m_pkL, LuaStep_006e23d0, 0);
}
