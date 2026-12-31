// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705f20
{
    // src: GUESS (confidence: low)
    Values_00705f20() { m_aiValues[0] = 0; }
    int m_aiValues[70];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006e05e0]
void Read_00705f20(lua_State* L, Values_00705f20* pkValues);
// src: GUESS (confidence: low)
struct Callback_00705f20
{
    void (*m_pfnCall)(const Values_00705f20* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00705f20;
// src: GUESS (confidence: low) [0x02895b90]
extern Callback_00705f20 g_akCallbacks_00705f20[];

// src: GUESS (confidence: low) [0x00705f20]
int LuaCall_00705f20(lua_State* L)
{
    Values_00705f20 kValues;
    Read_00705f20(L, &kValues);
    Callback_00705f20& kCallback = g_akCallbacks_00705f20[g_iCurrent_00705f20];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
