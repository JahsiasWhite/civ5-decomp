// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706550
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dc040]
void Read_00706550(lua_State* L, Values_00706550* pkValues);
// src: GUESS (confidence: low)
class Frame_00706550
{
public:
    // src: GUESS (confidence: low) [0x006f7460]
    void Push(const Values_00706550* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706550;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00706550 g_akFrames_00706550[];

// src: GUESS (confidence: low) [0x00706550]
int LuaPush_00706550(lua_State* L)
{
    Values_00706550 kValues;
    Read_00706550(L, &kValues);
    g_akFrames_00706550[g_iCurrent_00706550].Push(&kValues);
    return 0;
}
