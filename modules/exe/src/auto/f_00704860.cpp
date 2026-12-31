// Lua: hands an object to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Part_00704860
{
    // src: GUESS (confidence: low) [0x00617da0]
    Part_00704860();
    int m_aiData[210];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_00704860
{
    // src: GUESS (confidence: low)
    Values_00704860() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    Part_00704860 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc460]
void Read_00704860(lua_State* L, Part_00704860* pkPart);
// src: GUESS (confidence: low)
struct Callback_00704860
{
    void (*m_pfnCall)(const Values_00704860* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00704860;
// src: GUESS (confidence: low) [0x028959f8]
extern Callback_00704860 g_akCallbacks_00704860[];

// src: GUESS (confidence: low) [0x00704860]
int LuaCall_00704860(lua_State* L)
{
    Values_00704860 kValues;
    Read_00704860(L, &kValues.m_kPart);
    Callback_00704860& kCallback = g_akCallbacks_00704860[g_iCurrent_00704860];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
