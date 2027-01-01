// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Moves a thing by the mouse, as far as it lets itself be moved: along its own third axis, about its center, or over the ground.
#include "Thing_0079c490.h"

// c5d-review: the two globals are file-static; that is what lets the compiler move their stores.
// src: GUESS (confidence: low) [0x02c637e8]
static int g_iMouseY_02c637e8;
// src: GUESS (confidence: low) [0x02c637ec]
static int g_iMouseX_02c637ec;

void Thing_0079c490::OnMouseMove(int iX, int iY, bool bDrag, bool bAlternate, bool bPush)
{
    if (bDrag)
    {
        const float fX = (g_iMouseX_02c637ec + iX) * 0.5f;
        const float fY = (g_iMouseY_02c637e8 + iY) * 0.5f;
        if (bAlternate)
        {
            if (bPush)
            {
                if (m_uiMoves & 4)
                {
                    const float fPush = m_fPushSpeed * fY;
                    const Vector3_0079c490 kAxis(m_kToWorld.m_aaf[2][0], m_kToWorld.m_aaf[2][1], m_kToWorld.m_aaf[2][2]);
                    const Vector3_0079c490 kAt(m_kToWorld.m_aaf[3][0], m_kToWorld.m_aaf[3][1], m_kToWorld.m_aaf[3][2]);
                    const Vector3_0079c490 kStep(kAxis.m_fX * fPush, kAxis.m_fY * fPush, kAxis.m_fZ * fPush);
                    const Vector3_0079c490 kNew(kAt.m_fX + kStep.m_fX, kAt.m_fY + kStep.m_fY, kAt.m_fZ + kStep.m_fZ);
                    m_kToWorld.m_aaf[3][0] = kNew.m_fX;
                    m_kToWorld.m_aaf[3][1] = kNew.m_fY;
                    m_kToWorld.m_aaf[3][2] = kNew.m_fZ;
                    m_kToWorld.m_aaf[3][3] = 1.0f;
                }
            }
            else if (m_uiMoves & 1)
                TurnAbout(-(m_fTurnSpeed * fY), -(m_fTurnSpeed * fX), m_kCenter);
        }
        else if (m_uiMoves & 2)
            Slide(iX, iY);
    }
    g_iMouseX_02c637ec = iX;
    g_iMouseY_02c637e8 = iY;
}
