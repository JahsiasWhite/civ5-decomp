// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708670
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006e07b0]
void Read_00708670(lua_State* L, Values_00708670* pkValues);
// src: GUESS (confidence: low)
struct Callback_00708670
{
    void (*m_pfnCall)(const Values_00708670* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708670;
// src: GUESS (confidence: low) [0x01893c80]
extern Callback_00708670 g_akCallbacks_00708670[];

// src: GUESS (confidence: low) [0x00708670]
int LuaCall_00708670(lua_State* L)
{
    Values_00708670 kValues;
    Read_00708670(L, &kValues);
    Callback_00708670& kCallback = g_akCallbacks_00708670[g_iCurrent_00708670];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
