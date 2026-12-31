// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00708a80
{
    int m_aiValues[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dbe30]
void Read_00708a80(lua_State* L, Values_00708a80* pkValues);
// src: GUESS (confidence: low)
class Frame_00708a80
{
public:
    // src: GUESS (confidence: low) [0x006f8960]
    void Push(const Values_00708a80* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708a80;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00708a80 g_akFrames_00708a80[];

// src: GUESS (confidence: low) [0x00708a80]
int LuaPush_00708a80(lua_State* L)
{
    Values_00708a80 kValues;
    Read_00708a80(L, &kValues);
    g_akFrames_00708a80[g_iCurrent_00708a80].Push(&kValues);
    return 0;
}
