// Clears a value of each of the object's entries.
// src: GUESS (confidence: low)
struct Entry_005cc4d0
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_acPad[0x184];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005cc4d0
{
public:
    // src: GUESS (confidence: low) [0x005cc4d0]
    void Clear(int);
private:
    char m_ac00[68];  // src: GUESS (confidence: low)
    int m_iSize;  // src: GUESS (confidence: low)
    char m_ac48[32];  // src: GUESS (confidence: low)
    Entry_005cc4d0 m_akEntries[1];  // src: GUESS (confidence: low)
};

void Object_005cc4d0::Clear(int)
{
    unsigned int uiCount = m_iSize * m_iSize;
    for (unsigned int i = 0; i < uiCount; ++i)
        m_akEntries[i].m_i00 = 0;
}
