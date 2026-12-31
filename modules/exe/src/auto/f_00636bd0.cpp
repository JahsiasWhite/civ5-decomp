// c5d-cflags: -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Brings the 68 items of the object up to date: an item that is shown and placed gets its place on the map again, any
// other item gets its handle again.

// src: GUESS (confidence: low)
struct Hex_00636bd0
{
    // src: GUESS (confidence: low)
    Hex_00636bd0(const Hex_00636bd0& k) : x(k.x), y(k.y), z(k.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// A column and a row, passed by value.
// src: GUESS (confidence: low)
struct Cell_00636bd0
{
    // src: GUESS (confidence: low)
    __forceinline Cell_00636bd0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_00636bd0
{
    // src: GUESS (confidence: medium) [0x004c03f0]
    Hex_00636bd0 ToHex(Cell_00636bd0 kCell) const;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_00636bd0 g_kMap_00636bd0;

// A value with the owner it belongs to.
// src: GUESS (confidence: low)
struct Handle_00619bb0
{
    Handle_00619bb0(int iOwner, int iValue) : m_iOwner(iOwner), m_iValue(iValue) {}
    // src: GUESS (confidence: low)
    __forceinline Handle_00619bb0& operator=(const Handle_00619bb0& k)
    {
        if (this != &k)
        {
            m_iOwner = k.m_iOwner;
            m_iValue = k.m_iValue;
        }
        return *this;
    }
    int m_iOwner;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_00620b60
{
public:
    // src: GUESS (confidence: low) [0x00619bb0]
    Handle_00619bb0 GetHandle(int iMajor, int iMinor);
};

// src: GUESS (confidence: low)
struct Placement_00636bd0
{
    // src: GUESS (confidence: low)
    Placement_00636bd0(int iA, int iB);
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placer_00636bd0
{
public:
    // src: GUESS (confidence: low) [0x006357c0]
    Placement_00636bd0 MakePlacement(int iA, int iB, const Hex_00636bd0& kPlace);
};

// src: GUESS (confidence: low)
struct Item_00636bd0
{
    // src: GUESS (confidence: low)
    __forceinline bool IsValid() const { return m_iMajor != -1 && m_iMinor != -1; }
    int m_iMajor;                    // +0x00, src: GUESS (confidence: low)
    int m_iMinor;                    // +0x04, src: GUESS (confidence: low)
    Handle_00619bb0 m_kHandle;       // +0x08, src: GUESS (confidence: low)
    Placement_00636bd0 m_kPlacement; // +0x10, src: GUESS (confidence: low)
    char m_ac24[0x2d18];
    bool m_bPlaced;                  // +0x2d3c, src: GUESS (confidence: low)
    bool m_bShown;                   // +0x2d3d, src: GUESS (confidence: low)
    char m_ac2d3e[0x22];
};
// src: GUESS (confidence: low)
struct Plot_00636bd0
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_ac04[0x20];
};

// src: GUESS (confidence: low)
class Object_00636cc0
{
public:
    // src: GUESS (confidence: low) [0x00636bd0]
    void UpdateItems();

    char m_pad00[0x38];
    HandlerSet_00620b60* m_pkHandlers;  // +0x38, src: GUESS (confidence: low)
    Placer_00636bd0* m_pkPlacer;        // +0x3c, src: GUESS (confidence: low)
    char m_pad40[0x230];
    Item_00636bd0 m_akItems[68];        // +0x270, src: GUESS (confidence: low)
    char m_padc0ff0[0x10];
    Plot_00636bd0 m_akPlots[68];        // +0xc1000, src: GUESS (confidence: low)
};

void Object_00636cc0::UpdateItems()
{
    Item_00636bd0* const pkItems = m_akItems;
    for (int i = 0; i < 68; ++i)
    {
        Item_00636bd0& kItem = pkItems[i];
        if (kItem.m_bShown && kItem.m_bPlaced)
        {
            if (kItem.IsValid())
            {
                const int iMajor = kItem.m_iMajor;
                const int iMinor = kItem.m_iMinor;
                const Hex_00636bd0 kHex = g_kMap_00636bd0.ToHex(Cell_00636bd0(m_akPlots[i].m_sX, m_akPlots[i].m_sY));
                Placer_00636bd0* const pkPlacer = m_pkPlacer;
                kItem.m_kPlacement = pkPlacer->MakePlacement(iMajor, iMinor, kHex);
            }
        }
        else if (kItem.IsValid())
        {
            HandlerSet_00620b60* const pkHandlers = m_pkHandlers;
            kItem.m_kHandle = pkHandlers->GetHandle(kItem.m_iMajor, kItem.m_iMinor);
        }
    }
}
