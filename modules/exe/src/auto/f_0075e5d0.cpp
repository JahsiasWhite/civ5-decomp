#include "LuaApi.h"
#include "GameHandle_0042c640.h"

// src: EXE [0x0075e5d0]
int Lua_TestLeaderMessage_0075e5d0(lua_State* L)
{
    int fromPlayer = lua_tointeger(L, 1);
    int toPlayer = lua_tointeger(L, 2);
    int message = lua_tointeger(L, 3);
    int data = lua_tointeger(L, 4);
    if ((unsigned)fromPlayer <= 63 && (unsigned)toPlayer <= 63)
    {
        PlayerObject_0040c140* player = CreateHandle_0040c140(fromPlayer).Detach();
        LeaderObject_0075e5d0* leader = player->GetLeader();
        if (leader)
        {
            leader->SendMessage(toPlayer, message, data);
            leader->Release();
        }
        player->Release();
    }
    return 1;
}
