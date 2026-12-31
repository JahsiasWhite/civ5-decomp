// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00705080
{
    int m_aiValues[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006db080]
void Read_00705080(lua_State* L, Values_00705080* pkValues);
// src: GUESS (confidence: low)
class Frame_00705080
{
public:
    // src: GUESS (confidence: low) [0x006f6ce0]
    void Push(const Values_00705080* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00705080;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00705080 g_akFrames_00705080[];

// src: GUESS (confidence: low) [0x00705080]
int LuaPush_00705080(lua_State* L)
{
    Values_00705080 kValues;
    Read_00705080(L, &kValues);
    g_akFrames_00705080[g_iCurrent_00705080].Push(&kValues);
    return 0;
}
