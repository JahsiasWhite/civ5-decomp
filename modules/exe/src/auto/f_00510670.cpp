// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// The ground's direction (its normal) at a point of the map.
#include <math.h>
#include <xmmintrin.h>

// src: GUESS (confidence: low) [0x00c1656c]
extern int g_wrapMode_00d90fbc;

// src: GUESS (confidence: low)
struct TileCoord_0050d300
{
    // src: GUESS (confidence: low)
    __forceinline TileCoord_0050d300() {}
    // src: GUESS (confidence: low)
    __forceinline TileCoord_0050d300& operator=(const TileCoord_0050d300& k) { x = k.x; y = k.y; return *this; }
    // src: GUESS (confidence: low)
    __forceinline TileCoord_0050d300(int iX, int iY) : x(iX), y(iY) {}
    unsigned int x;  // src: GUESS (confidence: low)
    unsigned int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TileId_0050d300
{
    // src: GUESS (confidence: low)
    TileId_0050d300(short id);
    short m_id;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TileMap_0050d300
{
public:
    // src: GUESS (confidence: medium) [0x0050d300]
    TileId_0050d300 GetTile(const TileCoord_0050d300& coord) const;
    int m_ai00[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_00510670
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_00510670() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_00510670(float fX, float fY) : x(fX), y(fY) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec3_00510670
{
    // src: GUESS (confidence: low)
    __forceinline Vec3_00510670() : x(0.0f), y(0.0f), z(0.0f) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline int ToInt_00510670(float f) { return _mm_cvttss_si32(_mm_load_ss(&f)); }

// src: GUESS (confidence: low)
__forceinline float ToShare_00510670(unsigned char c)
{
    float f = c;
    f = (f - 128.0f) / 255.0f;
    return f;
}
// Two bytes hold x and y; z follows from the length, which is 1.
// src: GUESS (confidence: low)
__forceinline Vec3_00510670 Unpack_00510670(const TileId_0050d300& k)
{
    const unsigned char* p = (const unsigned char*)&k;
    Vec3_00510670 kNormal;
    kNormal.x = ToShare_00510670(p[0]);
    kNormal.y = ToShare_00510670(p[1]);
    kNormal.z = (float)sqrt((double)(1.0f - kNormal.x * kNormal.x - kNormal.y * kNormal.y));
    return kNormal;
}
// src: GUESS (confidence: low)
class Projector_004c65e0
{
public:
    // src: GUESS (confidence: low) [0x00510670]
    Vec3_00510670 GetNormal_00510670(const Vec2_00510670& kPoint);
    // src: GUESS (confidence: low) [0x0050d590]
    Vec3_00510670 GetSmoothNormal_0050d590(const TileCoord_0050d300& kTile);

    // src: GUESS (confidence: low)
    __forceinline TileCoord_0050d300& Wrap(TileCoord_0050d300& r) const
    {
        TileCoord_0050d300 k(r);
        if (g_wrapMode_00d90fbc == 1)
            k.x = ((int)k.x + m_iWrapWidth * 100) % m_iWrapWidth;
        r = k;
        return r;
    }
    // src: GUESS (confidence: low)
    __forceinline TileCoord_0050d300 ToTile(const Vec2_00510670& k) const
    {
        TileCoord_0050d300 t;
        t.x = ToInt_00510670((m_kPosition.x + k.x) / m_kScale.x);
        t.y = ToInt_00510670((m_kPosition.y + k.y) / m_kScale.y);
        return t;
    }
    // src: GUESS (confidence: low)
    __forceinline Vec3_00510670 GetNormal(TileCoord_0050d300 kTile)
    {
        if (m_iHasNormals != 0)
            return Unpack_00510670(m_kNormals.GetTile(Wrap(kTile)));
        else
            return GetSmoothNormal_0050d590(kTile);
    }
    char m_ac00[0x74];            // src: GUESS (confidence: low)
    TileMap_0050d300 m_kNormals;  // +0x74, src: GUESS (confidence: low)
    int m_iWrapWidth;             // +0xa0, src: GUESS (confidence: low)
    int m_iA4;                    // src: GUESS (confidence: low)
    Vec2_00510670 m_kScale;       // +0xa8, src: GUESS (confidence: low)
    float m_fScale;               // +0xb0, src: GUESS (confidence: low)
    Vec2_00510670 m_kPosition;    // +0xb4, src: GUESS (confidence: low)
    char m_acBc[0x10030 - 0xbc];  // src: GUESS (confidence: low)
    int m_iHasNormals;            // +0x10030, src: GUESS (confidence: low)
};

Vec3_00510670 Projector_004c65e0::GetNormal_00510670(const Vec2_00510670& kPoint)
{
    return GetNormal(ToTile(kPoint));
}
