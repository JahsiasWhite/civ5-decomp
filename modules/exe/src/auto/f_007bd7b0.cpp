// Swaps some of the object's flags for others.
// src: GUESS (confidence: low)
class Object_007bd7b0
{
public:
    // src: GUESS (confidence: low) [0x007bd7b0]
    void SetFlags(unsigned int uiFlags);
private:
    char m_ac00[96];  // src: GUESS (confidence: low)
    unsigned int m_uiAll;  // src: GUESS (confidence: low)
    char m_ac64[24];  // src: GUESS (confidence: low)
    unsigned int m_uiOwn;  // src: GUESS (confidence: low)
};

void Object_007bd7b0::SetFlags(unsigned int uiFlags)
{
    m_uiAll = (m_uiAll & ~m_uiOwn) | uiFlags;
    m_uiOwn = uiFlags;
}
