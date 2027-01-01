// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Shows how full a bar is: sizes and places the filled and the empty picture of the bar, whole pixels only.
#include <math.h>

// src: GUESS (confidence: low)
__forceinline float Round_00690740(const float& f)
{
    return (float)(f >= 0.0f ? floor(f + 0.5f) : ceil(f - 0.5f));
}

// src: GUESS (confidence: high)
struct Vector2_00690740
{
    // src: GUESS (confidence: high)
    float x;
    // src: GUESS (confidence: high)
    float y;
};

// src: GUESS (confidence: medium)
class ControlBase_00690740
{
public:
    // src: GUESS (confidence: medium)
    __forceinline void SetSize(float fX, float fY)
    {
        m_kSize.x = fX;
        m_kSize.y = fY;
    }

    char m_ac00[0x28];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    Vector2_00690740 m_kPosition;
    // src: GUESS (confidence: high)
    Vector2_00690740 m_kSize;
    char m_ac38[0x94 - 0x38];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
enum FillDirection_00690740
{
    // src: GUESS (confidence: medium)
    FILL_BOTTOM_TO_TOP,
    // src: GUESS (confidence: medium)
    FILL_TOP_TO_BOTTOM,
    // src: GUESS (confidence: medium)
    FILL_RIGHT_TO_LEFT,
    // src: GUESS (confidence: medium)
    FILL_LEFT_TO_RIGHT
};

// src: EXE
class BarControl
{
public:
    // src: EXE [0x00690740]
    void SetPercent(float fPercent);

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: high)
    Vector2_00690740 m_kSize;
    char m_ac38[0x84 - 0x38];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    ControlBase_00690740 m_kFilled;
    // src: GUESS (confidence: medium)
    ControlBase_00690740 m_kEmpty;
    char m_ac1ac[0x1cc - 0x1ac];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    FillDirection_00690740 m_eDirection;
};

// src: EXE [0x00690740]
void BarControl::SetPercent(float fPercent)
{
    if (fPercent < 0.0f)
        fPercent = 0.0f;
    else if (fPercent > 1.0f)
        fPercent = 1.0f;

    switch (m_eDirection)
    {
    case FILL_LEFT_TO_RIGHT:
    {
        const float f = Round_00690740(m_kSize.x * fPercent);
        m_kFilled.SetSize(f, m_kSize.y);
        m_kEmpty.SetSize(m_kSize.x - f, m_kSize.y);
        m_kEmpty.m_kPosition.x = f;
        break;
    }
    case FILL_TOP_TO_BOTTOM:
    {
        const float f = Round_00690740(m_kSize.y * fPercent);
        m_kEmpty.m_kPosition.y = f;
        m_kEmpty.SetSize(m_kSize.x, m_kSize.y - f);
        m_kFilled.SetSize(m_kSize.x, f);
        break;
    }
    case FILL_RIGHT_TO_LEFT:
    {
        const float f = Round_00690740((1.0f - fPercent) * m_kSize.x);
        m_kEmpty.SetSize(f, m_kSize.y);
        m_kFilled.m_kPosition.x = f;
        m_kFilled.SetSize(m_kSize.x - f, m_kSize.y);
        break;
    }
    case FILL_BOTTOM_TO_TOP:
    {
        const float f = Round_00690740((1.0f - fPercent) * m_kSize.y);
        m_kEmpty.SetSize(m_kSize.x, f);
        m_kFilled.m_kPosition.y = f;
        m_kFilled.SetSize(m_kSize.x, m_kSize.y - f);
        break;
    }
    }
}
