// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706b90
{
    // src: GUESS (confidence: low)
    Values_00706b90() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[130];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dae80]
void Read_00706b90(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
struct Callback_00706b90
{
    void (*m_pfnCall)(const Values_00706b90* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00706b90;
// src: GUESS (confidence: low) [0x02895c08]
extern Callback_00706b90 g_akCallbacks_00706b90[];

// src: GUESS (confidence: low) [0x00706b90]
int LuaCall_00706b90(lua_State* L)
{
    Values_00706b90 kValues;
    Read_00706b90(L, kValues.m_aiValues);
    Callback_00706b90& kCallback = g_akCallbacks_00706b90[g_iCurrent_00706b90];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
