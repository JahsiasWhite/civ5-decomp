// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705d80
{
    // src: GUESS (confidence: low)
    Values_00705d80() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[386];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006e0070]
void Read_00705d80(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
struct Callback_00705d80
{
    void (*m_pfnCall)(const Values_00705d80* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00705d80;
// src: GUESS (confidence: low) [0x02895bb8]
extern Callback_00705d80 g_akCallbacks_00705d80[];

// src: GUESS (confidence: low) [0x00705d80]
int LuaCall_00705d80(lua_State* L)
{
    Values_00705d80 kValues;
    Read_00705d80(L, kValues.m_aiValues);
    Callback_00705d80& kCallback = g_akCallbacks_00705d80[g_iCurrent_00705d80];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
