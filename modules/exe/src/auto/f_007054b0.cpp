// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007054b0
{
    int m_aiValues[131];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006daf30]
void Read_007054b0(lua_State* L, Values_007054b0* pkValues);
// src: GUESS (confidence: low)
struct Callback_007054b0
{
    void (*m_pfnCall)(const Values_007054b0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007054b0;
// src: GUESS (confidence: low) [0x01893ea0]
extern Callback_007054b0 g_akCallbacks_007054b0[];

// src: GUESS (confidence: low) [0x007054b0]
int LuaCall_007054b0(lua_State* L)
{
    Values_007054b0 kValues;
    Read_007054b0(L, &kValues);
    Callback_007054b0& kCallback = g_akCallbacks_007054b0[g_iCurrent_007054b0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
