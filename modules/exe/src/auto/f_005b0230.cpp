// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up the grid of a stretch of moving fog: which cells it covers, its size, and the memory for the cells' particles.
// src: GUESS (confidence: low) [0x0045ddf0]
void* FireMallocAligned(unsigned int uiSize, unsigned int uiAlign, const char* szFile, int iLine, int iPool,
                        int iSubID);
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iKind, const char* szFile, int iLine, int iPool, int iSubID);

// src: GUESS (confidence: medium) [0x009619f8]
extern const char g_szFile_009619f8[];
// src: GUESS (confidence: medium) [0x00961a1c]
extern const char g_szFile_00961a1c[];
// src: GUESS (confidence: medium) [0x00961a40]
extern const char g_szFile_00961a40[];
// src: GUESS (confidence: medium) [0x00961a64]
extern const char g_szFile_00961a64[];
// src: GUESS (confidence: medium) [0x00961a88]
extern const char g_szFile_00961a88[];
// src: GUESS (confidence: low)
struct Vec3_005b0230
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230() {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230(const Vec3_005b0230& k) : x(k.x), y(k.y), z(k.z) {}
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230 operator-() const { return Vec3_005b0230(-x, -y, -z); }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230 operator+(Vec3_005b0230 k) const { k.x += x; k.y += y; k.z += z; return k; }
    // src: GUESS (confidence: low)
    __forceinline Vec3_005b0230 operator-(const Vec3_005b0230& k) const { return *this + (-k); }

    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};
// src: GUESS (confidence: low)
struct Point_005b0230
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low)
struct Grid_005b0230
{
    // src: GUESS (confidence: low)
    int m_iTop;
    // src: GUESS (confidence: low)
    int m_iLeft;
    // src: GUESS (confidence: low)
    int m_iBottom;
    // src: GUESS (confidence: low)
    int m_iRight;
    // src: GUESS (confidence: low)
    unsigned int m_uiColumns;
    // src: GUESS (confidence: low)
    unsigned int m_uiRows;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_iShift;
    // src: GUESS (confidence: low)
    float m_fWidth;
    // src: GUESS (confidence: low)
    float m_fHeight;
    // src: GUESS (confidence: low)
    void* m_pvParticles;
    // src: GUESS (confidence: low)
    int* m_piParticles;
    // src: GUESS (confidence: low)
    int m_iPerCell;
    // src: GUESS (confidence: low)
    int m_i34;
    // src: GUESS (confidence: low)
    void* m_pvCells;
    // src: GUESS (confidence: low)
    int* m_piNeighbours;
    // src: GUESS (confidence: low)
    int* m_piCounts;
};
// src: GUESS (confidence: low)
class Fluid_005b0230
{
public:
    // src: GUESS (confidence: low) [0x005b0230]
    void Init(const Point_005b0230& kFrom, const Point_005b0230& kTo, int iShift);

    // src: GUESS (confidence: low)
    char m_ac000[0x8a8];
    // src: GUESS (confidence: low)
    Vec3_005b0230 m_kFrom;
    // src: GUESS (confidence: low)
    Vec3_005b0230 m_kTo;
    // src: GUESS (confidence: low)
    Vec3_005b0230 m_kSize;
    // src: GUESS (confidence: low)
    char m_ac8cc[0x904 - 0x8cc];
    // src: GUESS (confidence: low)
    Grid_005b0230* m_pkGrid;
    // src: GUESS (confidence: low)
    bool m_bReady;
};

// src: GUESS (confidence: low)
void Fluid_005b0230::Init(const Point_005b0230& kFrom, const Point_005b0230& kTo, int iShift)
{
    m_kFrom = Vec3_005b0230((float)kFrom.x, (float)kFrom.y, 0.0f);
    m_kTo = Vec3_005b0230((float)kTo.x, (float)kTo.y, 0.0f);
    m_pkGrid->m_iShift = iShift;
    const unsigned int uiCell = 1 << m_pkGrid->m_iShift;
    m_pkGrid->m_iTop = kFrom.y - uiCell;
    m_pkGrid->m_iLeft = kFrom.x - uiCell;
    m_pkGrid->m_iBottom = kTo.y + uiCell;
    m_pkGrid->m_iRight = kTo.x + uiCell;
    m_pkGrid->m_fWidth = m_kTo.x - m_kFrom.x;
    m_pkGrid->m_fHeight = m_kTo.y - m_kFrom.y;
    m_kSize = m_kTo - m_kFrom;
    m_pkGrid->m_uiRows = (m_pkGrid->m_iBottom - m_pkGrid->m_iTop) / uiCell;
    m_pkGrid->m_uiColumns = (m_pkGrid->m_iRight - m_pkGrid->m_iLeft) / uiCell;
    m_pkGrid->m_pvParticles = FireMallocAligned(m_pkGrid->m_uiRows * m_pkGrid->m_uiColumns * 0x1000, 0x80,
        g_szFile_009619f8, 0x2ce, 0x39, 0);
    m_pkGrid->m_piParticles = new (1, g_szFile_00961a1c, 0x2cf, 0x39,
                                   0) int[m_pkGrid->m_uiRows * m_pkGrid->m_uiColumns * 32];
    m_pkGrid->m_iPerCell = 32;
    m_pkGrid->m_pvCells = FireMallocAligned(m_pkGrid->m_uiRows * m_pkGrid->m_uiColumns * 0x800, 0x80,
        g_szFile_00961a40, 0x2d3, 0x39, 0);
    m_pkGrid->m_piNeighbours = new (1, g_szFile_00961a64, 0x2d4, 0x39,
                                    0) int[m_pkGrid->m_uiRows * m_pkGrid->m_uiColumns * 8];
    m_pkGrid->m_piCounts = new (1, g_szFile_00961a88, 0x2d6, 0x39,
                                0) int[m_pkGrid->m_uiRows * m_pkGrid->m_uiColumns];
    m_bReady = true;
}
