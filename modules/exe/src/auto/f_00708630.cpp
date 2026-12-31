// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708630
{
    int m_aiValues[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006e07b0]
void Read_00708630(lua_State* L, Values_00708630* pkValues);
// src: GUESS (confidence: low)
class Frame_00708630
{
public:
    // src: GUESS (confidence: low) [0x006f86c0]
    void Push(const Values_00708630* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708630;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00708630 g_akFrames_00708630[];

// src: GUESS (confidence: low) [0x00708630]
int LuaPush_00708630(lua_State* L)
{
    Values_00708630 kValues;
    Read_00708630(L, &kValues);
    g_akFrames_00708630[g_iCurrent_00708630].Push(&kValues);
    return 0;
}
