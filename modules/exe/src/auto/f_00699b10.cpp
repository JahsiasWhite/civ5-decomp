// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Places a UI element inside its parent from its anchor flags, one axis at a time: stretched to the
// parent's size, centred (rounded to a whole pixel), or aligned to the far side.
#include <math.h>

// The 1.0f constant, under the name other files give it.
// src: GUESS (confidence: low) [0x00a1bc50]
extern "C" float g_float_009f72f4;

// The 0.0f constant, under the name f_0055b980.cpp gives it.
// src: GUESS (confidence: low) [0x00a1bc68]
extern float g_minPositive_00a0b4ec;

// src: GUESS (confidence: low)
__forceinline float Round_00699b10(const float& f)
{
    return (float)(f >= 0.0f ? floor(f + 0.5f) : ceil(f - 0.5f));
}
// src: GUESS (confidence: low)
struct Vec2_00699b10
{
    // src: GUESS (confidence: low)
    Vec2_00699b10(float fX, float fY) : x(fX), y(fY) {}

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LayoutParent_00699b10
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v0a();
    // src: GUESS (confidence: low)
    virtual void v0b();
    // src: GUESS (confidence: low)
    virtual void v0c();
    // src: GUESS (confidence: low)
    virtual void v0d();
    // src: GUESS (confidence: low)
    virtual void v0e();
    // src: GUESS (confidence: low)
    virtual void v0f();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual int GetType();

    char m_pad004[0x30 - 0x4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    float m_fWidth;         // +0x30
    // src: GUESS (confidence: low)
    float m_fHeight;        // +0x34
    char m_pad038[0x84 - 0x38];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_00699b10 m_kInnerSize;     // +0x84
};


// src: GUESS (confidence: low)
class LayoutElement_00699b10
{
public:
    // src: GUESS (confidence: low) [0x00699b10]
    void UpdatePosition();

    char m_pad000[0x28];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_00699b10 m_kPos;               // +0x28
    // src: GUESS (confidence: low)
    float m_fWidth;                     // +0x30
    // src: GUESS (confidence: low)
    float m_fHeight;                    // +0x34
    // src: GUESS (confidence: low)
    LayoutParent_00699b10* m_pParent;   // +0x38
    int m_i3c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uAnchor;             // +0x40
    char m_pad044[0x70 - 0x44];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_00699b10 m_kOffset;            // +0x70
};

void LayoutElement_00699b10::UpdatePosition()
{
    m_kPos = m_kOffset;
    LayoutParent_00699b10* pParent = m_pParent;
    if (!pParent)
        return;

    Vec2_00699b10 kParentSize(pParent->m_fWidth, pParent->m_fHeight);
    if (pParent->GetType() == 12 && !(m_uAnchor & 0x240))
        kParentSize = m_pParent->m_kInnerSize;

    if (m_uAnchor & 0x20)
    {
        if (m_uAnchor & 0x40)
            m_kPos.x += kParentSize.x;
        else
            m_kPos.x = (kParentSize.x - m_fWidth) - m_kPos.x * g_float_009f72f4;
    }
    else if (m_uAnchor & 0x10)
    {
        m_kPos.x += Round_00699b10((kParentSize.x - m_fWidth) * 0.5f);
    }
    else if (m_uAnchor & 0x40)
    {
        m_kPos.x = m_kPos.x * -1.0f - m_fWidth;
    }

    if (m_uAnchor & 0x100)
    {
        if (m_uAnchor & 0x200)
            m_kPos.y += kParentSize.y;
        else
            m_kPos.y = (kParentSize.y - m_fHeight) - m_kPos.y * g_float_009f72f4;
    }
    else if (m_uAnchor & 0x80)
    {
        m_kPos.y += Round_00699b10((kParentSize.y - m_fHeight) * 0.5f);
    }
    else if (m_uAnchor & 0x200)
    {
        m_kPos.y = m_kPos.y * -1.0f - m_fHeight;
    }
}
