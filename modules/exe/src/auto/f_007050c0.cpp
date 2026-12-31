// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007050c0
{
    int m_aiValues[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db080]
void Read_007050c0(lua_State* L, Values_007050c0* pkValues);
// src: GUESS (confidence: low)
struct Callback_007050c0
{
    void (*m_pfnCall)(const Values_007050c0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007050c0;
// src: GUESS (confidence: low) [0x01893e80]
extern Callback_007050c0 g_akCallbacks_007050c0[];

// src: GUESS (confidence: low) [0x007050c0]
int LuaCall_007050c0(lua_State* L)
{
    Values_007050c0 kValues;
    Read_007050c0(L, &kValues);
    Callback_007050c0& kCallback = g_akCallbacks_007050c0[g_iCurrent_007050c0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
