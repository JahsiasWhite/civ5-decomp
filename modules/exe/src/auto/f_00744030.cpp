// Lua: sends an empty message to the current context's queue.
#include "LuaApi.h"

// A message without data.
// src: GUESS (confidence: low)
struct Message_00744030
{
    char m_cEmpty;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Ring_00744030
{
    char m_acData[0x28];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x007232b0]
    void* Push_007232b0(const Message_00744030& kMessage);
};

// src: GUESS (confidence: low) [0x02895588]
extern Ring_00744030 g_akRings_00744030[];
// Which queue is current.
// src: GUESS (confidence: medium) [0x02895500]
extern int g_queueIdx_02895500;
// src: GUESS (confidence: low) [0x0085b020]
void ReadMessage_00744030(lua_State* L, char* pcMessage);

// src: GUESS (confidence: low) [0x00744030]
int Lua_Send_00744030(lua_State* L)
{
    Message_00744030 kMessage;
    // The reader does nothing here. It gets the address just past the empty message.
    ReadMessage_00744030(L, (char*)(&kMessage + 1));
    g_akRings_00744030[g_queueIdx_02895500].Push_007232b0(kMessage);
    return 0;
}
