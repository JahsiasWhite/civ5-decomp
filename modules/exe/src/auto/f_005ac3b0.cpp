// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE

// Moves the clouds on, and works out again which places of the grid have clouds, and nothing else, all round them.
// src: GUESS (confidence: low)
struct Vec4_005ac3b0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_005ac3b0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
    // src: GUESS (confidence: low)
    float w;
};
// src: GUESS (confidence: low)
struct Point_005ac3b0
{
    // src: GUESS (confidence: low)
    __forceinline Point_005ac3b0(int iX, int iY) : x(iX), y(iY) {}
    // src: GUESS (confidence: low)
    __forceinline Point_005ac3b0 operator+(const Point_005ac3b0& k) const { return Point_005ac3b0(x + k.x, y + k.y); }
    // src: GUESS (confidence: low)
    __forceinline Point_005ac3b0& operator+=(const Point_005ac3b0& k) { x += k.x; y += k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline void Wrap(int iWidth, int iHeight)
    {
        x = (x + iWidth) % iWidth;
        y = (y + iHeight) % iHeight;
    }
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low)
struct Offset_005ac3b0
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low) [0x00c271f0]
extern int g_iA_00c271f0;
// src: GUESS (confidence: low) [0x00c271f4]
extern int g_iB_00c271f4;
// src: GUESS (confidence: low) [0x00c271f8]
extern int g_iC_00c271f8;
// src: GUESS (confidence: low) [0x00c271fc]
extern int g_iD_00c271fc;
// src: GUESS (confidence: low)
struct Table_005ac3b0
{
    // src: GUESS (confidence: low)
    __forceinline int GetAt(Point_005ac3b0 kAt, int iWidth, int iHeight) const
    {
        kAt.x = (kAt.x + iWidth) % iWidth;
        kAt.y = (kAt.y + iHeight) % iHeight;
        return m_piCells[kAt.x * m_iHeight + kAt.y];
    }
    // src: GUESS (confidence: low)
    __forceinline int Get(const Point_005ac3b0& kAt) const
    {
        return m_piCells[kAt.x * m_iHeight + kAt.y];
    }
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int* m_piCells;
};
// src: GUESS (confidence: low)
struct Flags_005ac3b0
{
    // src: GUESS (confidence: low)
    __forceinline int& Get(int iX, int iY) { return m_piCells[iX * m_iHeight + iY]; }
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int* m_piCells;
};
// src: GUESS (confidence: low)
class Clouds_005ac3b0
{
public:
    // src: GUESS (confidence: low) [0x005ac3b0]
    void Update(float fTime);
private:
    // src: GUESS (confidence: low)
    int m_ai0000[0x4c8];
    // src: GUESS (confidence: low)
    float m_fTime;
    // src: GUESS (confidence: low)
    int m_ai1324[5];
    // src: GUESS (confidence: low)
    float m_fScale;
    // src: GUESS (confidence: low)
    int m_ai133c[2];
    // src: GUESS (confidence: low)
    int m_iChanged;
    // src: GUESS (confidence: low)
    int m_ai1348[39];
    // src: GUESS (confidence: low)
    Table_005ac3b0 m_kCells;
    // src: GUESS (confidence: low)
    int m_ai13f0[81];
    // src: GUESS (confidence: low)
    Flags_005ac3b0 m_kInner;
};

// src: GUESS (confidence: low)
void Clouds_005ac3b0::Update(float fTime)
{
    m_fTime += fTime;
    Vec4_005ac3b0 kParams(m_fScale, m_fScale, m_fTime * -2.0f, 0.0f);
    g_iA_00c271f0 = (int&)kParams.x;
    g_iB_00c271f4 = (int&)kParams.y;
    g_iC_00c271f8 = (int&)kParams.z;
    g_iD_00c271fc = (int&)kParams.w;
    if (m_iChanged)
    {
        const int iWidth = m_kCells.m_iWidth;
        const int iHeight = m_kCells.m_iHeight;
        Point_005ac3b0 kCell(0, 0);
        Point_005ac3b0 akAround[21] =
        {
            Point_005ac3b0(0, 0), Point_005ac3b0(-1, 0), Point_005ac3b0(1, 0), Point_005ac3b0(0, -1),
                Point_005ac3b0(0, 1), Point_005ac3b0(-1, 1), Point_005ac3b0(-1, -1), Point_005ac3b0(1, -1),
                    Point_005ac3b0(1, 1), Point_005ac3b0(0, -2), Point_005ac3b0(0, 2), Point_005ac3b0(-2, 0),
                        Point_005ac3b0(2, 0), Point_005ac3b0(-1, -2), Point_005ac3b0(-1, 2), Point_005ac3b0(-2, -1),
                            Point_005ac3b0(2, -1), Point_005ac3b0(1, -2), Point_005ac3b0(1, 2), Point_005ac3b0(-2, 1),
                                Point_005ac3b0(2, 1)
        };
        for (; kCell.x < iWidth; ++kCell.x)
        {
            for (kCell.y = 0; kCell.y < iHeight; ++kCell.y)
            {
                int iInner = 1;
                for (int i = 0; i < 21; ++i)
                {
                    Point_005ac3b0 kAt(akAround[i]);
                    kAt += kCell;
                    iInner &= m_kCells.GetAt(kAt, iWidth, iHeight) != 2;
                }
                if (kCell.y < 2 || kCell.y > iHeight - 2)
                    iInner = 0;
                m_kInner.Get(kCell.x, kCell.y) = iInner;
            }
        }
        m_iChanged = 0;
    }
}
