// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Makes a grid as large as the largest visible control on it, with some space around.
#include <algorithm>
#include <math.h>
// src: GUESS (confidence: low)
struct Vector2_006a5ff0
{
    // src: GUESS (confidence: low)
    Vector2_006a5ff0(float fX, float fY) : m_fX(fX), m_fY(fY) {}
    // src: GUESS (confidence: low)
    Vector2_006a5ff0(const Vector2_006a5ff0& k) { m_fX = k.m_fX; m_fY = k.m_fY; }
    // src: GUESS (confidence: low)
    __forceinline void Set(float fX, float fY) { m_fX = fX; m_fY = fY; }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006a5ff0 operator*(float f) const { return Vector2_006a5ff0(m_fX * f, m_fY * f); }
    // src: GUESS (confidence: low)
    __forceinline Vector2_006a5ff0 operator+(const Vector2_006a5ff0& k) const { return Vector2_006a5ff0(m_fX + k.m_fX,
            m_fY + k.m_fY); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(Vector2_006a5ff0 k) { m_fX += k.m_fX; m_fY += k.m_fY; }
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
class GridControl;
// src: GUESS (confidence: low)
struct Controls_006a5ff0
{
    // src: GUESS (confidence: low)
    GridControl** begin() const { return m_ppkControls; }
    // src: GUESS (confidence: low)
    GridControl** end() const { return m_ppkControls + m_uiControls; }
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    GridControl** m_ppkControls;
    // src: GUESS (confidence: low)
    unsigned int m_uiControls;
};
// src: GUESS (confidence: low)
class GridControl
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
    // src: GUESS (confidence: low) [0x006a5ff0]
    void SizeToChildren();
    // src: GUESS (confidence: low)
    int m_ai04[7];
    // src: GUESS (confidence: low)
    Vector2_006a5ff0 m_kSize;
    // src: GUESS (confidence: low)
    int m_ai28[2];
    // src: GUESS (confidence: low)
    Vector2_006a5ff0 m_kInner;
    // src: GUESS (confidence: low)
    int m_ai38[2];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    int m_ai44[11];
    // src: GUESS (confidence: low)
    Vector2_006a5ff0 m_kGrow;
    // src: GUESS (confidence: low)
    Controls_006a5ff0* m_pkControls;
    // src: GUESS (confidence: low)
    int m_ai7c[3];
    // src: GUESS (confidence: low)
    Vector2_006a5ff0 m_kSpace;
};

void GridControl::SizeToChildren()
{
    m_kInner.Set(0.0f, 0.0f);
    if (m_pkControls)
    {
        GridControl** ppEnd = m_pkControls->end();
        for (GridControl** pp = m_pkControls->begin(); pp != ppEnd; ++pp)
        {
            GridControl* pkControl = *pp;
            if (!(pkControl->m_uiFlags & 0x40) && !(pkControl->m_uiFlags & 0x200))
            {
                m_kInner.m_fX = std::max(m_kInner.m_fX, pkControl->m_kSize.m_fX);
                m_kInner.m_fY = std::max(m_kInner.m_fY, pkControl->m_kSize.m_fY);
            }
        }
    }
    Vector2_006a5ff0 kSpace = m_kSpace;
    m_kInner += kSpace * 2.0f;
    m_kSize.Set(fabsf(m_kGrow.m_fX) + m_kInner.m_fX, fabsf(m_kGrow.m_fY) + m_kInner.m_fY);
    ((ControlBase*)this)->ReprocessAnchoring();
    Refresh();
}
