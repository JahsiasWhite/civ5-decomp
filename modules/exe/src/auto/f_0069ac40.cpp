// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A UI control draws each of its children that isn't hidden or disabled (flags 0x2002), with the point moved into the
// control's space and the scale multiplied by the control's own. With the outline option on, it draws a frame around
// itself first.

// src: GUESS (confidence: low)
struct Vec2_0067d4b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Vec2_0067d4b0() {}
    // src: GUESS (confidence: low)
    Vec2_0067d4b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vec2_0067d4b0(const Vec2_0067d4b0& o) : x(o.x), y(o.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Vec2_0067d4b0 operator+(Vec2_0067d4b0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// A place and a size.
// src: GUESS (confidence: low)
struct Rect_0069ac40
{
    // src: GUESS (confidence: low)
    Rect_0069ac40(const Vec2_0067d4b0& kPos, Vec2_0067d4b0 kSize) : m_kPos(kPos), m_kSize(kSize) {}
    // src: GUESS (confidence: low)
    Rect_0069ac40(const Rect_0069ac40& k) : m_kPos(k.m_kPos), m_kSize(k.m_kSize) {}
    Vec2_0067d4b0 m_kPos;   // src: GUESS (confidence: low)
    Vec2_0067d4b0 m_kSize;  // src: GUESS (confidence: low)
};

class Control_0069ac40;
// src: GUESS (confidence: low)
struct ControlList_0069ac40
{
    void* m_pVtbl;                // src: GUESS (confidence: low)
    Control_0069ac40** m_ppData;  // +0x04, src: GUESS (confidence: low)
    unsigned int m_uiCount;       // +0x08, src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Control_0069ac40** Begin() const { return m_ppData; }
    // src: GUESS (confidence: low)
    Control_0069ac40** End() const { return m_ppData + m_uiCount; }
};
// The user interface; only what this needs is declared.
// src: GUESS (confidence: low)
struct Unk_0067d4b0
{
    unsigned char m_pad0[0x6e0];    // src: GUESS (confidence: low)
    Control_0069ac40* m_pDrawer;    // +0x6e0, src: GUESS (confidence: low)
    unsigned char m_pad6e4[8];      // src: GUESS (confidence: low)
    unsigned int m_uiOptions;       // +0x6ec, src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x0067d4b0]
    void DrawOutline(int iContext, Rect_0069ac40 kFrame);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Unk_0067d4b0* g_pInterface_0069ac40;

// src: GUESS (confidence: low)
class Control_0069ac40
{
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    virtual void Draw(int iContext, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x0069ac40]
    void DrawChildren(int iContext, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4, int iArg5);

private:
    char m_pad04[0x28 - 0x04];          // src: GUESS (confidence: low)
    Vec2_0067d4b0 m_kOffset;            // +0x28, src: GUESS (confidence: low)
    Vec2_0067d4b0 m_kSize;              // +0x30, src: GUESS (confidence: low)
    char m_pad38[0x40 - 0x38];          // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x40, src: GUESS (confidence: low)
    float m_fAlpha;                     // +0x44, src: GUESS (confidence: low)
    char m_pad48[0x78 - 0x48];          // src: GUESS (confidence: low)
    ControlList_0069ac40* m_pChildren;  // +0x78, src: GUESS (confidence: low)
};

void Control_0069ac40::DrawChildren(int iContext, const Vec2_0067d4b0* pPoint, const float* pfScale, int iArg4,
                                    int iArg5)
{
    if ((g_pInterface_0069ac40->m_uiOptions & 0x10) != 0 && this != g_pInterface_0069ac40->m_pDrawer)
        g_pInterface_0069ac40->DrawOutline(iContext, Rect_0069ac40(*pPoint + m_kOffset, m_kSize));
    if (m_pChildren != 0 && m_pChildren->m_uiCount > 0)
    {
        float fScale = m_fAlpha * *pfScale;
        Vec2_0067d4b0 kPoint = *pPoint + m_kOffset;
        Control_0069ac40** ppEnd = m_pChildren->End();
        for (Control_0069ac40** pp = m_pChildren->Begin(); pp != ppEnd; ++pp)
        {
            Control_0069ac40* pChild = *pp;
            if ((pChild->m_uiFlags & 0x2002) == 0)
                pChild->Draw(iContext, &kPoint, &fScale, iArg4, iArg5);
        }
    }
}
