// Finds an entry's place.
// src: GUESS (confidence: low)
struct Entry_00851260
{
    int m_ai00[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Array_00851260
{
    Entry_00851260* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00851260
{
public:
    // src: GUESS (confidence: low) [0x00851260]
    unsigned int Find(const Entry_00851260* pkEntry);
private:
    char m_ac00[4];  // src: GUESS (confidence: low)
    Array_00851260* m_pkArray;  // src: GUESS (confidence: low)
};

unsigned int Object_00851260::Find(const Entry_00851260* pkEntry)
{
    for (unsigned int i = 0; i < m_pkArray->m_uiCount; ++i)
        if (&m_pkArray->m_pkEntries[i] == pkEntry) return i;
    return m_pkArray->m_uiCount;
}
