// Turns one of the object's flags on or off.
// src: GUESS (confidence: low)
class Object_00698ff0
{
public:
    // src: GUESS (confidence: low) [0x00698ff0]
    void SetFlag(bool bOn);
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

void Object_00698ff0::SetFlag(bool bOn)
{
    if (bOn)
        m_uiFlags |= 0x800;
    else
        m_uiFlags &= ~0x800;
}
