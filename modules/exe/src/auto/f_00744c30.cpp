// Lua: queues a set of values.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00744c30
{
    // src: GUESS (confidence: low)
    Values_00744c30() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_aiValues[18];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db310]
void Read_00744c30(lua_State* L, int* piValues);
// src: GUESS (confidence: low)
class Queue_00744c30
{
public:
    // src: GUESS (confidence: low) [0x00724c50]
    void Push(const Values_00744c30* pkValues, int iFlags);
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00744c30
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00744c30;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00744c30 g_akQueues_00744c30[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_00744c30 g_akLocks_00744c30[];

// src: GUESS (confidence: low) [0x00744c30]
int LuaPush_00744c30(lua_State* L)
{
    Values_00744c30 kValues;
    Read_00744c30(L, kValues.m_aiValues);
    g_akQueues_00744c30[g_iCurrent_00744c30].Push(&kValues, 0);
    g_akLocks_00744c30[g_iCurrent_00744c30].Leave();
    return 0;
}
