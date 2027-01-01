// c5d-cflags: +/GL
// c5d-review: the exported wrapper stands in for the calls at 0x009174a6 and 0x00917503 so LTCG selects the internal float convention.
// src: GUESS (confidence: medium)
struct Bezier_009172c0
{
    float a, b, c, d;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x009172c0]
static float Evaluate_009172c0(float time, float start, float end, const Bezier_009172c0* curve)
{
    float range = end - start;
    float t;
    if (range != 0.0f)
    {
        t = (time - start) / range;
        if (t < 0.0f)
            t = 0.0f;
        else if (t > 1.0f)
            t = 1.0f;
    }
    else
        t = time < start ? 0.0f : 1.0f;

    const float u = 1.0f - t;
    return u * u * u * curve->a + 3.0f * u * t * (u * curve->b + t * curve->c)
         + t * t * t * curve->d;
}

// src: GUESS (confidence: low)
__declspec(dllexport) float Weight_009172c0(const Bezier_009172c0* curve, float start, float end, float time)
{
    return Evaluate_009172c0(time, start, end, curve);
}
