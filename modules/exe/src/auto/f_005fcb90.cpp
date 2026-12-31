// c5d-cflags: -/GL +/GS-
// Draws a chain of lines with one value into the object's 128 by 128 grid of bytes.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Vec2_005fcb90
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_005fcb90(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline Vec2_005fcb90 operator-(const Vec2_005fcb90& a, const Vec2_005fcb90& b)
{
    return Vec2_005fcb90(a.x - b.x, a.y - b.y);
}
// src: GUESS (confidence: low)
struct Size_005fcb90
{
    // src: GUESS (confidence: low)
    __forceinline Size_005fcb90(int iWidth, int iHeight) : m_iWidth(iWidth), m_iHeight(iHeight) {}
    int m_iWidth;   // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ByteGrid_005fb8c0
{
    // src: GUESS (confidence: low)
    __forceinline ByteGrid_005fb8c0(unsigned char ucValue, unsigned char* pData, const Size_005fcb90& kSize)
        : m_ucValue(ucValue), m_pData(pData), m_kSize(kSize) {}
    unsigned char m_ucValue;  // src: GUESS (confidence: low)
    unsigned char* m_pData;   // src: GUESS (confidence: low)
    Size_005fcb90 m_kSize;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005fb8c0]
void DrawLine_005fb8c0(int iX0, int iY0, int iX1, int iY1, ByteGrid_005fb8c0* pGrid);

// src: GUESS (confidence: low)
__forceinline int ToInt_005fcb90(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
class Mask_005fcb90
{
public:
    // src: GUESS (confidence: low) [0x005fcb90]
    void DrawLines_005fcb90(const Vec2_005fcb90* const& pFirst, const Vec2_005fcb90* const& pLast, unsigned char ucValue);

    Vec2_005fcb90 m_kOrigin;            // src: GUESS (confidence: low)
    char m_pad08[0x82c];                // src: GUESS (confidence: low)
    unsigned char m_aucGrid[128][128];  // +0x834, src: GUESS (confidence: low)
};

void Mask_005fcb90::DrawLines_005fcb90(const Vec2_005fcb90* const& pFirst, const Vec2_005fcb90* const& pLast, unsigned char ucValue)
{
    ByteGrid_005fb8c0 kGrid(ucValue, &m_aucGrid[0][0], Size_005fcb90(128, 128));
    const Vec2_005fcb90* p = pFirst;
    for (const Vec2_005fcb90* pNext = p + 1; pNext != pLast; ++pNext, ++p)
    {
        const Vec2_005fcb90 a = *p - m_kOrigin;
        const Vec2_005fcb90 b = *pNext - m_kOrigin;
        DrawLine_005fb8c0(ToInt_005fcb90(a.x), ToInt_005fcb90(a.y), ToInt_005fcb90(b.x), ToInt_005fcb90(b.y), &kGrid);
    }
}
