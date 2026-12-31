// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: Round_0068b750 rounds with two x87 instructions in inline assembly, as C++ gives a call or other code for it.
// Controls of the user interface that move, fade or show a picture, and the buttons: what the scripts set on them.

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

// Shows a part of a texture in a size of its own.
// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low)
    virtual void Update();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void PassEvent24(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                             const Rect_00698f10* pRect);
    // src: GUESS (confidence: low)
    virtual void PassEvent20(int iEvent, const Point2_0069b1b0& kPoint, const float& fScale, int iArg4, int iArg5,
                             const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x006c38e0]
    void UpdateScales();
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_006871e0* pTexture, Texture_006871e0* pMask);
    char m_ac04[0x20];  // src: GUESS (confidence: low)
    Pair_0068b3b0 m_kSize;    // src: GUESS (confidence: low), +0x24
    Pair_0068b3b0 m_kPart;    // src: GUESS (confidence: low), +0x2c
    Pair_0068b3b0 m_kOffset;  // src: GUESS (confidence: low), +0x34
    char m_ac3c[0x24];  // src: GUESS (confidence: low)
};
// The same for a texture with the frames of a film side by side.
// src: GUESS (confidence: low)
class FlipScaler_0068b3b0 : public Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void ShowFrame(int iColumn, int iRow)
    {
        m_kOffset.x = (float)iColumn * m_kStep.x;
        m_kOffset.y = (float)iRow * m_kStep.y;
        UpdateScales();
    }
    Pair_0068b3b0 m_kStep;  // src: GUESS (confidence: low), +0x60
};
// src: GUESS (confidence: low)
class Image_006c3890
{
public:
    // src: GUESS (confidence: low) [0x006c3890]
    void SetSource(int iSource);
};
// src: GUESS (confidence: low)
class UnkLinkedHolder
{
public:
    // src: GUESS (confidence: low) [0x006b9970]
    int GetTargetField4();
};
// src: GUESS (confidence: low)
class ControlBase_00699ee0
{
public:
    // src: GUESS (confidence: low) [0x00699ee0]
    void SetSize(float fWidth, float fHeight);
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
class InputControl_00699110
{
public:
    // src: GUESS (confidence: low) [0x0069ab30]
    bool DispatchInput(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint);
    // src: GUESS (confidence: low) [0x00699110]
    bool FilterMessage(unsigned int uiMessage, int iPoint);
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
    // src: GUESS (confidence: low) [0x006894f0]
    void SetFlag74(int iUnused);
    // src: GUESS (confidence: low) [0x00699d40]
    void ResetChildren();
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
// src: GUESS (confidence: low) [0x006894f0]
void Control_0068b3b0::SetFlag74(int iUnused)
{
    m_ui74 |= 8;
}
// src: GUESS (confidence: low) [0x00699d40]
void Control_0068b3b0::ResetChildren()
{
    if (m_pkChildren && m_pkChildren->m_uiCount > 0)
    {
        Control_0068b3b0** ppEnd = m_pkChildren->End();
        Control_0068b3b0** ppControl = m_pkChildren->Begin();
        for (; ppControl != ppEnd; ++ppControl)
        {
            Control_0068b3b0* pControl = *ppControl;
            if (!(pControl->m_uiFlags & 0x2002))
                pControl->Restart();
        }
    }
}
// src: GUESS (confidence: low)
// The last two values of a message, passed on together.
struct MessageData_00693c60
{
    int m_iLong;  // src: GUESS (confidence: low)
    int m_iPoint;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MouseHandler_00693c60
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
    virtual void V24();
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
    virtual bool HandleMouse(unsigned int uiMessage, MessageData_00693c60 kData, bool bInside);
};
// Changes something over time.
// src: GUESS (confidence: low)
class Anim_0068b3b0 : public Control_0068b3b0
{
public:
    // src: GUESS (confidence: low) [0x0068b380]
    void AddPause(float fTime);
    // src: GUESS (confidence: low) [0x0068bf30]
    void RestartAnim();
    float m_fTime;        // src: GUESS (confidence: low), +0x84
    float m_fSpeed;  // src: GUESS (confidence: low)
    float m_fPauseStart;  // src: GUESS (confidence: low), +0x8c
    float m_fPauseEnd;  // src: GUESS (confidence: low)
    float m_fPause;       // src: GUESS (confidence: low), +0x94
    int m_i98;  // src: GUESS (confidence: low)
    unsigned int m_uiMode;  // src: GUESS (confidence: low), +0x9c
    char m_aca0[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0068b380]
void Anim_0068b3b0::AddPause(float fTime)
{
    m_fPauseStart += fTime;
    m_fPause = m_fPauseStart;
}
// src: GUESS (confidence: low) [0x0068bf30]
void Anim_0068b3b0::RestartAnim()
{
    m_fPause = m_fPauseStart;
    m_fTime = 0.0f;
    m_uiFlags = (m_uiFlags & ~0x400000) | 0x800000;
    SetProgress(0.0f);
    m_uiFlags &= ~0x800000;
    ResetChildren();
}
// Moves or cuts a picture over time.
// src: GUESS (confidence: low)
class PictureAnim_0068b3b0 : public Anim_0068b3b0
{
public:
    // src: GUESS (confidence: low) [0x0068b680]
    void UpdateFlipLayout();
    // src: GUESS (confidence: low) [0x0068b6f0]
    void SetFrame(int iFrame);
    // src: GUESS (confidence: low) [0x0068b750]
    void SetFlipProgress(float fProgress);
    // src: GUESS (confidence: low) [0x0068cca0]
    void PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    // src: GUESS (confidence: low) [0x0068cf60]
    void PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4, int iArg5,
                       const Rect_00698f10* pRect);
    FlipScaler_0068b3b0 m_kPicture;  // src: GUESS (confidence: low), +0xac
    char m_ac114[8];  // src: GUESS (confidence: low)
    float m_fFrameRate;  // src: GUESS (confidence: low), +0x11c
    int m_iLastFrame;  // src: GUESS (confidence: low)
    int m_iFrame;  // src: GUESS (confidence: low)
    int m_iColumns;  // src: GUESS (confidence: low), +0x128
};
// src: GUESS (confidence: low) [0x0068b680]
void PictureAnim_0068b3b0::UpdateFlipLayout()
{
    m_fSpeed = 1.0f / ((float)m_iLastFrame / m_fFrameRate);
    Base()->UpdateLayout();
    Pair_0068b3b0 kSize = m_kSize;
    m_kPicture.m_kSize = kSize;
    m_kPicture.m_kPart = kSize;
    (&m_kPicture)->Update();
    if (m_iColumns == 0)
        m_iColumns = 1;
}
// src: GUESS (confidence: low) [0x0068b6f0]
void PictureAnim_0068b3b0::SetFrame(int iWanted)
{
    int iFrame = iWanted < 0 ? 0 : iWanted > m_iLastFrame ? m_iLastFrame : iWanted;
    m_iFrame = iFrame;
    m_kPicture.ShowFrame(iFrame % m_iColumns, iFrame / m_iColumns);
}
// Rounds to the nearest whole number.
// src: GUESS (confidence: low)
__forceinline int Round_0068b750(float fValue)
{
    int iValue;
    __asm
    {
        fld fValue
        fistp iValue
    }
    return iValue;
}
// src: GUESS (confidence: low) [0x0068b750]
void PictureAnim_0068b3b0::SetFlipProgress(float fProgress)
{
    int iFrame = Round_0068b750((float)m_iLastFrame * fProgress);
    if (iFrame < 0)
        iFrame = 0;
    else if (iFrame > m_iLastFrame)
        iFrame = m_iLastFrame;
    m_iFrame = iFrame;
    m_kPicture.ShowFrame(iFrame % m_iColumns, iFrame / m_iColumns);
}
// src: GUESS (confidence: low) [0x0068cca0]
void PictureAnim_0068b3b0::PassClipped20(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                         int iArg5, const Rect_00698f10* pRect)
{
    (&m_kPicture)->PassEvent20(iEvent, *pPoint + m_kPosition, m_fAlpha * *pfScale, iArg4, iArg5, pRect);
    Base()->PassClipped20(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
}
// src: GUESS (confidence: low) [0x0068cf60]
void PictureAnim_0068b3b0::PassClipped24(int iEvent, const Point2_0069b1b0* pPoint, const float* pfScale, int iArg4,
                                         int iArg5, const Rect_00698f10* pRect)
{
    (&m_kPicture)->PassEvent24(iEvent, *pPoint + m_kPosition, m_fAlpha * *pfScale, iArg4, iArg5, pRect);
    Base()->PassClipped24(iEvent, pPoint, pfScale, iArg4, iArg5, pRect);
}
// Fades its children, or a texture of its own.
// src: GUESS (confidence: low)
class AlphaAnim_0068b3b0 : public Anim_0068b3b0
{
public:
    // src: GUESS (confidence: low) [0x0068c3c0]
    void SetAlphaSize(float fWidth, float fHeight);
    Scaler_006c38e0* m_pkPicture;  // src: GUESS (confidence: low), +0xac
    float m_fStart;  // src: GUESS (confidence: low)
    float m_fEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0068c3c0]
void AlphaAnim_0068b3b0::SetAlphaSize(float fWidth, float fHeight)
{
    Scaler_006c38e0* pkPicture = m_pkPicture;
    if (pkPicture)
    {
        pkPicture->m_kSize.x = fWidth;
        pkPicture->m_kSize.y = fHeight;
    }
    ((ControlBase_00699ee0*)this)->SetSize(fWidth, fHeight);
}
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    // src: GUESS (confidence: low)
    LuaObject(const LuaObject& kOther);
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InputHandler_00693c60 : public Control_0068b3b0
{
public:
    LuaRef_00905220 m_akHandlers[16];  // src: GUESS (confidence: low), +0x84
    int m_iState;  // src: GUESS (confidence: low), +0x104
};
// A button with a picture and a text.
// src: GUESS (confidence: low)
class TextButton_00691a10 : public InputHandler_00693c60
{
public:
    // src: GUESS (confidence: low) [0x00691e80]
    void SetTextureOffsetVal(float fX, float fY);
    // src: GUESS (confidence: low) [0x00691da0]
    void SetButtonSize(float fWidth, float fHeight);
    // src: GUESS (confidence: low) [0x00693c60]
    bool PassInput(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint);
    // src: GUESS (confidence: low) [0x00693cf0]
    void OnMessage(const unsigned int& uiMessage);
    Pair_0068b3b0 m_kTextureOffset;  // src: GUESS (confidence: low), +0x108
    Pair_0068b3b0 m_kStateOffset;  // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kPicture;  // src: GUESS (confidence: low), +0x118
    void* m_pkLabel;  // src: GUESS (confidence: low), +0x180
};
// src: GUESS (confidence: low) [0x00691e80]
void TextButton_00691a10::SetTextureOffsetVal(float fX, float fY)
{
    Pair_0068b3b0& kOffset = m_kTextureOffset;
    kOffset.x = fX;
    kOffset.y = fY;
    if (m_uiFlags & 0x80000000)
    {
        m_kPicture.m_kOffset = m_kTextureOffset;
        m_kPicture.UpdateScales();
    }
}
// src: GUESS (confidence: low) [0x00691da0]
void TextButton_00691a10::SetButtonSize(float fWidth, float fHeight)
{
    m_kPicture.m_kSize.x = fWidth;
    m_kPicture.m_kSize.y = fHeight;
    ((ControlBase_00699ee0*)this)->SetSize(fWidth, fHeight);
}
// src: GUESS (confidence: low) [0x00693c60]
bool TextButton_00691a10::PassInput(unsigned int uiMessage, int iWide, int iLong, const Point2_0069b1b0* pPoint)
{
    if (((InputControl_00699110*)this)->DispatchInput(uiMessage, iWide, iLong, pPoint))
        return true;
    if ((uiMessage >= 0x200 && uiMessage <= 0x20e) || (uiMessage >= 0x241 && uiMessage <= 0x24f))
    {
        if (((MouseHandler_00693c60*)this)
                ->HandleMouse(uiMessage, (MessageData_00693c60&)iLong,
                              Contains(&g_pUI_004d3970->m_kMouse, pPoint, pPoint)))
            return true;
    }
    return ((InputControl_00699110*)this)->FilterMessage(uiMessage, (int)pPoint);
}
// src: GUESS (confidence: low) [0x00693cf0]
void TextButton_00691a10::OnMessage(const unsigned int& uiMessage)
{
    unsigned int uiWhich = uiMessage;
    if (uiWhich == 0x202 || uiWhich == 0x247)
        m_uiFlags &= ~0x400000;
    else if (uiWhich == 0x205)
        m_uiFlags &= ~0x800000;
    else if (uiWhich == 0x208)
        m_uiFlags &= ~0x1000000;
    if (!(m_uiFlags & 0x1c00000))
    {
        m_uiFlags |= 0x4000000;
        OnReleased();
    }
}
