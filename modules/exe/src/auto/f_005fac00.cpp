// c5d-cflags: -/arch:SSE2 +/arch:SSE
#include <xmmintrin.h>
#include <math.h>

// src: GUESS (confidence: medium)
struct Vec2_005fac00
{
    float x;  // src: GUESS (confidence: high)
    float y;  // src: GUESS (confidence: high)
};

// src: GUESS (confidence: medium)
static inline int Truncate_005fac00(float f)
{
    return _mm_cvttss_si32(_mm_set_ss(f));
}

// src: GUESS (confidence: medium)
struct Pixel_005fac00
{
    int col;  // src: GUESS (confidence: high)
    int row;  // src: GUESS (confidence: high)

    // src: GUESS (confidence: medium)
    explicit Pixel_005fac00(Vec2_005fac00 point)
        : col(Truncate_005fac00(point.x)), row(Truncate_005fac00(point.y)) {}
};

// src: GUESS (confidence: medium)
struct ByteGrid_005fac00
{
    // src: GUESS (confidence: medium) [0x005fac00]
    unsigned char Sample(Vec2_005fac00 point) const;

    // src: GUESS (confidence: medium)
    unsigned char At(const Pixel_005fac00& p) const
    {
        return m_grid[p.row * m_width + p.col];
    }

    unsigned char m_grid[0x4000];  // src: GUESS (confidence: medium)
    int m_width;  // src: GUESS (confidence: high)
    int m_height;  // src: GUESS (confidence: medium)
    Vec2_005fac00 m_origin;  // src: GUESS (confidence: high)
    Vec2_005fac00 m_extent;  // src: GUESS (confidence: low)
    Vec2_005fac00 m_scale;  // src: GUESS (confidence: high)
};

unsigned char ByteGrid_005fac00::Sample(Vec2_005fac00 point) const
{
    Vec2_005fac00 rel;
    rel.y = (point.y - m_origin.y) * m_scale.y;
    rel.x = (point.x - m_origin.x) * m_scale.x;
    Pixel_005fac00 p(rel);

    // The original keeps the fractional parts only in the by-value argument.
    point.x -= (float)floor(point.x);
    point.y -= (float)floor(point.y);
    return At(p);
}
