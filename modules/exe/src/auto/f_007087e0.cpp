// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007087e0
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbc50]
void Read_007087e0(lua_State* L, Values_007087e0* pkValues);
// src: GUESS (confidence: low)
class Frame_007087e0
{
public:
    // src: GUESS (confidence: low) [0x006f8780]
    void Push(const Values_007087e0* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007087e0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_007087e0 g_akFrames_007087e0[];

// src: GUESS (confidence: low) [0x007087e0]
int LuaPush_007087e0(lua_State* L)
{
    Values_007087e0 kValues;
    Read_007087e0(L, &kValues);
    g_akFrames_007087e0[g_iCurrent_007087e0].Push(&kValues);
    return 0;
}
