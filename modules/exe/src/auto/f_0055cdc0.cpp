// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Moves the camera along a direction to the height of a zoom step.
#include <math.h>
// src: GUESS (confidence: low)
struct Vec3_0055c6b0
{
    // src: GUESS (confidence: low)
    Vec3_0055c6b0() {}
    // src: GUESS (confidence: low)
    Vec3_0055c6b0(float fX, float fY, float fZ) : m_fX(fX), m_fY(fY), m_fZ(fZ) {}
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
};
// src: GUESS (confidence: low)
class LinearRange_0055bb20
{
public:
    // src: GUESS (confidence: low) [0x0055bb20]
    float Evaluate(float t);
};
// src: GUESS (confidence: low)
class Camera_0055c6b0 : public LinearRange_0055bb20
{
public:
    // src: GUESS (confidence: low) [0x0055cd00]
    bool MoveBy(const Vec3_0055c6b0& kDirection, float fDistance);
    // src: GUESS (confidence: low) [0x0055cdc0]
    bool ZoomTo(const Vec3_0055c6b0& kDirection, float fStep);

    // src: GUESS (confidence: low)
    char m_ac00[0xdc];
    // src: GUESS (confidence: low)
    Vec3_0055c6b0 m_kPosition;
    // src: GUESS (confidence: low)
    int m_aie8[2];
    // src: GUESS (confidence: low)
    float m_ff0;
    // src: GUESS (confidence: low)
    int m_aif4[2];
    // src: GUESS (confidence: low)
    float m_fZoom;
};

// The number 0.15; the game has it at more than one place.
// src: GUESS (confidence: medium) [0x009596f4]
extern const float g_fZoomPower_009596f4;

// src: GUESS (confidence: low) [0x0055cdc0]
bool Camera_0055c6b0::ZoomTo(const Vec3_0055c6b0& kDirection, float fStep)
{
    m_fZoom = Evaluate(fStep);
    Vec3_0055c6b0 kWay;
    kWay.m_fZ = (float)(pow((double)2.7182817f, (double)(m_fZoom * g_fZoomPower_009596f4)) * m_ff0 - m_kPosition.m_fZ);
    float fScale = 1.0f / kDirection.m_fZ;
    kWay.m_fY = kDirection.m_fY * fScale * kWay.m_fZ;
    kWay.m_fX = kDirection.m_fX * fScale * kWay.m_fZ;
    return MoveBy(kWay, 1.0f);
}
