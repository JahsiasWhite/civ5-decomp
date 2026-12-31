// c5d-cflags: -/GL
// c5d-review: __declspec(noalias) on Transform and GetDistance stands in for what the original's whole-program build
// knew by itself: they only read memory. Without it the copies of the hexes don't share their places on the stack.
// Whether a border can run along one side of a hex: both hexes at that side have to belong to the walker's owner, to be
// free, and to lie near enough to the middle.

// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[];
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& k) : x(k.x), y(k.y), z(k.z) {}
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    __declspec(noalias) HexVector_004c0190 Transform(const HexVector_004c0190& k) const;
};
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0(int iX, int iY) : x(iX), y(iY) {}
    int x, y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005faff0
{
    unsigned char m_ucOwner;  // src: GUESS (confidence: low)
    char m_ac01[3];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low), +0x04
};
// src: GUESS (confidence: low)
class CellGrid_005faff0
{
public:
    // src: GUESS (confidence: low) [0x005faff0]
    Cell_005faff0& At(Coord_004b68e0 kAt);
    // src: GUESS (confidence: low)
    __forceinline Cell_005faff0& AtHexInline(const HexVector_004c0190& k)
    {
        HexVector_004c0190 kCopy(k);
        HexVector_004c0190 kCell = ((HexMatrix_004c0190*)this)->Transform(kCopy);
        return At(Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y));
    }
};
// src: GUESS (confidence: low)
class CubeVector_005fb9b0
{
public:
    // src: GUESS (confidence: low) [0x005fb9b0]
    __declspec(noalias) int GetDistance(const CubeVector_005fb9b0& k) const;
    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EdgeWalker_00609180
{
public:
    // src: GUESS (confidence: low) [0x00609180]
    bool CanFollow(const HexVector_004c0190& kAt, int iUnused, int iSide);
    // src: GUESS (confidence: low)
    __forceinline bool IsNear(const HexVector_004c0190& k) const
    {
        return m_kCentre.GetDistance((const CubeVector_005fb9b0&)k) <= m_iRadius;
    }
    int m_iRadius;  // src: GUESS (confidence: low)
    unsigned char m_ucOwner;  // src: GUESS (confidence: low), +0x04
    CubeVector_005fb9b0 m_kCentre;  // src: GUESS (confidence: low), +0x08
    CellGrid_005faff0* m_pkGrid;  // src: GUESS (confidence: low), +0x14
};
// src: GUESS (confidence: low) [0x00609180]
bool EdgeWalker_00609180::CanFollow(const HexVector_004c0190& kAt, int iUnused, int iSide)
{
    HexVector_004c0190 kFirst(kAt);
    const HexVector_0060a330& kStep = g_akHexDirections_0060a330[iSide];
    HexVector_004c0190 kSecond(kStep.x + kAt.x, kStep.y + kAt.y, kStep.z + kAt.z);
    CellGrid_005faff0* pkGrid = m_pkGrid;
    Cell_005faff0& kFirstCell = pkGrid->AtHexInline(kFirst);
    Cell_005faff0& kSecondCell = pkGrid->AtHexInline(kSecond);
    int bFirst = kFirstCell.m_ucOwner == m_ucOwner && (kFirstCell.m_ucFlags & 1);
    int bSecond = kSecondCell.m_ucOwner == m_ucOwner && (kSecondCell.m_ucFlags & 1);
    bFirst = bFirst && !(kFirstCell.m_ucFlags & 2);
    bSecond = bSecond && !(kSecondCell.m_ucFlags & 2);
    bFirst = bFirst && IsNear(kFirst);
    bSecond = bSecond && IsNear(kSecond);
    return bFirst && bSecond;
}
