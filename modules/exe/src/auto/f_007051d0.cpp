// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007051d0
{
    // src: GUESS (confidence: low)
    Values_007051d0() { m_aiValues[0] = 0; }
    int m_aiValues[326];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db5f0]
void Read_007051d0(lua_State* L, Values_007051d0* pkValues);
// src: GUESS (confidence: low)
struct Callback_007051d0
{
    void (*m_pfnCall)(const Values_007051d0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_007051d0;
// src: GUESS (confidence: low) [0x02895b50]
extern Callback_007051d0 g_akCallbacks_007051d0[];

// src: GUESS (confidence: low) [0x007051d0]
int LuaCall_007051d0(lua_State* L)
{
    Values_007051d0 kValues;
    Read_007051d0(L, &kValues);
    Callback_007051d0& kCallback = g_akCallbacks_007051d0[g_iCurrent_007051d0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
