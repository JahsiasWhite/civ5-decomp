// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE
#include "Camera_0055c6b0.h"

// src: GUESS (confidence: low) [0x0055d450]
void Camera_0055c6b0::OnZoomOut_0055d450(const ZoomEvent_0055d610* pkEvent)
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
    Vec3_0055c6b0 kDirection(kWay.x, kWay.y, kWay.z);
    kDirection.Normalize();
    if (!ZoomTo(kDirection, -pkEvent->m_fStep))
    {
        m_kPoints.GetPoint(kDirection, 2);
        ZoomTo(kDirection, -pkEvent->m_fStep);
    }
}
