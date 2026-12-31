// Lua: records the arguments in the current frame.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Values_007062d0
{
    int m_aiValues[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085b020]
void Read_007062d0(lua_State* L, Values_007062d0* pkValues);
// src: GUESS (confidence: low)
class Frame_007062d0
{
public:
    // src: GUESS (confidence: low) [0x006f7280]
    void Push(const Values_007062d0* pkValues);
private:
    char m_acPad[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iCurrent_007062d0;
// src: GUESS (confidence: low) [0x01894600]
extern Frame_007062d0 g_akFrames_007062d0[];

// src: GUESS (confidence: low) [0x007062d0]
int LuaPush_007062d0(lua_State* L)
{
    Values_007062d0 kValues;
    Read_007062d0(L, &kValues);
    g_akFrames_007062d0[g_iCurrent_007062d0].Push(&kValues);
    return 0;
}
