#include <algorithm>

// src: GUESS (confidence: medium)
struct Curve_0048b290
{
    virtual ~Curve_0048b290() {}  // src: GUESS (confidence: low)
    virtual void Slot1() = 0;  // src: GUESS (confidence: low)
    virtual void Slot2() = 0;  // src: GUESS (confidence: low)
    virtual float Evaluate(float value) = 0;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Segment_0048b290
{
    int index;  // src: GUESS (confidence: high)
    int reverseInput;  // src: GUESS (confidence: high)
    int reverseOutput;  // src: GUESS (confidence: high)
    float length;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium)
struct Curves_0048b290
{
    int m_unknown[2];  // src: GUESS (confidence: low)
    Curve_0048b290** m_curves;  // src: GUESS (confidence: high)

    // src: GUESS (confidence: medium) [0x0048b340]
    float EvaluateSegments(float value, const Segment_0048b290* segments, int count) const;
};

// src: GUESS (confidence: medium) [0x0048b290]
static float __stdcall Evaluate_0048b290(const Curves_0048b290* curves, int index, float value,
                                        int reverseInput, int reverseOutput)
{
    if (index == -1)
        return 0.0f;
    value = std::max(std::min(1.0f, value), 0.0f);
    if (reverseInput)
        value = 1.0f - value;
    value = curves->m_curves[index]->Evaluate(value);
    if (reverseOutput)
        value = 1.0f - value;
    return value;
}

float Curves_0048b290::EvaluateSegments(float value, const Segment_0048b290* segments, int count) const
{
    value = std::max(std::min(1.0f, value), 0.0f);
    if (count == 1)
        return Evaluate_0048b290(this, segments->index, value, segments->reverseInput, segments->reverseOutput);

    float start = 0.0f;
    const Segment_0048b290* end = segments + count;
    for (const Segment_0048b290* p = segments; p < end; ++p)
    {
        const float length = p->length;
        const float next = start + length;
        if (next >= value)
            return Evaluate_0048b290(this, p->index, (value - start) / length,
                                     p->reverseInput, p->reverseOutput);
        start = next;
    }
    return 0.0f;
}
