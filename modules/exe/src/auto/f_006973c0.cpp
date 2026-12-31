// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Passes of the user interface with a clip rectangle, for controls that hold one other control: that control gets
// them first, with the point moved by the outer control's offset and the scale multiplied by its own.

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x, y;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    Point2_0069b1b0() {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Point2_0069b1b0(const Point2_0069b1b0& o) : x(o.x), y(o.y) {}

    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    virtual void v00();

    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);

    char m_pad04[0x28 - 0x04];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kOffset; // +0x28
    char m_pad30[0x40 - 0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags; // +0x40
    // src: GUESS (confidence: low)
    float m_fAlpha; // +0x44
    char m_pad48[0x7c - 0x48];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Part_006973c0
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
    virtual void Pass(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                      const Rect_00698f10* pClip);
};
// src: GUESS (confidence: low)
class Object_006973c0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006973c0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);

    char m_pad7c[0x8c];     // src: GUESS (confidence: low)
    Part_006973c0 m_kPart;  // src: GUESS (confidence: low)
};
void Object_006973c0::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                    int iArg5,
                                    const Rect_00698f10* pClip)
{
    m_kPart.Pass(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    Control_0069b1b0::PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
}
// src: GUESS (confidence: low)
class Part_006a95b0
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
    virtual void Pass(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                      const Rect_00698f10* pClip);
};
// src: GUESS (confidence: low)
class Object_006a95b0 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006a95b0]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);

    char m_pad7c[0x8];      // src: GUESS (confidence: low)
    Part_006a95b0 m_kPart;  // src: GUESS (confidence: low)
};
void Object_006a95b0::PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                    int iArg5,
                                    const Rect_00698f10* pClip)
{
    m_kPart.Pass(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    Control_0069b1b0::PassClipped20(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
}
// src: GUESS (confidence: low)
class Part_006a9770
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low)
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void v02();
    // src: GUESS (confidence: low)
    virtual void Pass(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                      const Rect_00698f10* pClip);
};
// src: GUESS (confidence: low)
class Object_006a9770 : public Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x006a9770]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pClip);

    char m_pad7c[0x8];      // src: GUESS (confidence: low)
    Part_006a9770 m_kPart;  // src: GUESS (confidence: low)
};
void Object_006a9770::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                    int iArg5,
                                    const Rect_00698f10* pClip)
{
    m_kPart.Pass(iEvent, m_kOffset + *pPoint, m_fAlpha * *pfScale, iArg4, iArg5, pClip);
    Control_0069b1b0::PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pClip);
}
