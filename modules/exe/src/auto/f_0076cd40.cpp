// Lua: tells whether the user is signed in.
#include "LuaApi.h"
// src: GUESS (confidence: low)
class User_0076cd40
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot00();
    // src: GUESS (confidence: low)
    virtual bool IsSignedIn();
};
extern "C" __declspec(dllimport) User_0076cd40* __cdecl SteamUser();  // src: GUESS (confidence: low)
// src: GUESS (confidence: low)
struct Host_0076cd40
{
    char m_ac00[331];  // src: GUESS (confidence: low)
    bool m_b14b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_0076cd40* g_pkHost_0076cd40;

// src: GUESS (confidence: low) [0x0076cd40]
int LuaIs_0076cd40(lua_State* L)
{
    User_0076cd40* pkUser = SteamUser();
    if (pkUser)
    {
        lua_pushboolean(L, g_pkHost_0076cd40->m_b14b && pkUser->IsSignedIn());
        return 1;
    }
    return 0;
}
