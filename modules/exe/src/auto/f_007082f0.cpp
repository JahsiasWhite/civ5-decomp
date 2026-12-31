// Lua: records the names in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007082f0
{
    // src: GUESS (confidence: low) [0x006e9d00]
    Values_007082f0();
    int m_aiValues[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dabf0]
void Read_007082f0(lua_State* L, Values_007082f0* pkValues);
// src: GUESS (confidence: low)
class Frame_007082f0
{
public:
    // src: GUESS (confidence: low) [0x006f8480]
    void Push(const Values_007082f0* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007082f0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_007082f0 g_akFrames_007082f0[];

// src: GUESS (confidence: low) [0x007082f0]
int LuaPush_007082f0(lua_State* L)
{
    Values_007082f0 kValues;
    Read_007082f0(L, &kValues);
    g_akFrames_007082f0[g_iCurrent_007082f0].Push(&kValues);
    return 0;
}
