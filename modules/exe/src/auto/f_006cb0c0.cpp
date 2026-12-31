// c5d-cflags: +/GS-
// Sends a message with two values.
// src: GUESS (confidence: low)
class Message_006cb0c0
{
public:
    // src: GUESS (confidence: low) [0x007c1fd0]
    Message_006cb0c0(int iFirst, int iSecond);
private:
    char m_acData[0x38];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007d2370]
void Send_006cb0c0(const Message_006cb0c0& kMessage);
// src: GUESS (confidence: low)
class Object_006cb0c0
{
public:
    // src: GUESS (confidence: low) [0x006cb0c0]
    void Call(int iFirst, int iSecond);
};

void Object_006cb0c0::Call(int iFirst, int iSecond)
{
    if (iSecond != -1)
    {
        Message_006cb0c0 kMessage(iFirst, iSecond);
        Send_006cb0c0(kMessage);
    }
}
