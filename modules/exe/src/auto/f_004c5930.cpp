// Calls one method or another, depending on some flags.
// src: GUESS (confidence: low)
class Object_004c5930
{
public:
    // src: GUESS (confidence: low) [0x004c5930]
    void Call();
    // src: GUESS (confidence: low) [0x004c55d0]
    void CallSet();
    // src: GUESS (confidence: low) [0x004c50f0]
    void CallClear();
private:
    char m_ac00[440];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void Object_004c5930::Call()
{
    if (m_ucFlags & 15)
        CallSet();
    else
        CallClear();
}
