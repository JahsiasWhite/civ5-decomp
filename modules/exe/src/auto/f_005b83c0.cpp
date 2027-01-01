// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Sets a camera's view: the point it looks at, its two angles and its own distance. The rest of the view starts over.

#include "Camera_005b83c0.h"

int Camera_005b83c0::SetView(const Vector3_005b83c0* pTarget, const Vector2_005b83c0* pAngles)
{
    View_005b83c0 kView;
    kView.m_bAnglesSet = true;
    kView.m_kTarget = *pTarget;
    kView.m_kAngles = Vector3_005b83c0(pAngles->x, pAngles->y, m_fDistance);
    kView.m_bTargetSet = true;
    kView.m_bShiftSet = false;
    ((int*)&kView.m_kKept)[1] = ((const int*)&m_pView->m_kKept)[1];
    ((int*)&kView.m_kKept)[2] = ((const int*)&m_pView->m_kKept)[2];
    ((int*)&kView.m_kKept)[0] = ((const int*)&m_pView->m_kKept)[0];
    *m_pView = kView;
    return 0;
}
