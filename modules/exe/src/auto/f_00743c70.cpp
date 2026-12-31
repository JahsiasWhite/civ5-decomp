// Lua: queues a matrix.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x006da930]
void ReadMatrix_00743c70(lua_State* L, float* pfMatrix);
// src: GUESS (confidence: low)
class Queue_00743c70
{
public:
    // src: GUESS (confidence: low) [0x00722af0]
    void Push(const float* pfMatrix);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00743c70;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_00743c70 g_akQueues_00743c70[];

// src: GUESS (confidence: low) [0x00743c70]
int LuaPush_00743c70(lua_State* L)
{
    float afMatrix[16];
    ReadMatrix_00743c70(L, afMatrix);
    g_akQueues_00743c70[g_iCurrent_00743c70].Push(afMatrix);
    return 0;
}
