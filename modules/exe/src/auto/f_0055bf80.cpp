// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include <string.h>
#include "View_0055c5f0.h"

// src: GUESS (confidence: medium) [0x0055bf80]
void View_0055c5f0::Reset()
{
    m_kCamera.Reset();
    m_kDC.Zero();
    m_fE8 = 1.0f;
    m_fEC = 2.0f;
    m_fF0 = 50.0f;
    m_fF4 = 11.0f;
    m_fF8 = 20.5f;
    m_fFC = 7.0f;
    m_f100 = 0.0f;
    m_b104 = false;
    m_b106 = false;
    m_b107 = false;
    m_b108 = false;
    m_fLeft = 0.0f;
    m_fTop = 0.0f;
    m_fRight = 0.0f;
    m_fBottom = 0.0f;
    m_b105 = false;
    m_b160 = false;
    m_f158 = 0.0f;
    m_f15C = 0.0f;
    m_k140 = Vector_0055c5f0();
    m_k14C = Vector_0055c5f0();
    memset(m_akEntries, 0, sizeof(m_akEntries));
}
