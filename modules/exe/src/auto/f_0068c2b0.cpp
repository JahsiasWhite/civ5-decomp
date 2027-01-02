// c5d-cflags: -/GL
// A sliding animation: moves the control to the point between its two ends that the progress stands for.

// src: GUESS (confidence: medium)
struct Vector2
{
    // src: GUESS (confidence: low)
    Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}

    float x;  // src: GUESS (confidence: medium)
    float y;  // src: GUESS (confidence: medium)
};

// src: EXE
class ControlBase
{
public:
    // src: EXE [0x00699f50]
    void SetOffset(Vector2 vOffset);

    char m_ac00[0xac];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SlideAnim_0068c2b0 : public ControlBase
{
public:
    // src: GUESS (confidence: low) [0x0068c2b0]
    void SetProgress(float fProgress);

    Vector2 m_kStart;  // +0xac, src: GUESS (confidence: low)
    Vector2 m_kEnd;    // +0xb4, src: GUESS (confidence: low)
};

void SlideAnim_0068c2b0::SetProgress(float fProgress)
{
    const float fEndX = m_kEnd.x * fProgress;
    SetOffset(Vector2(fEndX + m_kStart.x * (1.0f - fProgress), m_kStart.y * (1.0f - fProgress) + m_kEnd.y * fProgress));
}
