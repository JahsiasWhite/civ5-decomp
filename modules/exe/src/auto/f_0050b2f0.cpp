// c5d-cflags: -/EHsc
// Adds a record to the pieces of terrain that are drawn blended, and notes which of its cells are in use.
#include <algorithm>
#include <new>

// src: GUESS (confidence: low)
struct Size_0050b2f0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A cell without a picture has -1 and no kind.
// src: GUESS (confidence: low)
struct Cell_0050b2f0
{
    int m_iPicture;         // src: GUESS (confidence: low)
    unsigned int m_uiKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Record_00509600
{
    int m_ai000[37];             // src: GUESS (confidence: low)
    Size_0050b2f0 m_kSize;       // src: GUESS (confidence: low)
    Cell_0050b2f0 m_akCells[10][10];  // src: GUESS (confidence: low)
    int m_i3bc;                  // src: GUESS (confidence: low)
    Size_0050b2f0 m_kMost;       // src: GUESS (confidence: low)
    unsigned int m_uiLayers;     // src: GUESS (confidence: low)
    int m_i3cc;                  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Used_0050b2f0
{
    unsigned char m_ucX;  // src: GUESS (confidence: low)
    unsigned char m_ucY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005091a0
{
public:
    // src: GUESS (confidence: low) [0x005091a0]
    View_005091a0();

    Record_00509600 m_kRecord;     // src: GUESS (confidence: low)
    Used_0050b2f0 m_akUsed[100];   // src: GUESS (confidence: low)
    unsigned char m_ucUsed;        // src: GUESS (confidence: low)
};

// The element type f_00509dc0.cpp grows these vectors with.
// src: GUESS (confidence: low)
struct Elem_00508550;
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0;
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: SDK [0x00509dc0]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// src: GUESS (confidence: low)
class Blends_0050b620
{
public:
    // src: GUESS (confidence: low) [0x0050b2f0]
    void Add(Record_00509600 kRecord);

    FFastVector<Elem_00508550, true, 0x2b, 0x106, TempHeapAllocator_0050cdf0> m_kViews;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    char m_ac00c[0x190];
    // src: GUESS (confidence: low)
    unsigned int m_uiLayers;
};

// src: GUESS (confidence: low) [0x0050b2f0]
void Blends_0050b620::Add(Record_00509600 kRecord)
{
    const unsigned int uiView = m_kViews.m_uiCurrSize;
    if (uiView == m_kViews.m_uiCurrMaxSize)
        m_kViews.GrowSize(uiView + 1);
    m_kViews.m_uiCurrSize = uiView + 1;
    View_005091a0& kView = *new ((View_005091a0*)m_kViews.m_pData + uiView) View_005091a0;
    kView.m_kRecord = kRecord;
    kView.m_ucUsed = 0;
    const Size_0050b2f0 kSize = kView.m_kRecord.m_kSize;
    Size_0050b2f0 kLast = {0, 0};
    for (int iX = 0; iX < kSize.m_iWidth; ++iX)
    {
        for (int iY = 0; iY < kSize.m_iHeight; ++iY)
        {
            const Cell_0050b2f0 kCell = kView.m_kRecord.m_akCells[iY][iX];
            if (kCell.m_iPicture != -1 || (unsigned char)(kCell.m_uiKind >> 8) != 0)
            {
                kLast.m_iWidth = std::max(kLast.m_iWidth, iX);
                kLast.m_iHeight = std::max(kLast.m_iHeight, iY);
                kView.m_akUsed[kView.m_ucUsed].m_ucX = (unsigned char)iX;
                kView.m_akUsed[kView.m_ucUsed].m_ucY = (unsigned char)iY;
                ++kView.m_ucUsed;
            }
        }
    }
    kView.m_kRecord.m_kSize.m_iWidth = std::min(kView.m_kRecord.m_kSize.m_iWidth, kView.m_kRecord.m_kMost.m_iWidth);
    kView.m_kRecord.m_kSize.m_iHeight = std::min(kView.m_kRecord.m_kSize.m_iHeight, kView.m_kRecord.m_kMost.m_iHeight);
    m_uiLayers = m_uiLayers > kView.m_kRecord.m_uiLayers ? m_uiLayers : kView.m_kRecord.m_uiLayers;
}
