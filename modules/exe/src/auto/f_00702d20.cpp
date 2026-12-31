// Lua: records a pair in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Pair_00702d20
{
    // src: GUESS (confidence: low)
    Pair_00702d20() { m_iSecond = 0; m_iFirst = 0; }
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db080]
void Read_00702d20(lua_State* L, Pair_00702d20* pkPair);
// src: GUESS (confidence: low)
class Frame_00702d20
{
public:
    // src: GUESS (confidence: low) [0x006f6680]
    void Push(const Pair_00702d20* pkPair);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00702d20;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00702d20 g_akFrames_00702d20[];

// src: GUESS (confidence: low) [0x00702d20]
int LuaPush_00702d20(lua_State* L)
{
    Pair_00702d20 kPair;
    Read_00702d20(L, &kPair);
    g_akFrames_00702d20[g_iCurrent_00702d20].Push(&kPair);
    return 0;
}
