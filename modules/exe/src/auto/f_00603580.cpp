// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the borders off one plot: every side of the plot itself, and the side of each neighbour that faces it.

// src: GUESS (confidence: low)
struct Hex_00603580
{
    // src: GUESS (confidence: low)
    __forceinline Hex_00603580() {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00603580(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00603580(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_00603580 operator+(Hex_00603580 k) const
    {
        return Hex_00603580(m_iA + k.m_iA, m_iB + k.m_iB, m_iC + k.m_iC);
    }

    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plot_00603580
{
    short m_sA;  // src: GUESS (confidence: low)
    short m_sB;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_00603580
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// The six steps to a neighbour.
// src: GUESS (confidence: medium) [0x00b20ac8]
extern const Hex_00603580 g_akDirections_00603580[6];

// src: GUESS (confidence: low)
struct Handler_00603580;
// src: GUESS (confidence: low)
class Queue_00603580
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(const Plot_00603580* pkItem, const Handler_00603580& kHandler, int iPool);

    int m_ai0[4];
};
// src: GUESS (confidence: low)
class Region_00603580
{
public:
    bool Contains(const Hex_00603580& kHex) const;  // src: GUESS (confidence: low) [0x005553e0]

    int m_ai00[39];
};
// src: GUESS (confidence: low)
class Grid_00603580
{
public:
    unsigned short& Get(const Hex_00603580& kHex);               // src: GUESS (confidence: low) [0x005fc750]
    Hex_00603580 Transform(const Hex_00603580& kHex) const;      // src: GUESS (confidence: low) [0x004c0190]
    Coord_00603580 WrapCoord(int x, int y) const;                // src: GUESS (confidence: low) [0x004c0480]

    // src: GUESS (confidence: low)
    __forceinline Hex_00603580 CellAt(const Hex_00603580& kHex) const
    {
        Hex_00603580 kCell = Transform(kHex);
        kCell.m_iA += kCell.m_iB >> 1;
        return kCell;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(int x, int y) const
    {
        return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned short& Cell(Coord_00603580 kPos) { return m_ausCells[kPos.m_y * 255 + kPos.m_x]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned short& At(int x, int y)
    {
        return Cell(WrapCoord(x, y));
    }

    int m_ai00[0x25];
    int m_iWidth;                         // +0x94, src: GUESS (confidence: low)
    int m_iHeight;                        // +0x98, src: GUESS (confidence: low)
    bool m_bWrapX;                        // +0x9c, src: GUESS (confidence: low)
    char m_ac9d[3];
    unsigned short m_ausCells[255 * 255];  // +0xa0, src: GUESS (confidence: low)
};
// A piece of border; while free, it holds the number of the next free one.
// src: GUESS (confidence: low)
struct Piece_00603580
{
    bool m_bFree;            // src: GUESS (confidence: low)
    unsigned int m_uiNext;   // src: GUESS (confidence: low)
    int m_ai08[6];
};
// src: GUESS (confidence: low)
struct Pieces_00603580
{
    // src: GUESS (confidence: low)
    __forceinline void Free(unsigned int uiPiece)
    {
        Piece_00603580* pkPiece = &m_pkPieces[uiPiece];
        pkPiece->m_bFree = true;
        if (uiPiece < m_uiFirstFree)
        {
            pkPiece->m_uiNext = m_uiFirstFree;
            m_uiFirstFree = uiPiece;
        }
        else
        {
            Piece_00603580* pkHead = &m_pkPieces[m_uiFirstFree];
            pkPiece->m_uiNext = pkHead->m_uiNext;
            pkHead->m_uiNext = uiPiece;
        }
        --m_uiUsed;
    }

    int m_ai00[5];
    unsigned int m_uiFirstFree;   // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiUsed;        // +0x18, src: GUESS (confidence: low)
    Piece_00603580* m_pkPieces;   // +0x1c, src: GUESS (confidence: low)
    int m_ai20[9];
};
// src: GUESS (confidence: low)
struct Record_00603580
{
    char m_ac000[0x4e4];
    unsigned short m_aausPieces[7][5];   // +0x4e4, src: GUESS (confidence: low)
    unsigned char m_aucPieces[7];        // +0x52a, src: GUESS (confidence: low)
    char m_ac531[0x6f4 - 0x531];
};

// src: GUESS (confidence: low)
class View_00603580
{
public:
    void ClearPlot(const Plot_00603580* pkPlot);  // src: GUESS (confidence: low) [0x00603580]

    char m_ac000000[0x15c];
    Region_00603580 m_kRegion;      // +0x00015c, src: GUESS (confidence: low)
    Pieces_00603580 m_kPieces;      // +0x0001f8, src: GUESS (confidence: low)
    Record_00603580* m_pkRecords;   // +0x00023c, src: GUESS (confidence: low)
    char m_ac000240[0x83f38 - 0x240];
    Grid_00603580 m_kGrid;          // +0x083f38, src: GUESS (confidence: low)
    char m_ac0a3b78[0x1624b4 - 0x83f38 - sizeof(Grid_00603580)];
    Queue_00603580 m_kQueue;        // +0x1624b4, src: GUESS (confidence: low)
    unsigned int m_bHeld : 1;      // +0x1624c4, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Handler_00603580
{
    // src: GUESS (confidence: low)
    __forceinline Handler_00603580(View_00603580* pkOwner, void (View_00603580::*pfn)(const Plot_00603580*))
    {
        m_pfn = pfn;
        m_pkOwner = pkOwner;
    }

    View_00603580* m_pkOwner;                               // src: GUESS (confidence: low)
    void (View_00603580::*m_pfn)(const Plot_00603580*);  // src: GUESS (confidence: low)
};

// Gives back all the pieces of one side.
// src: GUESS (confidence: low) [0x005fd270]
static void ClearSide_005fd270(Record_00603580* pkRecord, int iSide, Pieces_00603580& kPieces)
{
    for (unsigned int ui = 0; ui < pkRecord->m_aucPieces[iSide]; ++ui)
        kPieces.Free(pkRecord->m_aausPieces[iSide][ui]);
    pkRecord->m_aucPieces[iSide] = 0;
}

// src: GUESS (confidence: low) [0x00603580]
void View_00603580::ClearPlot(const Plot_00603580* pkPlot)
{
    const Hex_00603580 kHex(pkPlot->m_sA, pkPlot->m_sB);
    {
    const Hex_00603580 kPlace(kHex);
    if (!m_kRegion.Contains(kPlace))
        return;
    if (m_bHeld)
    {
        m_kQueue.Add(pkPlot, Handler_00603580(this, &View_00603580::ClearPlot), 0);
        return;
    }
    const unsigned short usIndex = m_kGrid.Get(kPlace);
    if (usIndex != 0x7fff)
        ClearSide_005fd270(&m_pkRecords[usIndex], 6, m_kPieces);
    }
    for (unsigned int ui = 0; ui < 6; ++ui)
    {
        Hex_00603580 kCell = m_kGrid.CellAt(g_akDirections_00603580[ui] + kHex);
        if (!(m_kGrid.IsInside(kCell.m_iA, kCell.m_iB)))
            continue;
        const unsigned short& usNext = m_kGrid.At(kCell.m_iA, kCell.m_iB);
        if (usNext != 0x7fff)
            ClearSide_005fd270(&m_pkRecords[usNext], (ui + 3) % 6, m_kPieces);
    }
}
