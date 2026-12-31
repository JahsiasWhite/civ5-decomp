// c5d-cflags: -/GL -/Ob1 +/Ob0
// Lua GetTurnNotifySmtpPassword_Cached: tells only whether a password is set.
#include <string>
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00b4f7cc]
extern std::string g_strOption_00b4f7cc;
// src: EXE [0x0099d112]
extern const char g_szText_0099d112[];
// src: EXE [0x0099e6b8]
extern const char g_szHidden_0099e6b8[];

// "GetTurnNotifySmtpPassword_Cached"; src: EXE [0x0076fe50]
int Lua_GetTurnNotifySmtpPassword_Cached_0076fe50(lua_State* L)
{
    const char* szPassword = g_strOption_00b4f7cc.empty() ? 0 : g_strOption_00b4f7cc.c_str();
    if (szPassword == 0)
        lua_pushstring(L, g_szText_0099d112);
    else
        lua_pushstring(L, g_szHidden_0099e6b8);
    return 1;
}
