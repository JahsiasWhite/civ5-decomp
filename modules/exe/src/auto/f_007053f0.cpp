// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007053f0
{
    int m_aiValues[131];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006daec0]
void Read_007053f0(lua_State* L, Values_007053f0* pkValues);
// src: GUESS (confidence: low)
class Frame_007053f0
{
public:
    // src: GUESS (confidence: low) [0x006f6da0]
    void Push(const Values_007053f0* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007053f0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_007053f0 g_akFrames_007053f0[];

// src: GUESS (confidence: low) [0x007053f0]
int LuaPush_007053f0(lua_State* L)
{
    Values_007053f0 kValues;
    Read_007053f0(L, &kValues);
    g_akFrames_007053f0[g_iCurrent_007053f0].Push(&kValues);
    return 0;
}
