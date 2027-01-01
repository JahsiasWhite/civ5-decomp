// c5d-review: three fields are set in loops of one round, as in f_0085f0d0.cpp, only to get the original's order of two registers in one address
// Takes the next step on a part that has entries: empties it, locks its buffer and starts the first entry.
// src: GUESS (confidence: low)
class Buffer_0085e710
{
public:
    // src: GUESS (confidence: low) [0x0085e710]
    bool Lock();
};
// src: GUESS (confidence: low)
class Owner_008602c0
{
public:
    // src: GUESS (confidence: low) [0x008602c0]
    void AddEntry(int iList);
};
// src: GUESS (confidence: low)
struct EntryList_0085b130
{
    void* m_pData;           // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
    unsigned int m_uiMax;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Part_0085b130
{
public:
    // src: GUESS (confidence: low) [0x00860340]
    bool StepWithEntries();
    // src: GUESS (confidence: low) [0x0085f0d0]
    void Reset();

private:
    // src: GUESS (confidence: low)
    __forceinline EntryList_0085b130& GetList(unsigned int ui) { return m_pkLists[ui]; }

    int m_ai00[2];                  // src: GUESS (confidence: low)
    EntryList_0085b130* m_pkLists;  // src: GUESS (confidence: low)
    int m_ai0c[42];                 // src: GUESS (confidence: low)
    unsigned int m_uiLists;         // src: GUESS (confidence: low)
    int m_iB8;                      // src: GUESS (confidence: low)
    int m_iBC;                      // src: GUESS (confidence: low)
    int m_iC0;                      // src: GUESS (confidence: low)
    int m_iC4;                      // src: GUESS (confidence: low)
    int m_iC8;                      // src: GUESS (confidence: low)
    int m_iList;                    // src: GUESS (confidence: low)
    int m_aiD0[3];                  // src: GUESS (confidence: low)
    int m_iDC;                      // src: GUESS (confidence: low)
    int m_iE0;                      // src: GUESS (confidence: low)
    int m_iE4;                      // src: GUESS (confidence: low)
};

void Part_0085b130::Reset()
{
    m_iB8 = 0;
    m_iBC = 0;
    for (int j = 0; j < 1; ++j)
        m_iC0 = 0;
    for (int j = 0; j < 1; ++j)
        m_iC8 = 1;
    for (int j = 0; j < 1; ++j)
        m_iDC = 0;
    m_iE0 = 0;
    m_iE4 = 0;
    for (unsigned int i = 0; i < m_uiLists; ++i)
        GetList(i).m_uiSize = 0;
}

bool Part_0085b130::StepWithEntries()
{
    Reset();
    if (!reinterpret_cast<Buffer_0085e710*>(this)->Lock())
        return false;
    reinterpret_cast<Owner_008602c0*>(this)->AddEntry(m_iList);
    return true;
}
