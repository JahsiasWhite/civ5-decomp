// Lua: hands an object's values to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00702e20
{
    // src: GUESS (confidence: low)
    Values_00702e20() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    char m_c04;  // src: GUESS (confidence: low)
    char m_c05;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void Read_00702e20(lua_State* L, char* pcValue);
// src: GUESS (confidence: low)
struct Callback_00702e20
{
    void (*m_pfnCall)(const Values_00702e20* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00702e20;
// src: GUESS (confidence: low) [0x02895790]
extern Callback_00702e20 g_akCallbacks_00702e20[];

// src: GUESS (confidence: low) [0x00702e20]
int LuaCall_00702e20(lua_State* L)
{
    Values_00702e20 kValues;
    Read_00702e20(L, &kValues.m_c05);
    Callback_00702e20& kCallback = g_akCallbacks_00702e20[g_iCurrent_00702e20];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
