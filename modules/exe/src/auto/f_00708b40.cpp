// Lua: hands the arguments to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708b40
{
    int m_aiValues[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbea0]
void Read_00708b40(lua_State* L, Values_00708b40* pkValues);
// src: GUESS (confidence: low)
struct Callback_00708b40
{
    void (*m_pfnCall)(const Values_00708b40* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708b40;
// src: GUESS (confidence: low) [0x01893ca0]
extern Callback_00708b40 g_akCallbacks_00708b40[];

// src: GUESS (confidence: low) [0x00708b40]
int LuaCall_00708b40(lua_State* L)
{
    Values_00708b40 kValues;
    Read_00708b40(L, &kValues);
    Callback_00708b40& kCallback = g_akCallbacks_00708b40[g_iCurrent_00708b40];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
