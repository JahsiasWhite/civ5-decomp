// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00703770
{
    int m_aiValues[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dae30]
void Read_00703770(lua_State* L, Values_00703770* pkValues);
// src: GUESS (confidence: low)
class Frame_00703770
{
public:
    // src: GUESS (confidence: low) [0x006f68c0]
    void Push(const Values_00703770* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00703770;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00703770 g_akFrames_00703770[];

// src: GUESS (confidence: low) [0x00703770]
int LuaPush_00703770(lua_State* L)
{
    Values_00703770 kValues;
    Read_00703770(L, &kValues);
    g_akFrames_00703770[g_iCurrent_00703770].Push(&kValues);
    return 0;
}
