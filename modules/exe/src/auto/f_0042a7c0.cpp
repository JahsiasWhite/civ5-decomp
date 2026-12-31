// Tells whether the current entry has a value.
// src: GUESS (confidence: low)
struct Entry_0042a7c0
{
    int m_i00;  // src: GUESS (confidence: low)
    char m_acPad[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042a7c0
{
public:
    // src: GUESS (confidence: low) [0x0042a7c0]
    bool HasValue();
private:
    char m_ac00[60];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    char m_ac44[20];  // src: GUESS (confidence: low)
    Entry_0042a7c0 m_akEntries[1];  // src: GUESS (confidence: low)
};

bool Object_0042a7c0::HasValue()
{
    if (m_iKind == 0)
        return false;
    if (m_iKind == 1)
        return m_akEntries[m_iIndex].m_i00 != 0;
    return false;
}
