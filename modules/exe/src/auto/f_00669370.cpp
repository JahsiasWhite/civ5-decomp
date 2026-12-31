// Gives the entry after the given one, or null at the end.
// src: GUESS (confidence: low)
struct Entry_00669370
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00669370
{
public:
    // src: GUESS (confidence: low) [0x00669370]
    Entry_00669370* GetNext(Entry_00669370* pkEntry);
private:
    char m_ac00[180];  // src: GUESS (confidence: low)
    Entry_00669370* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};

Entry_00669370* Object_00669370::GetNext(Entry_00669370* pkEntry)
{
    unsigned int uiIndex = ((char*)pkEntry - (char*)m_pkEntries + 8) >> 3;
    if (uiIndex < m_uiCount)
        return &m_pkEntries[uiIndex];
    return 0;
}
