// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708820
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbc50]
void Read_00708820(lua_State* L, Values_00708820* pkValues);
// src: GUESS (confidence: low)
struct Callback_00708820
{
    void (*m_pfnCall)(const Values_00708820* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708820;
// src: GUESS (confidence: low) [0x01893ca8]
extern Callback_00708820 g_akCallbacks_00708820[];

// src: GUESS (confidence: low) [0x00708820]
int LuaCall_00708820(lua_State* L)
{
    Values_00708820 kValues;
    Read_00708820(L, &kValues);
    Callback_00708820& kCallback = g_akCallbacks_00708820[g_iCurrent_00708820];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
