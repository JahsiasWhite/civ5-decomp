// c5d-cflags: -/EHsc -/GL
// Takes bytes from the interface's memory pool, rounded up to 16; gets a new block when none has room.
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline T& operator[](unsigned int uiIndex) { return this->m_pData[uiIndex]; }
    // src: SDK
    __forceinline unsigned int size() const { return this->m_uiCurrSize; }
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0067ebf0
{
    char* m_pcStart;        // src: GUESS (confidence: low)
    char* m_pcFree;         // src: GUESS (confidence: low)
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_0067ebf0, 4, false, 0x13, 1> Vector_0067ebf0;
// src: GUESS (confidence: low) [0x00b21d88]
extern Vector_0067ebf0 g_kBlocks_00b21d88;

// src: GUESS (confidence: low) [0x00682090]
Elem_0067ebf0* AddBlock_00682090(unsigned int uiSize);
// src: GUESS (confidence: low) [0x02c59424]
extern unsigned int g_uiUsed_02c59424;

// src: GUESS (confidence: low) [0x00683b40]
char* Allocate_00683b40(unsigned int uiBytes, unsigned int uiBlockSize)
{
    uiBytes += 16 - (uiBytes & 15);
    g_uiUsed_02c59424 += uiBytes;
    char* pc = 0;
    for (unsigned int ui = 0, uiCount = g_kBlocks_00b21d88.size(); ui < uiCount; ++ui)
    {
        if (g_kBlocks_00b21d88[ui].m_uiLeft >= uiBytes)
        {
            char* pcFree = g_kBlocks_00b21d88[ui].m_pcFree;
            g_kBlocks_00b21d88[ui].m_pcFree += uiBytes;
            g_kBlocks_00b21d88[ui].m_uiLeft -= uiBytes;
            return pcFree;
        }
    }
    Elem_0067ebf0* pBlock = AddBlock_00682090(uiBlockSize);
    if (pBlock)
    {
        pc = pBlock->m_pcStart;
        pBlock->m_uiLeft -= uiBytes;
        pBlock->m_pcFree = pc + uiBytes;
    }
    return pc;
}
