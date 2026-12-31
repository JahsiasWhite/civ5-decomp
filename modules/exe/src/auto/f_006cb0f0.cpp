// c5d-cflags: +/GS-
// Sends a message with two values.
// src: GUESS (confidence: low)
class Message_006cb0f0
{
public:
    // src: GUESS (confidence: low) [0x007c2000]
    Message_006cb0f0(int iFirst, int iSecond);
private:
    char m_acData[0x38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb0f0(const Message_006cb0f0& kMessage);
// src: GUESS (confidence: low)
class Object_006cb0f0
{
public:
    // src: GUESS (confidence: low) [0x006cb0f0]
    void Call(int iFirst, int iSecond);
};

void Object_006cb0f0::Call(int iFirst, int iSecond)
{
    if (iFirst != -1)
    {
        Message_006cb0f0 kMessage(iFirst, iSecond);
        Send_006cb0f0(kMessage);
    }
}
