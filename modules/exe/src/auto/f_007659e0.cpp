// Lua: whether the memory tracker writes its reports, and turning that on or off.
#include "LuaApi.h"

// src: EXE
class FMemTracker
{
public:
    // src: GUESS (confidence: medium)
    __forceinline bool IsEnabled() const { return m_bActive && m_bEnabled; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    bool m_bActive;
    // src: GUESS (confidence: low)
    bool m_bEnabled;
};
// src: EXE [0x004715e0]
FMemTracker* GetMemTracker();

// "IsEnabled"; src: EXE [0x007659e0]
int l_IsEnabled_004a2140(lua_State* L)
{
    bool bEnabled = false;
    FMemTracker* pTracker = GetMemTracker();
    if (pTracker)
        bEnabled = pTracker->IsEnabled();
    lua_pushboolean(L, bEnabled);
    return 1;
}

// "Enable"; src: EXE [0x00765a20]
int l_Enable_00447b70(lua_State* L)
{
    bool bEnable = lua_toboolean(L, 1) != 0;
    FMemTracker* pTracker = GetMemTracker();
    if (pTracker)
        pTracker->m_bEnabled = bEnable;
    return 0;
}
