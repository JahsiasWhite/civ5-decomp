// c5d-cflags: +/GS-
// Lua: queues a text.
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x006dc1d0]
void ReadText_00743e30(lua_State* L, char* szText);
// src: GUESS (confidence: low)
class Queue_00743e30
{
public:
    // src: GUESS (confidence: low) [0x00722e50]
    void Push(const char* szText);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00743e30;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_00743e30 g_akQueues_00743e30[];

// src: GUESS (confidence: low) [0x00743e30]
int LuaPush_00743e30(lua_State* L)
{
    char szText[128];
    ReadText_00743e30(L, szText);
    g_akQueues_00743e30[g_iCurrent_00743e30].Push(szText);
    return 0;
}
