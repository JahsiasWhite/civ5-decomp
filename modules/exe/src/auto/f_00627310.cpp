// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
#include "Unk_05f54f38.h"

// The paired adjustments share the two initialized doubles in the executable.
// src: GUESS (confidence: low) [0x00a34408]
static double g_dRate_00a34408 = 1.0;
// src: GUESS (confidence: low) [0x00a34410]
static double g_dPeriod_00a34410 = 60.0;

// src: GUESS (confidence: medium) [0x00627310]
double AdjustPeriod_00627310(double delta)
{
    const double period = delta + g_dPeriod_00a34410;
    if (period > 0.0)
    {
        g_dPeriod_00a34410 = period;
        if (g_unk_05f54f38->m_value != 0.0)
        {
            g_unk_05f54f38->m_value = g_dRate_00a34408;
            g_unk_05f54f38->m_value30 = 1.0 / period;
        }
    }
    return g_dPeriod_00a34410;
}

// src: GUESS (confidence: medium) [0x006272a0]
double AdjustRate_006272a0(double delta)
{
    const double rate = delta + g_dRate_00a34408;
    if (rate > 0.0)
    {
        g_dRate_00a34408 = rate;
        if (g_unk_05f54f38->m_value != 0.0)
        {
            g_unk_05f54f38->m_value = rate;
            if (g_dPeriod_00a34410 > 0.0)
                g_unk_05f54f38->m_value30 = 1.0 / g_dPeriod_00a34410;
            else
                g_unk_05f54f38->m_value30 = -1.0;
        }
    }
    return g_dRate_00a34408;
}
