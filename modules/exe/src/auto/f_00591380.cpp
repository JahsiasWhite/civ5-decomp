// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The body of a parallel loop (TBB's parallel_for with an index and a step): divides each vector of the range by its last number.
// src: GUESS (confidence: low)
struct Vec4_00591380
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Range_00591380
{
    unsigned int m_uiEnd;    // src: GUESS (confidence: low)
    unsigned int m_uiBegin;  // src: GUESS (confidence: low)
    unsigned int m_uiGrain;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Divide_00591380
{
    // src: GUESS (confidence: low)
    __forceinline void operator()(unsigned int ui) const
    {
        const float f = (float)(1.0 / m_pkVectors[ui].w);
        m_pkVectors[ui].x *= f;
        m_pkVectors[ui].y *= f;
        m_pkVectors[ui].z *= f;
    }
    Vec4_00591380* m_pkVectors;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Body_00591380
{
public:
    // src: GUESS (confidence: low) [0x00591380]
    void operator()(const Range_00591380& kRange) const;

private:
    const Divide_00591380& m_kWork;  // src: GUESS (confidence: low)
    unsigned int m_uiBegin;          // src: GUESS (confidence: low)
    unsigned int m_uiStep;           // src: GUESS (confidence: low)
};

void Body_00591380::operator()(const Range_00591380& kRange) const
{
    unsigned int ui = m_uiBegin + kRange.m_uiBegin * m_uiStep;
    for (unsigned int i = kRange.m_uiBegin; i < kRange.m_uiEnd; ++i, ui += m_uiStep)
        m_kWork(ui);
}
