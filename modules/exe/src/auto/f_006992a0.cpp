// Turns one of the object's flags on or off.
// src: GUESS (confidence: low)
class Object_006992a0
{
public:
    // src: GUESS (confidence: low) [0x006992a0]
    void SetFlag(bool bOn);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Object_006992a0::SetFlag(bool bOn)
{
    if (bOn)
        m_uiFlags |= 0x40000;
    else
        m_uiFlags &= ~0x40000;
}
