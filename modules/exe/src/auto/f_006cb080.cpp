// Sends a message about a player's turn.
// src: GUESS (confidence: low)
class Message_006cb080
{
public:
    // src: GUESS (confidence: low) [0x007c1fa0]
    Message_006cb080(int iFirst, int iPlayer, int iValue);
private:
    int m_aiData[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb080(const Message_006cb080* pkMessage);
// src: GUESS (confidence: low)
class Object_006cb080
{
public:
    // src: GUESS (confidence: low) [0x006cb080]
    void SendTurn(int iFirst, int iPlayer, int iValue);
};

void Object_006cb080::SendTurn(int iFirst, int iPlayer, int iValue)
{
    if (iPlayer != -1)
    {
        Message_006cb080 kMessage(iFirst, iPlayer, iValue);
        Send_006cb080(&kMessage);
    }
}
