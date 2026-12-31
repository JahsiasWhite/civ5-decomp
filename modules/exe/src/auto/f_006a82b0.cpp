// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Functions of the controls that draw lines, grids, panels that scroll, sliders and stacks.
#include <math.h>
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct Point2_0069b1b0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector2
{
    // src: GUESS (confidence: low)
    __forceinline Vector2(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector2(const Vector2& k) : x(k.x), y(k.y) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// A vector to calculate with.
// src: GUESS (confidence: low)
struct Vector_006ab580
{
    // src: GUESS (confidence: low)
    __forceinline Vector_006ab580(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline Vector_006ab580(const Vector_006ab580& k) : x(k.x), y(k.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vector_006ab580 operator-() const { return Vector_006ab580(-x, -y); }
    // src: GUESS (confidence: low)
    __forceinline Vector_006ab580 operator+(const Vector_006ab580& k) const
    {
        return Vector_006ab580(x + k.x, y + k.y);
    }
    // src: GUESS (confidence: low)
    __forceinline Vector_006ab580 operator-(const Vector_006ab580& k) const { return *this + (-k); }
    // src: GUESS (confidence: low)
    __forceinline operator Vector2() const { return Vector2(x, y); }
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Area_006aaa20
{
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fRight;  // src: GUESS (confidence: low)
    float m_fBottom;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Color_006aabf0
{
    float r;  // src: GUESS (confidence: low)
    float g;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float a;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Rect_00698f10;
// src: GUESS (confidence: low)
struct Vec4_006a8390;
// src: GUESS (confidence: low)
struct UnkRecord80_0313de88;
// src: GUESS (confidence: low)
struct Rect_006a8230;
// src: GUESS (confidence: low)
class Renderer_006a8230;
// src: GUESS (confidence: low)
class CmdQueue_008ccd80
{
public:
    // src: GUESS (confidence: low) [0x00832e00]
    void PushEntry(int iHandle, int iConstants, short sPass);
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    char m_ac000[0x6e8];  // src: GUESS (confidence: low)
    int m_iVertexFormat;           // src: GUESS (confidence: low), +0x6e8
    int m_i6ec;  // src: GUESS (confidence: low)
    CmdQueue_008ccd80* m_pkQueue;  // src: GUESS (confidence: low), +0x6f0
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class TextureRef_00580e70
{
public:
    int m_i00;  // src: GUESS (confidence: low)
    int m_iConstants;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5e040]
extern TextureRef_00580e70* g_pTexture_02c5e040;
// src: GUESS (confidence: low)
class Textures_004ef5d0
{
public:
    // src: GUESS (confidence: low) [0x0082c280]
    int CreateDynamicVertexBuffer(int iFormat, int iVertices, int iFlags);
};
// src: GUESS (confidence: low)
class HandleUser_0082a0e0
{
public:
    // src: GUESS (confidence: low) [0x0082a0e0]
    int ReleaseHandle(unsigned int uiHandle);
};
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x01893980]
extern MessageHandlers_01893980 g_kMessageHandlers_01893980;

// src: GUESS (confidence: low)
struct Point_00688ce0
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00688820
{
public:
    // src: GUESS (confidence: low) [0x00688820]
    int Advance_00688820(int iBytes);
};
// src: GUESS (confidence: low)
class Batch_00688ce0
{
public:
    // src: GUESS (confidence: low) [0x00688ce0]
    void AddLine(int iVertexBuffer, const Point_00688ce0& kStart, const Point_00688ce0& kEnd, float fWidth,
                 unsigned char ucKind);
};
// src: GUESS (confidence: low)
class DrawBatch_006888e0
{
public:
    // src: GUESS (confidence: low) [0x00688f10]
    void DrawFrame_00688f10(int iTexture, unsigned char ucKind);
};
// src: GUESS (confidence: low)
class Builder_006a50e0
{
public:
    // src: GUESS (confidence: low) [0x006a50e0]
    unsigned int BuildRecord3a(UnkRecord80_0313de88** ppRecord);
};
// src: GUESS (confidence: low)
class Meter_006a8390
{
public:
    // src: GUESS (confidence: low) [0x006a6910]
    void SetCorners(const Point2_0069b1b0* pPoint, const float* pfScale, const float* pfDepth, int iArg5,
                    const Vec4_006a8390* pkColor);
};
// src: GUESS (confidence: low)
class GridBox_006a8330;
// src: GUESS (confidence: low)
class Bar_006a8230
{
    friend class GridBox_006a8330;
    // src: GUESS (confidence: low) [0x006a6ed0]
    void DrawBack(Renderer_006a8230* pkRenderer, const float* pfOffset, const float* pfScale, int iA, int iB,
                  Rect_006a8230* pkRect);
};
// src: GUESS (confidence: low)
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x0069ae00]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0069afb0]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
    // src: GUESS (confidence: low) [0x00699cf0]
    void UpdateChildren(float fTime);
    // src: GUESS (confidence: low) [0x0069ec30]
    void AddChild(Control_0069b1b0* pkChild);
    // src: GUESS (confidence: low) [0x0069ec90]
    void InsertChild(Control_0069b1b0* pkChild, unsigned int uiPlace);
};
// src: GUESS (confidence: low)
class ControlBase_00699ee0
{
public:
    // src: GUESS (confidence: low) [0x00699ee0]
    void SetSize(float fWidth, float fHeight);
};
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x006992c0]
    void SetSize(Vector2 kSize);
};
// src: GUESS (confidence: low)
class GridControl
{
public:
    // src: GUESS (confidence: low) [0x006a7f20]
    void UpdateSlices();
};
// src: GUESS (confidence: low)
class LineControl
{
public:
    // src: GUESS (confidence: low) [0x006aaf10]
    void UpdateLine_006aaf10();
};
// src: GUESS (confidence: low)
class Sweep_006ac440
{
public:
    // src: GUESS (confidence: low) [0x006ac440]
    void UpdateRotations();
};
// src: GUESS (confidence: low)
class F6B4CE0
{
public:
    // src: GUESS (confidence: low) [0x006b4ce0]
    void apply(float fValue);
};
// src: GUESS (confidence: low)
class ScrollPanelControl
{
public:
    // src: GUESS (confidence: low) [0x006b39a0]
    void SetScrollValue(float fValue);
};
// src: GUESS (confidence: low)
class Host_0058c1b0
{
public:
    // src: GUESS (confidence: low) [0x006957e0]
    void SetHighBit(bool bOn);
};
// src: GUESS (confidence: low)
class Class_0049e4b0
{
public:
    // src: GUESS (confidence: low) [0x00693d50]
    void SetVal(int iValue);
};
// src: GUESS (confidence: low)
class Control_006a7e00
{
public:
    // src: GUESS (confidence: low) [0x006a7e90]
    void SetLines(unsigned int uiLines);
};
// src: GUESS (confidence: low)
struct Delegate_00694f10
{
    int m_i00;  // src: GUESS (confidence: low)
    void* m_pObject;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    void (*m_pfn)();
};
// src: GUESS (confidence: low) [0x00694f10]
void UnregisterDelegate_00694f10(const Delegate_00694f10& kDelegate);
// src: GUESS (confidence: low) [0x006b4d20]
void OnDestroy_006b61a0();

// What all controls have.
// src: GUESS (confidence: low)
class Control_006a8330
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
    virtual void V0c();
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
    virtual void UpdatePlace();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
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
    virtual void OnSize();
    char m_ac04[0x1c];  // src: GUESS (confidence: low)
    float m_fFullWidth;  // src: GUESS (confidence: low), +0x20
    float m_fFullHeight;  // src: GUESS (confidence: low)
    Vector2 m_kPosition;  // src: GUESS (confidence: low), +0x28
    float m_fWidth;       // src: GUESS (confidence: low), +0x30
    float m_fHeight;  // src: GUESS (confidence: low)
    int m_i38;  // src: GUESS (confidence: low)
    int m_i3c;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac44[0x2c];  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low), +0x70
    float m_fY;  // src: GUESS (confidence: low)
    char m_ac78[0xc];  // src: GUESS (confidence: low)
};
// A box made of nine parts of a texture.
// src: GUESS (confidence: low)
class GridBox_006a8330 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006a82b0]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x006a8330]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x006a8890]
    void SetGridSize(float fWidth, float fHeight);
    char m_ac84[0x1f4];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low), +0x278
};
// src: GUESS (confidence: low) [0x006a82b0]
void GridBox_006a8330::PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                     int iArg5, const Rect_00698f10* pRect)
{
    unsigned int uiRecord = ((Builder_006a50e0*)this)->BuildRecord3a(0);
    if (uiRecord != 0)
    {
        ((Meter_006a8390*)this)->SetCorners(pPoint, pfScale, (const float*)iArg4, iArg5, (const Vec4_006a8390*)pRect);
        g_pUI_004d3970->m_pkQueue->PushEntry(uiRecord, g_pTexture_02c5e040->m_iConstants, 1);
        ((Control_0069b1b0*)this)->PassClipped20(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
        ((HandleUser_0082a0e0*)g_pkTextures_0044d0f0)->ReleaseHandle(uiRecord);
    }
}
// src: GUESS (confidence: low) [0x006a8330]
void GridBox_006a8330::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                     int iArg5, const Rect_00698f10* pRect)
{
    ((Bar_006a8230*)this)->DrawBack((Renderer_006a8230*)iEvent, (const float*)pPoint, pfScale, iArg4, iArg5,
                                    (Rect_006a8230*)pRect);
    ((DrawBatch_006888e0*)iEvent)->DrawFrame_00688f10(m_iTexture, 1);
    ((Control_0069b1b0*)this)->PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
}
// src: GUESS (confidence: low) [0x006a8890]
void GridBox_006a8330::SetGridSize(float fWidth, float fHeight)
{
    ((ControlBase_00699ee0*)this)->SetSize(fWidth, fHeight);
    ((GridControl*)this)->UpdateSlices();
}
// A picture.
// src: GUESS (confidence: low)
class Picture_006a8e90 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006a8e90]
    void SetPictureSize(float fWidth, float fHeight);
    char m_ac84[0x24];  // src: GUESS (confidence: low)
    float m_fPictureWidth;  // src: GUESS (confidence: low), +0xa8
    float m_fPictureHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006a8e90]
void Picture_006a8e90::SetPictureSize(float fWidth, float fHeight)
{
    m_fPictureWidth = fWidth;
    m_fPictureHeight = fHeight;
    ((ControlBase_00699ee0*)this)->SetSize(fWidth, fHeight);
}
// What the shader of a line needs.
// src: GUESS (confidence: low)
struct LineData_006aaa20
{
    Color_006aabf0 m_kColor;  // src: GUESS (confidence: low)
    float m_fX;  // src: GUESS (confidence: low), +0x10
    float m_fY;  // src: GUESS (confidence: low)
    float m_f18;  // src: GUESS (confidence: low)
    float m_fAlpha;  // src: GUESS (confidence: low), +0x1c
    float m_afClip[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Bits_006aaa20
{
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// A line from one point to another.
// src: GUESS (confidence: low)
class Line_006ab750 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006aaa20]
    void Draw(Unk_00688820* pkBatch, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5);
    // src: GUESS (confidence: low) [0x006aabf0]
    void DrawClipped(Unk_00688820* pkBatch, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                     const Color_006aabf0& kClip);
    // src: GUESS (confidence: low) [0x006ab580]
    void SetStart(float fX, float fY);
    // src: GUESS (confidence: low) [0x006ab600]
    void SetEnd(float fX, float fY);
    // src: GUESS (confidence: low) [0x006ab750]
    void UpdateLineLayout();
    Vector_006ab580 m_kStart;  // src: GUESS (confidence: low), +0x84
    Vector_006ab580 m_kEnd;  // src: GUESS (confidence: low)
    Bits_006aaa20 m_kColor;  // src: GUESS (confidence: low), +0x94
    char m_aca4[0x68];  // src: GUESS (confidence: low)
    float m_fLineWidth;  // src: GUESS (confidence: low), +0x10c
    int m_i110;  // src: GUESS (confidence: low)
    int m_iVertexBuffer;  // src: GUESS (confidence: low), +0x114
};
// src: GUESS (confidence: low) [0x006aaa20]
void Line_006ab750::Draw(Unk_00688820* pkBatch, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4,
                         int iArg5)
{
    LineData_006aaa20* pkData = (LineData_006aaa20*)pkBatch->Advance_00688820(sizeof(LineData_006aaa20));
    int* piColor = (int*)&pkData->m_kColor;
    piColor[0] = m_kColor.m_ai00[0];
    piColor[1] = m_kColor.m_ai00[1];
    piColor[2] = m_kColor.m_ai00[2];
    piColor[3] = m_kColor.m_ai00[3];
    pkData->m_fX = m_kPosition.x + kPoint.x;
    pkData->m_fY = kPoint.y + m_kPosition.y;
    pkData->m_fAlpha = fScale;
    ((Batch_00688ce0*)pkBatch)
        ->AddLine(m_iVertexBuffer, (const Point_00688ce0&)m_kStart, (const Point_00688ce0&)m_kEnd, m_fLineWidth, 0);
}
// src: GUESS (confidence: low) [0x006aabf0]
void Line_006ab750::DrawClipped(Unk_00688820* pkBatch, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4,
                                int iArg5, const Color_006aabf0& kClip)
{
    LineData_006aaa20* pkData = (LineData_006aaa20*)pkBatch->Advance_00688820(sizeof(LineData_006aaa20));
    int* piColor = (int*)&pkData->m_kColor;
    piColor[0] = m_kColor.m_ai00[0];
    piColor[1] = m_kColor.m_ai00[1];
    piColor[2] = m_kColor.m_ai00[2];
    piColor[3] = m_kColor.m_ai00[3];
    pkData->m_fX = m_kPosition.x + kPoint.x;
    pkData->m_fY = kPoint.y + m_kPosition.y;
    pkData->m_fAlpha = fScale;
    float fB = kClip.b;
    float fG = kClip.g;
    float fA = kClip.a;
    pkData->m_afClip[0] = kClip.r;
    pkData->m_afClip[1] = fB;
    pkData->m_afClip[2] = fG;
    pkData->m_afClip[3] = fA;
    ((Batch_00688ce0*)pkBatch)
        ->AddLine(m_iVertexBuffer, (const Point_00688ce0&)m_kStart, (const Point_00688ce0&)m_kEnd, m_fLineWidth, 1);
}
// src: GUESS (confidence: low) [0x006ab580]
void Line_006ab750::SetStart(float fX, float fY)
{
    m_kStart.x = fX;
    m_kStart.y = fY;
    ((ControlBase*)this)->SetSize(m_kEnd - m_kStart);
    ((LineControl*)this)->UpdateLine_006aaf10();
}
// src: GUESS (confidence: low) [0x006ab600]
void Line_006ab750::SetEnd(float fX, float fY)
{
    m_kEnd.x = fX;
    m_kEnd.y = fY;
    ((ControlBase*)this)->SetSize(m_kEnd - m_kStart);
    ((LineControl*)this)->UpdateLine_006aaf10();
}
// src: GUESS (confidence: low) [0x006ab750]
void Line_006ab750::UpdateLineLayout()
{
    m_iVertexBuffer = ((Textures_004ef5d0*)g_pkTextures_0044d0f0)
                          ->CreateDynamicVertexBuffer(10, 4, g_pUI_004d3970->m_iVertexFormat);
    ((LineControl*)this)->UpdateLine_006aaf10();
    ((Control_0069b1b0*)this)->UpdateLayout();
}
// A meter that is a part of a circle.
// src: GUESS (confidence: low)
class Sweep_006ac860 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006abdc0]
    void SetColor(Color_006aabf0 kColor);
    Bits_006aaa20 m_kColor;  // src: GUESS (confidence: low), +0x84
    char m_ac94[0x14];  // src: GUESS (confidence: low)
    float m_fStart;  // src: GUESS (confidence: low), +0xa8
    float m_fEnd;  // src: GUESS (confidence: low)
    char m_acb0[0x1c];  // src: GUESS (confidence: low)
    Bits_006aaa20 m_kFrontColor;  // src: GUESS (confidence: low), +0xcc
    char m_acdc[0x50];  // src: GUESS (confidence: low)
    Bits_006aaa20 m_kBackColor;  // src: GUESS (confidence: low), +0x12c
};
// src: GUESS (confidence: low) [0x006abdc0]
void Sweep_006ac860::SetColor(Color_006aabf0 kColor)
{
    m_kFrontColor = (Bits_006aaa20&)kColor;
    m_kBackColor = (Bits_006aaa20&)kColor;
    m_kColor = (Bits_006aaa20&)kColor;
}
// Tells the other buttons of a group which one is checked now.
// src: GUESS (confidence: low)
struct GroupMessage_006b07a0
{
    unsigned int m_uiGroup;  // src: GUESS (confidence: low)
    void* m_pkButton;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class RadioButton_006b07a0 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b07a0]
    void SetCheck(bool bCheck);
    char m_ac84[0x60c];  // src: GUESS (confidence: low)
    unsigned int m_uiGroup;  // src: GUESS (confidence: low), +0x690
};
// src: GUESS (confidence: low) [0x006b07a0]
void RadioButton_006b07a0::SetCheck(bool bCheck)
{
    ((Host_0058c1b0*)this)->SetHighBit(bCheck);
    if (bCheck)
    {
        GroupMessage_006b07a0 kMessage;
        kMessage.m_uiGroup = m_uiGroup;
        kMessage.m_pkButton = this;
        MessageHandler& kHandler =
            g_kMessageHandlers_01893980.m_akTables[g_kMessageHandlers_01893980.m_iCurrent].m_akHandlers[0x26];
        kHandler.m_pfnHandle(&kMessage, kHandler.m_pContext);
    }
}
// A panel that scrolls.
// src: GUESS (confidence: low)
class ScrollPanel_006b2280 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b2280]
    void SetPanelSize(float fWidth, float fHeight);
    char m_ac84[0x44];  // src: GUESS (confidence: low)
    Control_006a8330* m_pkUpButton;  // src: GUESS (confidence: low), +0xc8
    Control_006a8330* m_pkDownButton;  // src: GUESS (confidence: low)
    F6B4CE0* m_pkBar;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006b2280]
void ScrollPanel_006b2280::SetPanelSize(float fWidth, float fHeight)
{
    Vector2& kSize = (Vector2&)m_fWidth;
    kSize.x = fWidth;
    kSize.y = fHeight;
    if (m_pkBar)
    {
        if (m_uiFlags & 0x400000)
        {
            float fUp = m_pkUpButton ? m_pkUpButton->m_fHeight : 0.0f;
            float fDown = m_pkDownButton ? m_pkDownButton->m_fHeight : 0.0f;
            m_pkBar->apply(fHeight - fUp - fDown);
        }
        else
        {
            float fUp = m_pkUpButton ? m_pkUpButton->m_fWidth : 0.0f;
            float fDown = m_pkDownButton ? m_pkDownButton->m_fWidth : 0.0f;
            m_pkBar->apply(fWidth - fUp - fDown);
        }
    }
    m_fFullWidth = (float)fabs(m_fX) + m_fWidth;
    m_fFullHeight = (float)fabs(m_fY) + m_fHeight;
    UpdatePlace();
    OnSize();
}
// The bar of a panel.
// src: GUESS (confidence: low)
class ScrollBar_006b3e40 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b3e40]
    void ScrollBack(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x006b3e60]
    void ScrollForward(int iUnused1, int iUnused2);
    // src: GUESS (confidence: low) [0x006b3e80]
    void ScrollTo(float fValue, int iUnused1, int iUnused2);
    char m_ac84[0x20];  // src: GUESS (confidence: low)
    float m_fValue;  // src: GUESS (confidence: low), +0xa4
    char m_aca8[0xc];  // src: GUESS (confidence: low)
    float m_fStep;  // src: GUESS (confidence: low), +0xb4
};
// src: GUESS (confidence: low) [0x006b3e40]
void ScrollBar_006b3e40::ScrollBack(int iUnused1, int iUnused2)
{
    ((ScrollPanelControl*)this)->SetScrollValue(m_fValue - m_fStep);
}
// src: GUESS (confidence: low) [0x006b3e60]
void ScrollBar_006b3e40::ScrollForward(int iUnused1, int iUnused2)
{
    ((ScrollPanelControl*)this)->SetScrollValue(m_fStep + m_fValue);
}
// src: GUESS (confidence: low) [0x006b3e80]
void ScrollBar_006b3e40::ScrollTo(float fValue, int iUnused1, int iUnused2)
{
    ((ScrollPanelControl*)this)->SetScrollValue(fValue);
}
// A slider.
// src: GUESS (confidence: low)
class Slider_006b4d20 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b4e10]
    void SetSliderState(int iState);
    // src: GUESS (confidence: low) [0x006b6200]
    void Update(float fTime);
    char m_ac84[0xa8];  // src: GUESS (confidence: low)
    int m_iGrid;  // src: GUESS (confidence: low), +0x12c
};
// src: GUESS (confidence: low)
class SliderHandle_006b4d20 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b4d20]
    void OnMessage(const unsigned int& uiMessage);
};
// src: GUESS (confidence: low) [0x006b4d20]
void SliderHandle_006b4d20::OnMessage(const unsigned int& uiMessage)
{
    if (uiMessage == 0x202 || uiMessage == 0x247)
    {
        m_uiFlags |= 0x8000000;
        OnReleased();
        m_uiFlags &= ~0x400000;
    }
}
// src: GUESS (confidence: low) [0x006b4e10]
void Slider_006b4d20::SetSliderState(int iState)
{
    ((Class_0049e4b0*)this)->SetVal(iState);
    ((Control_006a7e00*)&m_iGrid)->SetLines(iState);
}
// src: GUESS (confidence: low) [0x006b6200]
void Slider_006b4d20::Update(float fTime)
{
    ((Control_0069b1b0*)this)->UpdateChildren(fTime);
    if (m_uiFlags & 0x8000000)
    {
        Delegate_00694f10 kDelegate;
        kDelegate.m_pfn = OnDestroy_006b61a0;
        kDelegate.m_pObject = this;
        UnregisterDelegate_00694f10(kDelegate);
        m_uiFlags &= ~0x8000000;
    }
}
// Puts its children below or beside each other.
// src: GUESS (confidence: low)
class Stack_006b67c0 : public Control_006a8330
{
public:
    // src: GUESS (confidence: low) [0x006b67b0]
    void SetPadding(short sPadding);
    // src: GUESS (confidence: low) [0x006b67c0]
    void AddToStack(Control_006a8330* pkChild);
    // src: GUESS (confidence: low) [0x006b6810]
    void InsertInStack(Control_006a8330* pkChild, unsigned int uiPlace);
    // src: GUESS (confidence: low)
    __forceinline void PrepareChild(Control_006a8330* pkChild)
    {
        if (m_iDirection != 1 && m_iDirection != 0)
        {
            if (!(pkChild->m_uiFlags & 0x40))
                pkChild->m_uiFlags &= ~0x30;
        }
        else if (!(pkChild->m_uiFlags & 0x200))
            pkChild->m_uiFlags &= ~0x180;
    }
    int m_iDirection;  // src: GUESS (confidence: low), +0x84
    int m_i88;  // src: GUESS (confidence: low)
    short m_sPadding;  // src: GUESS (confidence: low), +0x8c
};
// src: GUESS (confidence: low) [0x006b67b0]
void Stack_006b67c0::SetPadding(short sPadding)
{
    m_sPadding = sPadding;
}
// src: GUESS (confidence: low) [0x006b67c0]
void Stack_006b67c0::AddToStack(Control_006a8330* pkChild)
{
    PrepareChild(pkChild);
    ((Control_0069b1b0*)this)->AddChild((Control_0069b1b0*)pkChild);
}
// src: GUESS (confidence: low) [0x006b6810]
void Stack_006b67c0::InsertInStack(Control_006a8330* pkChild, unsigned int uiPlace)
{
    PrepareChild(pkChild);
    ((Control_0069b1b0*)this)->InsertChild((Control_0069b1b0*)pkChild, uiPlace);
}
