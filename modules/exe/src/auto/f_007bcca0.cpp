// Sets how far a position is from the base.
// src: GUESS (confidence: low)
class Object_007bcca0
{
public:
    // src: GUESS (confidence: low) [0x007bcca0]
    void SetPosition(int iPosition);
private:
    char m_ac00[76];  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
    char m_ac50[12];  // src: GUESS (confidence: low)
    int m_iBase;  // src: GUESS (confidence: low)
};

void Object_007bcca0::SetPosition(int iPosition)
{
    m_iOffset = iPosition - m_iBase;
}
