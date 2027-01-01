// c5d-cflags: -/GL
#include "View_0055c5f0.h"

// src: GUESS (confidence: low) [0x008483e0]
int GetFeatures_0055c5f0();

View_0055c5f0::View_0055c5f0()
    : m_iFlags(0x40), m_kCamera(45.0f)
{
    m_iMode = -1;
    if (GetFeatures_0055c5f0() & 1)
        m_iMode = 1;
    Reset();
}
