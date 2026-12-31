// c5d-cflags: +/GS-
// Lua: hands a text to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x006dc1d0]
void ReadText_007027c0(lua_State* L, char* szText);
// src: GUESS (confidence: low)
struct Callback_007027c0
{
    void (*m_pfnCall)(const char* szText, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x178];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_007027c0;
// src: GUESS (confidence: low) [0x02894a68]
extern Callback_007027c0 g_akCallbacks_007027c0[];

// src: GUESS (confidence: low) [0x007027c0]
int LuaCall_007027c0(lua_State* L)
{
    char szText[128];
    ReadText_007027c0(L, szText);
    Callback_007027c0& kCallback = g_akCallbacks_007027c0[g_iCurrent_007027c0];
    kCallback.m_pfnCall(szText, kCallback.m_pvData);
    return 0;
}
