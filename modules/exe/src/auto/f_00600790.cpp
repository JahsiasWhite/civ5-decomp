// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes a message about a place on the map: fills that place's entry, which is made on first use, and orders the city
// that stands there from the map view.

// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0() {}
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: low)
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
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
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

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
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;
    // src: GUESS (confidence: low)
    __forceinline Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    int m_ai40[0x15];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    bool m_bWrapX;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Index_00600790
{
    // src: GUESS (confidence: low)
    bool IsValid() const { return m_us != 0x7fff; }

    unsigned short m_us;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class IndexGrid_00600790 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Index_00600790& IndexAt(int x, int y)
    {
        Coord_004b68e0 kPos;
        kPos = WrapCoord(x, y);
        return m_akIndices[kPos.m_y * 255 + kPos.m_x];
    }

    Index_00600790 m_akIndices[255 * 255];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_00600790
{
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Setup_00600790;
// src: GUESS (confidence: low)
struct Node_005ffdc0
{
    // src: GUESS (confidence: low) [0x005fcd90]
    Node_005ffdc0(const Setup_00600790& kSetup);

    int m_ai00[6];  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    Position_00600790 m_kPosition;  // src: GUESS (confidence: low), +0x2c
    bool m_b30;  // src: GUESS (confidence: low)
    int m_ai34[0x141];  // src: GUESS (confidence: low)
    int m_i538;  // src: GUESS (confidence: low)
    int m_ai53c[0x6d];  // src: GUESS (confidence: low)
    unsigned int m_uiCity;  // src: GUESS (confidence: low), +0x6f0
};
// src: GUESS (confidence: low)
class Pool_005ffdc0
{
public:
    // src: GUESS (confidence: low) [0x005ffdc0]
    unsigned int Alloc(const Node_005ffdc0& kNode);
    // src: GUESS (confidence: low)
    __forceinline Node_005ffdc0& operator[](unsigned int ui) { return m_pkNodes[ui]; }

    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Node_005ffdc0* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_005105a0;
// src: GUESS (confidence: low)
struct Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005105a0(const Vec3_005105a0& k) : x(k.x), y(k.y), z(k.z) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004e1b90 : public Vec3_005105a0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004e1b90() {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004e1b90(const Vec3_005105a0& k, float fW) : Vec3_005105a0(k), w(fW) {}

    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c0a50
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec2_005105a0* Project(Vec2_005105a0* pkOut, const Vec3_005105a0* pkIn);
    // src: GUESS (confidence: low)
    __forceinline Vec4_004e1b90 Place(const HexVector_004c0190& k)
    {
        Vec4_004e1b90 kOut;
        Project((Vec2_005105a0*)&kOut, &Vec4_004e1b90(Vec3_005105a0((float)k.x, (float)k.y, (float)k.z), 1.0f));
        return kOut;
    }
};
// src: GUESS (confidence: low)
struct Order_004e1b90
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
    bool m_bStage;  // src: GUESS (confidence: low), +0x0c
    int m_iStyle;             // src: GUESS (confidence: low), +0x10
    Vec4_004e1b90 m_kPlace;  // src: GUESS (confidence: low), +0x14
};
// src: GUESS (confidence: low)
class Cities_004e1b90
{
public:
    // src: GUESS (confidence: low) [0x004e1b90]
    void Add(unsigned int* puiCity, const Order_004e1b90& kOrder);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Cities_004e1b90 g_kObject_00600790;
// src: GUESS (confidence: low)
struct Triple_005fe070;
// src: GUESS (confidence: low)
class TripleMarks_005fe070
{
public:
    // src: GUESS (confidence: low) [0x005fe070]
    void Mark(const Triple_005fe070& kTriple, unsigned char ucFlags);
};
// src: GUESS (confidence: low)
class MessageBody_00601f70
{
public:
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToHex() const
    {
        return HexVector_004c0190(m_kPosition.m_sX, m_kPosition.m_sY);
    }
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    Position_00600790 m_kPosition;  // src: GUESS (confidence: low), +0x20
    bool m_b24;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Handler_00601f70
{
public:
    // src: GUESS (confidence: low) [0x00600790]
    void Process(MessageBody_00601f70* pBody);

    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Projector_004c0a50* m_pkProjector;  // src: GUESS (confidence: low), +0x28
    char m_ac02c[0x1c4];  // src: GUESS (confidence: low)
    int m_iWidth;   // src: GUESS (confidence: low), +0x1f0
    int m_iHeight;  // src: GUESS (confidence: low), +0x1f4
    char m_ac1f8[0x28];  // src: GUESS (confidence: low)
    char m_kSetup[0x14];  // src: GUESS (confidence: low), +0x220
    Pool_005ffdc0 m_kPool;  // src: GUESS (confidence: low), +0x234
    char m_ac240[0x83f38 - 0x240];  // src: GUESS (confidence: low)
    IndexGrid_00600790 m_kGrid;  // src: GUESS (confidence: low), +0x83f38
};

// src: GUESS (confidence: low)
static __forceinline HexVector_004c0190 HexOf(int iX, int iY)
{
    return HexVector_004c0190(iX, iY);
}
void Handler_00601f70::Process(MessageBody_00601f70* pBody)
{
    HexVector_004c0190 kHex;
    kHex = pBody->ToHex();
    Coord_004b68e0 kPos = m_kGrid.CellAt(kHex);
    if (kPos.m_x >= 0 && kPos.m_x < m_iWidth && kPos.m_y >= 0 && kPos.m_y < m_iHeight)
    {
        if (pBody->m_i10 <= 0 || pBody->m_i10 >= 5)
            pBody->m_i10 = 4;
        Index_00600790& kIndex = m_kGrid.IndexAt(kPos.m_x, kPos.m_y);
        if (!kIndex.IsValid())
            kIndex.m_us = (unsigned short)m_kPool.Alloc(Node_005ffdc0(*(const Setup_00600790*)m_kSetup));
        Node_005ffdc0& kNode = m_kPool[kIndex.m_us];
        kNode.m_i24 = pBody->m_i10;
        kNode.m_i1c = pBody->m_i08;
        kNode.m_i20 = pBody->m_i0c;
        kNode.m_i18 = pBody->m_i00;
        kNode.m_i28 = pBody->m_i1c;
        kNode.m_kPosition = pBody->m_kPosition;
        const bool bFlag = pBody->m_b24;
        kNode.m_b30 = bFlag;
        Order_004e1b90 kOrder;
        kOrder.m_iZ = pBody->m_i10;
        kOrder.m_iY = pBody->m_i08;
        kOrder.m_iX = pBody->m_i0c;
        kOrder.m_iStyle = pBody->m_i14;
        kOrder.m_bStage = bFlag;
        kOrder.m_kPlace = m_pkProjector->Place(HexOf(pBody->m_kPosition.m_sX, pBody->m_kPosition.m_sY));
        g_kObject_00600790.Add(&kNode.m_uiCity, kOrder);
        kNode.m_i538 = 0;
        ((TripleMarks_005fe070*)this)->Mark((const Triple_005fe070&)kHex, 0xff);
    }
}
