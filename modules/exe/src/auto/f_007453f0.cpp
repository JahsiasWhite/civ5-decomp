// Lua: queues a set of values.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007453f0
{
    // src: GUESS (confidence: low) [0x004c46e0]
    Values_007453f0();
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db120]
void Read_007453f0(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
class Queue_007453f0
{
public:
    // src: GUESS (confidence: low) [0x006cfe40]
    void Push(const Values_007453f0* pkValues, int iFlags);
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_007453f0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_007453f0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_007453f0 g_akQueues_007453f0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_007453f0 g_akLocks_007453f0[];

// src: GUESS (confidence: low) [0x007453f0]
int LuaPush_007453f0(lua_State* L)
{
    Values_007453f0 kValues;
    Read_007453f0(L, kValues.m_aiValues);
    g_akQueues_007453f0[g_iCurrent_007453f0].Push(&kValues, 0);
    g_akLocks_007453f0[g_iCurrent_007453f0].Leave();
    return 0;
}
