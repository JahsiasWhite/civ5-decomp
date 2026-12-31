// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705680
{
    // src: GUESS (confidence: low)
    Values_00705680() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[260];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void Read_00705680(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
struct Callback_00705680
{
    void (*m_pfnCall)(const Values_00705680* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00705680;
// src: GUESS (confidence: low) [0x02895b38]
extern Callback_00705680 g_akCallbacks_00705680[];

// src: GUESS (confidence: low) [0x00705680]
int LuaCall_00705680(lua_State* L)
{
    Values_00705680 kValues;
    Read_00705680(L, kValues.m_aiValues);
    Callback_00705680& kCallback = g_akCallbacks_00705680[g_iCurrent_00705680];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
