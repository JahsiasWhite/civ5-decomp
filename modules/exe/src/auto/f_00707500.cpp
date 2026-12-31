// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00707500
{
    int m_aiValues[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006ddd30]
void Read_00707500(lua_State* L, Values_00707500* pkValues);
// src: GUESS (confidence: low)
struct Callback_00707500
{
    void (*m_pfnCall)(const Values_00707500* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00707500;
// src: GUESS (confidence: low) [0x01893af8]
extern Callback_00707500 g_akCallbacks_00707500[];

// src: GUESS (confidence: low) [0x00707500]
int LuaCall_00707500(lua_State* L)
{
    Values_00707500 kValues;
    Read_00707500(L, &kValues);
    Callback_00707500& kCallback = g_akCallbacks_00707500[g_iCurrent_00707500];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
