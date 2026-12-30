// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// A scrolling UI container's input (slot 0x14): the mouse wheel over the container or one of its scroll parts scrolls a
// step; other messages go to the scroll parts, then to the children that do not move with the scrolling, and last, with
// the mouse over the container, to the rest of the children.
// src: GUESS (confidence: low)
struct Vector2
{
    // src: GUESS (confidence: low)
    Vector2() {}
    // src: GUESS (confidence: low)
    Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    Vector2(const Vector2& o) : x(o.x), y(o.y) {}
    Vector2 Plus(const Vector2& o) const { return Vector2(x + o.x, y + o.y); }
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    Vector2 operator+(Vector2 o) const
    {
        o.x += x;
        o.y += y;
        return o;
    }

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
struct InputState_00699110;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low)
    char m_ac000[0x654];
    // src: GUESS (confidence: low)
    int m_iState;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class InputControl_00699110;
// src: GUESS (confidence: low)
struct Back_006b3a90
{
    __forceinline Back_006b3a90(InputControl_00699110** pp) : m_pp(pp) {}
    __forceinline bool operator!=(const Back_006b3a90& o) const { return m_pp != o.m_pp; }
    __forceinline Back_006b3a90& operator++() { --m_pp; return *this; }
    __forceinline InputControl_00699110* operator*() const { return *m_pp; }

    InputControl_00699110** m_pp;
};
struct ControlList_0069b1b0
{
    __forceinline InputControl_00699110** rbegin() const { return m_ppData + m_uiCount - 1; }
    __forceinline InputControl_00699110** rend() const { return m_ppData - 1; }
    __forceinline Back_006b3a90 back_begin() const { return Back_006b3a90(m_ppData + m_uiCount - 1); }
    __forceinline Back_006b3a90 back_end() const { return Back_006b3a90(m_ppData - 1); }

    // src: GUESS (confidence: low)
    void* m_pVtbl;
    // src: GUESS (confidence: low)
    InputControl_00699110** m_ppData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
struct Point2_0069b1b0 : Vector2
{
    // src: GUESS (confidence: low)
    Point2_0069b1b0(const Vector2& o) : Vector2(o) {}
    Point2_0069b1b0(float fX, float fY) : Vector2(fX, fY) {}
};
// src: GUESS (confidence: low)
class InputControl_00699110
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low) [0x0069d850]
    virtual bool PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual bool HandleInput(InputState_00699110* pState, const Point2_0069b1b0* pPoint);

    // src: GUESS (confidence: low)
    char m_pad04[0x28 - 0x04];
    // src: GUESS (confidence: low)
    Vector2 m_kOffset;
    // src: GUESS (confidence: low)
    char m_pad30[0x40 - 0x30];
    // src: GUESS (confidence: low)
    unsigned int m_uFlags;
    // src: GUESS (confidence: low)
    char m_pad44[0x78 - 0x44];
    // src: GUESS (confidence: low)
    ControlList_0069b1b0* m_pChildren;
};
// src: GUESS (confidence: low)
class ScrollPanelControl : public InputControl_00699110
{
public:
    // src: GUESS (confidence: low) [0x006b39a0]
    void SetScrollValue(float fValue);
    // src: GUESS (confidence: low) [0x006b3a90]
    virtual bool PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint);

    // src: GUESS (confidence: low)
    char m_pad7c[0x9c - 0x7c];
    // src: GUESS (confidence: low)
    Vector2 m_kScroll;
    // src: GUESS (confidence: low)
    float m_fScrollValue;
    // src: GUESS (confidence: low)
    char m_pada8[0xb4 - 0xa8];
    // src: GUESS (confidence: low)
    float m_fStep;
    // src: GUESS (confidence: low)
    char m_padb8[0xc8 - 0xb8];
    // src: GUESS (confidence: low)
    InputControl_00699110* m_pFirst;
    // src: GUESS (confidence: low)
    InputControl_00699110* m_pSecond;
    // src: GUESS (confidence: low)
    InputControl_00699110* m_pScrollBar;
};
// src: GUESS (confidence: low)
bool ScrollPanelControl::PassInput(unsigned int uiMessage, int iArg2, int iArg3, const Point2_0069b1b0* pPoint)
{
    bool bHandled = false;
    if ((m_uFlags & 0x20000) == 0)
    {
        if (uiMessage == 0x20a)
        {
            if (HandleInput((InputState_00699110*)&g_pUI_004d3970->m_iState, pPoint)
                || (m_pScrollBar != 0 && m_pScrollBar->HandleInput((InputState_00699110*)&g_pUI_004d3970->m_iState,
                    &Point2_0069b1b0(*pPoint + m_kOffset)))
                || (m_pFirst != 0 && m_pFirst->HandleInput((InputState_00699110*)&g_pUI_004d3970->m_iState,
                    &Point2_0069b1b0(*pPoint + m_kOffset)))
                || (m_pSecond != 0 && m_pSecond->HandleInput((InputState_00699110*)&g_pUI_004d3970->m_iState,
                    &Point2_0069b1b0(*pPoint + m_kOffset))))
            {
                if ((short)((unsigned int)iArg2 >> 16) > 0)
                    SetScrollValue(m_fScrollValue - m_fStep);
                else
                    SetScrollValue(m_fScrollValue + m_fStep);
                bHandled = true;
            }
        }
        if (!bHandled && (~m_uFlags & 0x1000000) != 0)
        {
            if (m_pScrollBar != 0)
                bHandled = m_pScrollBar->PassInput(uiMessage, iArg2, iArg3, &Point2_0069b1b0(*pPoint + m_kOffset));
            if (!bHandled && m_pFirst != 0)
                bHandled = m_pFirst->PassInput(uiMessage, iArg2, iArg3, &Point2_0069b1b0(*pPoint + m_kOffset));
            if (!bHandled && m_pSecond != 0)
                bHandled = m_pSecond->PassInput(uiMessage, iArg2, iArg3, &Point2_0069b1b0(*pPoint + m_kOffset));
        }
    }
    if ((m_uFlags & 0x2000000) != 0 && m_pChildren != 0)
    {
        Point2_0069b1b0 kPoint(*pPoint + m_kOffset);
        InputControl_00699110** ppFirst = m_pChildren->rend();
        for (InputControl_00699110** pp = m_pChildren->rbegin(); pp != ppFirst; --pp)
        {
            unsigned int uiFlags = (*pp)->m_uFlags;
            if ((uiFlags & 0x240) != 0 && (uiFlags & 0x2002) == 0 && (*pp)->PassInput(uiMessage, iArg2, iArg3, &kPoint))
                return true;
        }
    }
    if (!bHandled && HandleInput((InputState_00699110*)&g_pUI_004d3970->m_iState, pPoint))
        bHandled = InputControl_00699110::PassInput(uiMessage, iArg2, iArg3, &Point2_0069b1b0(*pPoint + m_kScroll));
    return bHandled;
}
