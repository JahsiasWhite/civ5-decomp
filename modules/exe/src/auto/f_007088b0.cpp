// Lua: hands an event to the current callback.
#include "LuaApi.h"
#include <string.h>
// src: GUESS (confidence: low)
struct Values_007088b0
{
    // src: GUESS (confidence: low)
    Values_007088b0() { memset(this, 0, sizeof(*this)); }
    int m_aiValues[197];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dcca0]
void Read_007088b0(lua_State* L, Values_007088b0* pkValues);
// src: GUESS (confidence: low)
struct Callback_007088b0
{
    void (*m_pfnCall)(const Values_007088b0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007088b0;
// src: GUESS (confidence: low) [0x01893cb0]
extern Callback_007088b0 g_akCallbacks_007088b0[];

// src: GUESS (confidence: low) [0x007088b0]
int LuaCall_007088b0(lua_State* L)
{
    Values_007088b0 kValues;
    Read_007088b0(L, &kValues);
    Callback_007088b0& kCallback = g_akCallbacks_007088b0[g_iCurrent_007088b0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
