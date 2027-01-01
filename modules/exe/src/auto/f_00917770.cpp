// c5d-cflags: +/GL
// c5d-review: the exported caller lets LTCG choose the original register convention.
// Round_0091a420 uses the x87 rounding mode, as in the existing curve encoders.
#include "Curve_0091a420.h"

// src: GUESS (confidence: medium)
struct EaseControl_00917770
{
    char m_ac00[0x74];  // src: GUESS (confidence: low)
    float m_fStartTime;  // src: GUESS (confidence: medium)
    float m_fEndTime;  // src: GUESS (confidence: medium)
    unsigned int m_uiWeights;  // src: GUESS (confidence: medium)
};

// The final two Bezier weights are zero, so the curve ends flat at zero.
// src: GUESS (confidence: medium) [0x00917770]
void SetEaseOut_00917770(EaseControl_00917770* pkControl, float fStartTime, float fFirst, float fEndTime, float fSecond)
{
    pkControl->m_fStartTime = fStartTime;
    pkControl->m_fEndTime = fEndTime;
    unsigned int uiFirst = (unsigned int)Round_0091a420(fFirst * 255.0f);
    unsigned int uiSecond = (unsigned int)Round_0091a420(fSecond * 255.0f);
    unsigned int uiThird = (unsigned int)Round_0091a420(0.0f);
    unsigned int uiLast = (unsigned int)Round_0091a420(0.0f);
    pkControl->m_uiWeights = uiFirst | (uiSecond << 8) | (uiThird << 16) | (uiLast << 24);
}

// src: GUESS (confidence: low)
__declspec(dllexport) void SetEaseOutCaller_00917770(EaseControl_00917770* pkControl, float fStartTime, float fFirst,
                                                     float fEndTime, float fSecond)
{
    SetEaseOut_00917770(pkControl, fStartTime, fFirst, fEndTime, fSecond);
}
