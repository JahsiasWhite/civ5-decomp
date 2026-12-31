// c5d-cflags: +/GS-
// Lua: hands a text to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x006dc1d0]
void ReadText_00702800(lua_State* L, char* szText);
// src: GUESS (confidence: low)
struct Callback_00702800
{
    void (*m_pfnCall)(const char* szText, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x178];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00702800;
// src: GUESS (confidence: low) [0x02894ac0]
extern Callback_00702800 g_akCallbacks_00702800[];

// src: GUESS (confidence: low) [0x00702800]
int LuaCall_00702800(lua_State* L)
{
    char szText[128];
    ReadText_00702800(L, szText);
    Callback_00702800& kCallback = g_akCallbacks_00702800[g_iCurrent_00702800];
    kCallback.m_pfnCall(szText, kCallback.m_pvData);
    return 0;
}
