// Lua: records a place and a text in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_00703600
{
    // src: GUESS (confidence: low)
    Values_00703600() { m_iX = 0; m_iY = 0; m_iZ = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    int m_aiMore[37];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006df6c0]
void Read_00703600(lua_State* L, Values_00703600* pkValues);
// src: GUESS (confidence: low)
class Frame_00703600
{
public:
    // src: GUESS (confidence: low) [0x006f6800]
    void Push(const Values_00703600* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_00703600;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_00703600 g_akFrames_00703600[];

// src: GUESS (confidence: low) [0x00703600]
int LuaPush_00703600(lua_State* L)
{
    Values_00703600 kValues;
    Read_00703600(L, &kValues);
    g_akFrames_00703600[g_iCurrent_00703600].Push(&kValues);
    return 0;
}
