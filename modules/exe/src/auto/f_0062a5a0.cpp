// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Draws triangles that are given by numbers of their corners onto a map of flags;
// every place inside one gets the painter's bits.
// Also the caller that puts such a list into the terrain overlay, and leaves a message with the area it covers.
// c5d-review: noalias on HalvePlaces, whose body is not known here; it only writes to the list it is given.

#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <new>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
inline float Pass_0062aae0(float f) { return f; }
#define MIN_0062aae0(a, b) (((a) < (b)) ? (a) : (b))
#define MIN3_0062aae0(a, b, c) MIN_0062aae0(a, Pass_0062aae0(MIN_0062aae0(b, c)))
#define MAX_0062aae0(a, b) (((a) > (b)) ? (a) : (b))

// src: GUESS (confidence: low)
struct Elem_00629d50
{
    // src: GUESS (confidence: low)
    Elem_00629d50() {}
    // src: GUESS (confidence: low)
    Elem_00629d50(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Elem_00629d50(const Elem_00629d50& o) : x(o.x), y(o.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vec3_0062aae0
{
    // src: GUESS (confidence: low)
    Vec3_0062aae0() {}
    // src: GUESS (confidence: low)
    Vec3_0062aae0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    Vec3_0062aae0(const Vec3_0062aae0& o) : x(o.x), y(o.y), z(o.z) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};

// The lines through the sides of a triangle: one column each, the factors of x, y and 1.
// src: GUESS (confidence: low)
struct Sides_0062aae0
{
    // src: GUESS (confidence: low)
    void SetCross(int iColumn, Vec3_0062aae0 a, Vec3_0062aae0 b)
    {
        m_aaf[0][iColumn] = a.y * b.z - a.z * b.y;
        m_aaf[1][iColumn] = a.z * b.x - a.x * b.z;
        m_aaf[2][iColumn] = a.x * b.y - a.y * b.x;
    }
    // src: GUESS (confidence: low)
    void SetLine(int iColumn, Elem_00629d50 kFrom, Elem_00629d50 kTo)
    {
        SetCross(iColumn, Vec3_0062aae0(kFrom.x, kFrom.y, 1.0f), Vec3_0062aae0(kTo.x, kTo.y, 1.0f));
    }
    // src: GUESS (confidence: low)
    float Dot(int iColumn, const float& fX, const float& fY, const float& fZ) const
    {
        return m_aaf[0][iColumn] * fX + m_aaf[1][iColumn] * fY + m_aaf[2][iColumn] * fZ;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_0062aae0 Times(const float& x, const float& y, const float& z) const
    {
        const float fY = m_aaf[1][1] * y + m_aaf[2][1] * z + m_aaf[0][1] * x;
        const float fX = m_aaf[1][0] * y + m_aaf[0][0] * x + m_aaf[2][0] * z;
        const float fZ = m_aaf[1][2] * y + m_aaf[0][2] * x + m_aaf[2][2] * z;
        return Vec3_0062aae0(fX, fY, fZ);
    }
    float m_aaf[3][3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Cell_0062aae0
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;

    // src: SDK
    T& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Defined in f_0062a1d0.cpp.
    // src: SDK
    unsigned int Alloc(const T& x);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID, BASE_ALLOC> m_vec;
};

// The 256-byte block element (as in f_0062a1d0.cpp).
// src: GUESS (confidence: low)
struct Elem_00629e90
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x00
    // src: GUESS (confidence: low)
    unsigned short m_usDeleted;     // +0x04
    // src: GUESS (confidence: low)
    unsigned char m_aData[0xfa];
};

// src: GUESS (confidence: low)
struct Size_00510aa0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// As in f_00510aa0.cpp; only what this needs.
// src: GUESS (confidence: medium)
template <class T, class TBlock, unsigned int BlockSize, unsigned int AllocPool, unsigned int nSubID>
class FDataField
{
public:
    // src: GUESS (confidence: low)
    struct Cell
    {
        // src: GUESS (confidence: low)
        unsigned short m_usType;
        // src: GUESS (confidence: low)
        union
        {
            // src: GUESS (confidence: low)
            T m_kValue;
            // src: GUESS (confidence: low)
            unsigned int m_uiBlock;
        };
    };

    // src: GUESS (confidence: low)
    __forceinline T GetValue(Size_00510aa0 kPos) const
    {
        const Cell& kCell = m_pCells[(kPos.m_uiY / BlockSize) * m_uiBlocksX + kPos.m_uiX / BlockSize];
        if (kCell.m_usType != 0)
            return kCell.m_kValue;
        return ((const T*)&m_kBlocks.m_vec.m_pData[kCell.m_uiBlock])
            [kPos.m_uiY % BlockSize * BlockSize + kPos.m_uiX % BlockSize];
    }
    // src: GUESS (confidence: low)
    __forceinline Size_00510aa0 GetSize() const
    {
        Size_00510aa0 kSize;
        kSize.m_uiX = m_uiWidth;
        kSize.m_uiY = m_uiHeight;
        return kSize;
    }
    // src: GUESS (confidence: low)
    void SetValue(const T& kValue, const Size_00510aa0& kPos)
    {
        Cell& kCell = m_pCells[(kPos.m_uiY / BlockSize) * m_uiBlocksX + kPos.m_uiX / BlockSize];
        const T kFill = kCell.m_kValue;
        T* pBlock = 0;
        switch (kCell.m_usType)
        {
        case 0:
            pBlock = (T*)&m_kBlocks.m_vec[kCell.m_uiBlock];
            break;
        case 1:
        {
            // The whole block was one value: give it a block of its own, filled with that value.
            kCell.m_usType = 0;
            TBlock kNew;
            memset(&kNew, 0, sizeof(kNew));
            kCell.m_uiBlock = m_kBlocks.Alloc(kNew);
            pBlock = (T*)&m_kBlocks.m_vec[kCell.m_uiBlock];
            for (unsigned int i = 0; i < sizeof(TBlock) / sizeof(T); ++i)
                pBlock[i] = kFill;
            break;
        }
        }
        pBlock[(kPos.m_uiY % BlockSize) * BlockSize + kPos.m_uiX % BlockSize] = kValue;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksX;
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocksY;
    // src: GUESS (confidence: low)
    Cell* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<TBlock, true, AllocPool, nSubID> m_kBlocks;
};

// src: GUESS (confidence: low)
__forceinline bool Wrap(Size_00510aa0 kSize, int iX, const int& iY, Size_00510aa0& kPos)
{
    const int iWidth = kSize.m_uiX;
    const int iHeight = kSize.m_uiY;
    if (iY < 0 || iY >= iHeight)
        return false;
    kPos.m_uiY = iY;
    kPos.m_uiX = (iWidth * 100 + iX) % iWidth;
    return true;
}

// Writes some of the bits of a map of flags. The map's rows go around.
// src: GUESS (confidence: low)
struct Painter_0062aae0
{
    // src: GUESS (confidence: low)
    __forceinline void Paint(const int& iX, int iY)
    {
        Size_00510aa0 kPos;
        const Size_00510aa0 kSize = m_kField.GetSize();
        const Size_00510aa0 kInside = kSize;
        if (Wrap(kInside, iX, iY, kPos))
        {
            const char cOld = m_kField.GetValue(kPos);
            const char cNew = (cOld & ~m_cMask) | (m_cBits & m_cMask);
            m_kField.SetValue(cNew, kPos);
        }
    }
    char m_cBits;  // src: GUESS (confidence: low)
    char m_cMask;  // src: GUESS (confidence: low)
    FDataField<char, Elem_00629e90, 16, 0x2b, 0x10e> m_kField;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
inline float Round_0062aae0(float f) { return (float)floor(f + 0.5f); }

// Cuts to a whole number with the SSE conversion, whatever the build's float settings are.
// src: GUESS (confidence: low)
inline int ToInt_0062aae0(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
struct TriangleList_004de670
{
    unsigned int m_uiPoints;  // src: GUESS (confidence: low)
    unsigned int m_uiTriangles;  // src: GUESS (confidence: low)
    const Elem_00629d50* m_pkPoints;  // src: GUESS (confidence: low)
    const unsigned short* m_pusIndices;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline float GetY_0062a5a0(Elem_00629d50 k) { return k.y; }
// src: GUESS (confidence: low)
class Raster_0062aae0
{
public:
    // src: GUESS (confidence: low) [0x0062aae0]
    void DrawTriangles(const Elem_00629d50* pVertices, unsigned int uiTriangles, Painter_0062aae0& kPainter);
    // src: GUESS (confidence: low) [0x0062a5a0]
    void DrawList(const TriangleList_004de670& kList, Painter_0062aae0& kPainter);
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0062a5a0]
void Raster_0062aae0::DrawList(const TriangleList_004de670& kList, Painter_0062aae0& kPainter)
{
    const unsigned short* pusIndex = kList.m_pusIndices;
    for (unsigned int i = 0; i < kList.m_uiTriangles; ++i)
    {
        const Elem_00629d50& kA = kList.m_pkPoints[*pusIndex++];
        Elem_00629d50 kMin;
        const Elem_00629d50& kB = kList.m_pkPoints[*pusIndex++];
        const Elem_00629d50& kC = kList.m_pkPoints[*pusIndex++];
        kMin.x = Round_0062aae0(MIN3_0062aae0(kA.x, kB.x, kC.x));
        kMin.y = Round_0062aae0(MIN3_0062aae0(kA.y, kB.y, kC.y));
        Cell_0062aae0 kFirst, kEnd;
        kFirst.x = ToInt_0062aae0(kMin.x);
        kFirst.y = ToInt_0062aae0(kMin.y);
        kEnd.x = ToInt_0062aae0(MAX_0062aae0(kA.x, MAX_0062aae0(kB.x, kC.x))) + 1;
        kEnd.y = ToInt_0062aae0(
            MAX_0062aae0(GetY_0062a5a0(kA), MAX_0062aae0(GetY_0062a5a0(kB), GetY_0062a5a0(kC)))) + 1;
        Elem_00629d50 akCorners[3];
        // The corners relative to the box, and the line across from each corner.
        akCorners[0].x = kA.x - kMin.x;
        akCorners[0].y = kA.y - kMin.y;
        akCorners[1].x = kB.x - kMin.x;
        Elem_00629d50 a = akCorners[0];
        akCorners[1].y = kB.y - kMin.y;
        akCorners[2].y = kC.y - kMin.y;
        akCorners[2].x = kC.x - kMin.x;
        Sides_0062aae0 kSides;
        kSides.SetLine(0, akCorners[1], akCorners[2]);
        kSides.SetLine(1, akCorners[2], a);
        kSides.SetLine(2, a, akCorners[1]);
        // The weights are divided by the area once: in the point that walks over the cells.
        Vec3_0062aae0 kPoint;
        kPoint.z = kSides.Dot(0, a.x, a.y, 1.0f);
        if (fabs(kPoint.z) < 0.00001)
            continue;
        kPoint.z = 1.0f / kPoint.z;
        kPoint.y = 0.0f;
        int iMinX = kFirst.x, &iMinY = kFirst.y, &iMaxX = kEnd.x, &iMaxY = kEnd.y;
        for (int iY = iMinY; iY < iMaxY; ++iY)
        {
            int iX = iMinX;
            kPoint.x = 0.0f;
            for (; iX < iMaxX; ++iX)
            {
                const Vec3_0062aae0 kWeights = kSides.Times(kPoint.x, kPoint.y, kPoint.z);
                const float fA = kWeights.x;
                const float& fC = kWeights.z;
                if (!(fA < 0.0f || 0.0f > kWeights.y || fC < 0.0f))
                    kPainter.Paint(iX, iY);
                kPoint.x += kPoint.z;
            }
            kPoint.y += kPoint.z;
        }
    }
}

// Memory that may come from the temporary heap.
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
struct FTempHeap;
// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int addr) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};
// Gives a block back to the temp heap if it came from there, otherwise to the aligned hook.
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: GUESS (confidence: low)
    static __forceinline void FreeAligned(void* pBlock)
    {
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// A list of places in such memory.
// src: GUESS (confidence: low)
struct Places_0062b180 : public FFastVector<Elem_00629d50, true, 0x2b, 0x10e, TempHeapAllocator_0050cdf0>
{
    // src: GUESS (confidence: low)
    __forceinline Places_0062b180()
    {
        this->m_uiCurrSize = 0;
        this->m_uiCurrMaxSize = 0;
        this->m_pData = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~Places_0062b180() { TempHeapAllocator_0050cdf0::FreeAligned(this->m_pData); }
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0
{
    // src: GUESS (confidence: low)
    struct Bank
    {
        volatile long m_iOffset;  // src: GUESS (confidence: low)
        char m_ac04[0x7c];  // src: GUESS (confidence: low)
        char m_acData[0x400000];  // src: GUESS (confidence: low)
    } m_akBanks[2];
    int m_iActive;  // src: GUESS (confidence: low)
    char m_ac800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern TraceRing_00668db0 g_traceRings_00668db0[];
// src: LIB (Windows)
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* plAddend, long lValue);
// src: GUESS (confidence: low)
struct Entry_0062afd0
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline void* AllocMessage_0062afd0(int iType)
{
    TraceRing_00668db0* pkRing = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* pkBank = &pkRing->m_akBanks[pkRing->m_iActive & 1];
    const long iOffset = InterlockedExchangeAdd(&pkBank->m_iOffset, 0x80);
    Entry_0062afd0* pkEntry = (Entry_0062afd0*)(pkBank->m_acData + iOffset);
    if (pkEntry != 0)
    {
        pkEntry->m_iSize = 0x80;
        pkEntry->m_iType = iType;
        pkEntry->m_i08 = 0;
        pkEntry->m_i0c = 0;
    }
    return pkEntry + 1;
}

// src: GUESS (confidence: low)
__forceinline float Min_0062afd0(float fA, const float& fB)
{
    _mm_store_ss(&fA, _mm_min_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return fA;
}
// src: GUESS (confidence: low)
__forceinline float Max_0062afd0(float fA, const float& fB)
{
    _mm_store_ss(&fA, _mm_max_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return fA;
}
// src: GUESS (confidence: low)
struct Bounds_0062afd0
{
    Elem_00629d50 m_kMin;  // src: GUESS (confidence: low)
    Elem_00629d50 m_kMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_0062afd0
{
    Bounds_0062afd0 m_kBounds;  // src: GUESS (confidence: low)
    int m_iLayer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_0062a270
{
public:
    // src: GUESS (confidence: low) [0x0062a270]
    __declspec(noalias) void HalvePlaces(const Elem_00629d50* pkFrom, unsigned int uiCount,
        FFastVector<Elem_00629d50, true, 0x2b, 0x10e, TempHeapAllocator_0050cdf0>* pkTo);
};
// src: GUESS (confidence: low)
class Overlay_004de670
{
public:
    // src: GUESS (confidence: low) [0x0062afd0]
    void AddTriangles(TriangleList_004de670 kList, int iMode, bool bFlag);

private:
    int m_i00;  // src: GUESS (confidence: low)
    Painter_0062aae0 m_kPainter;  // src: GUESS (confidence: low)
};
void Overlay_004de670::AddTriangles(TriangleList_004de670 kList, int iMode, bool bFlag)
{
    Elem_00629d50 kMin(3.402823466e+38f, 3.402823466e+38f);
    Elem_00629d50 kMax(-3.402823466e+38f, -3.402823466e+38f);
    for (unsigned int i = 0; i < kList.m_uiPoints; ++i)
    {
        kMin.x = Min_0062afd0(kList.m_pkPoints[i].x, kMin.x);
        kMin.y = Min_0062afd0(kList.m_pkPoints[i].y, kMin.y);
        kMax.x = Max_0062afd0(kList.m_pkPoints[i].x, kMax.x);
        kMax.y = Max_0062afd0(kList.m_pkPoints[i].y, kMax.y);
    }
    Places_0062b180 kPlaces;
    ((Overlay_0062a270*)this)->HalvePlaces(kList.m_pkPoints, kList.m_uiPoints, &kPlaces);
    kList.m_pkPoints = kPlaces.m_pData;
    m_kPainter.m_cMask = (char)iMode;
    m_kPainter.m_cBits = bFlag ? (char)0xff : 0;
    Raster_0062aae0 kRaster;
    kRaster.DrawList(kList, m_kPainter);
    Message_0062afd0* pkMessage = (Message_0062afd0*)AllocMessage_0062afd0(0x20);
    pkMessage->m_kBounds.m_kMin = kMin;
    pkMessage->m_kBounds.m_kMax = kMax;
    pkMessage->m_iLayer = (unsigned char)iMode;
}
