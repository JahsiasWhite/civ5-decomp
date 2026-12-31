// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00702a70
{
    int m_aiValues[99];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db8e0]
void Read_00702a70(lua_State* L, Values_00702a70* pkValues);
// src: GUESS (confidence: low)
struct Callback_00702a70
{
    void (*m_pfnCall)(const Values_00702a70* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00702a70;
// src: GUESS (confidence: low) [0x01893b80]
extern Callback_00702a70 g_akCallbacks_00702a70[];

// src: GUESS (confidence: low) [0x00702a70]
int LuaCall_00702a70(lua_State* L)
{
    Values_00702a70 kValues;
    Read_00702a70(L, &kValues);
    Callback_00702a70& kCallback = g_akCallbacks_00702a70[g_iCurrent_00702a70];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
