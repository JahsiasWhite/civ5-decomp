// Whether a flag is off.
// src: GUESS (confidence: low)
class Object_00858ce0
{
public:
    // src: GUESS (confidence: low) [0x00858ce0]
    int IsOff();
private:
    char m_ac00[192];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

int Object_00858ce0::IsOff()
{
    return ~(m_uiFlags >> 1) & 1;
}
