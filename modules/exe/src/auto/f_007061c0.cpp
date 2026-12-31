// c5d-cflags: +/GS-
// Lua: hands an id and a text to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007061c0
{
    // src: GUESS (confidence: low)
    Values_007061c0() : m_iId(0) { m_szText[0] = 0; }
    int m_iId;  // src: GUESS (confidence: low)
    char m_szText[512];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dce80]
void Read_007061c0(lua_State* L, Values_007061c0* pkValues);
// src: GUESS (confidence: low)
struct Callback_007061c0
{
    void (*m_pfnCall)(const Values_007061c0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007061c0;
// src: GUESS (confidence: low) [0x01893dc8]
extern Callback_007061c0 g_akCallbacks_007061c0[];

// src: GUESS (confidence: low) [0x007061c0]
int LuaCall_007061c0(lua_State* L)
{
    Values_007061c0 kValues;
    Read_007061c0(L, &kValues);
    Callback_007061c0& kCallback = g_akCallbacks_007061c0[g_iCurrent_007061c0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
