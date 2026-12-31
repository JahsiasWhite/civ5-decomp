// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Builds the roads of one cell of the map anew: chooses the pieces, paints each of them, and tells the drawing side about
// their points.
// c5d-review: __declspec(noalias) on Transform stands in for what the original's whole-program build knew by itself: it
// only reads memory. Without it the copy of the hex and the middle don't share their place on the stack.
#include "FrameAllocator_004c4620.h"

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    __declspec(noalias) HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    int m_pad40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_004c1930
{
    int m_ai00[3];  // src: GUESS (confidence: low)
    unsigned int m_auiPieces[5];  // src: GUESS (confidence: low), +0x0c
    char m_ac20[6];  // src: GUESS (confidence: low)
    unsigned char m_aucRoutes[5];  // src: GUESS (confidence: low), +0x26
    unsigned char m_ucRoads;  // src: GUESS (confidence: low), +0x2b, 0xff: none
    unsigned char m_ucNeighbours;  // src: GUESS (confidence: low), +0x2c
    unsigned int m_uPieces : 3;  // src: GUESS (confidence: low), +0x30
    unsigned int m_uKind : 3;  // src: GUESS (confidence: low)
    unsigned int m_uEnds : 2;  // src: GUESS (confidence: low)
    unsigned int m_uStyle : 3;  // src: GUESS (confidence: low)
    unsigned int m_uOther : 21;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class CellGrid_004c1930 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low) [0x004c1930]
    Cell_004c1930& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    __forceinline Cell_004c1930& AtHexInline(const HexVector_004c0190& kHex)
    {
        HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return At(kPos);
    }
};
// src: GUESS (confidence: low)
struct Point_0060e160
{
    float x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Points_0060df80
{
    Point_0060e160* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;  // src: GUESS (confidence: low)
};
// What the drawing side gets for one piece: the cell and the piece's points around its middle.
// src: GUESS (confidence: low)
struct PieceCommand_0060e160
{
    // src: GUESS (confidence: low)
    PieceCommand_0060e160() {}
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    FrameCommandPair16_004c4620 m_kCell;  // src: GUESS (confidence: low)
    Point_0060e160 m_akPoints[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct CellCoord_0060e160
{
    // src: GUESS (confidence: low)
    __forceinline CellCoord_0060e160(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Brush_0060db40;
// src: GUESS (confidence: low)
class Ground_00637530
{
public:
    char m_ac000[0xb4];  // src: GUESS (confidence: low)
    Point_0060e160 m_kMiddle;  // src: GUESS (confidence: low), +0xb4
};
// src: GUESS (confidence: low) [0x00c16574]
extern Ground_00637530* g_pkGround_00c16574;
// src: GUESS (confidence: low)
struct MessageHandlers_01893980
{
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
class FrameAllocator_0060bc10 : public FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x0060bc10]
    FrameCommandPair16_004c4620* AllocPair();
};
// src: GUESS (confidence: low)
struct FrameSlot_0067fb70
{
    FrameAllocator_0060bc10 m_kFrames;  // src: GUESS (confidence: low)
    char m_ac800104[0x7c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern FrameSlot_0067fb70 g_frameSlots_01894600[];
// src: GUESS (confidence: low)
__forceinline FrameAllocator_0060bc10& CurrentFrames_0060e160()
{
    return g_frameSlots_01894600[g_kMessageHandlers_01893980.m_iCurrent].m_kFrames;
}
// src: GUESS (confidence: low)
class Map_004c0b50
{
public:
    // src: GUESS (confidence: low) [0x0060e160]
    void Update_0060e160(const HexVector_004c0190& kHex);

private:
    // src: GUESS (confidence: low) [0x0060b5f0]
    unsigned int ChoosePieces(unsigned char* pucRoutes, unsigned int uiNeighbours, unsigned char ucEnds);
    // src: GUESS (confidence: low) [0x0060ca70]
    unsigned int UpdateNeighbours(const HexVector_004c0190& kHex);
    // src: GUESS (confidence: low) [0x0060df80]
    void Prepare(const HexVector_004c0190& kHex, unsigned int uiPiece);
    // src: GUESS (confidence: low) [0x0060db40]
    unsigned int PaintPiece(Brush_0060db40* pkBrush, unsigned char ucStyle, int iKind);

    char m_ac000000[0x168];  // src: GUESS (confidence: low)
    CellGrid_004c1930 m_kCells;  // src: GUESS (confidence: low), +0x168
    char m_ac000208[0x1fbff0 - 0x208];  // src: GUESS (confidence: low)
    Points_0060df80 m_kBrush;  // src: GUESS (confidence: low), +0x1fbff0
};
// src: GUESS (confidence: low) [0x0060e160]
void Map_004c0b50::Update_0060e160(const HexVector_004c0190& kHex)
{
    Cell_004c1930& kCell = m_kCells.AtHexInline(kHex);
    if (kCell.m_ucRoads == 0xff)
        return;
    Point_0060e160 kMiddle;
    kMiddle.x = g_pkGround_00c16574->m_kMiddle.x;
    kMiddle.y = g_pkGround_00c16574->m_kMiddle.y;
    const unsigned int uiNeighbours = UpdateNeighbours(kHex);
    kCell.m_uPieces = ChoosePieces(kCell.m_aucRoutes, uiNeighbours, kCell.m_uEnds);
    FrameCommandPair16_004c4620* pkStart = CurrentFrames_0060e160().AllocPair();
    pkStart->m_sA = kHex.x;
    pkStart->m_sB = kHex.y;
    for (unsigned int i = 0; i < kCell.m_uPieces; ++i)
    {
        Prepare(kHex, i);
        PieceCommand_0060e160* pkCommand = CurrentFrames_0060e160().Alloc<PieceCommand_0060e160>(0x80, 0xe);
        for (unsigned int j = 0; j < m_kBrush.m_uiSize; ++j)
        {
            pkCommand->m_akPoints[j].x = m_kBrush.m_pData[j].x - kMiddle.x;
            pkCommand->m_akPoints[j].y = m_kBrush.m_pData[j].y * 0.866f - kMiddle.y;
        }
        pkCommand->m_uiCount = m_kBrush.m_uiSize;
        (CellCoord_0060e160&)pkCommand->m_kCell = CellCoord_0060e160(kHex.x, kHex.y);
        kCell.m_auiPieces[i] = PaintPiece((Brush_0060db40*)&m_kBrush, kCell.m_uStyle, 1);
    }
    FrameCommandPair16_004c4620* pkEnd = CurrentFrames_0060e160().Alloc<FrameCommandPair16_004c4620>(0x80, 0xf);
    pkEnd->m_sA = kHex.x;
    pkEnd->m_sB = kHex.y;
}
