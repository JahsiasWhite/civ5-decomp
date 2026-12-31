// Lua: queues a pair.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Pair_00743d90
{
    // src: GUESS (confidence: low)
    Pair_00743d90() : m_iFirst(-1), m_iSecond(0) {}
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc460]
void Read_00743d90(lua_State* L, Pair_00743d90* pkPair);
// src: GUESS (confidence: low)
class Queue_00743d90
{
public:
    // src: GUESS (confidence: low) [0x00722d50]
    void Push(const Pair_00743d90* pkPair);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00743d90;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_00743d90 g_akQueues_00743d90[];

// src: GUESS (confidence: low) [0x00743d90]
int LuaPush_00743d90(lua_State* L)
{
    Pair_00743d90 kPair;
    Read_00743d90(L, &kPair);
    g_akQueues_00743d90[g_iCurrent_00743d90].Push(&kPair);
    return 0;
}
