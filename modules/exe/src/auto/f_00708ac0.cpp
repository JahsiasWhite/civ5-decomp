// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708ac0
{
    int m_aiValues[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbe30]
void Read_00708ac0(lua_State* L, Values_00708ac0* pkValues);
// src: GUESS (confidence: low)
struct Callback_00708ac0
{
    void (*m_pfnCall)(const Values_00708ac0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708ac0;
// src: GUESS (confidence: low) [0x01893c98]
extern Callback_00708ac0 g_akCallbacks_00708ac0[];

// src: GUESS (confidence: low) [0x00708ac0]
int LuaCall_00708ac0(lua_State* L)
{
    Values_00708ac0 kValues;
    Read_00708ac0(L, &kValues);
    Callback_00708ac0& kCallback = g_akCallbacks_00708ac0[g_iCurrent_00708ac0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
