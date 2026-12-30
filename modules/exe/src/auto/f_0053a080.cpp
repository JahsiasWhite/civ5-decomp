// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes the points and the triangles of one cell of the terrain. Only every so many points of the map are used, and the
// triangles go in strips six cells wide, so that a graphics card finds most points in its cache.

// src: SDK
struct D3DXFLOAT16;
// src: SDK [0x0080e78a]
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);
// src: SDK
struct D3DXFLOAT16
{
    // src: SDK
    __forceinline D3DXFLOAT16() {}
    // src: SDK
    __forceinline D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }

    unsigned short value;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HalfPair_0053a080
{
    // src: GUESS (confidence: low)
    __forceinline HalfPair_0053a080(D3DXFLOAT16 kU, D3DXFLOAT16 kV) : u(kU), v(kV) {}
    D3DXFLOAT16 u;  // src: GUESS (confidence: low)
    D3DXFLOAT16 v;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_0053a080
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_0053a080(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_0053a080() {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vertex_0053a080
{
    Vec3_0053a080 m_kPosition;  // src: GUESS (confidence: low)
    int m_ai0c[2];  // src: GUESS (confidence: low)
    HalfPair_0053a080 m_kTexture;  // src: GUESS (confidence: low), +0x14
};
// One part in 255: turns a byte into a height from 0 to 1.
// src: GUESS (confidence: low) [0x0095509c]
extern const float g_fByteScale_0053a080;

// src: GUESS (confidence: medium)
struct Coord_00548980
{
    // src: GUESS (confidence: medium)
    __forceinline Coord_00548980(int x, int y) : m_x(x), m_y(y) {}
    // src: GUESS (confidence: medium)
    __forceinline Coord_00548980(const Coord_00548980& o) : m_x(o.m_x), m_y(o.m_y) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class VALUE> struct Block_0053a080
{
    short m_sFlat;  // src: GUESS (confidence: low)
    short m_sPad;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    union
    {
        VALUE m_kValue;  // src: GUESS (confidence: low)
        int m_iBlock;  // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
template <class VALUE> struct Layer_0053a080
{
    // src: GUESS (confidence: low)
    __forceinline VALUE Get(const Coord_00548980& kAt) const
    {
        unsigned int y = kAt.m_y;
        unsigned int x = kAt.m_x;
        const Block_0053a080<VALUE>* pBlock = &m_pBlocks[(y >> 4) * m_uBlocksWide + (x >> 4)];
        if (pBlock->m_sFlat != 0)
            return pBlock->m_kValue;
        unsigned int uIndex = (((pBlock->m_iBlock << 4) + (y & 0xf)) << 4) + (x & 0xf);
        return m_pkTiles[uIndex];
    }
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    unsigned int m_uBlocksWide;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    Block_0053a080<VALUE>* m_pBlocks;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    VALUE* m_pkTiles;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};
// src: GUESS (confidence: low)
struct Map_0053a080 : public MapGrid_00548980
{
    // src: GUESS (confidence: low)
    __forceinline unsigned short GetHeight(const Coord_00548980& kAt) const { return m_kHeights.Get(WrapCoord(kAt.m_x,
            kAt.m_y)); }

    int m_ai00[3];  // src: GUESS (confidence: low)
    Layer_0053a080<unsigned short> m_kHeights;   // src: GUESS (confidence: low), +0x0c
};
// src: GUESS (confidence: low)
struct Terrain_0053a080
{
    char m_ac000[0x53c];  // src: GUESS (confidence: low)
    Map_0053a080* m_pkMap;            // src: GUESS (confidence: low), +0x53c
    char m_ac540[0x1c4];  // src: GUESS (confidence: low)
    int m_iStep;                      // src: GUESS (confidence: low), +0x704
    char m_ac708[0x13bc];  // src: GUESS (confidence: low)
    Vec3_0053a080 m_kScale;           // src: GUESS (confidence: low), +0x1ac4
};
// src: GUESS (confidence: low)
struct Spot_0053a080
{
    // src: GUESS (confidence: low)
    __forceinline int& operator[](int i) { return (int&)(&x)[i]; }
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pair_0053a080
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cell_0053a080
{
public:
    // src: GUESS (confidence: low) [0x0053a080]
    void MakeMesh(int iUnused);

    char m_ac000[0xd4];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;           // src: GUESS (confidence: low), +0xd4
    unsigned int m_uiHeight;          // src: GUESS (confidence: low), +0xd8
    int m_iLeft;                      // src: GUESS (confidence: low), +0xdc
    int m_iTop;                       // src: GUESS (confidence: low), +0xe0
    char m_ac0e4[0x58];  // src: GUESS (confidence: low)
    Terrain_0053a080* m_pkTerrain;    // src: GUESS (confidence: low), +0x13c
    char m_ac140[0x2c];  // src: GUESS (confidence: low)
    int m_iVertices;                  // src: GUESS (confidence: low), +0x16c
    int m_iTriangles;                 // src: GUESS (confidence: low), +0x170
    char m_ac174[0x1a4];  // src: GUESS (confidence: low)
    Vertex_0053a080* m_pkVertices;    // src: GUESS (confidence: low), +0x318
    unsigned short* m_pusIndices;     // src: GUESS (confidence: low), +0x31c
};

void Cell_0053a080::MakeMesh(int iUnused)
{
    unsigned int uiWidth = m_uiWidth;
    unsigned int uiHeight = m_uiHeight;
    int iStep = m_pkTerrain->m_iStep;
    int iColumns = (int)(m_uiWidth + iStep - 2) / iStep + 1;
    int iRows = (int)(m_uiHeight + iStep - 2) / iStep + 1;
    m_iVertices = iRows * iColumns;
    Spot_0053a080 kTriangles = { 0 };
    Pair_0053a080 kStart = {};
    int iX = 0;
    for (int i = 0; i < iColumns; ++i)
    {
        if (iX >= (int)m_uiWidth - 1)
            iX = (int)m_uiWidth - 1;
        int iY = kStart.y;
        for (int j = 0; j < iRows; ++j)
        {
            if (iY >= (int)m_uiHeight - 1)
                iY = (int)m_uiHeight - 1;
            int iMapX = m_iLeft + iX;
            int iMapY = m_iTop + iY;
            Vec3_0053a080 kPosition(iMapX * m_pkTerrain->m_kScale.x, iMapY * m_pkTerrain->m_kScale.y,
                (m_pkTerrain->m_pkMap->GetHeight(Coord_00548980(iMapX,
                                                                iMapY)) * g_fByteScale_0053a080) * m_pkTerrain->m_kScale.z);
            Vertex_0053a080* pkVertex = &m_pkVertices[j * iColumns + i];
            pkVertex->m_kPosition = Vec3_0053a080(kPosition.x, kPosition.y, kPosition.z);
            pkVertex->m_kTexture = HalfPair_0053a080(D3DXFLOAT16((float)(iX + 1) / (float)(uiWidth + 1)),
                                                     D3DXFLOAT16((float)(iY + 1) / (float)(uiHeight + 1)));
            iY += iStep;
        }
        iX += iStep;
    }
    unsigned short* pusIndices = m_pusIndices;
    int iTriangles = kTriangles.x;
    for (int iStart = 1; iStart < iColumns; iStart += iStep * 6)
    {
        for (int y = 1; y < iRows; y += iStep)
        {
            const int iBelow = (y + iStep - 1 >= iRows) ? iRows - y - 1 : iStep - 1;
            for (int x = iStart; x < iStart + iStep * 6; x += iStep)
            {
                if (x >= iColumns)
                    break;
                const int iRight = (x + iStep - 1 >= iColumns) ? iColumns - x - 1 : iStep - 1;
                if (x > 0 && y > 0)
                {
                    const int usA = (y - 1) * iColumns + x - 1;
                    const int usB = (y - 1) * iColumns + x + iRight;
                    const int usC = (y + iBelow) * iColumns + x + iRight;
                    const int usD = (y + iBelow) * iColumns + x - 1;
                    if (x % 2 == 0)
                    {
                        pusIndices[0] = usC;
                        pusIndices[1] = usB;
                        pusIndices[2] = usA;
                        pusIndices[3] = usD;
                        pusIndices[4] = usC;
                        pusIndices[5] = usA;
                    }
                    else
                    {
                        pusIndices[0] = usC;
                        pusIndices[1] = usB;
                        pusIndices[2] = usD;
                        pusIndices[3] = usD;
                        pusIndices[4] = usB;
                        pusIndices[5] = usA;
                    }
                    pusIndices += 6;
                    iTriangles += 2;
                }
            }
        }
    }
    m_iTriangles = iTriangles;
}
