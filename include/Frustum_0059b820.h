#pragma once

// src: GUESS (confidence: low)
struct Vec4_00598d00
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plane_0059b820
{
    // src: GUESS (confidence: low)
    __forceinline float GetDistance(const Vec4_00598d00& k) const { return x * k.x + y * k.y + z * k.z + w; }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Frustum_0059b820
{
    Plane_0059b820 m_akPlanes[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c26ac0]
extern Frustum_0059b820 g_akFrustums_00c26ac0[4];
// src: GUESS (confidence: low) [0x0095fe28]
extern const float g_fMargin_0095fe28;

// src: GUESS (confidence: low)
static __forceinline bool Contains_0059b820(unsigned int uiView, float fX, float fY, float fZ)
{
    for (int i = 0; i < 6; ++i)
    {
        const Plane_0059b820& kPlane = g_akFrustums_00c26ac0[uiView].m_akPlanes[i];
        float fDistance = kPlane.x * fX;
        fDistance += kPlane.z * fZ;
        fDistance += kPlane.y * fY;
        fDistance += kPlane.w;
        if (fDistance < g_fMargin_0095fe28)
            return false;
    }
    return true;
}
