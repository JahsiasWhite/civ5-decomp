// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706c60
{
    int m_aiValues[67];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dba70]
void Read_00706c60(lua_State* L, Values_00706c60* pkValues);
// src: GUESS (confidence: low)
class Frame_00706c60
{
public:
    // src: GUESS (confidence: low) [0x006f78e0]
    void Push(const Values_00706c60* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706c60;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00706c60 g_akFrames_00706c60[];

// src: GUESS (confidence: low) [0x00706c60]
int LuaPush_00706c60(lua_State* L)
{
    Values_00706c60 kValues;
    Read_00706c60(L, &kValues);
    g_akFrames_00706c60[g_iCurrent_00706c60].Push(&kValues);
    return 0;
}
