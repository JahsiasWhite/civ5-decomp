// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706590
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc040]
void Read_00706590(lua_State* L, Values_00706590* pkValues);
// src: GUESS (confidence: low)
struct Callback_00706590
{
    void (*m_pfnCall)(const Values_00706590* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706590;
// src: GUESS (confidence: low) [0x01893e00]
extern Callback_00706590 g_akCallbacks_00706590[];

// src: GUESS (confidence: low) [0x00706590]
int LuaCall_00706590(lua_State* L)
{
    Values_00706590 kValues;
    Read_00706590(L, &kValues);
    Callback_00706590& kCallback = g_akCallbacks_00706590[g_iCurrent_00706590];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
