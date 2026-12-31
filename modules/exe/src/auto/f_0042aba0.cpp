// Gives the current entry's value.
// src: GUESS (confidence: low)
struct Entry_0042aba0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_0042aba0
{
public:
    // src: GUESS (confidence: low) [0x0042aba0]
    int GetValue();
private:
    char m_ac00[32];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    char m_ac24[24];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    char m_ac44[124];  // src: GUESS (confidence: low)
    Entry_0042aba0 m_akEntries[1];  // src: GUESS (confidence: low)
};

int Object_0042aba0::GetValue()
{
    if (m_iKind == 0)
        return m_i20;
    if (m_iKind == 1)
        return m_akEntries[m_iIndex].m_i00;
    return 0;
}
