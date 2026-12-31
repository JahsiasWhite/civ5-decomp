// Sends a message between two players.
// src: GUESS (confidence: low)
class Message_006cb000
{
public:
    // src: GUESS (confidence: low) [0x007c1eb0]
    Message_006cb000(int iFrom, int iTo, int iFirst, int iSecond);
private:
    int m_aiData[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb000(const Message_006cb000* pkMessage);
// src: GUESS (confidence: low)
class Object_006cb000
{
public:
    // src: GUESS (confidence: low) [0x006cb000]
    void Send(int iFrom, int iTo, int iFirst, int iSecond);
};

void Object_006cb000::Send(int iFrom, int iTo, int iFirst, int iSecond)
{
    if (iFrom != -1 && iTo != -1)
    {
        Message_006cb000 kMessage(iFrom, iTo, iFirst, iSecond);
        Send_006cb000(&kMessage);
    }
}
