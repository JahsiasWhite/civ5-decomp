// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Makes a city's empty set of buildings.
#include <string.h>
#include "Buildings_005fcd90.h"

Buildings_005fcd90::Buildings_005fcd90()
{
    memset(m_abOpen, 0, sizeof(m_abOpen));
    m_fScale = 1.0f;
    m_b4a8 = false;
    m_b4a9 = false;
    m_b4aa = false;
    m_b4ab = false;
}
