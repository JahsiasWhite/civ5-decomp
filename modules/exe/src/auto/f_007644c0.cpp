// Lua: gives the lobby's two numbers.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Lobby_007644c0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
    char m_ac0c[48];  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    int m_i40;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_007644c0
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Lobby_007644c0* m_pkLobby;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_007644c0* g_pkHost_007644c0;

// src: GUESS (confidence: low) [0x007644c0]
int LuaGet_007644c0(lua_State* L)
{
    int iFirst = 0;
    int iSecond = 0;
    Host_007644c0* pkHost = g_pkHost_007644c0;
    if (pkHost)
    {
        Lobby_007644c0* pkLobby = pkHost->m_pkLobby;
        if (pkLobby && pkLobby->m_iState == 2)
        {
            iFirst = pkLobby->m_i3c;
            iSecond = pkLobby->m_i40;
        }
    }
    lua_pushinteger(L, iFirst);
    lua_pushinteger(L, iSecond);
    return 2;
}
