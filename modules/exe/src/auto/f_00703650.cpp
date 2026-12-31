// Lua: hands a place and a text to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00703650
{
    // src: GUESS (confidence: low)
    Values_00703650() { m_iX = 0; m_iY = 0; m_iZ = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_aiMore[37];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df6c0]
void Read_00703650(lua_State* L, Values_00703650* pkValues);
// src: GUESS (confidence: low)
struct Callback_00703650
{
    void (*m_pfnCall)(const Values_00703650* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00703650;
// src: GUESS (confidence: low) [0x01893d18]
extern Callback_00703650 g_akCallbacks_00703650[];

// src: GUESS (confidence: low) [0x00703650]
int LuaCall_00703650(lua_State* L)
{
    Values_00703650 kValues;
    Read_00703650(L, &kValues);
    Callback_00703650& kCallback = g_akCallbacks_00703650[g_iCurrent_00703650];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
