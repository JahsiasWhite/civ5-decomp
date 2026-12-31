// Gives one of the object's values and clears it when asked to.
// src: GUESS (confidence: low)
class Object_008488d0
{
public:
    // src: GUESS (confidence: low) [0x008488d0]
    bool Get(int* piValue, unsigned int uiFlags);
private:
    char m_ac00[24];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
};

bool Object_008488d0::Get(int* piValue, unsigned int uiFlags)
{
    if (piValue)
    {
        *piValue = m_i18;
        if (uiFlags & 2)
            m_i18 = 0;
    }
    return true;
}
