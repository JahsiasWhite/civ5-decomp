// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Shows a highlight anew: hides its models, then puts one on every cell of the map that is marked in its grid.

// src: GUESS (confidence: low)
struct Shown_004f7430
{
    int m_ai00[24];   // src: GUESS (confidence: low)
    bool m_bActive;   // +0x60, src: GUESS (confidence: low)
    int m_ai64[3];    // src: GUESS (confidence: low)
};
// A place on the map by column and row.
// src: GUESS (confidence: low)
struct Corner_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline Corner_004f7430() { for (int i = 0; i < 2; ++i) m_ai[i] = 0; }
    // src: GUESS (confidence: low)
    __forceinline Corner_004f7430(int iX, int iY) { m_ai[0] = iX; m_ai[1] = iY; }

    int m_ai[2];  // src: GUESS (confidence: low)
};
// A hex by its three axes, which add up to nothing.
// src: GUESS (confidence: low)
struct Hex_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f7430() { for (int i = 0; i < 3; ++i) m_ai[i] = 0; }
    // src: GUESS (confidence: low)
    __forceinline Hex_004f7430(int iX, int iY) { m_ai[0] = iX; m_ai[1] = iY; m_ai[2] = -(iX + iY); }

    int m_ai[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f7430 TransformBack(const Hex_004f7430& v) const
    {
        Hex_004f7430 kOut;
        for (int i = 0; i < 2; ++i)
            kOut.m_ai[i] = v.m_ai[0] * m[0][i] + v.m_ai[1] * m[1][i] + v.m_ai[2] * m[2][i] + m[3][i];
        kOut.m_ai[2] = -(kOut.m_ai[0] + kOut.m_ai[1]);
        return kOut;
    }
    int m[4][4];  // src: GUESS (confidence: low)
};
// The hexes of a map: from the world's hexes to the map's and back, and how large the map is.
// src: GUESS (confidence: low)
struct Grid_004f7430
{
    // Every second row is moved by half a hex.
    // src: GUESS (confidence: low)
    __forceinline Hex_004f7430 ToHex(Corner_004f7430 kPos) const
    {
        kPos.m_ai[0] -= kPos.m_ai[1] >> 1;
        Hex_004f7430 kCell(kPos.m_ai[0], kPos.m_ai[1]);
        Hex_004f7430 kHex = m_kFromGrid.TransformBack(kCell);
        return Hex_004f7430(kHex.m_ai[0], kHex.m_ai[1]);
    }

    HexMatrix_004f7430 m_kToGrid;  // src: GUESS (confidence: low)
    HexMatrix_004f7430 m_kFromGrid;  // src: GUESS (confidence: low), +0x40
    int m_ai80[5];  // src: GUESS (confidence: low)
    int m_iWidth;                    // src: GUESS (confidence: low), +0x94
    int m_iHeight;                   // src: GUESS (confidence: low), +0x98
    bool m_bWrap;                    // src: GUESS (confidence: low), +0x9c
};
// src: GUESS (confidence: low) [0x00c166e0]
extern struct Grid_004f4b50 g_kGrid_004f4b50;

// A mark for every cell of the map.
// src: GUESS (confidence: low)
struct CellGrid_004f7430 : public Grid_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline const bool& At(const Corner_004f7430& kPos) const
    {
        Corner_004f7430 kIn;
        kIn = kPos;
        if (m_bWrap)
        {
            while (kIn.m_ai[0] < 0)
                kIn.m_ai[0] += m_iWidth;
            kIn.m_ai[0] %= m_iWidth;
        }
        return m_pbCells[kIn.m_ai[0] * m_iHeight + kIn.m_ai[1]];
    }

    bool* m_pbCells;                 // src: GUESS (confidence: low), +0xa0
};
// src: GUESS (confidence: low)
struct Highlight_004f6760
{
    char m_ac00[0xc];             // src: GUESS (confidence: low)
    bool m_bShown;                // src: GUESS (confidence: low)
    char m_ac0d[0x93];            // src: GUESS (confidence: low)
    Shown_004f7430 m_akShown[8];  // +0xa0, src: GUESS (confidence: low)
    int m_ai420[2];               // src: GUESS (confidence: low)
    CellGrid_004f7430 m_kGrid;    // +0x428, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c16574]
extern int g_iUnk_004c5090;
// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_float_009f72f4;
// src: GUESS (confidence: low)
struct Point_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline Point_004f7430(const Hex_004f7430& kHex)
        : x((float)kHex.m_ai[0]), y((float)kHex.m_ai[1]), z((float)kHex.m_ai[2])
    {
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004f7430
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004f7430(const Point_004f7430& k) : x(k.x), y(k.y), z(k.z), w(g_float_009f72f4) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// The projector's own name for the same four numbers.
// src: GUESS (confidence: low)
struct Vec4_004c65e0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c65e0
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec4_004c65e0 Project(const Vec4_004c65e0& kPoint);
};
// src: GUESS (confidence: low)
struct Matrix_004f6760
{
    float m_aaf[4][4];  // src: GUESS (confidence: low)
};
// src: SDK [0x0080e76c]
extern "C" Matrix_004f6760* __stdcall D3DXMatrixTranslation(Matrix_004f6760* pOut, float x, float y, float z);
// src: GUESS (confidence: low)
class Highlights_004f6760
{
public:
    // src: GUESS (confidence: low) [0x004f6760]
    void Show(Highlight_004f6760* pkHighlight, const Matrix_004f6760& kPlace);
    // src: GUESS (confidence: low) [0x004f7430]
    void ShowAll_004f7430(Highlight_004f6760* pkHighlight);
};

void Highlights_004f6760::ShowAll_004f7430(Highlight_004f6760* pkHighlight)
{
    for (int i = 0; i < 8; ++i)
        pkHighlight->m_akShown[i].m_bActive = false;
    const Grid_004f7430& kGrid = (const Grid_004f7430&)g_kGrid_004f4b50;
    Corner_004f7430 kSize(kGrid.m_iWidth, kGrid.m_iHeight);
    Corner_004f7430 kAt;
    for (; kAt.m_ai[0] < kSize.m_ai[0]; ++kAt.m_ai[0])
    {
        for (kAt.m_ai[1] = 0; kAt.m_ai[1] < kSize.m_ai[1]; ++kAt.m_ai[1])
        {
            if (!pkHighlight->m_kGrid.At(kAt))
                continue;
            Hex_004f7430 kHex;
            kHex = kGrid.ToHex(kAt);
            Vec4_004c65e0 kPoint = ((Projector_004c65e0*)g_iUnk_004c5090)->Project(
                (const Vec4_004c65e0&)Vec4_004f7430(Point_004f7430(kHex)));
            Matrix_004f6760 kPlace;
            D3DXMatrixTranslation(&kPlace, kPoint.x, kPoint.y, kPoint.z);
            Show(pkHighlight, kPlace);
        }
    }
    pkHighlight->m_bShown = true;
}
