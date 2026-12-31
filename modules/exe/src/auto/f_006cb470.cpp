// Sends a message with seven values.
// src: GUESS (confidence: low)
class Message_006cb470
{
public:
    // src: GUESS (confidence: low) [0x007bfb00]
    Message_006cb470(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth, int iSeventh);
private:
    int m_aiData[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Host_006cb470
{
public:
    // src: GUESS (confidence: low) [0x007d3080]
    void Send(const Message_006cb470* pkMessage);
};
// src: GUESS (confidence: low) [0x02c712e4]
extern Host_006cb470* g_pkHost_006cb470;
// src: GUESS (confidence: low)
class Object_006cb470
{
public:
    // src: GUESS (confidence: low) [0x006cb470]
    void Send(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth, int iSeventh);
};

void Object_006cb470::Send(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth, int iSeventh)
{
    Message_006cb470 kMessage(iFirst, iSecond, iThird, iFourth, iFifth, iSixth, iSeventh);
    g_pkHost_006cb470->Send(&kMessage);
}
