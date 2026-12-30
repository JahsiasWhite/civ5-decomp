// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Paints a piece from one side of a plot to another: four points, where the first and the last lie in the plots next to it.
// c5d-review: visible bodies of Transform (0x4c0190), WrapCoord (0x4c0480) and At (0x4c1930), as in the game's file: the registers
// kept over their calls only come out that way. noalias on D3DXVec4Transform: its result is read after later calls.
#include <new>
#include <string.h>

// src: GUESS (confidence: low)
struct Vec4_0060c300
{
    // src: GUESS (confidence: low)
    Vec4_0060c300() {}
    // src: GUESS (confidence: low)
    Vec4_0060c300(float fX, float fY, float fZ, float fW) : m_fX(fX), m_fY(fY), m_fW(fW), m_fZ(fZ) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct D3DXMATRIX;
// src: GUESS (confidence: low)
extern D3DXMATRIX g_kFromWorld_007ae230;
// src: GUESS (confidence: low)
extern "C" __declspec(noalias) Vec4_0060c300* __stdcall D3DXVec4Transform(Vec4_0060c300* pkOut,
        const Vec4_0060c300* pkVector, const D3DXMATRIX* pkMatrix);

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() { x = 0; y = 0; z = 0; }
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : y(iY), z(iZ), x(iX) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y) { z = o.z; }
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 operator+(const HexVector_004c0190& o) const { HexVector_004c0190 k(*this); k.x += o.x; k.y += o.y; k.z += o.z; return k; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_0060a330;
// src: GUESS (confidence: low)
extern HexVector_0060a330 g_akHexDirections_0060a330[];

// src: GUESS (confidence: low)
struct HexMatrix_0060c300
{
    // src: GUESS (confidence: low)
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_004c1930
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    unsigned char m_aucSides[6];  // src: GUESS (confidence: low)
    int m_ai28[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_0060c300 : public HexMatrix_0060c300
{
public:
    // src: GUESS (confidence: low)
    Cell_004c1930& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 ToPos(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        Coord_004b68e0 kPos;
        kPos.m_x = kCell.x + (kCell.y >> 1);
        kPos.m_y = kCell.y;
        return kPos;
    }
    // src: GUESS (confidence: low)
    __forceinline Cell_004c1930& CellAtHex(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsValid(const Coord_004b68e0& kPos) const
    {
        return (m_bWrapX || (kPos.m_x >= 0 && kPos.m_x < m_iWidth)) && kPos.m_y >= 0 && kPos.m_y < m_iHeight;
    }
    int m_ai40[0x15];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Coord_004b68e0 WrapCoord(int x, int y) const;
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    Cell_004c1930 m_akCells[200 * 200];  // src: GUESS (confidence: low)
    Cell_004c1930 m_kOutside;  // src: GUESS (confidence: low)
};

HexVector_004c0190 HexMatrix_0060c300::Transform(const HexVector_004c0190& v) const
{
    HexVector_004c0190 k;
    for (int i = 0; i < 3; ++i)
        (&k.x)[i] = v.x * m[0][i] + v.y * m[1][i] + v.z * m[2][i] + m[3][i];
    return k;
}
Coord_004b68e0 CellGrid_0060c300::WrapCoord(int x, int y) const
{
    if (m_bWrapX)
    {
        while (x < 0)
            x += m_iWidth;
        x %= m_iWidth;
    }
    Coord_004b68e0 k;
    k.m_x = x;
    k.m_y = y;
    return k;
}
Cell_004c1930& CellGrid_0060c300::At(Coord_004b68e0 kPos)
{
    if (IsValid(kPos))
    {
        kPos = WrapCoord(kPos.m_x, kPos.m_y);
        return m_akCells[kPos.m_y * 200 + kPos.m_x];
    }
    return m_kOutside;
}
// src: GUESS (confidence: low)
struct Elem_0060bb70
{
    // src: GUESS (confidence: low)
    __forceinline Elem_0060bb70() {}
    // src: GUESS (confidence: low)
    Elem_0060bb70 Lerp(const Elem_0060bb70& k, float f) const;
    // src: GUESS (confidence: low)
    __forceinline Elem_0060bb70(float fX, float fY) { m_fX = fX; m_fY = fY; }
    // src: GUESS (confidence: low)
    __forceinline Elem_0060bb70(const Elem_0060bb70& k) : m_fX(k.m_fX), m_fY(k.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Elem_0060bb70 operator+(const Elem_0060bb70& kA,
                                      const Elem_0060bb70& kB) { return Elem_0060bb70(kA.m_fX + kB.m_fX,
                                              kA.m_fY + kB.m_fY); }

// src: GUESS (confidence: low)
__forceinline Elem_0060bb70 Elem_0060bb70::Lerp(const Elem_0060bb70& kA,
                                                float f) const { const float fRest = 1.0f - f; return Elem_0060bb70(fRest * kA.m_fX + f * (*this).m_fX, fRest * kA.m_fY + f * (*this).m_fY); }
// src: GUESS (confidence: low)
template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;  // src: GUESS (confidence: low)
    T* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: GUESS (confidence: low)
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void push_back(const T& k)
    {
        const unsigned int& uiMax = this->m_uiCurrMaxSize;
        if (this->m_uiCurrSize == uiMax)
            GrowSize(uiMax);
        new ((void*)&this->m_pData[this->m_uiCurrSize]) T(k);
        ++this->m_uiCurrSize;
    }
};
// src: GUESS (confidence: low)
class Map_004c0b50
{
private:
    // src: GUESS (confidence: low)
    bool PaintBetween(HexVector_004c0190 kHex, int iFrom, int iTo);

    // src: GUESS (confidence: low)
    __forceinline Elem_0060bb70 GetPlace(unsigned int iSide, unsigned char uc,
                                         Elem_0060bb70 kAt) const { return m_aakMiddles[iSide][1].Lerp(m_aakMiddles[iSide][0], uc * (1.0f / 256.0f)) + kAt; }
    int m_ai000[0x5a];  // src: GUESS (confidence: low)
    CellGrid_0060c300 m_kCells;                     // src: GUESS (confidence: low), +0x168
    Elem_0060bb70 m_aakMiddles[6][2];                     // src: GUESS (confidence: low), +0x1fbf3c
    int m_ai1fbf9c[2];  // src: GUESS (confidence: low)
    Elem_0060bb70 m_akCorners[6];                     // src: GUESS (confidence: low), +0x1fbfa4
    int m_ai1fbfd4[7];  // src: GUESS (confidence: low)
    FFastVector<Elem_0060bb70, true, 47, 0> m_kBrush;  // src: GUESS (confidence: low), +0x1fbff0
};

bool Map_004c0b50::PaintBetween(HexVector_004c0190 kHex, int iFrom, int iTo)
{
    Vec4_0060c300 kWorld;
    D3DXVec4Transform(&kWorld, &Vec4_0060c300((float)kHex.x, (float)kHex.y, (float)kHex.z, 1.0f),
                      &g_kFromWorld_007ae230);
    const Cell_004c1930& kCell = m_kCells.CellAtHex(kHex);
    Coord_004b68e0 kPosA, kPosB;
    kPosA = m_kCells.ToPos(kHex + ((const HexVector_004c0190*)g_akHexDirections_0060a330)[iFrom]);
    kPosB = m_kCells.ToPos(kHex + ((const HexVector_004c0190*)g_akHexDirections_0060a330)[iTo]);
    unsigned char aucSidesA[6];
    unsigned char aucSidesB[6];
    memset(aucSidesB, 0x80, sizeof(aucSidesB));
    memset(aucSidesA, 0x80, sizeof(aucSidesA));
    if (m_kCells.IsValid(kPosA) && m_kCells.IsValid(kPosB))
    {
        const Cell_004c1930& kCellA = m_kCells.At(kPosA);
        const Cell_004c1930& kCellB = m_kCells.At(kPosB);
        for (unsigned int i = 0; i < 6; ++i)
        {
            aucSidesA[i] = kCellA.m_aucSides[i];
            aucSidesB[i] = kCellB.m_aucSides[i];
        }
    }
    const Elem_0060bb70 kCentre(kWorld.m_fX, kWorld.m_fY);
    const unsigned int uiBackA = (iFrom + 3) % 6u;
    {
        Elem_0060bb70 kStep = m_akCorners[iFrom];
        const Elem_0060bb70 kPoint = GetPlace(uiBackA, aucSidesA[uiBackA], kCentre);
        kStep.m_fX += kPoint.m_fX;
        kStep.m_fY += kPoint.m_fY;
        m_kBrush.push_back(kStep);
    }
    {
        const float fPart = kCell.m_aucSides[iFrom] * (1.0f / 256.0f);
        m_kBrush.push_back(m_aakMiddles[iFrom][1].Lerp(m_aakMiddles[iFrom][0], fPart) + kCentre);
    }
    m_kBrush.push_back(GetPlace(iTo, kCell.m_aucSides[iTo], kCentre));
    const unsigned int uiBackB = (iTo + 3) % 6u;
    {
        Elem_0060bb70 kStep = m_akCorners[iTo];
        const Elem_0060bb70 kPoint = GetPlace(uiBackB, aucSidesB[uiBackB], kCentre);
        kStep.m_fX += kPoint.m_fX;
        kStep.m_fY += kPoint.m_fY;
        m_kBrush.push_back(kStep);
    }
    return true;
}
