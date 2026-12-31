// Turns one of the object's flags on or off.
// src: GUESS (confidence: low)
class Object_007bd600
{
public:
    // src: GUESS (confidence: low) [0x007bd600]
    void SetFlag(int iOn);
private:
    char m_ac00[96];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_iChanged;  // src: GUESS (confidence: low)
};

void Object_007bd600::SetFlag(int iOn)
{
    m_iChanged = 1;
    if (iOn)
        m_uiFlags |= 0x10;
    else
        m_uiFlags &= ~0x10;
}
