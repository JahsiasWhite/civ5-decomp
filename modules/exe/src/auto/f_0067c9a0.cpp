// Turns one of the object's flags on or off.
// src: GUESS (confidence: low)
class Object_0067c9a0
{
public:
    // src: GUESS (confidence: low) [0x0067c9a0]
    void SetFlag(bool bOn);
private:
    char m_ac00[1772];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Object_0067c9a0::SetFlag(bool bOn)
{
    if (bOn)
        m_uiFlags |= 0x10;
    else
        m_uiFlags &= ~0x10;
}
