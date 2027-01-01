// src: GUESS (confidence: medium)
class Animations_00863500
{
public:
    // src: GUESS (confidence: medium)
    struct Animation
    {
        // src: GUESS (confidence: medium)
        int m_iId;
        // src: GUESS (confidence: low)
        int m_ai04[2];
        // src: GUESS (confidence: low)
        int m_iKey;
    };

    // src: GUESS (confidence: high) [0x00863500]
    Animation* Find(int iAnimation);

private:
    // src: GUESS (confidence: medium)
    struct Entries
    {
        // src: SDK
        Animation* m_pData;
        // src: SDK
        unsigned int m_uiCurrSize;

        // src: SDK
        Animation* begin() const { return m_pData; }
        // src: SDK
        Animation* end() const { return m_pData + m_uiCurrSize; }
    };

    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: medium)
    Entries m_kEntries;
};

// src: GUESS (confidence: high) [0x00863500]
Animations_00863500::Animation* Animations_00863500::Find(int iAnimation)
{
    for (Animation* p = m_kEntries.begin(); p != m_kEntries.end(); ++p)
    {
        if (p->m_iId == iAnimation)
            return p;
    }
    return 0;
}
