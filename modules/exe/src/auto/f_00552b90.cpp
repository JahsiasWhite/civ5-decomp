// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
// c5d-pch: limits
// Pack a point into signed 16-bit map coordinates and RGB with depth in the last byte.
// c5d-review: stand-in for 0x00554080 so VC9 passes the point, bounds and depth in registers.
#include <limits>

// src: GUESS (confidence: low)
struct Point_00552b90
{
    // src: GUESS (confidence: low)
    float x, y, z;
    // src: GUESS (confidence: low)
    unsigned char r, g, b, a;
};

// src: GUESS (confidence: low)
struct Packed_00552b90
{
    // src: GUESS (confidence: low)
    short x, y;
    // src: GUESS (confidence: low)
    unsigned char r, g, b, a;
};

// src: GUESS (confidence: low)
struct Bounds_00552b90
{
    // src: GUESS (confidence: low)
    float m_minX, m_minY, m_maxX, m_maxY;
};

// src: GUESS (confidence: low)
struct Depth_00552b90
{
    // src: GUESS (confidence: low)
    char m_ac00[0x70];
    // src: GUESS (confidence: low)
    float m_positive, m_negative;
};

// src: GUESS (confidence: low)
inline float Clamp_00552b90(float f)
{
    if (f > 0.0f)
        return f > 1.0f ? 1.0f : f;
    return 0.0f;
}

// src: GUESS (confidence: low) [0x00552b90]
static Packed_00552b90 Pack_00552b90(const Bounds_00552b90& bounds, const Point_00552b90& p, const Depth_00552b90& depth)
{
    Packed_00552b90 result;
    int iX = (int)(Clamp_00552b90((p.x - bounds.m_minX) / (bounds.m_maxX - bounds.m_minX)) * 65535.0f);
    float y = Clamp_00552b90((p.y - bounds.m_minY) / (bounds.m_maxY - bounds.m_minY));
    result.x = (short)(std::numeric_limits<short>::min() + iX);
    result.y = (short)(std::numeric_limits<short>::min() - (int)(y * -65535.0f));
    result.a = (unsigned char)((p.z + depth.m_negative) / (depth.m_positive + depth.m_negative) * 255.0f);
    result.r = p.r;
    result.g = p.g;
    result.b = p.b;
    return result;
}

// src: GUESS (confidence: low)
__declspec(dllexport) void PackInto_00552b90(const Bounds_00552b90& bounds, const Point_00552b90* points,
                                            const Depth_00552b90& depth, Packed_00552b90* out, int i)
{
    out[i] = Pack_00552b90(bounds, points[i], depth);
}
