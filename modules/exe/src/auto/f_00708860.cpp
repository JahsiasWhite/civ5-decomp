// Lua: records an event in the current frame.
#include "LuaApi.h"
#include <string.h>
// src: GUESS (confidence: low)
struct Values_00708860
{
    // src: GUESS (confidence: low)
    Values_00708860() { memset(this, 0, sizeof(*this)); }
    int m_aiValues[197];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dcca0]
void Read_00708860(lua_State* L, Values_00708860* pkValues);
// src: GUESS (confidence: low)
class Frame_00708860
{
public:
    // src: GUESS (confidence: low) [0x006f87e0]
    void Push(const Values_00708860* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00708860;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00708860 g_akFrames_00708860[];

// src: GUESS (confidence: low) [0x00708860]
int LuaPush_00708860(lua_State* L)
{
    Values_00708860 kValues;
    Read_00708860(L, &kValues);
    g_akFrames_00708860[g_iCurrent_00708860].Push(&kValues);
    return 0;
}
