// Lua: sets a flag of the memory tracker.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Tracker_00765a20
{
    char m_ac00[5];  // src: GUESS (confidence: low)
    bool m_b05;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004715e0]
Tracker_00765a20* GetTracker_00765a20();

// src: GUESS (confidence: low) [0x00765a20]
int LuaSet_00765a20(lua_State* L)
{
    bool bFlag = lua_toboolean(L, 1) != 0;
    Tracker_00765a20* pkTracker = GetTracker_00765a20();
    if (pkTracker)
        pkTracker->m_b05 = bFlag;
    return 0;
}
