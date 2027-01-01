// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A hex of the minimap is revealed, or the whole map: clears the hidden bits, widens the revealed area (round the
// edge of the world if the map wraps) and sets or clears the outline between the hex and its six neighbours. While
// messages are being held back, the call is queued.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(const HexVector_004c0190& o) { x = o.x; y = o.y; z = o.z; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexVector_0060a330
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Step_005e3b40(const HexVector_004c0190& kHex, int i)
{
    const HexVector_0060a330& k = g_akHexDirections_0060a330[i];
    HexVector_004c0190 r(kHex);
    r.x += k.x;
    r.y += k.y;
    r.z += k.z;
    return r;
}
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0(int iX, int iY) : m_x(iX), m_y(iY) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct __declspec(align(4)) Cell_005dc520
{
    unsigned char m_ucOwner;
    unsigned char m_uc01;
    unsigned char m_ucHidden;  // the lowest bit: not revealed yet; the six highest: a side of the outline
    __forceinline void Show() { m_ucHidden &= ~1; }
    __forceinline void Clear() { m_ucHidden &= 1; }
    unsigned char m_ucBorders;
};
// src: GUESS (confidence: low)
class CellGrid_005dc520 : public HexMatrix_004c0190
{
public:
    // src: GUESS (confidence: low) [0x005dc520]
    Cell_005dc520& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 GetSize() const { return m_kSize; }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 CellOf(HexVector_004c0190 kHex) const
    {
        const HexVector_004c0190 kCopy(kHex);
        HexVector_004c0190 kCell = Transform(kCopy);
        kCell.x += kCell.y >> 1;
        return Coord_004b68e0(kCell.x, kCell.y);
    }
    int m_ai40[0x15];  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kSize;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    Cell_005dc520 m_akCells[256 * 256];  // src: GUESS (confidence: low)
    Cell_005dc520 m_kOutside;  // src: GUESS (confidence: low)
};
// A layer of the minimap.
// src: GUESS (confidence: low)
struct Entries_005e4040
{
    CellGrid_005dc520 m_kCells;  // src: GUESS (confidence: low)
    int m_ai400a4[3];  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kFirst;  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kMin;  // src: GUESS (confidence: low)
    Coord_004b68e0 m_kMax;  // src: GUESS (confidence: low)
    bool m_bEmpty;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lists_005e4040
{
public:
    // src: GUESS (confidence: low) [0x005e2ad0]
    Entries_005e4040* Get(int iKey);
    int m_iCurrent;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018918c0]
extern int g_iQuality_005e2a70;
// src: GUESS (confidence: low) [0x01891af0]
extern bool g_bWrapX_005e3b40;
// src: GUESS (confidence: low)
struct Message_005e3b40
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    unsigned char m_uiKind : 2;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance MiniMapEvents_005e3b40;
// src: GUESS (confidence: low)
struct Handler_005e2a70
{
    MiniMapEvents_005e3b40* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (MiniMapEvents_005e3b40::*m_pfnMethod)(const Message_005e3b40* pMessage);
};
// src: GUESS (confidence: low)
class Queue_005e2a70
{
public:
    // src: GUESS (confidence: low) [0x0064b6d0]
    void Add(int iMessage, const Handler_005e2a70& kHandler, int iUnknown);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MiniMapEvents_005e3b40
{
public:
    // src: GUESS (confidence: low) [0x005e3b40]
    void OnRevealed(const Message_005e3b40* pMessage);

private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Queue_005e2a70 m_kQueue;  // src: GUESS (confidence: low)
    unsigned char m_ucHiddenlags;  // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // src: GUESS (confidence: low)
};

void MiniMapEvents_005e3b40::OnRevealed(const Message_005e3b40* pMessage)
{
    if (m_ucHiddenlags & 1)
    {
        Handler_005e2a70 kHandler;
        kHandler.m_pfnMethod = &MiniMapEvents_005e3b40::OnRevealed;
        kHandler.m_pObject = this;
        m_kQueue.Add((int)pMessage, kHandler, 0);
        return;
    }
    Entries_005e4040& kLayer = *((Lists_005e4040&)g_iQuality_005e2a70).Get(g_iQuality_005e2a70);
    if (pMessage->m_uiKind)
    {
        if (pMessage->m_bAll)
        {
            const Coord_004b68e0 kSize = kLayer.m_kCells.GetSize();
            const Coord_004b68e0 kEnd = kSize;
            for (int iX = 0; iX < kSize.m_x; ++iX)
                for (int iY = 0; iY < kEnd.m_y; ++iY)
                {
                    kLayer.m_kCells.At(Coord_004b68e0(iX, iY)).Show();
                    kLayer.m_kCells.At(Coord_004b68e0(iX, iY)).Clear();
                }
            kLayer.m_kMax.m_x = kSize.m_x - 1;
            kLayer.m_kMax.m_y = kEnd.m_y - 1;
            kLayer.m_kMin.m_x = 0;
            kLayer.m_kMin.m_y = 0;
            m_uiChanged |= 4;
        }
        else
        {
            const HexVector_004c0190 kAt(pMessage->m_sX, pMessage->m_sY);
            const HexVector_004c0190 kHex(kAt);
            const Coord_004b68e0 kPos = kLayer.m_kCells.CellOf(kHex);
            Cell_005dc520& kCell = kLayer.m_kCells.At(kPos);
            kCell.Show();
            if (kLayer.m_bEmpty)
            {
                kLayer.m_kFirst = kPos;
                kLayer.m_kMin = kPos;
                kLayer.m_kMax = kPos;
                m_uiChanged |= 4;
                kLayer.m_bEmpty = false;
            }
            if (kLayer.m_kMax.m_y <= kPos.m_y)
            {
                kLayer.m_kMax.m_y = kPos.m_y;
                m_uiChanged |= 4;
            }
            if (kLayer.m_kMin.m_y >= kPos.m_y)
            {
                kLayer.m_kMin.m_y = kPos.m_y;
                m_uiChanged |= 4;
            }
            const Coord_004b68e0 kSize = kLayer.m_kCells.GetSize();
            if (g_bWrapX_005e3b40)
            {
                if (kPos.m_x < kLayer.m_kFirst.m_x)
                {
                    const int iRight = kPos.m_x + kSize.m_x;
                    if (kPos.m_x <= kLayer.m_kMin.m_x && iRight >= kLayer.m_kMax.m_x)
                    {
                        if (kLayer.m_kMin.m_x - kPos.m_x < iRight - kLayer.m_kMax.m_x)
                            kLayer.m_kMin.m_x = kPos.m_x;
                        else
                            kLayer.m_kMax.m_x = iRight;
                        m_uiChanged |= 4;
                    }
                }
                else
                {
                    const int iLeft = kPos.m_x - kSize.m_x;
                    if (kPos.m_x >= kLayer.m_kMax.m_x && iLeft <= kLayer.m_kMin.m_x)
                    {
                        if (kPos.m_x - kLayer.m_kMax.m_x < kLayer.m_kMin.m_x - iLeft)
                            kLayer.m_kMax.m_x = kPos.m_x;
                        else
                            kLayer.m_kMin.m_x = iLeft;
                        m_uiChanged |= 4;
                    }
                }
            }
            else
            {
                if (kPos.m_x < kLayer.m_kMin.m_x)
                {
                    kLayer.m_kMin.m_x = kPos.m_x;
                    m_uiChanged |= 4;
                }
                if (kPos.m_x > kLayer.m_kMax.m_x)
                {
                    kLayer.m_kMax.m_x = kPos.m_x;
                    m_uiChanged |= 4;
                }
            }
            for (unsigned int ui = 0; ui < 6; ++ui)
            {
                Cell_005dc520& kOther = kLayer.m_kCells.At(kLayer.m_kCells.CellOf(Step_005e3b40(kHex, ui)));
                if ((kCell.m_ucHidden & 1) != (kOther.m_ucHidden & 1))
                {
                    kCell.m_ucHidden |= 1 << (ui + 2);
                    kOther.m_ucHidden |= 1 << ((ui + 3) % 6 + 2);
                }
                else
                {
                    kCell.m_ucHidden &= ~(1 << (ui + 2));
                    kOther.m_ucHidden &= ~(1 << ((ui + 3) % 6 + 2));
                }
            }
        }
    }
    kLayer.m_kCells.m_kOutside.Clear();
    m_uiChanged |= 1;
}
