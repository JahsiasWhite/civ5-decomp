// Sends a message about a player's turn.
// src: GUESS (confidence: low)
class Message_006cb150
{
public:
    // src: GUESS (confidence: low) [0x007c2060]
    Message_006cb150(int iPlayer, int iValue);
private:
    int m_aiData[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb150(const Message_006cb150* pkMessage);
// src: GUESS (confidence: low)
class Object_006cb150
{
public:
    // src: GUESS (confidence: low) [0x006cb150]
    void SendTurn(int iPlayer, int iValue);
};

void Object_006cb150::SendTurn(int iPlayer, int iValue)
{
    if (iPlayer != -1)
    {
        Message_006cb150 kMessage(iPlayer, iValue);
        Send_006cb150(&kMessage);
    }
}
