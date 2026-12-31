// Lua: hands the names to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708340
{
    // src: GUESS (confidence: low) [0x006e9d00]
    Values_00708340();
    int m_aiValues[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dabf0]
void Read_00708340(lua_State* L, Values_00708340* pkValues);
// src: GUESS (confidence: low)
struct Callback_00708340
{
    void (*m_pfnCall)(const Values_00708340* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708340;
// src: GUESS (confidence: low) [0x01893c50]
extern Callback_00708340 g_akCallbacks_00708340[];

// src: GUESS (confidence: low) [0x00708340]
int LuaCall_00708340(lua_State* L)
{
    Values_00708340 kValues;
    Read_00708340(L, &kValues);
    Callback_00708340& kCallback = g_akCallbacks_00708340[g_iCurrent_00708340];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
