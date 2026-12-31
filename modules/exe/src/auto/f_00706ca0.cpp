// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706ca0
{
    int m_aiValues[67];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dba70]
void Read_00706ca0(lua_State* L, Values_00706ca0* pkValues);
// src: GUESS (confidence: low)
struct Callback_00706ca0
{
    void (*m_pfnCall)(const Values_00706ca0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706ca0;
// src: GUESS (confidence: low) [0x01893e60]
extern Callback_00706ca0 g_akCallbacks_00706ca0[];

// src: GUESS (confidence: low) [0x00706ca0]
int LuaCall_00706ca0(lua_State* L)
{
    Values_00706ca0 kValues;
    Read_00706ca0(L, &kValues);
    Callback_00706ca0& kCallback = g_akCallbacks_00706ca0[g_iCurrent_00706ca0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
