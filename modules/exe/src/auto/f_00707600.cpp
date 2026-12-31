// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00707600
{
    int m_aiValues[128];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db930]
void Read_00707600(lua_State* L, Values_00707600* pkValues);
// src: GUESS (confidence: low)
struct Callback_00707600
{
    void (*m_pfnCall)(const Values_00707600* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00707600;
// src: GUESS (confidence: low) [0x01893b98]
extern Callback_00707600 g_akCallbacks_00707600[];

// src: GUESS (confidence: low) [0x00707600]
int LuaCall_00707600(lua_State* L)
{
    Values_00707600 kValues;
    Read_00707600(L, &kValues);
    Callback_00707600& kCallback = g_akCallbacks_00707600[g_iCurrent_00707600];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
