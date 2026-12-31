// c5d-cflags: -/EHsc -/GL
// "DoFinalizePlayerDeal": the script says whether the deal between two players is taken.
#include "LuaApi.h"

// src: GUESS (confidence: low)
class Interface_0075b040
{
public:
    // src: GUESS (confidence: low) [0x00668160]
    void SendDeal(int iFrom, int iTo, bool bTaken);
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    int m_ai000[0x34];             // src: GUESS (confidence: low)
    Interface_0075b040* m_pkInterface;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x0075b040]
int Lua_DoFinalizePlayerDeal_0075b040(lua_State* L)
{
    Interface_0075b040* pkInterface = g_pEngineOwner_0076c1c0->m_pkInterface;
    pkInterface->SendDeal(lua_tointeger(L, 1), lua_tointeger(L, 2), lua_toboolean(L, 3) != 0);
    return 0;
}
