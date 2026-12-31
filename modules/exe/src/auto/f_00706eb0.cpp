// c5d-cflags: +/GS-
// Lua: hands a text to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706eb0
{
    // src: GUESS (confidence: low)
    Values_00706eb0() { m_szText[0] = 0; }
    char m_szText[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbd40]
void Read_00706eb0(lua_State* L, Values_00706eb0* pkValues);
// src: GUESS (confidence: low)
struct Callback_00706eb0
{
    void (*m_pfnCall)(const Values_00706eb0* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706eb0;
// src: GUESS (confidence: low) [0x01893ed0]
extern Callback_00706eb0 g_akCallbacks_00706eb0[];

// src: GUESS (confidence: low) [0x00706eb0]
int LuaCall_00706eb0(lua_State* L)
{
    Values_00706eb0 kValues;
    Read_00706eb0(L, &kValues);
    Callback_00706eb0& kCallback = g_akCallbacks_00706eb0[g_iCurrent_00706eb0];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
