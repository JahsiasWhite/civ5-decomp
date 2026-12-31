// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// Puts a control on a hex of the map, given as a column and a row.

// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    // src: GUESS (confidence: low)
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// A hex of the map.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& kHex) const;
    int m_ai[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_006d50c0
{
    // src: GUESS (confidence: low)
    __forceinline Position_006d50c0(int iX, int iY) : m_iX(iX), m_iY(iY) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);
    // src: GUESS (confidence: low)
    __forceinline HexVector_004c0190 ToHex(Position_006d50c0 kPos) const
    {
        kPos.m_iX -= kPos.m_iY >> 1;
        const HexVector_004c0190 kHex = m_kFromGrid.Transform(HexVector_004c0190(kPos.m_iX, kPos.m_iY));
        return HexVector_004c0190(kHex.m_iA, kHex.m_iB);
    }
    HexMatrix_004c0190 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_004c0190 m_kFromGrid;  // src: GUESS (confidence: low)
    int m_ai80[7];                   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector3_006c5c90
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector4_006c5c90 : public Vector3_006c5c90
{
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90() {}
    // src: GUESS (confidence: low)
    __forceinline Vector4_006c5c90(const Vector3_006c5c90& k, float fW)
    {
        m_fX = k.m_fX;
        m_fY = k.m_fY;
        m_fZ = k.m_fZ;
        m_fW = fW;
    }
    float m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_006c5c90
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    void Project(Vector4_006c5c90* pkPlace, const Vector4_006c5c90* pkHex) const;
    // src: GUESS (confidence: low)
    __forceinline void ProjectHex(Vector4_006c5c90* pkPlace, const HexVector_004c0190& kHex) const
    {
        Vector3_006c5c90 k;
        k.m_fX = (float)kHex.m_iA;
        k.m_fY = (float)kHex.m_iB;
        k.m_fZ = (float)kHex.m_iC;
        const Vector4_006c5c90 kFrom(k, 1.0f);
        Project(pkPlace, &kFrom);
    }
};
// src: GUESS (confidence: low) [0x00c16574]
extern const View_006c5c90* g_pkView_006c5c90;

// src: EXE
class WorldAnchorControl
{
public:
    // src: EXE [0x006c5c90]
    void SetHexPosition(int, int);

    char m_ac00[0x9c];  // src: GUESS (confidence: low)
    float m_fX;  // +0x9c, src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
};

void WorldAnchorControl::SetHexPosition(int iX, int iY)
{
    const Placed_004c18a0 kGrid(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
    Vector4_006c5c90 kPlace;
    const HexVector_004c0190 kHex = kGrid.ToHex(Position_006d50c0(iX, iY));
    g_pkView_006c5c90->ProjectHex(&kPlace, kHex);
    m_fX = kPlace.m_fX;
    m_fY = kPlace.m_fY;
    m_fZ = kPlace.m_fZ;
}
