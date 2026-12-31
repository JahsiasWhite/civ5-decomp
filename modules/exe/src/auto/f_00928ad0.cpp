// c5d-cflags: -/EHsc
// Start-up values of the terrain's global rectangles and grids.

// A point with a fourth coordinate, which starts as 1.
// src: GUESS (confidence: low)
struct Point_00928ad0
{
    // src: GUESS (confidence: low)
    __forceinline Point_00928ad0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f), m_fW(1.0f) {}
    float m_fX, m_fY, m_fZ, m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166a0]
Point_00928ad0 g_akEnds_00c166a0[2];
// src: GUESS (confidence: low) [0x00c166c0]
Point_00928ad0 g_akEnds_00c166c0[2];

// src: GUESS (confidence: low)
struct Row_00928ad0
{
    // src: GUESS (confidence: low)
    __forceinline Row_00928ad0() : m_fX(0.0f), m_fY(0.0f), m_fZ(0.0f), m_fW(0.0f) {}
    float m_fX, m_fY, m_fZ, m_fW;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27080]
Row_00928ad0 g_akRows_00c27080[3];
// src: GUESS (confidence: low) [0x00c270b0]
Row_00928ad0 g_akRows_00c270b0[3];
// src: GUESS (confidence: low) [0x00c270e0]
Row_00928ad0 g_akRows_00c270e0[3];
// src: GUESS (confidence: low) [0x00c27110]
Row_00928ad0 g_akRows_00c27110[3];
// src: GUESS (confidence: low) [0x00c27140]
Row_00928ad0 g_akRows_00c27140[3];

// src: GUESS (confidence: low)
struct Corner_00928ad0
{
    // src: GUESS (confidence: low)
    __forceinline Corner_00928ad0()
    {
        m_iRow = 0;
        m_iColumn = 0;
    }
    int m_iColumn;  // src: GUESS (confidence: low)
    int m_iRow;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c27170]
Corner_00928ad0 g_akCorners_00c27170[4];
// src: GUESS (confidence: low) [0x00c27190]
Corner_00928ad0 g_akCorners_00c27190[4];
// src: GUESS (confidence: low) [0x00c271b0]
Corner_00928ad0 g_akCorners_00c271b0[4];
// src: GUESS (confidence: low) [0x00c271d0]
Corner_00928ad0 g_akCorners_00c271d0[4];

// A width and a height.
// src: GUESS (confidence: low)
struct Size_004c18a0
{
    Size_004c18a0(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexPlacement_006642d0;
// src: GUESS (confidence: low) [0x02c573a8]
extern const HexPlacement_006642d0 g_kStartPlacement_02c573a8;
// A grid of hexes that is placed in the world.
// src: GUESS (confidence: low)
class Placed_004c18a0
{
public:
    // src: GUESS (confidence: low) [0x004c18a0]
    Placed_004c18a0(Size_004c18a0 kSize, const HexPlacement_006642d0& kPlacement);

private:
    int m_ai00[0x27];
};
// src: GUESS (confidence: low) [0x00c166e0]
Placed_004c18a0 g_kPlaced_00c166e0(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
// src: GUESS (confidence: low) [0x00c16780]
Placed_004c18a0 g_kFullMap_00c16780(Size_004c18a0(0, 0), g_kStartPlacement_02c573a8);
