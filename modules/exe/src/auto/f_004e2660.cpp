// c5d-cflags: -/EHsc
// The place of an entry in the table of shaders, or -1.

// src: GUESS (confidence: low)
struct Entry_004e2660
{
    char m_ac00[0x84];  // src: GUESS (confidence: low)
    int m_i84;          // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shaders_004e2640
{
public:
    // src: GUESS (confidence: low) [0x004e2660]
    int GetIndex(const Entry_004e2660* pkEntry);

    int m_ai00[2];                // src: GUESS (confidence: low)
    Entry_004e2660* m_pkEntries;  // src: GUESS (confidence: low)
    unsigned int m_uiEntries;     // src: GUESS (confidence: low)
};

int Shaders_004e2640::GetIndex(const Entry_004e2660* pkEntry)
{
    Entry_004e2660* pkEnd = m_pkEntries + m_uiEntries;
    for (Entry_004e2660* pk = m_pkEntries; pk != pkEnd; ++pk)
    {
        if (pk == pkEntry)
            return pk - m_pkEntries;
    }
    return -1;
}
