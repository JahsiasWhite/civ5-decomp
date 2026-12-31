// Sends a message of type 0x8a with the given values (see f_007bf450.cpp).

// src: GUESS (confidence: low)
struct NetMessage_007bf450
{
    // src: GUESS (confidence: low) [0x007bf450]
    NetMessage_007bf450(int i0, int i1, const char* szText, int i3, int i4, int i5, int i6, int i7, int i8);
    int m_ai00[52];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void VirtualCall(int iMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low)
class Sender_006c9ac0
{
public:
    // src: GUESS (confidence: low) [0x006c9ac0]
    virtual void Send(int i0, int i1, const char* szText, int i3, int i4, int i5, int i6, int i7, int i8);
};

void Sender_006c9ac0::Send(int i0, int i1, const char* szText, int i3, int i4, int i5, int i6, int i7, int i8)
{
    NetMessage_007bf450 kMessage(i0, i1, szText, i3, i4, i5, i6, i7, i8);
    g_netHost_02c712e4->VirtualCall((int)&kMessage);
}
