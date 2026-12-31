// Drops the object's current entry, if it has one.
// src: GUESS (confidence: low)
class Object_007a8240
{
public:
    // src: GUESS (confidence: low) [0x007a8240]
    void DropCurrent();
    // src: GUESS (confidence: low) [0x007a6940]
    void Drop(int iEntry);
private:
    char m_ac00[87540];  // src: GUESS (confidence: low)
    int m_iCurrent;  // src: GUESS (confidence: low)
};

void Object_007a8240::DropCurrent()
{
    if (m_iCurrent != -1)
        Drop(m_iCurrent);
}
