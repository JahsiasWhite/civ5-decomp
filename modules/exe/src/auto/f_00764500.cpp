// Lua: sets the lobby's two numbers.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class LobbyPart_00764500
{
public:
    // src: GUESS (confidence: low) [0x0042d620]
    void Set(int iFirst, int iSecond);
    char m_ac00[8];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Host_00764500
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    LobbyPart_00764500* m_pkLobby;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_00764500* g_pkHost_00764500;

// src: GUESS (confidence: low) [0x00764500]
int LuaSet_00764500(lua_State* L)
{
    Host_00764500* pkHost = g_pkHost_00764500;
    int iFirst = lua_tointeger(L, 1);
    int iSecond = lua_tointeger(L, 2);
    if (pkHost)
    {
        LobbyPart_00764500* pkLobby = pkHost->m_pkLobby;
        if (pkLobby && pkLobby->m_iState == 2)
            pkLobby->Set(iFirst, iSecond);
    }
    return 0;
}
