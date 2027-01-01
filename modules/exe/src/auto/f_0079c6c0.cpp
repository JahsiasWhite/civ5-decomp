// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Slide the camera along its right and up axes using mouse displacement and viewing distance.
#include <math.h>
#include "Thing_0079c490.h"

// src: GUESS (confidence: low) [0x0079c6c0]
void Thing_0079c490::Slide(int iX, int iY)
{
    const float fWidth = m_fRight - m_fLeft;
    const float fHeight = m_fTop - m_fBottom;
    const float fAngle = 2.0f * atan(fWidth * 0.5f);
    const float fYAngle = fAngle * (fHeight / fWidth);

    const Vector3_0079c490 kRight(m_kToWorld.m_aaf[0][0], m_kToWorld.m_aaf[0][1], m_kToWorld.m_aaf[0][2]);
    const Vector3_0079c490 kUp(m_kToWorld.m_aaf[1][0], m_kToWorld.m_aaf[1][1], m_kToWorld.m_aaf[1][2]);
    const Vector3_0079c490 kAt(m_kToWorld.m_aaf[3][0], m_kToWorld.m_aaf[3][1], m_kToWorld.m_aaf[3][2]);
    const Vector3_0079c490 kForward(m_kToWorld.m_aaf[2][0], m_kToWorld.m_aaf[2][1], m_kToWorld.m_aaf[2][2]);

    const float fDistance = kAt.m_fX * kForward.m_fX + kAt.m_fZ * kForward.m_fZ + kAt.m_fY * kForward.m_fY;
    const float fDx = -(tan(fAngle * iX / m_uiWidth) * fDistance);
    const float fDy = tan(fYAngle * iY / m_uiHeight) * fDistance;

    const Vector3_0079c490 kDy(kUp.m_fX * fDy, kUp.m_fY * fDy, kUp.m_fZ * fDy);
    const Vector3_0079c490 kMoved(kAt.m_fX + kRight.m_fX * fDx, kAt.m_fY + kRight.m_fY * fDx, kAt.m_fZ + kRight.m_fZ * fDx);
    const Vector3_0079c490 kNew(kDy.m_fX + kMoved.m_fX, kDy.m_fY + kMoved.m_fY, kDy.m_fZ + kMoved.m_fZ);
    m_kToWorld.m_aaf[3][0] = kNew.m_fX;
    m_kToWorld.m_aaf[3][1] = kNew.m_fY;
    m_kToWorld.m_aaf[3][2] = kNew.m_fZ;
    m_kToWorld.m_aaf[3][3] = 1.0f;
}
