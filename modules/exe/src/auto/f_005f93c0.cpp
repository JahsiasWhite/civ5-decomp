// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/GS-
// Eases between two values: the time's share of the way, kept between 0 and 1, goes through the smooth curve that
// starts and ends level.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
__forceinline float Min_005f93c0(float fA, float fB)
{
    float f;
    _mm_store_ss(&f, _mm_min_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return f;
}
// src: GUESS (confidence: low)
__forceinline float Max_005f93c0(float fA, float fB)
{
    _mm_store_ss(&fA, _mm_max_ss(_mm_set_ss(fA), _mm_load_ss(&fB)));
    return fA;
}
// src: GUESS (confidence: low)
struct Ease_005f93c0
{
    float m_fStart;   // src: GUESS (confidence: medium)
    float m_fLength;  // src: GUESS (confidence: medium)
    float m_fFrom;    // src: GUESS (confidence: medium)
    float m_fTo;      // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x005f93c0]
float EvaluateEase_005f93c0(const Ease_005f93c0& kEase, float fTime)
{
    float t = Max_005f93c0(0.0f, Min_005f93c0((fTime - kEase.m_fStart) / kEase.m_fLength, 1.0f));
    float u = 1.0f - t;
    return kEase.m_fFrom * ((3.0f * t + u) * u * u) + kEase.m_fTo * ((3.0f * u + t) * t * t);
}
