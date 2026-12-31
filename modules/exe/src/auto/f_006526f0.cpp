// c5d-cflags: -/EHsc -/GL
// Destructor of a set of sixteen grids and a block they share.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FireFreeAligned(void* pvBlock);
// src: GUESS (confidence: low)
class Grid_004ee820
{
public:
    // src: GUESS (confidence: low) [0x004ee820]
    void Clear();
    // src: GUESS (confidence: low)
    __forceinline ~Grid_004ee820()
    {
        Clear();
        FStringFree(m_puiCells);
    }
private:
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int* m_puiCells;  // src: GUESS (confidence: low)
    int m_ai1c[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_006526f0
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// FireWorks' growing array; its destructor takes the elements down one by one, which is nothing for these.
// src: GUESS (confidence: low)
struct Array_006526f0
{
    // src: GUESS (confidence: low)
    __forceinline ~Array_006526f0()
    {
        Elem_006526f0* pData = m_pData;
        for (unsigned int i = 0; i < m_uiCurrSize; ++i)
            (pData + i)->~Elem_006526f0();
        FireFreeAligned(pData);
    }
    Elem_006526f0* m_pData;              // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;     // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grids_006526f0
{
public:
    // src: GUESS (confidence: low) [0x006526f0]
    ~Grids_006526f0();
private:
    int m_ai00[3];  // src: GUESS (confidence: low)
    Array_006526f0 m_kArray;  // src: GUESS (confidence: low)
    Grid_004ee820 m_akGrids[16];  // src: GUESS (confidence: low)
};

Grids_006526f0::~Grids_006526f0()
{
}
