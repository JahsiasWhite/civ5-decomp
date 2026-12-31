// c5d-review: three fields are set in loops of one round, only to get the original's order of two registers in one address
// Puts a part back to its empty state: clears its counters, sets its state to 1 and
// clears one field of each of its entries.

// src: GUESS (confidence: low)
struct PartEntry_0085f0d0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
};

// src: GUESS (confidence: low)
class Part_0085b130
{
public:
    // src: GUESS (confidence: low) [0x0085f0d0]
    void StepEmpty();

    // src: GUESS (confidence: low)
    char m_pad00[0x8];
    // src: GUESS (confidence: low)
    __forceinline PartEntry_0085f0d0& GetEntry(unsigned int ui) { return m_pEntries[ui]; }
    // src: GUESS (confidence: low)
    PartEntry_0085f0d0* m_pEntries;
    // src: GUESS (confidence: low)
    char m_pad0c[0xa8];
    // src: GUESS (confidence: low)
    unsigned int m_uiEntryCount;
    // src: GUESS (confidence: low)
    int m_ib8;
    // src: GUESS (confidence: low)
    int m_ibc;
    // src: GUESS (confidence: low)
    int m_ic0;
    // src: GUESS (confidence: low)
    int m_ic4;
    // src: GUESS (confidence: low)
    int m_ic8;
    // src: GUESS (confidence: low)
    char m_padcc[0x10];
    // src: GUESS (confidence: low)
    int m_idc;
    // src: GUESS (confidence: low)
    int m_ie0;
    // src: GUESS (confidence: low)
    int m_ie4;
};

void Part_0085b130::StepEmpty()
{
    m_ib8 = 0;
    m_ibc = 0;
    for (int j = 0; j < 1; ++j)
        m_ic0 = 0;
    for (int j = 0; j < 1; ++j)
        m_ic8 = 1;
    for (int j = 0; j < 1; ++j)
        m_idc = 0;
    m_ie0 = 0;
    m_ie4 = 0;
    for (unsigned int i = 0; i < m_uiEntryCount; ++i)
        GetEntry(i).m_i04 = 0;
}
