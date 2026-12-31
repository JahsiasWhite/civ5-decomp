// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// Small functions of the controls of the user interface: place, size, the point under the mouse, and the box to type in.
#include <stdio.h>
#include <string.h>

struct Vector2
{
    __forceinline Vector2(float fX, float fY) : x(fX), y(fY) {}
    __forceinline Vector2(const Vector2& k) : x(k.x), y(k.y) {}
    __forceinline Vector2 operator+(Vector2 k) const
    {
        k.x += x;
        k.y += y;
        return k;
    }
    float x;
    float y;
};
struct ScreenSize_00699a40
{
    __forceinline ScreenSize_00699a40(int iWidth, int iHeight) : x(iWidth), y(iHeight) {}
    int x;
    int y;
};
struct Box_0069ba10
{
    float m_fLeft;
    float m_fRight;
    float m_fTop;
    float m_fBottom;
};
struct UIManager_004d3970
{
    char m_ac000[0x644];
    int m_iWidth;  // +0x644
    int m_iHeight;
    char m_ac64c[8];
    Vector2 m_kMouse;  // +0x654
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
struct Attachment_004f8db0;
class Holder_004f8db0
{
public:
    // src: GUESS (confidence: low) [0x0067cbe0]
    void SetAttachment(Attachment_004f8db0* pkAttachment);
};
struct LogBuf77d020;
// src: GUESS (confidence: low) [0x0077d020]
void f_0077d020(LogBuf77d020** ppLog, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0040a140]
void __cdecl FormatBuffer128_0062b610(char* szBuffer, const char* szFormat, ...);
// src: SDK [0x009393a4]
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char* szText);

struct Delegate_00694f10
{
    int m_i00;
    void* m_pObject;
    void (*m_pfn)();
};
// src: GUESS (confidence: low) [0x00694f10]
void UnregisterDelegate_00694f10(const Delegate_00694f10& kDelegate);
// src: GUESS (confidence: low) [0x00693cf0]
void OnMessage_00693cf0();

class UnkLinkedHolder
{
public:
    // src: GUESS (confidence: low) [0x006b9970]
    int GetTargetField4();
};
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    LuaObject(const LuaObject& kOther);
    int m_ai00[2];
};
class Control_0069b1b0
{
public:
    // src: GUESS (confidence: low) [0x00699cf0]
    void UpdateChildren(float fTime);
};
class Control_00699fd0
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(Vector2 kOffset);
};
struct ItemArray_0069b920;
class Item_0069b920;
class Owner_0069b920
{
public:
    // src: GUESS (confidence: low) [0x0069b920]
    ItemArray_0069b920* RemoveItem(Item_0069b920* pkItem);
};
class Control_0069d8a0
{
public:
    // src: GUESS (confidence: low) [0x0069d8a0]
    int ReadPlace(const char* szText);
};
class Class_0049e4b0
{
public:
    // src: GUESS (confidence: low) [0x00693d50]
    void SetVal(int iValue);
};
struct Size_006a7e00
{
    __forceinline Size_006a7e00(float fX, float fY) : m_fWidth(fX), m_fHeight(fY) {}
    __forceinline Size_006a7e00(const Size_006a7e00& k) : m_fWidth(k.m_fWidth), m_fHeight(k.m_fHeight) {}
    float m_fWidth;
    float m_fHeight;
};
class Control_006a7e00
{
public:
    // src: GUESS (confidence: low) [0x006a7e00]
    void SetSize(Size_006a7e00 kSize);
    // src: GUESS (confidence: low) [0x006a7e40]
    void SetGridSize(float fWidth, float fHeight);
    // src: GUESS (confidence: low) [0x006a7e90]
    void SetLines(unsigned int uiLines);
    int m_ai00[1];
};
// A list that grows by doubling.
class ObjectPool_006a4750
{
public:
    // src: GUESS (confidence: low) [0x006a4750]
    void Grow(unsigned int uiSize);
    __forceinline void Add(void* p)
    {
        if (m_uiSize == m_uiCapacity)
            Grow(m_uiCapacity);
        void** ppSlot = m_ppData + m_uiSize;
        if (ppSlot)
            *ppSlot = p;
        ++m_uiSize;
    }
    void** m_ppData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
};
class SaveString_007975e0
{
public:
    // The shared block of the empty text.
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
};
class String_006a26e0
{
public:
    __forceinline String_006a26e0(const char* szText)
    {
        m_szText = (char*)SaveString_007975e0::GetInitData() + 12;
        ((Text_0045fda0*)this)->Assign(szText ? strlen(szText) : 0, szText, 0);
    }
    __forceinline String_006a26e0(const String_006a26e0& kOther) : m_szText(kOther.m_szText) {}
    char* m_szText;
};

class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffsetVal(float fX, float fY);
};
class Control_0069a050;
struct Children_0069a050
{
    __forceinline Control_0069a050** Begin() const { return m_ppControls; }
    __forceinline Control_0069a050** End() const { return m_ppControls + m_uiCount; }
    int m_i00;
    Control_0069a050** m_ppControls;
    unsigned int m_uiCount;
};
// What all controls have.
class Control_0069a050
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual bool IsInside(const Vector2* pkPoint, const Vector2* pkOffset);
    virtual void V0d();
    virtual void AddChild(Control_0069a050* pkChild);
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual int Count();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void SetSize(float fWidth, float fHeight);
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual void V30();
    virtual void SetState(int iState);
    // src: GUESS (confidence: low) [0x00698fb0]
    void SetWidth(float fWidth);
    // src: GUESS (confidence: low) [0x00698fd0]
    void SetHeight(float fHeight);
    // src: GUESS (confidence: low) [0x00699050]
    void WriteDebugInfo(LogBuf77d020* pkLog);
    // src: GUESS (confidence: low) [0x00699650]
    int GetKind();
    // src: GUESS (confidence: low) [0x00699950]
    void SetSizeCallback(LuaObject kFunction);
    // src: GUESS (confidence: low) [0x00699a40]
    void OnScreenSize(const int& iMessage);
    // src: GUESS (confidence: low) [0x00699f30]
    Vector2 GetSize() const;
    // src: GUESS (confidence: low) [0x0069a050]
    int CountDrawn();
    // src: GUESS (confidence: low) [0x0069a8a0]
    void SetX(float fX);
    // src: GUESS (confidence: low) [0x0069a8c0]
    void SetY(float fY);
    // src: GUESS (confidence: low) [0x0069b9a0]
    bool Contains(const Vector2* pkPoint, const Vector2* pkOffset);
    // src: GUESS (confidence: low) [0x0069ba10]
    bool ContainsClipped(const Vector2* pkPoint, const Vector2* pkOffset, const Box_0069ba10* pkClip);
    // src: GUESS (confidence: low) [0x0069dbf0]
    void MoveTo(Control_0069a050* pkParent);
    // src: GUESS (confidence: low) [0x0069dce0]
    void SetAnchor(const char* szText);
    // src: GUESS (confidence: low) [0x0069f0f0]
    void ListTexts(ObjectPool_006a4750& kList);

    char m_ac04[0x24];
    Vector2 m_kPosition;  // +0x28
    float m_fWidth;       // +0x30
    float m_fHeight;
    Owner_0069b920* m_pkParent;  // +0x38
    char m_ac3c[4];
    unsigned int m_uiFlags;  // +0x40
    char m_ac44[8];
    LuaObject m_kSizeCallback;  // +0x4c
    char m_ac54[8];
    int m_iText;  // +0x5c
    char m_ac60[0x10];
    float m_fX;  // +0x70
    float m_fY;
    Children_0069a050* m_pkChildren;  // +0x78
    char m_ac7c[8];
};
// src: GUESS (confidence: low) [0x00698fb0]
void Control_0069a050::SetWidth(float fWidth)
{
    SetSize(fWidth, m_fHeight);
}
// src: GUESS (confidence: low) [0x00698fd0]
void Control_0069a050::SetHeight(float fHeight)
{
    SetSize(m_fWidth, fHeight);
}
// src: GUESS (confidence: low) [0x00699050]
void Control_0069a050::WriteDebugInfo(LogBuf77d020* pkLog)
{
    f_0077d020((LogBuf77d020**)pkLog, "m_uiFlags");
}
// src: GUESS (confidence: low) [0x00699650]
int Control_0069a050::GetKind()
{
    return -1;
}
// src: GUESS (confidence: low) [0x00699950]
void Control_0069a050::SetSizeCallback(LuaObject kFunction)
{
    m_uiFlags |= 0x4000;
    m_kSizeCallback = kFunction;
}
// src: GUESS (confidence: low) [0x00699a40]
void Control_0069a050::OnScreenSize(const int& iMessage)
{
    if (iMessage == 0)
    {
        Vector2 kSize(m_fWidth, m_fHeight);
        ScreenSize_00699a40 kScreen(g_pUI_004d3970->m_iWidth, g_pUI_004d3970->m_iHeight);
        if (m_uiFlags & 0x100000)
            kSize.x = (float)kScreen.x;
        if (m_uiFlags & 0x200000)
            kSize.y = (float)kScreen.y;
        SetSize(kSize.x, kSize.y);
    }
}
// src: GUESS (confidence: low) [0x00699f30]
Vector2 Control_0069a050::GetSize() const
{
    return Vector2(m_fWidth, m_fHeight);
}
// src: GUESS (confidence: low) [0x0069a050]
int Control_0069a050::CountDrawn()
{
    int iCount = 0;
    if (m_pkChildren)
    {
        Control_0069a050** ppEnd = m_pkChildren->End();
        for (Control_0069a050** ppControl = m_pkChildren->Begin(); ppControl != ppEnd; ++ppControl)
            iCount += (*ppControl)->Count();
    }
    return iCount;
}
// src: GUESS (confidence: low) [0x0069a8a0]
void Control_0069a050::SetX(float fX)
{
    ((ControlBase*)this)->SetOffsetVal(fX, m_fY);
}
// src: GUESS (confidence: low) [0x0069a8c0]
void Control_0069a050::SetY(float fY)
{
    ((ControlBase*)this)->SetOffsetVal(m_fX, fY);
}
// src: GUESS (confidence: low) [0x0069b9a0]
bool Control_0069a050::Contains(const Vector2* pkPoint, const Vector2* pkOffset)
{
    Vector2 kPlace = *pkOffset + m_kPosition;
    if (pkPoint->x >= kPlace.x && pkPoint->y >= kPlace.y && kPlace.x + m_fWidth - 1.0f >= pkPoint->x &&
        kPlace.y + m_fHeight - 1.0f >= pkPoint->y)
        return true;
    return false;
}
// src: GUESS (confidence: low) [0x0069ba10]
bool Control_0069a050::ContainsClipped(const Vector2* pkPoint, const Vector2* pkOffset, const Box_0069ba10* pkClip)
{
    if (pkPoint->x < pkClip->m_fLeft || pkPoint->x > pkClip->m_fRight || pkPoint->y < pkClip->m_fTop ||
        pkPoint->y > pkClip->m_fBottom)
        return false;
    Vector2 kPlace = *pkOffset + m_kPosition;
    if (pkPoint->x >= kPlace.x && pkPoint->y >= kPlace.y && kPlace.x + m_fWidth - 1.0f >= pkPoint->x &&
        kPlace.y + m_fHeight - 1.0f >= pkPoint->y)
        return true;
    return false;
}
// src: GUESS (confidence: low) [0x0069dbf0]
void Control_0069a050::MoveTo(Control_0069a050* pkParent)
{
    if (pkParent)
    {
        if (m_pkParent)
            m_pkParent->RemoveItem((Item_0069b920*)this);
        pkParent->AddChild(this);
    }
}
// src: GUESS (confidence: low) [0x0069dce0]
void Control_0069a050::SetAnchor(const char* szText)
{
    m_uiFlags &= ~0x1b0;
    m_uiFlags |= ((Control_0069d8a0*)this)->ReadPlace(szText);
}
// src: GUESS (confidence: low) [0x0069f0f0]
void Control_0069a050::ListTexts(ObjectPool_006a4750& kList)
{
    int* piText = &m_iText;
    kList.Add(piText);
    if (m_pkChildren)
    {
        for (unsigned int i = 0; i < m_pkChildren->m_uiCount; ++i)
            kList.Add(m_pkChildren->m_ppControls[i]);
    }
}
// A control that listens to the mouse.
class InputHandler_00695150 : public Control_0069a050
{
public:
    // src: GUESS (confidence: low) [0x00695150]
    void Update(float fTime);
    // src: GUESS (confidence: low) [0x00695760]
    bool OnMouse(unsigned int uiMessage, int iWide, int iLong, bool bInside, int iPoint);
    // src: GUESS (confidence: low) [0x00695240]
    bool OnMouseBase(unsigned int uiMessage, int iWide, int iLong, bool bInside, int iPoint);
    char m_ac84[0x80];
    int m_iState;  // +0x104
};
// src: GUESS (confidence: low) [0x00695150]
void InputHandler_00695150::Update(float fTime)
{
    ((Control_0069b1b0*)this)->UpdateChildren(fTime);
    if (m_uiFlags & 0x4000000)
    {
        Delegate_00694f10 kDelegate;
        kDelegate.m_pfn = OnMessage_00693cf0;
        kDelegate.m_pObject = this;
        UnregisterDelegate_00694f10(kDelegate);
        m_uiFlags &= ~0x4000000;
    }
}
// src: GUESS (confidence: low) [0x00695760]
bool InputHandler_00695150::OnMouse(unsigned int uiMessage, int iWide, int iLong, bool bInside, int iPoint)
{
    if ((m_uiFlags & 0x20000) && bInside)
        return false;
    if (uiMessage != 0x201 && uiMessage != 0x203)
        return OnMouseBase(uiMessage, iWide, iLong, bInside, iPoint);
    if ((m_uiFlags & 0x10000) && bInside)
    {
        m_uiFlags |= 0x400000;
        SetState(2);
        return true;
    }
    return false;
}
// Numbers of a shape with several corners.
class Corners_00697c90 : public Control_0069a050
{
public:
    // src: GUESS (confidence: low) [0x00697c90]
    void SetCorner(int iCorner, float fValue);
    // src: GUESS (confidence: low) [0x00697de0]
    void SetCorners(float f0, float f1, float f2, float f3);
    float m_afCorners[4];  // +0x84
};
// src: GUESS (confidence: low) [0x00697c90]
void Corners_00697c90::SetCorner(int iCorner, float fValue)
{
    m_afCorners[iCorner] = fValue;
}
// src: GUESS (confidence: low) [0x00697de0]
void Corners_00697c90::SetCorners(float f0, float f1, float f2, float f3)
{
    m_afCorners[0] = f0;
    m_afCorners[1] = f1;
    m_afCorners[2] = f2;
    m_afCorners[3] = f3;
}
struct Text_006a2810
{
    virtual int GetSize();
    virtual void Release();
    char* m_szText;
    int m_iLength;
};
struct String_006be5d0;
class Strings_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006861b0]
    String_006be5d0* Alloc(unsigned int uiSize);
};
class Control_006a0130
{
public:
    // src: GUESS (confidence: low) [0x006a0130]
    void ApplyDefinition();
};
class TextControl_006a0c90
{
public:
    // src: GUESS (confidence: low) [0x006a0c90]
    unsigned int ByteOffsetOf(unsigned int uiCount);
};
class EditBoxControl
{
public:
    // src: GUESS (confidence: low) [0x006a1dc0]
    void CallCallback_006a1dc0(bool bEnter);
};
class EditKeys_006a11f0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0a();
    virtual void V0b();
    virtual void V0c();
    virtual void V0d();
    virtual void V0e();
    virtual void V0f();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V1a();
    virtual void V1b();
    virtual void V1c();
    virtual void V1d();
    virtual void V1e();
    virtual void V1f();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V2a();
    virtual void V2b();
    virtual void V2c();
    virtual void V2d();
    virtual void V2e();
    virtual void V2f();
    virtual bool OnKeyDown(int iKey, int iFlags);
};
// A box to type in.
class EditBox_006a0300 : public Control_0069a050
{
public:
    // src: GUESS (confidence: low) [0x006a0300]
    void Update(float fTime);
    // src: GUESS (confidence: low) [0x006a03f0]
    bool HasFocus();
    // src: GUESS (confidence: low) [0x006a09f0]
    bool Apply();
    // src: GUESS (confidence: low) [0x006a11f0]
    bool SetCursor(unsigned int uiCharacter);
    // src: GUESS (confidence: low) [0x006a26e0]
    String_006a26e0 GetText();
    // src: GUESS (confidence: low) [0x006a2810]
    void CheckFocus();
    char m_ac84[0x10];
    Vector2 m_kClip;  // +0x94
    Text_006a2810* m_pkText;     // +0x9c
    Text_006a2810* m_pkOldText;  // +0xa0
    unsigned int m_uiLength;     // +0xa4
    char m_aca8[8];
    unsigned int m_uiCursor;  // +0xb0
    float m_fCursorTime;
    char m_acb8[8];
    UnkLinkedHolder m_kLabel;  // +0xc0
    char m_acc1[0x2af];
    int m_iBaseCursor;  // +0x370
};
// The cursor blinks twice a second.
// src: GUESS (confidence: low) [0x006a0300]
void EditBox_006a0300::Update(float fTime)
{
    if (m_uiFlags & 0x400000)
    {
        m_fCursorTime += fTime;
        if (m_fCursorTime >= 0.5f)
        {
            m_fCursorTime = 0.0f;
            if (m_uiFlags & 0x800000)
                m_uiFlags &= ~0x800000;
            else
                m_uiFlags |= 0x800000;
        }
    }
    ((Control_0069b1b0*)this)->UpdateChildren(fTime);
}
// src: GUESS (confidence: low) [0x006a03f0]
bool EditBox_006a0300::HasFocus()
{
    return (m_uiFlags & ~0x400000) != 0;
}
// src: GUESS (confidence: low) [0x006a09f0]
bool EditBox_006a0300::Apply()
{
    ((Control_006a0130*)this)->ApplyDefinition();
    return true;
}
// src: GUESS (confidence: low) [0x006a11f0]
bool EditBox_006a0300::SetCursor(unsigned int uiCharacter)
{
    unsigned int uiOffset = ((TextControl_006a0c90*)this)->ByteOffsetOf(uiCharacter);
    char szText[128] = {0};
    FormatBuffer128_0062b610(
        szText, "IndexOffset = %i, BaseIndex = %i, CursorOffset = %i, CursorPos = %i, BaseCursorPos = %i\n", uiCharacter, 0,
        uiOffset, m_uiCursor, m_iBaseCursor);
    OutputDebugStringA(szText);
    while (uiOffset < m_uiCursor && m_uiCursor != 0)
        ((EditKeys_006a11f0*)this)->OnKeyDown(0x25, 0);
    while (uiOffset > m_uiCursor && m_uiCursor != m_uiLength)
        ((EditKeys_006a11f0*)this)->OnKeyDown(0x27, 0);
    return true;
}
// src: GUESS (confidence: low) [0x006a26e0]
String_006a26e0 EditBox_006a0300::GetText()
{
    return String_006a26e0((const char*)m_kLabel.GetTargetField4());
}
// src: GUESS (confidence: low) [0x006a2810]
void EditBox_006a0300::CheckFocus()
{
    if (!IsInside(&g_pUI_004d3970->m_kMouse, &m_kClip))
    {
        if (m_uiFlags & 0x2000000)
        {
            if (m_pkOldText->GetSize() < m_uiLength)
            {
                m_pkOldText->Release();
                m_pkOldText = (Text_006a2810*)((Strings_006be5d0*)g_pUI_004d3970)->Alloc(m_uiLength);
            }
            strncpy(m_pkOldText->m_szText, m_pkText->m_szText, m_pkText->GetSize());
            ((EditBoxControl*)this)->CallCallback_006a1dc0(true);
        }
        ((Holder_004f8db0*)g_pUI_004d3970)->SetAttachment(0);
    }
}
// A button with a grid.
class GridButton_006a3660 : public InputHandler_00695150
{
public:
    // src: GUESS (confidence: low) [0x006a3660]
    void SetTextureOffsetVal(float fX, float fY);
    // src: GUESS (confidence: low) [0x006a36a0]
    int GetText();
    // src: GUESS (confidence: low) [0x006a36e0]
    void SetState(int iState);
    // src: GUESS (confidence: low) [0x006a3840]
    void SetButtonSize(float fWidth, float fHeight);
    // src: GUESS (confidence: low) [0x006a3880]
    void SetTextureOffset(Size_006a7e00 kOffset);
    __forceinline Control_006a7e00* Grid() { return (Control_006a7e00*)m_acGrid; }
    __forceinline Control_0069a050* GridControl() { return (Control_0069a050*)m_acGrid; }
    char m_acGrid[0x27c];  // +0x108
    UnkLinkedHolder* m_pkLabel;  // +0x384
};
// src: GUESS (confidence: low) [0x006a3660]
void GridButton_006a3660::SetTextureOffsetVal(float fX, float fY)
{
    Grid()->SetGridSize(fX, fY);
    ((Control_0069a050*)this)->SetState(m_iState);
}
// src: GUESS (confidence: low) [0x006a36a0]
int GridButton_006a3660::GetText()
{
    if (m_pkLabel)
        return m_pkLabel->GetTargetField4();
    return 0;
}
// src: GUESS (confidence: low) [0x006a36e0]
void GridButton_006a3660::SetState(int iState)
{
    ((Class_0049e4b0*)this)->SetVal(iState);
    Grid()->SetLines(iState);
}
// src: GUESS (confidence: low) [0x006a3840]
void GridButton_006a3660::SetButtonSize(float fWidth, float fHeight)
{
    m_fWidth = fWidth;
    m_fHeight = fHeight;
    GridControl()->SetSize(fWidth, fHeight);
}
// src: GUESS (confidence: low) [0x006a3880]
void GridButton_006a3660::SetTextureOffset(Size_006a7e00 kOffset)
{
    Grid()->SetSize(kOffset);
    ((Control_0069a050*)this)->SetState(m_iState);
}
