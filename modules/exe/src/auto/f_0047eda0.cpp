// Seconds since a time read from the performance counter, or since the first call if that time is 0.
#include <windows.h>

// src: GUESS (confidence: medium) [0x06027510]
__int64 g_iTimerStart_0047eda0;
// src: GUESS (confidence: medium) [0x06027518]
__int64 g_iTimerFrequency_0047eda0;
// src: GUESS (confidence: medium) [0x06027520]
double g_fTimerPeriod_0047eda0;

// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iStart)
{
    if (g_fTimerPeriod_0047eda0 == 0.0)
    {
        QueryPerformanceFrequency((LARGE_INTEGER*)&g_iTimerFrequency_0047eda0);
        QueryPerformanceCounter((LARGE_INTEGER*)&g_iTimerStart_0047eda0);
        if (g_iTimerFrequency_0047eda0 != 0)
            g_fTimerPeriod_0047eda0 = 1.0 / (double)g_iTimerFrequency_0047eda0;
        else
            g_fTimerPeriod_0047eda0 = 1.0;
    }
    __int64 iNow;
    QueryPerformanceCounter((LARGE_INTEGER*)&iNow);
    if (iStart == 0)
        iStart = g_iTimerStart_0047eda0;
    iNow -= iStart;
    return (double)iNow * g_fTimerPeriod_0047eda0;
}
