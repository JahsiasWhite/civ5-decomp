// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00702a30
{
    int m_aiValues[99];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db8e0]
void Read_00702a30(lua_State* L, Values_00702a30* pkValues);
// src: GUESS (confidence: low)
class Frame_00702a30
{
public:
    // src: GUESS (confidence: low) [0x006f6560]
    void Push(const Values_00702a30* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00702a30;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00702a30 g_akFrames_00702a30[];

// src: GUESS (confidence: low) [0x00702a30]
int LuaPush_00702a30(lua_State* L)
{
    Values_00702a30 kValues;
    Read_00702a30(L, &kValues);
    g_akFrames_00702a30[g_iCurrent_00702a30].Push(&kValues);
    return 0;
}
