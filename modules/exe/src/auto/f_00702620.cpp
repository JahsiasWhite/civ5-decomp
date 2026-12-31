// Lua: hands a matrix to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x006da930]
void ReadMatrix_00702620(lua_State* L, float* pfMatrix);
// src: GUESS (confidence: low)
struct Callback_00702620
{
    void (*m_pfnCall)(const float* pfMatrix, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x178];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00702620;
// src: GUESS (confidence: low) [0x02894a30]
extern Callback_00702620 g_akCallbacks_00702620[];

// src: GUESS (confidence: low) [0x00702620]
int LuaCall_00702620(lua_State* L)
{
    float afMatrix[16];
    ReadMatrix_00702620(L, afMatrix);
    Callback_00702620& kCallback = g_akCallbacks_00702620[g_iCurrent_00702620];
    kCallback.m_pfnCall(afMatrix, kCallback.m_pvData);
    return 0;
}
