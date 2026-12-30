// c5d-cflags: -/GL
// Lets a script turn the recording of command streams on or off.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void LogError_004c1810(const char* szFormat, ...);
// src: EXE [0x0094e514]
extern const char kRequires1Arg_0094e514[];
struct MessageBody07_004ca900;
struct MessageBody08_004ca960;
// src: GUESS (confidence: low)
class MessageQueue_005d9d50
{
public:
    // src: GUESS (confidence: low) [0x004ca900]
    MessageBody07_004ca900* PushMessage07();
    // src: GUESS (confidence: low) [0x004ca960]
    MessageBody08_004ca960* PushMessage08();

    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02895008]
extern MessageQueue_005d9d50 g_msgQueues_02895008[];
// src: GUESS (confidence: low)
struct MessageHandlers_02894a00
{
    int m_iQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02894a00]
extern MessageHandlers_02894a00 g_kMessageHandlers_02894a00;

// src: GUESS (confidence: low)
__forceinline MessageQueue_005d9d50& GetQueue_004ce7e0()
{
    return g_msgQueues_02895008[g_kMessageHandlers_02894a00.m_iQueue];
}

// src: GUESS (confidence: low) [0x004ce7e0]
int LuaPublishRecordCommandStreams_004ce7e0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        const bool bRecord = lua_toboolean(L, 1) != 0;
        const bool& kRecord = bRecord;
        if (kRecord)
            GetQueue_004ce7e0().PushMessage08();
        else
            GetQueue_004ce7e0().PushMessage07();
        return 0;
    }
    LogError_004c1810(kRequires1Arg_0094e514, "PublishRecordCommandStreams", lua_gettop(L));
    return 0;
}
