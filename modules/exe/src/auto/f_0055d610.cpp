// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Zooms the camera in to the place under the mouse, or straight ahead when the option says so.
#include "Camera_0055c6b0.h"

// src: GUESS (confidence: low)
void Camera_0055c6b0::OnZoom_0055d610(const ZoomEvent_0055d610* pkEvent)
{
    Vec3_0055c6b0 kDirection;
    if (g_bStraightZoom_00b4f5eb)
        m_kPoints.GetPoint(kDirection, 2);
    else
    {
        const Vec3_0055c6b0 kNearPlane(pkEvent->m_fX, pkEvent->m_fY, 0.0f);
        const Vec3_0055c6b0 kFarPlane(pkEvent->m_fX, pkEvent->m_fY, 1.0f);
        D3DXMATRIX kView;
        D3DXMATRIX kProjection;
        m_kPoints.GetMatrices(&kView, &kProjection);
        Vec3_0055c6b0 kNear;
        Vec3_0055c6b0 kFar;
        D3DXVec3Unproject(&kNear, &kNearPlane, 0, &kProjection, &kView, 0);
        D3DXVec3Unproject(&kFar, &kFarPlane, 0, &kProjection, &kView, 0);
        const Vec3_0055c6b0 kWay = kFar - kNear;
        kDirection = Vec3_0055c6b0(kWay);
        kDirection.Normalize();
    }
    if (!ZoomTo(kDirection, pkEvent->m_fStep) && !g_bStraightZoom_00b4f5eb)
    {
        m_kPoints.GetPoint(kDirection, 2);
        ZoomTo(kDirection, pkEvent->m_fStep);
    }
}
