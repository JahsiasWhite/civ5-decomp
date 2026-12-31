// Empties the object's lists.
// src: GUESS (confidence: low)
class Object_0047e7a0
{
public:
    // src: GUESS (confidence: low) [0x0047e7a0]
    void Clear();
private:
    char m_ac00[12];  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_iBegin;  // src: GUESS (confidence: low)
    int m_iEnd;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
};

void Object_0047e7a0::Clear()
{
    m_iNext = m_iBegin;
    m_iEnd = m_iBegin;
    m_i0c = 0;
    m_i10 = 0;
}
