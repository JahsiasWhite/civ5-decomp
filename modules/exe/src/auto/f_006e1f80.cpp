// Runs a Lua function in protected mode.
#include "LuaApi.h"
extern "C" int lua_cpcall(lua_State* L, lua_CFunction pfnCall, void* pvData);  // src: GUESS (confidence: low)
// src: GUESS (confidence: low) [0x006e0cb0]
int LuaStep_006e1f80(lua_State* L);
// src: GUESS (confidence: low)
struct Global_006e1f80
{
    char m_ac00[530688];  // src: GUESS (confidence: low)
    lua_State* m_pkL;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c62ec8]
extern Global_006e1f80* g_pkGlobal_006e1f80;
// src: GUESS (confidence: low)
class Object_006e1f80
{
public:
    // src: GUESS (confidence: low) [0x006e1f80]
    void OnEvent(int);
};

void Object_006e1f80::OnEvent(int)
{
    lua_cpcall(g_pkGlobal_006e1f80->m_pkL, LuaStep_006e1f80, 0);
}
