// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007075c0
{
    int m_aiValues[128];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db930]
void Read_007075c0(lua_State* L, Values_007075c0* pkValues);
// src: GUESS (confidence: low)
class Frame_007075c0
{
public:
    // src: GUESS (confidence: low) [0x006f7d60]
    void Push(const Values_007075c0* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007075c0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_007075c0 g_akFrames_007075c0[];

// src: GUESS (confidence: low) [0x007075c0]
int LuaPush_007075c0(lua_State* L)
{
    Values_007075c0 kValues;
    Read_007075c0(L, &kValues);
    g_akFrames_007075c0[g_iCurrent_007075c0].Push(&kValues);
    return 0;
}
