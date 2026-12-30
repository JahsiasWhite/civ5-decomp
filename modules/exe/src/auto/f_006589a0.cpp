// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
#include <new>
#include "MessageHandlers.h"
// Takes everything on a map cell away: gives its items back, lets the cells around it place their items again, asks for
// that part of the map to be drawn again, and puts the cell's list back with the free ones.
// c5d-review: noalias on GetBounds_005fba00: the original knows that it does not change the bounds kept in this function.
// src: GUESS (confidence: low)
extern "C" {
// src: LIB
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* Addend, long Value);
}
// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 operator+(const HexVector_004c0190& a, const HexVector_004c0190& b)
{
    return HexVector_004c0190(a.x + b.x, a.y + b.y, a.z + b.z);
}
// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_0060edb0
{
    // src: GUESS (confidence: low)
    Hex_0060edb0(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    Hex_0060edb0(const Hex_0060edb0& kOther) : m_iX(kOther.m_iX), m_iY(kOther.m_iY), m_iZ(kOther.m_iZ) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00611b00
{
    // src: GUESS (confidence: low)
    Rect_00611b00(const Rect_00611b00& kOther);
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fba00]
__declspec(noalias) Rect_00611b00 GetBounds_005fba00(Hex_0060edb0 kHex);
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_004c0190 g_akNeighbours_00b20ac8[6];
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_005ccc70;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_005ccc70;
// src: GUESS (confidence: low)
class List_0065a4b0
{
public:
    // src: GUESS (confidence: low) [0x005ca8a0]
    void Remove(int* piIndex);
};
// src: GUESS (confidence: low) [0x00c36958]
extern List_0065a4b0 g_kList_0065a4b0;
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
// src: GUESS (confidence: low)
struct Entry_006589a0
{
    int m_iSize;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
};
// The bounds of a part of the map.
// src: GUESS (confidence: low)
struct Bounds_006589a0
{
    // src: GUESS (confidence: low)
    Bounds_006589a0() : m_fLeft(0.0f), m_fTop(0.0f), m_fRight(0.0f), m_fBottom(0.0f) {}
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
static __forceinline void* AllocMessage_006589a0(int iType)
{
    TraceRing_00668db0* pkRing = &g_traceRings_00668db0[g_kMessageHandlers_01893980.m_iCurrent];
    TraceRing_00668db0::Bank* pkBank = &pkRing->m_akBanks[pkRing->m_iActive & 1];
    const long iOffset = InterlockedExchangeAdd(&pkBank->m_iOffset, 0x80);
    Entry_006589a0* pkEntry = (Entry_006589a0*)(pkBank->m_acData + iOffset);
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
struct Item_006589a0
{
    bool m_bFree;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_ai08[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Items_006589a0
{
    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int uiItem)
    {
        Item_006589a0& kItem = m_pkData[uiItem];
        kItem.m_bFree = true;
        if (uiItem < m_uiFirstEmpty)
        {
            kItem.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiItem;
        }
        else
        {
            Item_006589a0* pkHead = &m_pkData[m_uiFirstEmpty];
            kItem.m_uiNext = pkHead->m_uiNext;
            pkHead->m_uiNext = uiItem;
        }
        --m_uiSize;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    Item_006589a0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// Which items lie on a map cell.
// src: GUESS (confidence: low)
struct List_006589a0
{
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    char m_c04;  // src: GUESS (confidence: low)
    unsigned char m_ucCount;  // src: GUESS (confidence: low)
    char m_ac06[6];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_ac14[0xc];  // src: GUESS (confidence: low)
    unsigned short m_ausIds[50];  // src: GUESS (confidence: low)
    int m_iInstance;  // src: GUESS (confidence: low)
    char m_ac88[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_006589a0
{
    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int uiList)
    {
        List_006589a0& kList = m_pkData[uiList];
        kList.m_uiFlags |= 0x400;
        if (uiList < m_uiFirstEmpty)
        {
            kList.m_uiNext = m_uiFirstEmpty;
            m_uiFirstEmpty = uiList;
        }
        else
        {
            List_006589a0* pkHead = &m_pkData[m_uiFirstEmpty];
            kList.m_uiNext = pkHead->m_uiNext;
            pkHead->m_uiNext = uiList;
        }
        --m_uiSize;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    List_006589a0* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006589a0
{
    // src: GUESS (confidence: low)
    Position_006589a0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    // src: GUESS (confidence: low)
    Position_006589a0(const Position_006589a0& o) : m_iX(o.m_iX), m_iY(o.m_iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Grid_006589a0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006589a0 Locate(const HexVector_004c0190& v) const
    {
        const HexVector_004c0190 kCell = m_kMatrix.Transform(HexVector_004c0190(v));
        return Position_006589a0(kCell.x + (kCell.y >> 1), kCell.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Position_006589a0 GetPosition(const HexVector_004c0190& v) const
    {
        const HexVector_004c0190 k(v.x * m_kMatrix.m[0][0] + v.y * m_kMatrix.m[1][0] + v.z * m_kMatrix.m[2][0] + m_kMatrix.m[3][0], v.x * m_kMatrix.m[0][1] + v.y * m_kMatrix.m[1][1] + v.z * m_kMatrix.m[2][1] + m_kMatrix.m[3][1], 0);
        return Position_006589a0(k.x + (k.y >> 1), k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(const HexVector_004c0190& v) const
    {
        const Position_006589a0 kPosition = GetPosition(v);
        return kPosition.m_iX >= 0 && kPosition.m_iX < m_iWidth && kPosition.m_iY >= 0 && kPosition.m_iY < m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned short& At(const HexVector_004c0190& v)
    {
        const Position_006589a0 kPosition = GetPosition(v);
        return m_ausCells[kPosition.m_iY * 256 + kPosition.m_iX];
    }
    HexMatrix_004c0190 m_kMatrix;  // src: GUESS (confidence: low)
    int m_ai40[21];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned short m_ausCells[256 * 256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_006568b0
{
public:
    // src: GUESS (confidence: low) [0x006568b0]
    void Release(int iRow, int iColumn);
};
// src: GUESS (confidence: low)
class Map_006589a0
{
public:
    // src: GUESS (confidence: low) [0x00656d90]
    void MoveToTrace(List_006589a0* pkList);
    // src: GUESS (confidence: low) [0x00658390]
    void Place(int iList, int iItem, int bShow);
};
// src: GUESS (confidence: low)
class HandlerSet_0065a120
{
private:
    // src: GUESS (confidence: low)
    void Rebuild_006589a0(HexVector_004c0190 kHex);
    char m_ac0000[0x6ec];  // src: GUESS (confidence: low)
    Items_006589a0 m_kItems;  // src: GUESS (confidence: low)
    Grid_006589a0 m_kGrid;  // src: GUESS (confidence: low)
    Lists_006589a0 m_kLists;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006589a0]
void HandlerSet_0065a120::Rebuild_006589a0(HexVector_004c0190 kHex)
{
    const Position_006589a0 kCell = m_kGrid.Locate(kHex);
    const int iX = kCell.m_iX;
    const int iY = kCell.m_iY;
    if (iX >= 0 && iX < g_iMapWidth_005ccc70 && iY >= 0 && iY < g_iMapHeight_005ccc70)
    {
        unsigned short& usCell = m_kGrid.m_ausCells[iY * 256 + iX];
        const unsigned short uiCell = usCell;
        if (uiCell != 0xffff)
        {
            List_006589a0& kList = m_kLists.m_pkData[uiCell];
            ((Map_006589a0*)this)->MoveToTrace(&kList);
            if (kList.m_uiFlags & 0x100)
            {
                g_kList_0065a4b0.Remove(&kList.m_iInstance);
                kList.m_uiFlags &= ~0x100;
            }
            for (unsigned int i = 0; i < kList.m_ucCount; ++i)
            {
                ((Object_006568b0*)this)->Release(uiCell, i);
                ((Map_006589a0*)this)->Place(uiCell, i, 0);
                m_kItems.Free(kList.m_ausIds[i]);
            }
            Rect_00611b00 kBounds = GetBounds_005fba00(Hex_0060edb0(kList.m_sX, kList.m_sY));
            const HexVector_004c0190* pkNeighbour = g_akNeighbours_00b20ac8;
            for (int i = 0; i < 6; ++i, ++pkNeighbour)
            {
                const HexVector_004c0190 kNext = *pkNeighbour + kHex;
                if (m_kGrid.IsInside(kNext))
                {
                    const Rect_00611b00 kOther = GetBounds_005fba00((const Hex_0060edb0&)kNext);
                    if (!(kOther.m_af[0] > kBounds.m_af[0]))
                        kBounds.m_af[0] = kOther.m_af[0];
                    if (!(kOther.m_af[1] > kBounds.m_af[1]))
                        kBounds.m_af[1] = kOther.m_af[1];
                    const float f2 = kOther.m_af[2];
                    if (!(kBounds.m_af[2] > f2))
                        kBounds.m_af[2] = f2;
                    const float f3 = kOther.m_af[3];
                    if (!(kBounds.m_af[3] > f3))
                        kBounds.m_af[3] = f3;
                    const unsigned short usNext = m_kGrid.At(kNext);
                    if (usNext != 0xffff)
                    {
                        const unsigned int uiNext = usNext;
                        const List_006589a0& kNextList = m_kLists.m_pkData[uiNext];
                        for (unsigned int j = 0; j < kNextList.m_ucCount; ++j)
                            ((Map_006589a0*)this)->Place(uiNext, j, 1);
                    }
                }
            }
            Bounds_006589a0* pkMessage = new (AllocMessage_006589a0(0x21)) Bounds_006589a0;
            *(Rect_00611b00*)pkMessage = kBounds;
            usCell = 0xffff;
            m_kLists.Free(uiCell);
        }
    }
}
