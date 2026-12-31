// Lua: hands an object to the current callback.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Part_00704810
{
    // src: GUESS (confidence: low) [0x004c05a0]
    Part_00704810();
    int m_aiData[271];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Values_00704810
{
    // src: GUESS (confidence: low)
    Values_00704810() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    Part_00704810 m_kPart;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc460]
void Read_00704810(lua_State* L, Part_00704810* pkPart);
// src: GUESS (confidence: low)
struct Callback_00704810
{
    void (*m_pfnCall)(const Values_00704810* pkValues, void* pvData);  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
    char m_acPad[0x5f8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00704810;
// src: GUESS (confidence: low) [0x028959f0]
extern Callback_00704810 g_akCallbacks_00704810[];

// src: GUESS (confidence: low) [0x00704810]
int LuaCall_00704810(lua_State* L)
{
    Values_00704810 kValues;
    Read_00704810(L, &kValues.m_kPart);
    Callback_00704810& kCallback = g_akCallbacks_00704810[g_iCurrent_00704810];
    kCallback.m_pfnCall(&kValues, kCallback.m_pvData);
    return 0;
}
