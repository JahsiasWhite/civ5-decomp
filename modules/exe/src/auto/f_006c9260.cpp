// Sends a message between two players.
// src: GUESS (confidence: low)
class Message_006c9260
{
public:
    // src: GUESS (confidence: low) [0x007c1850]
    Message_006c9260(int iFrom, int iTo, int iFirst, int iSecond);
private:
    int m_aiData[15];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006c9260(const Message_006c9260* pkMessage);
// src: GUESS (confidence: low)
class Object_006c9260
{
public:
    // src: GUESS (confidence: low) [0x006c9260]
    void Send(int iFrom, int iTo, int iFirst, int iSecond);
};

void Object_006c9260::Send(int iFrom, int iTo, int iFirst, int iSecond)
{
    if (iFrom != -1 && iTo != -1)
    {
        Message_006c9260 kMessage(iFrom, iTo, iFirst, iSecond);
        Send_006c9260(&kMessage);
    }
}
