// Sends a message about a player's turn.
// src: GUESS (confidence: low)
class Message_006cb120
{
public:
    // src: GUESS (confidence: low) [0x007c2030]
    Message_006cb120(int iPlayer, int iValue);
private:
    int m_aiData[14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb120(const Message_006cb120* pkMessage);
// src: GUESS (confidence: low)
class Object_006cb120
{
public:
    // src: GUESS (confidence: low) [0x006cb120]
    void SendTurn(int iPlayer, int iValue);
};

void Object_006cb120::SendTurn(int iPlayer, int iValue)
{
    if (iPlayer != -1)
    {
        Message_006cb120 kMessage(iPlayer, iValue);
        Send_006cb120(&kMessage);
    }
}
