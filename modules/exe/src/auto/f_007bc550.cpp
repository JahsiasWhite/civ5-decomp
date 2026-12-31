// Moves to a position.
// src: GUESS (confidence: low)
class Object_007bc550
{
public:
    // src: GUESS (confidence: low) [0x007bc550]
    void SetPosition(int iPosition);
    // src: GUESS (confidence: low) [0x007bad10]
    void Update(int iPosition);
private:
    char m_ac00[76];  // src: GUESS (confidence: low)
    int m_iBase;  // src: GUESS (confidence: low)
    int m_iOffset;  // src: GUESS (confidence: low)
};

void Object_007bc550::SetPosition(int iPosition)
{
    m_iOffset = iPosition - m_iBase;
    Update(iPosition);
}
