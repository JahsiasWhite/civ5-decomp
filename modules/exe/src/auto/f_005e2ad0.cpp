// c5d-cflags: -/EHsc -/GL
// The entries for a quality. If there are none yet, new ones are added at the end of the list, with the tiles of the first ones.
// c5d-review: noalias on the grid's copy constructor (0x5e1920): without it the compiler loads one pointer two instructions later
#include <list>

// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pMemory);

// src: GUESS (confidence: low)
struct Size_004c18a0
{
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0
{
    int m_aiPos[3];  // src: GUESS (confidence: low)
    int m_iDirection;  // src: GUESS (confidence: low)
    int m_iTransform;  // src: GUESS (confidence: low)
};
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;  // src: GUESS (confidence: low) [0x02c573a8]
// src: GUESS (confidence: low)
class Placed_004d7290
{
public:
    // src: GUESS (confidence: low) [0x004d7290]
    Placed_004d7290(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

    int m_ai00[0x25];  // src: GUESS (confidence: low)
    Size_004c18a0 m_kSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Tile_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Tile_005e2ad0() : m_uc00(0), m_ucKind(3), m_bChanged(false), m_uc03(0) {}
    unsigned char m_uc00;  // src: GUESS (confidence: low)
    unsigned char m_ucKind;  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low)
    unsigned char m_uc03;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Position_005e2ad0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Pair_005e2ad0() { m_iY = 0; m_iX = 0; }
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline Vector_005e2ad0() : m_uiSize(0), m_uiCapacity(0) { m_pData = 0; }
    // src: GUESS (confidence: low)
    __forceinline ~Vector_005e2ad0() { FreeAligned_004959d0(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// A grid of tiles with room for 256 x 256 of them. What lies outside is one spare tile.
// src: GUESS (confidence: low)
struct Grid_005e2ad0 : public Placed_004d7290
{
    // src: GUESS (confidence: low)
    __forceinline Grid_005e2ad0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement,
                                const Tile_005e2ad0& kOutside)
        : Placed_004d7290(kSize, kPlacement), m_kOutside(kOutside)
    {
    }
    // src: GUESS (confidence: low)
    __forceinline Size_004c18a0 GetSize() const { return m_kSize; }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(Position_005e2ad0 kPos) const
    {
        return (m_bWrapX || (kPos.m_iX >= 0 && kPos.m_iX < m_kSize.m_iWidth)) && kPos.m_iY >= 0 && kPos.m_iY < m_kSize.m_iHeight;
    }
    // The place of a tile; x wraps around when the grid does.
    // src: GUESS (confidence: low)
    __forceinline int GetIndex(Position_005e2ad0 kPos) const
    {
        if (m_bWrapX)
        {
            while (kPos.m_iX < 0)
                kPos.m_iX += m_kSize.m_iWidth;
            kPos.m_iX %= m_kSize.m_iWidth;
        }
        return kPos.m_iY * 256 + kPos.m_iX;
    }
    // src: GUESS (confidence: low)
    __forceinline Tile_005e2ad0& GetTile(Position_005e2ad0 kPos)
    {
        if (IsInside(kPos))
            return m_akTiles[GetIndex(kPos)];
        return m_kOutside;
    }
    bool m_bWrapX;  // src: GUESS (confidence: low)
    char m_ac9D[3];  // src: GUESS (confidence: low)
    Tile_005e2ad0 m_akTiles[256 * 256];  // src: GUESS (confidence: low)
    Tile_005e2ad0 m_kOutside;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_005e2ad0 : public Grid_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline explicit Entries_005e2ad0(int iSize) : Grid_005e2ad0(MakeSize(iSize), g_kStartPlacement_02c573a8,
            Tile_005e2ad0()) {}
    // The copy constructor is the one at 0x005e1920.
    // src: GUESS (confidence: low)
    __declspec(noalias) Entries_005e2ad0(const Entries_005e2ad0& kOther);
    // src: GUESS (confidence: low)
    static __forceinline Size_004c18a0 MakeSize(int i)
    {
        Size_004c18a0 k;
        k.m_iWidth = i;
        k.m_iHeight = i;
        return k;
    }
    Vector_005e2ad0 m_kEntries;  // src: GUESS (confidence: low)
    Pair_005e2ad0 m_k400B0;  // src: GUESS (confidence: low)
    Pair_005e2ad0 m_k400B8;  // src: GUESS (confidence: low)
    Pair_005e2ad0 m_k400C0;  // src: GUESS (confidence: low)
    bool m_b400C8;  // src: GUESS (confidence: low)
    char m_ac400C9[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ListItem_005e2ad0
{
    // src: GUESS (confidence: low)
    __forceinline ListItem_005e2ad0(int iQuality, const Entries_005e2ad0& kEntries) : m_iQuality(iQuality),
        m_kEntries(kEntries) {}
    // src: GUESS (confidence: low)
    __forceinline ListItem_005e2ad0(const ListItem_005e2ad0& o) : m_iQuality(o.m_iQuality), m_kEntries(o.m_kEntries) {}
    int m_iQuality;  // src: GUESS (confidence: low)
    Entries_005e2ad0 m_kEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Entries_005e4040;
// src: GUESS (confidence: low)
class Lists_005e4040
{
public:
    // src: GUESS (confidence: low) [0x005e2ad0]
    Entries_005e4040* Get(int iQuality);

    int m_iQuality;  // src: GUESS (confidence: low)
    std::list<ListItem_005e2ad0> m_kLists;  // src: GUESS (confidence: low)
};

Entries_005e4040* Lists_005e4040::Get(int iQuality)
{
    for (std::list<ListItem_005e2ad0>::iterator it = m_kLists.begin(); it != m_kLists.end(); ++it)
    {
        if (it->m_iQuality == iQuality)
            return (Entries_005e4040*)&it->m_kEntries;
    }
    m_kLists.push_back(ListItem_005e2ad0(iQuality, Entries_005e2ad0(256)));
    if (m_kLists.size() > 1)
    {
        Entries_005e2ad0& kFirst = m_kLists.front().m_kEntries;
        Entries_005e2ad0& kNew = m_kLists.back().m_kEntries;
        const int iWidth = kFirst.GetSize().m_iWidth;
        const int iHeight = kFirst.GetSize().m_iHeight;
        for (int iX = 0; iX < iWidth; ++iX)
        {
            for (int iY = 0; iY < iHeight; ++iY)
            {
                Tile_005e2ad0& kTile = kNew.GetTile(Position_005e2ad0(iX, iY));
                kTile = kFirst.GetTile(Position_005e2ad0(iX, iY));
                kTile.m_bChanged = true;
            }
        }
    }
    return (Entries_005e4040*)&m_kLists.back().m_kEntries;
}
