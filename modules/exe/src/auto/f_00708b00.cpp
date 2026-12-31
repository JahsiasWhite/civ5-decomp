// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708b00
{
    int m_aiValues[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbea0]
void Read_00708b00(lua_State* L, Values_00708b00* pkValues);
// src: GUESS (confidence: low)
class Frame_00708b00
{
public:
    // src: GUESS (confidence: low) [0x006f89c0]
    void Push(const Values_00708b00* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708b00;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00708b00 g_akFrames_00708b00[];

// src: GUESS (confidence: low) [0x00708b00]
int LuaPush_00708b00(lua_State* L)
{
    Values_00708b00 kValues;
    Read_00708b00(L, &kValues);
    g_akFrames_00708b00[g_iCurrent_00708b00].Push(&kValues);
    return 0;
}
