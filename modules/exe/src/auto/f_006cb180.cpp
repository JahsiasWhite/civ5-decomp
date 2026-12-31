// Sends a message about a player.
// src: GUESS (confidence: low)
class Message_006cb180
{
public:
    // src: GUESS (confidence: low) [0x007c2090]
    Message_006cb180(int iPlayer, int iFirst, int iSecond, int iThird, int iFourth);
private:
    int m_aiData[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb180(const Message_006cb180* pkMessage);
// src: GUESS (confidence: low)
class Object_006cb180
{
public:
    // src: GUESS (confidence: low) [0x006cb180]
    void Send(int iPlayer, int iFirst, int iSecond, int iThird, int iFourth);
};

void Object_006cb180::Send(int iPlayer, int iFirst, int iSecond, int iThird, int iFourth)
{
    if (iPlayer != -1)
    {
        Message_006cb180 kMessage(iPlayer, iFirst, iSecond, iThird, iFourth);
        Send_006cb180(&kMessage);
    }
}
