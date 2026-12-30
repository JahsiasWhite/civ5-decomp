// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// c5d-review: noalias on Block_00532bd0::Init, because the original mixes the loads of this function with the stores before that call.
// Divides the map into blocks of 64 by 64 fields and sets each of them up.

// src: GUESS (confidence: low)
struct Rect_00532bd0
{
    // src: GUESS (confidence: low)
    __forceinline Rect_00532bd0(float fLeft, float fTop, float fRight, float fBottom) : m_fLeft(fLeft), m_fTop(fTop),
        m_fRight(fRight), m_fBottom(fBottom) {}
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Source_00532bd0;

// One block of the map.
// src: GUESS (confidence: low)
class Block_00532bd0
{
public:
    // src: GUESS (confidence: low) [0x00530c90]
    __declspec(noalias) void Init(int iOwner, Source_00532bd0* pSource, int iUnused, const Rect_00532bd0& kRect);
    // src: GUESS (confidence: low) [0x0053b920]
    void SetFields(int iLeft, int iTop, int iWidth, int iHeight);
};

// src: GUESS (confidence: low)
class Scene_005315c0
{
public:
    // src: GUESS (confidence: low) [0x005315c0]
    void Clear();
};
// src: GUESS (confidence: low)
class TileGrid_005322d0
{
public:
    // src: GUESS (confidence: low) [0x005322d0]
    void Init(unsigned int uiColumns, unsigned int uiRows);

    char* m_pBlock;                 // src: GUESS (confidence: low), +0x00
    Block_00532bd0** m_apLists[8]; // src: GUESS (confidence: low), +0x04
    char m_ac24[0x834 - 0x24];  // src: GUESS (confidence: low)
    unsigned int m_uiColumns;       // src: GUESS (confidence: low), +0x834
    unsigned int m_uiRows;          // src: GUESS (confidence: low), +0x838
    unsigned int m_uiTiles;         // src: GUESS (confidence: low), +0x83c
};

// src: GUESS (confidence: low)
class Terrain_005345f0
{
public:
    // src: GUESS (confidence: low) [0x00532bd0]
    void MakeCells();

    int m_i0000[2];  // src: GUESS (confidence: low)
    int m_i0008;  // src: GUESS (confidence: low)
    char m_ac000c[0x1ab0 - 0xc];  // src: GUESS (confidence: low)
    int m_iMapWidth;                // src: GUESS (confidence: low), +0x1ab0
    int m_iMapHeight;               // src: GUESS (confidence: low), +0x1ab4
    char m_ac1ab8[0x20];  // src: GUESS (confidence: low)
    int m_i1ad8;                    // src: GUESS (confidence: low), +0x1ad8
    TileGrid_005322d0 m_kCells;     // src: GUESS (confidence: low), +0x1adc
};

// src: GUESS (confidence: low)
__forceinline int Least_00532bd0(int a, int b) { return a < b ? a : b; }

void Terrain_005345f0::MakeCells()
{
    ((Scene_005315c0*)&m_kCells)->Clear();
    m_kCells.Init((unsigned int)(m_iMapWidth + 62) / 64, (unsigned int)(m_iMapHeight + 62) / 64);
    Rect_00532bd0 kRect(0.0f, 0.0f, 0.0f, 0.0f);
    unsigned int x = 0;
    int iCell = 0;
    const int iMapWidth = m_iMapWidth;
    if (x < m_kCells.m_uiColumns)
    {
        for (int iLeft = 0; x < m_kCells.m_uiColumns; iLeft += 64)
        {
            const int iMapHeight = m_iMapHeight;
            for (unsigned int y = 0; y < m_kCells.m_uiRows; ++y)
            {
                const int iTop = y * 64;
                kRect.m_fLeft = iLeft - 0.5f * m_iMapWidth;
                kRect.m_fTop = iTop - m_iMapHeight * 0.5f;
                m_kCells.m_apLists[0][iCell]->Init((int)this, (Source_00532bd0*)&m_i0008, (int)&m_i1ad8, kRect);
                const int iWidth = Least_00532bd0(iMapWidth - 1 - (int)x * 64, 64);
                m_kCells.m_apLists[0][iCell]->SetFields(iLeft, iTop, iWidth + 1, Least_00532bd0(iMapHeight - 1 - iTop,
                        64) + 1);
                ++iCell;
            }
            ++x;
        }
    }
}
