// Whether the object is past its end.
// src: GUESS (confidence: low)
class Object_007bc590
{
public:
    // src: GUESS (confidence: low) [0x007bc590]
    int IsDone();
private:
    char m_ac00[76];  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    unsigned int m_uiPosition;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
};

int Object_007bc590::IsDone()
{
    if (m_i4c && m_uiEnd && m_uiPosition < m_uiEnd)
        return 0;
    return 1;
}
