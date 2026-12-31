// Tells whether any flag but one is set.
// src: GUESS (confidence: low)
class Object_006a03f0
{
public:
    // src: GUESS (confidence: low) [0x006a03f0]
    bool HasFlags();
private:
    char m_ac00[64];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Object_006a03f0::HasFlags()
{
    return (m_uiFlags & ~0x400000) != 0;
}
