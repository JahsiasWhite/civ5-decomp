// Sends a message with four values.
// src: GUESS (confidence: low)
class Message_006c9ce0
{
public:
    // src: GUESS (confidence: low) [0x007bf8d0]
    Message_006c9ce0(int iFirst, int iSecond, int iThird, int iFourth);
private:
    int m_aiData[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006c9ce0
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const Message_006c9ce0* pkMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006c9ce0* g_pkHost_006c9ce0;
// src: GUESS (confidence: low)
class Object_006c9ce0
{
public:
    // src: GUESS (confidence: low) [0x006c9ce0]
    void Send(int iFirst, int iSecond, int iThird, int iFourth);
};

void Object_006c9ce0::Send(int iFirst, int iSecond, int iThird, int iFourth)
{
    Message_006c9ce0 kMessage(iFirst, iSecond, iThird, iFourth);
    g_pkHost_006c9ce0->Send(&kMessage);
}
