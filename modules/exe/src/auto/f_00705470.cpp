// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705470
{
    int m_aiValues[131];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006daf30]
void Read_00705470(lua_State* L, Values_00705470* pkValues);
// src: GUESS (confidence: low)
class Frame_00705470
{
public:
    // src: GUESS (confidence: low) [0x006f6e00]
    void Push(const Values_00705470* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00705470;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00705470 g_akFrames_00705470[];

// src: GUESS (confidence: low) [0x00705470]
int LuaPush_00705470(lua_State* L)
{
    Values_00705470 kValues;
    Read_00705470(L, &kValues);
    g_akFrames_00705470[g_iCurrent_00705470].Push(&kValues);
    return 0;
}
