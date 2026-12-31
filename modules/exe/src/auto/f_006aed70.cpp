// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// How the button and the list of a pull-down control are laid out.
#include <math.h>

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec2_006adf40
{
    // src: GUESS (confidence: low)
    __forceinline Vec2_006adf40() {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006adf40(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vec2_006adf40 operator+(const Vec2_006adf40& k) const { return Vec2_006adf40(x + k.x, y + k.y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Point_006adf40
{
    // src: GUESS (confidence: low)
    __forceinline Point_006adf40(const Point_006adf40& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager
{
public:
    char m_ac000[0x654];  // src: GUESS (confidence: low)
    Point_006adf40 m_kMouse;  // src: GUESS (confidence: low), +0x654
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager* g_pUI_004d3970;
// src: GUESS (confidence: low)
class InputControl_00699110
{
public:
    // src: GUESS (confidence: low) [0x0069d850]
    virtual bool PassInput(unsigned int uiMessage, int iKey, int iValue, const Point2_0069b1b0* pkPlace);
};
// src: GUESS (confidence: low)
class PoolObject_00b23560
{
public:
    // src: GUESS (confidence: low) [0x006ad800]
    void ToggleOpen_006ad800();
};
// src: GUESS (confidence: low)
class PullDown_006adb20
{
public:
    // src: GUESS (confidence: low) [0x006adb20]
    void OnButton(int iFirst, int iSecond);
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
};
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffsetVal(float fX, float fY);
};
// An object and one of its member functions.
// src: GUESS (confidence: low)
struct Listener_006aed70
{
    typedef void (PullDown_006adb20::*Function)(int iFirst, int iSecond);
    // src: GUESS (confidence: low)
    __forceinline void Set(PullDown_006adb20* pkObject, Function pfn)
    {
        m_pkObject = pkObject;
        m_pfn = pfn;
    }
    PullDown_006adb20* m_pkObject;  // src: GUESS (confidence: low)
    Function m_pfn;  // src: GUESS (confidence: low)
};
// A part of the control.
// src: GUESS (confidence: low)
class Part_006adf40
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Resize();
    // src: GUESS (confidence: low)
    virtual bool OnInput(unsigned int uiMessage, int iKey, int iValue, Vec2_006adf40* pkPlace);
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual bool IsInside(const Point_006adf40& kMouse, Vec2_006adf40* pkPlace);

    char m_ac04[0x2c];  // src: GUESS (confidence: low)
    Point2_0069b1b0 m_kSize;  // src: GUESS (confidence: low), +0x30
    char m_ac38[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac44[0x2c];  // src: GUESS (confidence: low)
    float m_fOffsetX;  // src: GUESS (confidence: low), +0x70
    char m_ac74[0x14];  // src: GUESS (confidence: low)
    float m_fEdge;  // src: GUESS (confidence: low), +0x88
    char m_ac8c[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Button_006adf40 : public Part_006adf40
{
public:
    char m_ac98[0x24];  // src: GUESS (confidence: low)
    Listener_006aed70 m_kLeft;  // src: GUESS (confidence: low), +0xbc
    char m_acc4[8];  // src: GUESS (confidence: low)
    Listener_006aed70 m_kRight;  // src: GUESS (confidence: low), +0xcc
};
// src: GUESS (confidence: low)
class PullDown_006adf40
{
public:
    // src: GUESS (confidence: low) [0x006adf40]
    bool OnInput(unsigned int uiMessage, int iKey, int iValue, const Vec2_006adf40* pkPlace);
    // src: GUESS (confidence: low) [0x006aed70]
    void Layout();

    // src: GUESS (confidence: low)
    enum
    {
        FLAG_OPEN = 0x400000,
        FLAG_PRESSED = 0x1000000,
        FLAG_SCROLLS = 0x2000000
    };
    char m_ac000[0x28];  // src: GUESS (confidence: low)
    Vec2_006adf40 m_kOffset;  // src: GUESS (confidence: low), +0x28
    Point2_0069b1b0 m_kSize;  // src: GUESS (confidence: low), +0x30
    char m_ac038[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac044[0x50];  // src: GUESS (confidence: low)
    Button_006adf40* m_pkButton;  // src: GUESS (confidence: low), +0x94
    Part_006adf40 m_kGrid;        // src: GUESS (confidence: low), +0x98
    char m_ac130[0x1e4];  // src: GUESS (confidence: low)
    Part_006adf40 m_kPanel;  // src: GUESS (confidence: low), +0x314, its flags are at +0x354
    char m_ac3ac[0x30];  // src: GUESS (confidence: low)
    Part_006adf40* m_pkScrollBar;  // src: GUESS (confidence: low), +0x3dc
    char m_ac3e0[0xac];  // src: GUESS (confidence: low)
    float m_fSubButtonWidth;  // src: GUESS (confidence: low), +0x48c
    float m_fScrollBarComp;   // src: GUESS (confidence: low), +0x490
    Vec2_006adf40 m_kPlace;   // src: GUESS (confidence: low), +0x494
};
// src: GUESS (confidence: low) [0x006aed70]
void PullDown_006adf40::Layout()
{
    m_fScrollBarComp = 0.0f;
    m_kPanel.m_uiFlags &= ~0x120;
    m_kPanel.m_uiFlags |= 0x90;
    if (m_uiFlags & FLAG_SCROLLS)
    {
        if (m_pkScrollBar)
            m_fScrollBarComp = fabsf(m_pkScrollBar->m_fOffsetX) + m_pkScrollBar->m_kSize.x;
        ((ControlBase*)&m_kPanel)->SetOffsetVal((float)(floor(m_fScrollBarComp * 0.5f) * -1.0f), 0.0f);
    }
    m_fSubButtonWidth = m_kSize.x - m_kGrid.m_fEdge * 2.0f - m_fScrollBarComp;
    m_pkButton->m_kSize = m_kSize;
    m_pkButton->Resize();
    m_pkButton->m_kLeft.Set((PullDown_006adb20*)this, &PullDown_006adb20::OnButton);
    m_pkButton->m_kRight.Set((PullDown_006adb20*)this, &PullDown_006adb20::OnButton);
    m_kPanel.m_kSize.x = m_fSubButtonWidth;
    m_kGrid.m_kSize = m_kSize;
    m_kGrid.Resize();
    ((Control_0069b1b0*)this)->UpdateLayout();
}
