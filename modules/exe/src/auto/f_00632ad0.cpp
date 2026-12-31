// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Collects the heights of the ground along each line of the shore. A height never rises above the lowest one before it on
// the same line, so that the water runs down to the coast.
#include <string.h>
#include <new>

// Memory that may come from the temporary heap.
// src: GUESS (confidence: low)
class TempHeap;
extern "C" TempHeap* GetTempHeap();  // src: SDK [0x004769c0]
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: GUESS (confidence: low)
    __forceinline static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pHeap)->Contains((unsigned int)pBlock))
            ((LockState_00829c50*)pHeap)->Release((int)pBlock);
        else
            FreeAligned_004959d0(pBlock);
    }
};
// src: GUESS (confidence: low)
struct Record_0051ea40;
// src: GUESS (confidence: low)
class RecordVector_0051ea40
{
public:
    // src: GUESS (confidence: low) [0x0051ea40]
    void DestroyRange(Record_0051ea40* pRecords, unsigned int uiCount);
};
// src: GUESS (confidence: low)
struct Elem_0062b790;
// src: GUESS (confidence: low)
struct Elem_0062bad0;
// FireWorks FFastVector: the parts that are called here.
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID, class FAST_VEC_ALLOC>
class FFastVector
{
public:
    // src: GUESS (confidence: low)
    void SetSize(unsigned int uiFit);
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiFit);

    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
typedef FFastVector<Elem_0062b790, true, 0x32, 0, TempHeapAllocator_0050cdf0> Words_00632ad0;
typedef FFastVector<Elem_0062bad0, true, 0x32, 0, TempHeapAllocator_0050cdf0> Floats_00632ad0;
// The heights along one line.
// src: GUESS (confidence: low)
class Heights_00632ad0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Heights_00632ad0() : m_pfData(0), m_uiSize(0), m_uiMaximum(0) {}
    // src: GUESS (confidence: low)
    __forceinline Heights_00632ad0(const Heights_00632ad0& k)
    {
        m_pfData = 0;
        m_uiMaximum = k.m_uiSize;
        m_uiSize = k.m_uiSize;
        memcpy(m_pfData, k.m_pfData, m_uiSize * sizeof(float));
    }
    // src: GUESS (confidence: low)
    __forceinline ~Heights_00632ad0() { TempHeapAllocator_0050cdf0::FreeAligned(m_pfData); }
    // src: GUESS (confidence: low)
    __forceinline void clear() { m_uiSize = 0; }
    // src: GUESS (confidence: low)
    __forceinline void reserve(unsigned int uiCount)
    {
        if (uiCount > m_uiMaximum)
            ((Words_00632ad0*)this)->SetSize(uiCount);
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const float& f)
    {
        if (m_uiSize == m_uiMaximum)
            ((Floats_00632ad0*)this)->GrowSize(m_uiMaximum);
        new ((void*)&m_pfData[m_uiSize]) float(f);
        ++m_uiSize;
    }

    float* m_pfData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
typedef FFastVector<Words_00632ad0, false, 0x32, 0, TempHeapAllocator_0050cdf0> WordLines_00632ad0;
// The lines, each with its heights.
// src: GUESS (confidence: low)
class Lines_00633d50
{
public:
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        for (unsigned int i = 0; i < m_uiSize; ++i)
            m_pkData[i].clear();
        ((RecordVector_0051ea40*)this)->DestroyRange((Record_0051ea40*)m_pkData, m_uiSize);
        m_uiSize = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void push_back(const Heights_00632ad0& k)
    {
        if (m_uiSize == m_uiMaximum)
            ((WordLines_00632ad0*)this)->GrowSize(m_uiMaximum);
        new ((void*)&m_pkData[m_uiSize]) Heights_00632ad0(k);
        ++m_uiSize;
    }

    Heights_00632ad0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Coord_00548980
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980(int iX, int iY) : m_x(iX), m_y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980(const Coord_00548980& o) : m_x(o.m_x), m_y(o.m_y) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// A block of 16 x 16 heights: one height for all of it, or the number of the block that holds them.
// src: GUESS (confidence: low)
struct Block_00632ad0
{
    unsigned short m_usFlat;  // src: GUESS (confidence: low)
    unsigned short m_us02;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        unsigned short m_usValue;  // src: GUESS (confidence: low)
        int m_iBlock;  // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
struct Layer_00632ad0
{
    // src: GUESS (confidence: low)
    __forceinline unsigned short Get(const Coord_00548980& kAt) const
    {
        unsigned int y = kAt.m_y;
        unsigned int x = kAt.m_x;
        const Block_00632ad0* pkBlock = &m_pkBlocks[(y >> 4) * m_uiBlocksWide + (x >> 4)];
        if (pkBlock->m_usFlat != 0)
            return pkBlock->m_usValue;
        unsigned int uiIndex = (((pkBlock->m_iBlock << 4) + (y & 0xf)) << 4) + (x & 0xf);
        return m_pusValues[uiIndex];
    }

    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiBlocksWide;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Block_00632ad0* m_pkBlocks;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    unsigned short* m_pusValues;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};
// src: GUESS (confidence: low)
struct Map_00633d50 : public MapGrid_00548980
{
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetHeight(int x, int y) const { return m_kHeights.Get(WrapCoord(x, y)); }
    // src: GUESS (confidence: low)
    __forceinline Coord_00548980 GetSize() const { return Coord_00548980(m_kHeights.m_iWidth, m_kHeights.m_iHeight); }

    int m_ai00[3];  // src: GUESS (confidence: low)
    Layer_00632ad0 m_kHeights;  // src: GUESS (confidence: low), +0x0c
};
// src: GUESS (confidence: low) [0x00c16574]
extern Map_00633d50* g_pkMap_00633d50;

// src: GUESS (confidence: low)
struct Point_00632ad0
{
    float x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Shore_00632ad0
{
    Point_00632ad0* m_pkPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Coasts_00633d50
{
public:
    // src: GUESS (confidence: low) [0x00632ad0]
    void FindLines(Lines_00633d50& kLines);

    int m_i00;  // src: GUESS (confidence: low)
    Shore_00632ad0* m_pkShores;  // src: GUESS (confidence: low)
    unsigned int m_uiShores;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00632ad0]
void Coasts_00633d50::FindLines(Lines_00633d50& kLines)
{
    const Coord_00548980 kSize = g_pkMap_00633d50->GetSize();
    kLines.clear();
    const unsigned int uiShores = m_uiShores;
    for (unsigned int i = 0; i < uiShores; ++i)
    {
        float fLowest = -1.0f;
        kLines.push_back(Heights_00632ad0());
        Heights_00632ad0& kHeights = kLines.m_pkData[i];
        const Shore_00632ad0& kShore = m_pkShores[i];
        const unsigned int uiPoints = kShore.m_uiSize;
        kHeights.reserve(uiPoints + 16);
        for (unsigned int j = 0; j < uiPoints; ++j)
        {
            Coord_00548980 kAt((int)kShore.m_pkPoints[j].x, (int)kShore.m_pkPoints[j].y);
            if (kAt.m_y >= 0 && kAt.m_y < kSize.m_y)
            {
                kAt.m_x = (kAt.m_x + kSize.m_x * 100) % kSize.m_x;
                float fHeight = (float)g_pkMap_00633d50->GetHeight(kAt.m_x, kAt.m_y);
                if (fLowest < 0.0f || fLowest > fHeight)
                    fLowest = fHeight;
                if (fHeight > fLowest)
                    fHeight = fLowest;
                kHeights.push_back(fHeight);
            }
        }
    }
}
