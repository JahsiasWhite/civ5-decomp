// c5d-cflags: -/GL
// Finds the entry with a given id; null if there is none.

// src: GUESS (confidence: low)
struct Entry_0059e510
{
    int m_iID;       // src: GUESS (confidence: low)
    int m_ai04[6];   // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entries_0059e510
{
    // src: GUESS (confidence: low)
    __forceinline Entry_0059e510* begin() { return m_pEntries; }
    // src: GUESS (confidence: low)
    __forceinline Entry_0059e510* end() { return m_pEntries + m_iCount; }

    Entry_0059e510* m_pEntries;  // src: GUESS (confidence: low)
    int m_iCount;                // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class EntryList_0059e510
{
public:
    // src: GUESS (confidence: low) [0x0059e510]
    Entry_0059e510* Find(int iID);

    int m_ai00[6];
    Entries_0059e510 m_kEntries;  // +0x18, src: GUESS (confidence: low)
};

Entry_0059e510* EntryList_0059e510::Find(int iID)
{
    for (Entry_0059e510* p = m_kEntries.begin(); p != m_kEntries.end(); ++p)
    {
        if (p->m_iID == iID)
            return p;
    }
    return 0;
}
