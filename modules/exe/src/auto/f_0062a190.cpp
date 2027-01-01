// c5d-cflags: -/EHsc -/GL
// Empties an overlay: frees its list and the blocks of its map.
// c5d-review: m_i20 is volatile: the original writes it after everything else, right before the call, and the compiler moves
// a plain member up.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class CellMap_00629fd0
{
public:
    // src: GUESS (confidence: low) [0x00629fd0]
    void FreeBlocks();
};
// src: GUESS (confidence: low)
class Overlay_004de670
{
public:
    // src: GUESS (confidence: low) [0x0062a190]
    void Clear();

    bool m_bShown;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
    void* m_pList;  // src: GUESS (confidence: low), +0x18
    int m_i1c;  // src: GUESS (confidence: low)
    volatile int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
};

void Overlay_004de670::Clear()
{
    m_i08 = 0;
    m_i0c = 0;
    FStringFree(m_pList);
    m_pList = 0;
    m_i1c = 0x0fffffff;
    m_i28 = 0;
    m_i20 = 0;
    ((CellMap_00629fd0*)this)->FreeBlocks();
    m_bShown = false;
}
