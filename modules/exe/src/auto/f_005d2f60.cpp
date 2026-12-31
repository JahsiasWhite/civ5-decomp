// c5d-cflags: -/EHsc
// Clears an entry's number in every plot that has it.

// src: GUESS (confidence: low)
class Table_004f20d0
{
public:
    // src: GUESS (confidence: low) [0x004f1d70]
    int Find(int iKey);
};
// src: GUESS (confidence: low)
class Holder_004f20d0
{
public:
    // src: GUESS (confidence: low) [0x00842a60]
    Table_004f20d0* GetTable();
};
// src: GUESS (confidence: low)
class Source_004f20d0
{
public:
    virtual void Unused0();  // src: GUESS (confidence: low)
    virtual void Unused1();  // src: GUESS (confidence: low)
    virtual void Unused2();  // src: GUESS (confidence: low)
    virtual void Unused3();  // src: GUESS (confidence: low)
    virtual void Unused4();  // src: GUESS (confidence: low)
    virtual void Unused5();  // src: GUESS (confidence: low)
    virtual void Unused6();  // src: GUESS (confidence: low)
    virtual void Unused7();  // src: GUESS (confidence: low)
    virtual void Unused8();  // src: GUESS (confidence: low)
    virtual void Unused9();  // src: GUESS (confidence: low)
    virtual void Unused10();  // src: GUESS (confidence: low)
    virtual void Unused11();  // src: GUESS (confidence: low)
    virtual void Unused12();  // src: GUESS (confidence: low)
    virtual void Unused13();  // src: GUESS (confidence: low)
    virtual void Unused14();  // src: GUESS (confidence: low)
    virtual void Unused15();  // src: GUESS (confidence: low)
    virtual void Unused16();  // src: GUESS (confidence: low)
    virtual void Unused17();  // src: GUESS (confidence: low)
    virtual void Unused18();  // src: GUESS (confidence: low)
    virtual void Unused19();  // src: GUESS (confidence: low)
    virtual void Unused20();  // src: GUESS (confidence: low)
    virtual Holder_004f20d0* GetHolder();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05de5df0]
extern Source_004f20d0* g_pkSource_004f20d0;

// src: GUESS (confidence: low)
struct Plot_005d2f60
{
    char m_ac00[0x1c];  // src: GUESS (confidence: low)
    int m_iEntry;  // src: GUESS (confidence: low)
    char m_ac20[0x168];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Target_005d3230
{
public:
    // src: GUESS (confidence: low) [0x005d2f60]
    void OnEvent_005d2f60(int iArg);

    char m_ac00[0x44];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    Plot_005d2f60 m_akPlots[1];  // src: GUESS (confidence: low)
};

void Target_005d3230::OnEvent_005d2f60(int iArg)
{
    const int iEntry = g_pkSource_004f20d0->GetHolder()->GetTable()->Find(iArg);
    const unsigned int uiPlots = m_uiWidth * m_uiWidth;
    for (unsigned int i = 0; i < uiPlots; ++i)
    {
        if (m_akPlots[i].m_iEntry == iEntry)
            m_akPlots[i].m_iEntry = 0;
    }
}
