// c5d-cflags: +/GS-
// Lua: queues an entry.
#include "LuaApi.h"
// src: GUESS (confidence: low)
struct Entry_00744120
{
    // src: GUESS (confidence: low)
    Entry_00744120() : m_iId(-1) { m_szText[0] = 0; }
    int m_iId;  // src: GUESS (confidence: low)
    char m_szText[64];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006dced0]
void Read_00744120(lua_State* L, Entry_00744120* pkEntry);
// src: GUESS (confidence: low)
class Queue_00744120
{
public:
    // src: GUESS (confidence: low) [0x00723490]
    void Push(const Entry_00744120* pkEntry);
private:
    int m_aiData[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern int g_iCurrent_00744120;
// src: GUESS (confidence: low) [0x02895008]
extern Queue_00744120 g_akQueues_00744120[];

// src: GUESS (confidence: low) [0x00744120]
int LuaPush_00744120(lua_State* L)
{
    Entry_00744120 kEntry;
    Read_00744120(L, &kEntry);
    g_akQueues_00744120[g_iCurrent_00744120].Push(&kEntry);
    return 0;
}
