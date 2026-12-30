// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Makes a control as large as the largest visible control on it, with some space around.
#include <algorithm>
#include <math.h>
// src: GUESS (confidence: low)
struct Vector2_0069a930
{
    // src: GUESS (confidence: low)
    Vector2_0069a930(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Vector2_0069a930(const Vector2_0069a930& k) { m_fX = k.m_fX; m_fY = k.m_fY; }
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY) { m_fX = fX; m_fY = fY; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_0069a930 operator*(float f) const { return Vector2_0069a930(m_fX * f, m_fY * f); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_0069a930 operator+(const Vector2_0069a930& k) const { return Vector2_0069a930(m_fX + k.m_fX,
            m_fY + k.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(Vector2_0069a930 k) { m_fX += k.m_fX; m_fY += k.m_fY; }
    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
};
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699ac0]
    void ReprocessAnchoring();
};
// src: GUESS (confidence: low)
class Unk_006987c0
{
public:
    // src: GUESS (confidence: low) [0x006992c0]
    void ForwardPair(Vector2_0069a930 kPair);
};
// src: GUESS (confidence: low)
class Control_006a4270;
// src: GUESS (confidence: low)
struct Controls_006a4270
{
    // src: GUESS (confidence: low)
    Control_006a4270** begin() const { return m_ppkControls; }
    // src: GUESS (confidence: low)
    Control_006a4270** end() const { return m_ppkControls + m_uiControls; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Control_006a4270** m_ppkControls;
    // src: GUESS (confidence: low)
    unsigned int m_uiControls;
};
// src: GUESS (confidence: low)
class Control_006a4270
{
public:
    // src: GUESS (confidence: low)
    virtual void Unk00();
    // src: GUESS (confidence: low)
    virtual void Unk04();
    // src: GUESS (confidence: low)
    virtual void Unk08();
    // src: GUESS (confidence: low)
    virtual void Unk0c();
    // src: GUESS (confidence: low)
    virtual void Unk10();
    // src: GUESS (confidence: low)
    virtual void Unk14();
    // src: GUESS (confidence: low)
    virtual void Unk18();
    // src: GUESS (confidence: low)
    virtual void Unk1c();
    // src: GUESS (confidence: low)
    virtual void Unk20();
    // src: GUESS (confidence: low)
    virtual void Unk24();
    // src: GUESS (confidence: low)
    virtual void Unk28();
    // src: GUESS (confidence: low)
    virtual void Unk2c();
    // src: GUESS (confidence: low)
    virtual void Unk30();
    // src: GUESS (confidence: low)
    virtual void Unk34();
    // src: GUESS (confidence: low)
    virtual void Unk38();
    // src: GUESS (confidence: low)
    virtual void Unk3c();
    // src: GUESS (confidence: low)
    virtual void Unk40();
    // src: GUESS (confidence: low)
    virtual void Unk44();
    // src: GUESS (confidence: low)
    virtual void Unk48();
    // src: GUESS (confidence: low)
    virtual void Unk4c();
    // src: GUESS (confidence: low)
    virtual void Unk50();
    // src: GUESS (confidence: low)
    virtual void Unk54();
    // src: GUESS (confidence: low)
    virtual void Unk58();
    // src: GUESS (confidence: low)
    virtual void Unk5c();
    // src: GUESS (confidence: low)
    virtual void Unk60();
    // src: GUESS (confidence: low)
    virtual void Unk64();
    // src: GUESS (confidence: low)
    virtual void Unk68();
    // src: GUESS (confidence: low)
    virtual void Unk6c();
    // src: GUESS (confidence: low)
    virtual void Unk70();
    // src: GUESS (confidence: low)
    virtual void Unk74();
    // src: GUESS (confidence: low)
    virtual void Unk78();
    // src: GUESS (confidence: low)
    virtual void Unk7c();
    // src: GUESS (confidence: low)
    virtual void Unk80();
    // src: GUESS (confidence: low)
    virtual void Unk84();
    // src: GUESS (confidence: low)
    virtual void Unk88();
    // src: GUESS (confidence: low)
    virtual void Unk8c();
    // src: GUESS (confidence: low)
    virtual void Unk90();
    // src: GUESS (confidence: low)
    virtual void Refresh();
    // src: GUESS (confidence: low) [0x006a4270]
    void AutoSize();
    // src: GUESS (confidence: low)
    int m_ai04[7];
    // src: GUESS (confidence: low)
    Vector2_0069a930 m_kSize;
    // src: GUESS (confidence: low)
    int m_ai28[2];
    // src: GUESS (confidence: low)
    Vector2_0069a930 m_kInner;
    // src: GUESS (confidence: low)
    int m_ai38[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    int m_ai44[11];
    // src: GUESS (confidence: low)
    Vector2_0069a930 m_kGrow;
    // src: GUESS (confidence: low)
    Controls_006a4270* m_pkControls;
    // src: GUESS (confidence: low)
    int m_ai7c[35];
    // src: GUESS (confidence: low)
    int m_iFrame;
    // src: GUESS (confidence: low)
    int m_ai10c[33];
    // src: GUESS (confidence: low)
    Vector2_0069a930 m_kSpace;
};

void Control_006a4270::AutoSize()
{
    m_kInner.Set(0.0f, 0.0f);
    if (m_pkControls)
    {
        Control_006a4270** ppEnd = m_pkControls->end();
        for (Control_006a4270** pp = m_pkControls->begin(); pp != ppEnd; ++pp)
        {
            Control_006a4270* pkControl = *pp;
            if (!(pkControl->m_uiFlags & 0x40) && !(pkControl->m_uiFlags & 0x200))
            {
                m_kInner.m_fX = std::max(m_kInner.m_fX, pkControl->m_kSize.m_fX);
                m_kInner.m_fY = std::max(m_kInner.m_fY, pkControl->m_kSize.m_fY);
            }
        }
    }
    m_kInner += m_kSpace * 2.0f;
    m_kSize.Set(fabsf(m_kGrow.m_fX) + m_kInner.m_fX, fabsf(m_kGrow.m_fY) + m_kInner.m_fY);
    ((ControlBase*)this)->ReprocessAnchoring();
    Refresh();
    ((Unk_006987c0*)&m_iFrame)->ForwardPair(m_kInner);
}
