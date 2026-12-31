// Lua: queues a pair of flags.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00746ed0
{
    // src: GUESS (confidence: low)
    Values_00746ed0() : m_i00(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    char m_c04;  // src: GUESS (confidence: low)
    char m_c05;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void Read_00746ed0(lua_State* L, char* pcValue);
// src: GUESS (confidence: low)
class Queue_00746ed0
{
public:
    // src: GUESS (confidence: low) [0x00726a10]
    void Push(const Values_00746ed0* pkValues, int iFlags);
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lock_00746ed0
{
public:
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
private:
    char m_acPad[0x4c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895780]
extern int g_iCurrent_00746ed0;
// src: GUESS (confidence: low) [0x02896388]
extern Queue_00746ed0 g_akQueues_00746ed0[];
// src: GUESS (confidence: low) [0x028963bc]
extern Lock_00746ed0 g_akLocks_00746ed0[];

// src: GUESS (confidence: low) [0x00746ed0]
int LuaPush_00746ed0(lua_State* L)
{
    Values_00746ed0 kValues;
    Read_00746ed0(L, &kValues.m_c05);
    g_akQueues_00746ed0[g_iCurrent_00746ed0].Push(&kValues, 0);
    g_akLocks_00746ed0[g_iCurrent_00746ed0].Leave();
    return 0;
}
