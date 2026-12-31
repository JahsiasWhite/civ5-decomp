// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706310
{
    int m_aiValues[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void Read_00706310(lua_State* L, Values_00706310* pkValues);
// src: GUESS (confidence: low)
struct Callback_00706310
{
    void (*m_pfnCall)(const Values_00706310* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706310;
// src: GUESS (confidence: low) [0x01893dd8]
extern Callback_00706310 g_akCallbacks_00706310[];

// src: GUESS (confidence: low) [0x00706310]
int LuaCall_00706310(lua_State* L)
{
    Values_00706310 kValues;
    Read_00706310(L, &kValues);
    Callback_00706310& kCallback = g_akCallbacks_00706310[g_iCurrent_00706310];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
