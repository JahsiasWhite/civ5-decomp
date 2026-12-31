// c5d-cflags: +/GS-
// Sends a message with three values.
// src: GUESS (confidence: low)
class Message_006cb040
{
public:
    // src: GUESS (confidence: low) [0x007c1f70]
    Message_006cb040(int iFirst, int iSecond, int iThird);
private:
    char m_acData[0x3c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb040(const Message_006cb040& kMessage);
// src: GUESS (confidence: low)
class Object_006cb040
{
public:
    // src: GUESS (confidence: low) [0x006cb040]
    void Call(int iFirst, int iSecond, int iThird);
};

void Object_006cb040::Call(int iFirst, int iSecond, int iThird)
{
    if (iSecond != -1)
    {
        Message_006cb040 kMessage(iFirst, iSecond, iThird);
        Send_006cb040(kMessage);
    }
}
