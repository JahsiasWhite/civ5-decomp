// Lua: queues a set of values.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00745190
{
    // src: GUESS (confidence: low) [0x004c46e0]
    Values_00745190();
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db120]
void Read_00745190(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
class Queue_00745190
{
public:
    // src: GUESS (confidence: low) [0x006cf550]
    void Push(const Values_00745190* pkValues, int iFlags);
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00745190
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00745190;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00745190 g_akQueues_00745190[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_00745190 g_akLocks_00745190[];

// src: GUESS (confidence: low) [0x00745190]
int LuaPush_00745190(lua_State* L)
{
    Values_00745190 kValues;
    Read_00745190(L, kValues.m_aiValues);
    g_akQueues_00745190[g_iCurrent_00745190].Push(&kValues, 0);
    g_akLocks_00745190[g_iCurrent_00745190].Leave();
    return 0;
}
