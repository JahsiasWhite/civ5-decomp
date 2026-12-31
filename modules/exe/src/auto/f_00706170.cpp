// c5d-cflags: +/GS-
// Lua: records an id and a text in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00706170
{
    // src: GUESS (confidence: low)
    Values_00706170() : m_iId(0) { m_szText[0] = 0; }
    int m_iId;  // src: GUESS (confidence: low)
    char m_szText[512];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dce80]
void Read_00706170(lua_State* L, Values_00706170* pkValues);
// src: GUESS (confidence: low)
class Frame_00706170
{
public:
    // src: GUESS (confidence: low) [0x006f71c0]
    void Push(const Values_00706170* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00706170;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00706170 g_akFrames_00706170[];

// src: GUESS (confidence: low) [0x00706170]
int LuaPush_00706170(lua_State* L)
{
    Values_00706170 kValues;
    Read_00706170(L, &kValues);
    g_akFrames_00706170[g_iCurrent_00706170].Push(&kValues);
    return 0;
}
