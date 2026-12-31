// c5d-cflags: +/GS-
// Lua: records a text in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706e60
{
    // src: GUESS (confidence: low)
    Values_00706e60() { m_szText[0] = 0; }
    char m_szText[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbd40]
void Read_00706e60(lua_State* L, Values_00706e60* pkValues);
// src: GUESS (confidence: low)
class Frame_00706e60
{
public:
    // src: GUESS (confidence: low) [0x006f7940]
    void Push(const Values_00706e60* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706e60;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00706e60 g_akFrames_00706e60[];

// src: GUESS (confidence: low) [0x00706e60]
int LuaPush_00706e60(lua_State* L)
{
    Values_00706e60 kValues;
    Read_00706e60(L, &kValues);
    g_akFrames_00706e60[g_iCurrent_00706e60].Push(&kValues);
    return 0;
}
