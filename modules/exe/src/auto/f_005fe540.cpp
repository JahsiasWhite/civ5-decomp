// c5d-cflags: -/EHsc -/GL
// Takes a message about a hex: marks the hex by the kind of the message, on all its six sides.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 TransformInline(const HexVector_004c0190& v) const
    {
        int ai[3];
        for (int i = 0; i < 3; ++i)
            ai[i] = v.x * m[0][i] + v.y * m[1][i] + v.z * m[2][i] + m[3][i];
        return HexVector_004c0190(ai[0], ai[1]);
    }

    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0 WrapCoordInline(int x, int y) const
    {
        if (m_bWrapX)
        {
            while (x < 0)
                x += m_iWidth;
            x %= m_iWidth;
        }
        Coord_004b68e0 kPos = {x, y};
        return kPos;
    }
    // src: GUESS (confidence: medium)
    bool IsInside(int x, int y) const { return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight; }
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return kPos;
    }
    // src: GUESS (confidence: medium)
    __forceinline Coord_004b68e0 CellAtInline(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = TransformInline(kHex);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return kPos;
    }

    int m_ai40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;      // +0x94, src: GUESS (confidence: medium)
    int m_iHeight;     // +0x98, src: GUESS (confidence: medium)
    bool m_bWrapX;     // +0x9c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Step_005fe540(const HexVector_004c0190& kHex, int iDirection)
{
    const HexVector_0060a330& kStep = g_akHexDirections_0060a330[iDirection];
    return HexVector_004c0190(kHex.x + kStep.x, kHex.y + kStep.y, kHex.z + kStep.z);
}
// src: GUESS (confidence: low)
struct Cell_005fae90
{
    unsigned int m_ui000 : 6;  // src: GUESS (confidence: low)
    unsigned int m_bFirst : 1;   // src: GUESS (confidence: low)
    unsigned int m_bThird : 1;   // src: GUESS (confidence: low)
    unsigned int m_ui008 : 24;  // src: GUESS (confidence: low)
    char m_ac04[2];  // src: GUESS (confidence: low)
    unsigned char m_aucSides[6];  // +0x06, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_005fae90 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x005fae90]
    Cell_005fae90& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low) [0x005fd8c0]
    Cell_005fae90& AtHex(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low)
    __forceinline Cell_005fae90& AtInline(Coord_004b68e0 kPos)
    {
        if (IsInside(kPos.m_x, kPos.m_y))
        {
            kPos = WrapCoordInline(kPos.m_x, kPos.m_y);
            return m_akCells[kPos.m_y * 255 + kPos.m_x];
        }
        return m_kOutside;
    }
    Cell_005fae90 m_akCells[255 * 255];  // src: GUESS (confidence: low)
    Cell_005fae90 m_kOutside;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Hex_004f3560;
// src: GUESS (confidence: low)
struct MapView_004f3560
{
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
};
// src: GUESS (confidence: low)
struct Cell_005faff0
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // +0x04, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_005faff0
{
public:
    // src: GUESS (confidence: low) [0x005fd870]
    Cell_005faff0& AtHex(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low)
    __forceinline bool IsOnMap(const HexVector_004c0190& kHex) const
    {
        return ((const MapView_004f3560*)this)->IsOnMap((const Hex_004f3560&)kHex);
    }
};
// src: GUESS (confidence: low)
struct Message_005fe540
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;             // +0x04, src: GUESS (confidence: low)
    short m_sY;             // +0x06, src: GUESS (confidence: low)
    unsigned char m_ucKind; // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_005fe770
{
public:
    // src: GUESS (confidence: low) [0x005fe540]
    void MarkHex(const Message_005fe540* pMessage);
    char m_ac00000[0x5bc];  // src: GUESS (confidence: low)
    CellGrid_005faff0 m_kHexes;  // +0x005bc, src: GUESS (confidence: low)
    char m_ac005bd[0x7f678 - 0x5bd];  // src: GUESS (confidence: low)
    int m_iActive;               // +0x7f678, src: GUESS (confidence: low)
    char m_ac7f67c[0xa3bdc - 0x7f67c];  // src: GUESS (confidence: low)
    CellGrid_005fae90 m_kCells;  // +0xa3bdc, src: GUESS (confidence: low)
};

void World_005fe770::MarkHex(const Message_005fe540* pMessage)
{
    if (m_iActive)
    {
        int iY = pMessage->m_sY;
        int iX = pMessage->m_sX;
        HexVector_004c0190 kHex(iX, iY);
        if (pMessage->m_ucKind == 0)
        {
            HexVector_004c0190 kPlace(kHex);
            if (m_kHexes.IsOnMap(kPlace))
                m_kHexes.AtHex(kPlace).m_uiFlags |= 2;
        }
        if (pMessage->m_ucKind == 1)
        {
            HexVector_004c0190 kPlace(iX, iY);
            if (m_kHexes.IsOnMap(kPlace))
                m_kHexes.AtHex(kPlace).m_uiFlags |= 4;
        }
        int uiFlag = 0;
        switch (pMessage->m_ucKind)
        {
        case 0:
            uiFlag = 2;
            break;
        case 1:
            uiFlag = 4;
            break;
        case 2:
            uiFlag = 8;
            break;
        case 3:
            uiFlag = 0x10;
            break;
        }
        Cell_005fae90& kCell = m_kCells.AtHex(kHex);
        kCell.m_bFirst = pMessage->m_ucKind == 0;
        kCell.m_bThird = pMessage->m_ucKind == 2;
        for (int i = 0; i < 3; ++i)
            kCell.m_aucSides[i] |= uiFlag;
        for (unsigned int ui = 3; ui < 6; ++ui)
        {
            Coord_004b68e0 kPos = m_kCells.CellAtInline(Step_005fe540(HexVector_004c0190(iX, iY, kHex.z), ui));
            if (!m_kCells.IsInside(kPos.m_x, kPos.m_y))
                continue;
            Cell_005fae90& kSide = m_kCells.At(kPos);
            kSide.m_aucSides[ui % 3] |= uiFlag;
        }
    }
}
