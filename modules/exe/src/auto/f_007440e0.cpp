// c5d-cflags: +/GS-
// Lua: queues an entry.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Entry_007440e0
{
    // src: GUESS (confidence: low)
    Entry_007440e0() : m_iId(-1) { m_szText[0] = 0; }
    int m_iId;  // src: GUESS (confidence: low)
    char m_szText[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dced0]
void Read_007440e0(lua_State* L, Entry_007440e0* pkEntry);
// src: GUESS (confidence: low)
class Queue_007440e0
{
public:
    // src: GUESS (confidence: low) [0x00723420]
    void Push(const Entry_007440e0* pkEntry);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_007440e0;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_007440e0 g_akQueues_007440e0[];

// src: GUESS (confidence: low) [0x007440e0]
int LuaPush_007440e0(lua_State* L)
{
    Entry_007440e0 kEntry;
    Read_007440e0(L, &kEntry);
    g_akQueues_007440e0[g_iCurrent_007440e0].Push(&kEntry);
    return 0;
}
