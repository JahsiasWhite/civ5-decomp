// Sends a message with four values.
// src: GUESS (confidence: low)
class Message_006cb430
{
public:
    // src: GUESS (confidence: low) [0x007bfa90]
    Message_006cb430(int iFirst, int iSecond, int iThird, int iFourth);
private:
    int m_aiData[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006cb430
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const Message_006cb430* pkMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006cb430* g_pkHost_006cb430;
// src: GUESS (confidence: low)
class Object_006cb430
{
public:
    // src: GUESS (confidence: low) [0x006cb430]
    void Send(int iFirst, int iSecond, int iThird, int iFourth);
};

void Object_006cb430::Send(int iFirst, int iSecond, int iThird, int iFourth)
{
    Message_006cb430 kMessage(iFirst, iSecond, iThird, iFourth);
    g_pkHost_006cb430->Send(&kMessage);
}
