// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include "Camera_005b83c0.h"
#include "Frustum_0059b820.h"
#include "View_006c5c90.h"

// src: GUESS (confidence: low) [0x00c16594]
extern float g_fMapWidth_007aba00;

// src: GUESS (confidence: low)
static __forceinline float DistanceSquaredXY_005b8470(const Vector3_005b83c0& a, const Vector3_005b83c0& b)
{
    Vector2_005b83c0 diff(a.x - b.x, a.y - b.y);
    return diff.x * diff.x + diff.y * diff.y;
}

void Camera_005b83c0::OnHexPair_005b8470(const HexVector_004c0190 (&aHexes)[2])
{
    Vector4_006c5c90 a, b;
    g_pkView_006c5c90->ProjectHex(&a, aHexes[0]);
    g_pkView_006c5c90->ProjectHex(&b, aHexes[1]);
    Vector3_005b83c0 first(a.m_fX, a.m_fY, a.m_fZ);
    Vector3_005b83c0 second;
    second.x = b.m_fX;
    second.y = b.m_fY;
    second.z = b.m_fZ;

    // Keep the last visible copy across the horizontal wrap.
    for (int i = -1; i <= 2; ++i)
    {
        Vector3_005b83c0 p(a.m_fX + i * g_fMapWidth_007aba00, a.m_fY, a.m_fZ);
        if (Contains_0059b820(0, p.x, p.y, p.z))
            first = p;
    }

    // The left copy supplies only the distance threshold. Keep the original on a tie.
    Vector3_005b83c0 q(b.m_fX, b.m_fY, b.m_fZ);
    q.x -= g_fMapWidth_007aba00;
    float best = DistanceSquaredXY_005b8470(q, first);
    for (int i = 0; i < 2; ++i)
    {
        q.x += g_fMapWidth_007aba00;
        float d = DistanceSquaredXY_005b8470(q, first);
        if (d < best)
        {
            best = d;
            second = q;
        }
    }
    SetView(&first, &second);
}
