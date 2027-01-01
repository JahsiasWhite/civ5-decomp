// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A hex of the minimap gets a new owner: writes it into every layer of the map and sets or clears the border bits
// between the hex and its six neighbours. While messages are being held back, the call is queued.

// src: GUESS (confidence: low)
struct HexVector_005e25d0
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0() {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0(const HexVector_005e25d0& o) : x(o.x), y(o.y), z(o.z) {}
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0& operator=(const HexVector_005e25d0& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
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
__forceinline HexVector_005e25d0 Step_005e25d0(const HexVector_005e25d0& kHex, int i) 
{
    const HexVector_0060a330& k = g_akHexDirections_0060a330[i];
    return HexVector_005e25d0(k.x + kHex.x, k.y + kHex.y, k.z + kHex.z);
}
// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct __declspec(align(4)) Cell_005dc520
{
    unsigned char m_ucOwner;
    unsigned char m_bHidden : 2;
    unsigned char m_uc02;
    unsigned char m_ucBorders;
};
// src: GUESS (confidence: low)
class CellGrid_005dc520
{
public:
    // src: GUESS (confidence: low) [0x005dc520]
    Cell_005dc520& At(Coord_004b68e0 kPos);
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0 Transform(const HexVector_005e25d0& v) const 
    {
        return HexVector_005e25d0(v.y * m[1][0] + v.x * m[0][0] + v.z * m[2][0] + m[3][0],
                                  v.y * m[1][1] + v.x * m[0][1] + v.z * m[2][1] + m[3][1]);
    }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 CellAt(HexVector_005e25d0 kHex) const
    {
        HexVector_005e25d0 kCell = Transform(kHex);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return kPos;
    }
    // src: GUESS (confidence: low)
    __forceinline HexVector_005e25d0 TransformInLoop(HexVector_005e25d0 v) const
    {
        HexVector_005e25d0 k;
        int* p = &k.x;
        for (int i = 0; i < 3; ++i)
            p[i] = v.x * m[0][i] + v.y * m[1][i] + v.z * m[2][i] + m[3][i];
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 CellOf(HexVector_005e25d0 kHex) const
    {
        HexVector_005e25d0 kCell = TransformInLoop(kHex);
        Coord_004b68e0 kPos = {kCell.x + (kCell.y >> 1), kCell.y};
        return kPos;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsInside(int x, int y) const { return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight; }
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 WrapCoord(Coord_004b68e0 k) const
    {
        if (m_bWrapX)
        {
            while (k.m_x < 0)
                k.m_x += m_iWidth;
            k.m_x %= m_iWidth;
        }
        return k;
    }
    // src: GUESS (confidence: low)
    __forceinline Cell_005dc520& AtInline(Coord_004b68e0 kPos)
    {
        if (IsInside(kPos.m_x, kPos.m_y))
        {
            kPos = WrapCoord(kPos);
            return m_akCells[kPos.m_y * 256 + kPos.m_x];
        }
        return m_kOutside;
    }
    int m[4][4];  // src: GUESS (confidence: low)
    int m_ai40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
    Cell_005dc520 m_akCells[256 * 256];  // src: GUESS (confidence: low)
    Cell_005dc520 m_kOutside;  // src: GUESS (confidence: low)
};
// A layer of the map in the list.
// src: GUESS (confidence: low)
struct LayerNode_005e25d0
{
    LayerNode_005e25d0* m_pkNext;  // src: GUESS (confidence: low)
    LayerNode_005e25d0* m_pkPrev;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    CellGrid_005dc520 m_kCells;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x018918c8]
extern LayerNode_005e25d0* g_pkLayers_005e25d0;
// src: GUESS (confidence: low)
struct Message_005e25d0
{
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    char m_cOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class __single_inheritance MiniMapEvents_005e25d0;
// src: GUESS (confidence: low)
struct Handler_005e2a70
{
    MiniMapEvents_005e25d0* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (MiniMapEvents_005e25d0::*m_pfnMethod)(const Message_005e25d0* pMessage);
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
class MiniMapEvents_005e25d0
{
public:
    // src: GUESS (confidence: low) [0x005e25d0]
    void OnOwnerChanged(const Message_005e25d0* pMessage);

private:
    int m_ai00[2];  // src: GUESS (confidence: low)
    Queue_005e2a70 m_kQueue;  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiChanged;  // src: GUESS (confidence: low)
};

// The order of the three assignments decides the order of the sums.
// src: GUESS (confidence: low)
__forceinline Cell_005dc520& CellOf_005e25d0(CellGrid_005dc520& kCells, const Message_005e25d0& kMessage)
{
    HexVector_005e25d0 k;
    k.y = kMessage.m_sY;
    k.z = -(kMessage.m_sX + k.y);
    k.x = kMessage.m_sX;
    return kCells.At(kCells.CellOf(k));
}

void MiniMapEvents_005e25d0::OnOwnerChanged(const Message_005e25d0* pMessage)
{
    if (m_ucFlags & 1)
    {
        Handler_005e2a70 kHandler;
        kHandler.m_pfnMethod = &MiniMapEvents_005e25d0::OnOwnerChanged;
        kHandler.m_pObject = this;
        m_kQueue.Add((int)pMessage, kHandler, 0);
        return;
    }
    HexVector_005e25d0 kHex;
    kHex = HexVector_005e25d0(pMessage->m_sX, pMessage->m_sY);
    for (LayerNode_005e25d0* pkNode = g_pkLayers_005e25d0->m_pkNext; pkNode != g_pkLayers_005e25d0; pkNode = pkNode->m_pkNext)
    {
        CellGrid_005dc520& kCells = pkNode->m_kCells;
        Cell_005dc520& kCell = CellOf_005e25d0(kCells, *pMessage);
        if (kCell.m_bHidden)
            continue;
        kCell.m_ucOwner = pMessage->m_cOwner + 1;
        for (unsigned int ui = 0; ui < 6; ++ui)
        {
            Cell_005dc520& kOther = kCells.AtInline(kCells.CellAt(Step_005e25d0(kHex, ui)));
            if (kOther.m_ucOwner != kCell.m_ucOwner)
            {
                kCell.m_ucBorders |= 1 << (ui + 2);
                kOther.m_ucBorders |= 1 << ((ui + 3) % 6 + 2);
            }
            else
            {
                kCell.m_ucBorders &= ~(1 << (ui + 2));
                kOther.m_ucBorders &= ~(1 << ((ui + 3) % 6 + 2));
            }
        }
        m_uiChanged |= 2;
    }
}
