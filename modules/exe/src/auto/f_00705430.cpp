// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705430
{
    int m_aiValues[131];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006daec0]
void Read_00705430(lua_State* L, Values_00705430* pkValues);
// src: GUESS (confidence: low)
struct Callback_00705430
{
    void (*m_pfnCall)(const Values_00705430* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00705430;
// src: GUESS (confidence: low) [0x01893e98]
extern Callback_00705430 g_akCallbacks_00705430[];

// src: GUESS (confidence: low) [0x00705430]
int LuaCall_00705430(lua_State* L)
{
    Values_00705430 kValues;
    Read_00705430(L, &kValues);
    Callback_00705430& kCallback = g_akCallbacks_00705430[g_iCurrent_00705430];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
