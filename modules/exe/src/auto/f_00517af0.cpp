// c5d-cflags: -/EHsc -/GL
// Collects the corners of a terrain piece that its markup uses, as points on the hex grid.
#include <new>

// src: GUESS (confidence: low)
struct Point_00517af0
{
    // src: GUESS (confidence: low)
    __forceinline Point_00517af0(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fZ(fZ), m_fW(fW) {}
    // src: GUESS (confidence: low)
    __forceinline Point_00517af0(const Point_00517af0& kOther)
        : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_fW(kOther.m_fW) {}

    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID> class FStaticVector
{
public:
    // src: SDK
    __forceinline unsigned int push_back(const T& element)
    {
        m_bIsResized = false;
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(element);
        return m_uiCurrSize++;
    }
    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }
    // src: SDK [0x005163e0]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                            // src: SDK
    unsigned int m_uiCurrSize;             // src: SDK
    unsigned int m_uiCurrMaxSize;          // src: SDK
    unsigned char m_aData[L * sizeof(T)];  // src: SDK
    bool m_bIsResized;                     // src: SDK
};
typedef FStaticVector<Point_00517af0, 8, true, 0x2b, 0> Points_00517af0;
// src: GUESS (confidence: low)
struct Hex_00517af0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00517af0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_00517af0
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00517af0 Transform(const Hex_00517af0& kHex) const
    {
        Hex_00517af0 kResult(0, 0);
        kResult.m_iX = m_aai[0][0] * kHex.m_iX + m_aai[1][0] * kHex.m_iY + m_aai[2][0] * kHex.m_iZ + m_aai[3][0];
        kResult.m_iY = m_aai[0][1] * kHex.m_iX + m_aai[1][1] * kHex.m_iY + m_aai[2][1] * kHex.m_iZ + m_aai[3][1];
        kResult.m_iZ = -(kResult.m_iX + kResult.m_iY);
        return kResult;
    }

    int m_aai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_00517af0
{
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    char m_c4;               // src: GUESS (confidence: low)
    bool m_bUsed;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_00517af0
{
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Area_00517af0
{
    char m_ac000[0x40];              // src: GUESS (confidence: low)
    HexMatrix_00517af0 m_kMatrix;    // src: GUESS (confidence: low)
    char m_ac080[0x14];              // src: GUESS (confidence: low)
    Size_00517af0 m_kSize;           // src: GUESS (confidence: low)
    Cell_00517af0 m_aakCells[16][10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_00517af0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_00517af0() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_00517af0(int iX, int iY) : m_iX(iX), m_iY(iY) {}

    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// The hex position of a cell.
// src: GUESS (confidence: low)
__forceinline Hex_00517af0 ToHex_00517af0(Coord_00517af0 kAt)
{
    kAt.m_iX -= kAt.m_iY >> 1;
    return Hex_00517af0(kAt.m_iX, kAt.m_iY);
}
// src: GUESS (confidence: low)
class Terrain_00517af0
{
public:
    // src: GUESS (confidence: low) [0x00517af0]
    void GetPoints(Points_00517af0& kPoints, const Area_00517af0& kArea);
};

void Terrain_00517af0::GetPoints(Points_00517af0& kPoints, const Area_00517af0& kArea)
{
    kPoints.clear();
    const Size_00517af0 kSize = kArea.m_kSize;
    for (int iX = 0; iX < kSize.m_iWidth; ++iX)
    {
        for (int iY = 0; iY < kSize.m_iHeight; ++iY)
        {
            if (kArea.m_aakCells[iY][iX].m_bUsed)
            {
                const Hex_00517af0 kHex = kArea.m_kMatrix.Transform(ToHex_00517af0(Coord_00517af0(iX, iY)));
                kPoints.push_back(Point_00517af0((float)kHex.m_iX, (float)kHex.m_iY, (float)kHex.m_iZ, 1.0f));
            }
        }
    }
}
