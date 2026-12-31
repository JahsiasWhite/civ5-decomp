// c5d-cflags: +/GS-
// Sends a message with three values.
// src: GUESS (confidence: low)
class Message_006cb1c0
{
public:
    // src: GUESS (confidence: low) [0x007c2190]
    Message_006cb1c0(int iFirst, int iSecond, int iThird);
private:
    char m_acData[0x3c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb1c0(const Message_006cb1c0& kMessage);
// src: GUESS (confidence: low)
class Object_006cb1c0
{
public:
    // src: GUESS (confidence: low) [0x006cb1c0]
    void Call(int iFirst, int iSecond, int iThird);
};

void Object_006cb1c0::Call(int iFirst, int iSecond, int iThird)
{
    if (iFirst != -1)
    {
        Message_006cb1c0 kMessage(iFirst, iSecond, iThird);
        Send_006cb1c0(kMessage);
    }
}
