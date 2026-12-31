// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Moves a control's animation on by one step (the other controls are in f_0068b380.cpp).

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    // src: GUESS (confidence: low)
    __forceinline Point2_0069b1b0() {}
    // src: GUESS (confidence: low)
    __forceinline Point2_0069b1b0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Point2_0069b1b0(const Point2_0069b1b0& k) : x(k.x), y(k.y) {}
    // Takes its operand by value and adds into that copy, as the engine's vector type does.
    // src: GUESS (confidence: low)
    __forceinline Point2_0069b1b0 operator+(Point2_0069b1b0 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// The same as plain data.
// src: GUESS (confidence: low)
struct Pair_0068b3b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00698f10;
// src: GUESS (confidence: low)
struct Texture_006871e0;
// src: GUESS (confidence: low)
struct Texture_00685de0;
// src: GUESS (confidence: low)
class GlobalState_0055bbf0
{
public:
    // src: GUESS (confidence: low) [0x00685de0]
    Texture_00685de0* LoadTexture(const char* szFile);
};
// src: GUESS (confidence: low)
struct UIManager_004d3970
{
    char m_ac000[0x654];  // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kMouse;  // src: GUESS (confidence: low), +0x654
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
__forceinline Texture_006871e0* LoadTexture_0068b3b0(const char* szFile)
{
    return (Texture_006871e0*)((GlobalState_0055bbf0*)g_pUI_004d3970)->LoadTexture(szFile);
}

// src: GUESS (confidence: low)
class UnkCurve_0068b500
{
public:
    // src: GUESS (confidence: low) [0x0068b500]
    float Apply(float fTime) const;
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
    // src: GUESS (confidence: low) [0x00699cf0]
    void UpdateChildren(float fTime);
    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
};
// src: GUESS (confidence: low)
class Control_0068b3b0;
// src: GUESS (confidence: low)
struct Children_0068b3b0
{
    // src: GUESS (confidence: low)
    __forceinline Control_0068b3b0** Begin() const { return m_ppControls; }
    // src: GUESS (confidence: low)
    __forceinline Control_0068b3b0** End() const { return m_ppControls + m_uiCount; }
    int m_i00;  // src: GUESS (confidence: low)
    Control_0068b3b0** m_ppControls;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// What all controls have.
// src: GUESS (confidence: low)
class Control_0068b3b0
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
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V0a();
    // src: GUESS (confidence: low)
    virtual void V0b();
    // src: GUESS (confidence: low)
    virtual bool Contains(const Point2_0069b1b0* pPoint, const void* pArg2, const void* pArg3);
    // src: GUESS (confidence: low)
    virtual void V0d();
    // src: GUESS (confidence: low)
    virtual void V0e();
    // src: GUESS (confidence: low)
    virtual void V0f();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void Restart();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void V1a();
    // src: GUESS (confidence: low)
    virtual void V1b();
    // src: GUESS (confidence: low)
    virtual void V1c();
    // src: GUESS (confidence: low)
    virtual void V1d();
    // src: GUESS (confidence: low)
    virtual void V1e();
    // src: GUESS (confidence: low)
    virtual void V1f();
    // src: GUESS (confidence: low)
    virtual void V20();
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void OnReleased();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V2a();
    // src: GUESS (confidence: low)
    virtual void V2b();
    // src: GUESS (confidence: low)
    virtual void V2c();
    // src: GUESS (confidence: low)
    virtual void V2d();
    // src: GUESS (confidence: low)
    virtual void V2e();
    // src: GUESS (confidence: low)
    virtual void SetProgress(float fProgress);
    // src: GUESS (confidence: low)
    virtual void OnFinished();
    // src: GUESS (confidence: low)
    virtual void SetState(int iState);
    // src: GUESS (confidence: low)
    __forceinline Control_0069b1b0* Base() { return (Control_0069b1b0*)this; }

    char m_ac04[0x24];  // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kPosition;  // src: GUESS (confidence: low), +0x28
    Pair_0068b3b0 m_kSize;        // src: GUESS (confidence: low), +0x30
    char m_ac38[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    float m_fAlpha;  // src: GUESS (confidence: low)
    char m_ac48[0x2c];  // src: GUESS (confidence: low)
    unsigned int m_ui74;            // src: GUESS (confidence: low), +0x74
    Children_0068b3b0* m_pkChildren;  // src: GUESS (confidence: low), +0x78
    char m_ac7c[8];  // src: GUESS (confidence: low)
};
// Changes something over time.
// src: GUESS (confidence: low)
class Anim_0068b3b0 : public Control_0068b3b0
{
public:
    // src: GUESS (confidence: low) [0x0068bf80]
    void UpdateAnim(float fTime);
    float m_fTime;        // src: GUESS (confidence: low), +0x84
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fPauseStart;  // src: GUESS (confidence: low), +0x8c
    float m_fPauseEnd;  // src: GUESS (confidence: low)
    float m_fPause;       // src: GUESS (confidence: low), +0x94
    int m_i98;  // src: GUESS (confidence: low)
    unsigned int m_uiMode;  // src: GUESS (confidence: low), +0x9c
    char m_aca0[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0068bf80]
void Anim_0068b3b0::UpdateAnim(float fTime)
{
    unsigned int uiFlags;
    if (!(m_uiFlags & 0x800000))
    {
        if (m_fPause > 0.0f)
        {
            m_fPause -= fTime;
        }
        else
        {
            m_fTime += m_fSpeed * fTime;
            if (m_fTime < 1.0f)
            {
                SetProgress(((const UnkCurve_0068b500*)this)->Apply(m_fTime));
            }
            else
            {
                SetProgress(((const UnkCurve_0068b500*)this)->Apply(1.0f));
                switch (m_uiMode)
                {
                    case 0:
                    m_uiFlags &= ~0x400000;
                    m_fTime = 1.0f;
                    m_uiFlags |= 0x800000;
                    break;
                    case 1:
                    m_fTime = 0.0f;
                    if (m_fPauseEnd > 0.0f)
                    {
                        SetProgress(((const UnkCurve_0068b500*)this)->Apply(1.0f));
                        m_fPause = m_fPauseEnd;
                    }
                    else
                    {
                        SetProgress(((const UnkCurve_0068b500*)this)->Apply(0.0f));
                        m_fPause = m_fPauseStart;
                    }
                    break;
                    case 2:
                    case 3:
                    uiFlags = m_uiFlags;
                    m_fTime = 0.0f;
                    if (!(uiFlags & 0x400000))
                    {
                        uiFlags |= 0x400000;
                        m_fPause = m_fPauseEnd;
                    }
                    else
                    {
                        uiFlags &= ~0x400000;
                        if (m_uiMode == 3)
                        {
                            m_fTime = 1.0f;
                            uiFlags |= 0x800000;
                        }
                        else
                            m_fPause = m_fPauseStart;
                    }
                    m_uiFlags = uiFlags;
                    break;
                }
                OnFinished();
            }
        }
    }
    Base()->UpdateChildren(fTime);
}
