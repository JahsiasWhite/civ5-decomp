// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Three more passes of a UI control with a shape: each rebuilds the shape first if that is out of date, passes the
// call to the embedded part, then runs the base pass.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;

    Point2_0069b1b0() {}
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    Point2_0069b1b0(const Point2_0069b1b0& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    Point2_0069b1b0 operator+(Point2_0069b1b0 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }
};

// src: GUESS (confidence: low)
struct Rect_00698f10;
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);

    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset; // +0x28
    char m_pad30[0x40 - 0x30];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x7c - 0x48];
};

// src: GUESS (confidence: low)
struct Point2_0069ad50;
// src: GUESS (confidence: low)
class Control_0069ad50
{
public:
    // src: GUESS (confidence: low) [0x0069ad50]
    void PassEvent1C(int iEvent, const Point2_0069ad50* pPoint, const float* pfScale, int iArg4, int iArg5);
};
// Its event slots take the point and scale by reference here, as the caller passes
// temporaries.
// src: GUESS (confidence: low)
struct ControlPart_006b1350
{
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void HandleEvent1C(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5);
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void HandleClipped24(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);
    // src: GUESS (confidence: low)
    virtual void HandleClipped20(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);
};
// src: GUESS (confidence: low)
struct Shape_006b1350
{
    // src: GUESS (confidence: low) [0x005e9280]
    void Rebuild(void* pA, void* pB, void* pC);
    int m_i00;
};
// src: GUESS (confidence: low)
class Control_006b1350 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006b15a0]
    void PassEvent1C_006b15a0(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006b1410]
    void PassClipped20_006b1410(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x006b1660]
    void PassClipped24_006b1660(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
        const Rect_00698f10* pRect);

    char m_ac7c[8];
    // src: GUESS (confidence: low)
    ControlPart_006b1350 m_kPart;    // +0x84
    char m_ac88[0x5c];
    bool m_bShapeChanged;                // +0xe4, src: GUESS (confidence: low)
    char m_ace5[3];
    int m_aiE8[7];                       // +0xe8, src: GUESS (confidence: low)
    int m_ai104[6];                      // +0x104, src: GUESS (confidence: low)
    int m_ai11c[8];                      // +0x11c, src: GUESS (confidence: low)
    Shape_006b1350 m_kShape;         // +0x13c, src: GUESS (confidence: low)
};

void Control_006b1350::PassClipped20_006b1410(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale,
                                              int iArg4, int iArg5,
    const Rect_00698f10* pRect)
{
    if (m_bShapeChanged)
    {
        m_kShape.Rebuild(m_ai11c, m_ai104, m_aiE8);
        m_bShapeChanged = false;
    }
    m_kPart.HandleClipped20(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pRect);
    PassClipped20(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
}

void Control_006b1350::PassEvent1C_006b15a0(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale,
                                            int iArg4, int iArg5)
{
    if (m_bShapeChanged)
    {
        m_kShape.Rebuild(m_ai11c, m_ai104, m_aiE8);
        m_bShapeChanged = false;
    }
    m_kPart.HandleEvent1C(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5);
    ((Control_0069ad50*)this)->PassEvent1C(iEvent, (const Point2_0069ad50*)pPoint, pfScale, iArg4, iArg5);
}

void Control_006b1350::PassClipped24_006b1660(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale,
                                              int iArg4, int iArg5,
    const Rect_00698f10* pRect)
{
    if (m_bShapeChanged)
    {
        m_kShape.Rebuild(m_ai11c, m_ai104, m_aiE8);
        m_bShapeChanged = false;
    }
    m_kPart.HandleClipped24(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pRect);
    PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
}
