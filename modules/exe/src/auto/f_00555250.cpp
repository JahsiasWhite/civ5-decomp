// c5d-cflags: +/GL -/arch:SSE2 +/arch:SSE -/EHsc
// c5d-review: The exported caller models 0x0055827f so LTCG passes the object in ESI.
#include <float.h>
#include <algorithm>

// src: GUESS (confidence: low)
struct Vec2_0054d0c0
{
    float x, y;  // src: GUESS (confidence: high)
    // src: GUESS (confidence: medium)
    Vec2_0054d0c0() {}
    // src: GUESS (confidence: medium)
    Vec2_0054d0c0(float fX, float fY) : x(fX), y(fY) {}
};

// The third list and the four box values in Tiles_0053e0c0.
// src: GUESS (confidence: medium)
struct Outline_00555250
{
    char pad00[0x18];        // src: GUESS (confidence: low)
    Vec2_0054d0c0* points;   // src: GUESS (confidence: high)
    unsigned count;          // src: GUESS (confidence: high)
    char pad20[0x28];        // src: GUESS (confidence: low)
    Vec2_0054d0c0 lo, hi;    // src: GUESS (confidence: high)

    // src: GUESS (confidence: medium) [0x00555250]
    void UpdateBounds();
};

void Outline_00555250::UpdateBounds()
{
    lo = Vec2_0054d0c0(FLT_MAX, FLT_MAX);
    hi = Vec2_0054d0c0(-FLT_MAX, -FLT_MAX);
    for (unsigned i = 0; i < count; ++i)
    {
        const Vec2_0054d0c0& p = points[i];
        lo.x = std::min(p.x, lo.x);
        hi.x = std::max(p.x, hi.x);
        lo.y = std::min(p.y, lo.y);
        hi.y = std::max(p.y, hi.y);
    }
}

// src: GUESS (confidence: low)
__declspec(dllexport) void UpdateOutline_00555250(Outline_00555250* outline)
{
    outline->UpdateBounds();
}
