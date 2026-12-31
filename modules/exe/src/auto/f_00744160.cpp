// Lua: queues a pair.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Pair_00744160
{
    // src: GUESS (confidence: low)
    Pair_00744160() : m_iFirst(0), m_iSecond(0) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db080]
void Read_00744160(lua_State* L, Pair_00744160* pkPair);
// src: GUESS (confidence: low)
class Queue_00744160
{
public:
    // src: GUESS (confidence: low) [0x00723500]
    void Push(const Pair_00744160* pkPair);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00744160;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_00744160 g_akQueues_00744160[];

// src: GUESS (confidence: low) [0x00744160]
int LuaPush_00744160(lua_State* L)
{
    Pair_00744160 kPair;
    Read_00744160(L, &kPair);
    g_akQueues_00744160[g_iCurrent_00744160].Push(&kPair);
    return 0;
}
