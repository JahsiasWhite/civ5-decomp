// c5d-cflags: -/EHsc
// Small functions of the user interface's controls that scripts reach: flags, colors, sizes and callbacks.

// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low)
struct Vector4
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
    float m_fZ;  // src: GUESS (confidence: low)
    float m_fW;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    __forceinline Vector4(const Vector4& kOther)
        : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_fW(kOther.m_fW)
    {
    }
};
// src: GUESS (confidence: low)
class LuaObject
{
public:
    // src: GUESS (confidence: low) [0x0086b260]
    LuaObject& operator=(const LuaObject& kOther);
    // src: GUESS (confidence: low) [0x0086b230]
    ~LuaObject();

    lua_State* m_pkState;  // src: GUESS (confidence: low)
    int m_iReference;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaRef : public LuaObject
{
};
// The part of a control that has a color of its own.
#define SLOTS_10(NAME)           \
    virtual void NAME##0();      \
    virtual void NAME##1();      \
    virtual void NAME##2();      \
    virtual void NAME##3();      \
    virtual void NAME##4();      \
    virtual void NAME##5();      \
    virtual void NAME##6();      \
    virtual void NAME##7();      \
    virtual void NAME##8();      \
    virtual void NAME##9();
// src: GUESS (confidence: low)
class GridData
{
public:
    // src: GUESS (confidence: low)
    SLOTS_10(v0)
    SLOTS_10(v1)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual void SetColor(Vector4 kColor);

    char m_ac04[0x8c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x0067c980]
    void SetHideWorldAnchors(bool bValue);
    // src: GUESS (confidence: low) [0x0067c9a0]
    void SetDrawControlBounds(bool bValue);

    char m_ac0000[0x6ec];    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: GUESS (confidence: low) [0x00698ff0]
    void SetConsumeMouseOver(bool bValue);
    // src: GUESS (confidence: low) [0x00699010]
    void SetConsumeMouseButton(bool bValue);
    // src: GUESS (confidence: low) [0x00699030]
    void SetConsumeMouseWheel(bool bValue);
    // src: GUESS (confidence: low) [0x006991d0]
    void EnableToolTip(bool bValue);
    // src: GUESS (confidence: low) [0x006992a0]
    void SetNoClip(bool bValue);
    // src: GUESS (confidence: low) [0x00699660]
    void SetModal(bool bValue);

    char m_ac0000[0x40];     // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class BarControl
{
public:
    // src: GUESS (confidence: low) [0x006904b0]
    void SetFGColor(Vector4 kColor);
    // src: GUESS (confidence: low) [0x006904f0]
    void SetBGColor(Vector4 kColor);

    char m_ac0000[0x84];   // src: GUESS (confidence: low)
    GridData m_kGrid0084;  // src: GUESS (confidence: low)
    char m_ac0114[0x4];    // src: GUESS (confidence: low)
    GridData m_kGrid0118;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006971f0
{
public:
    // src: GUESS (confidence: low) [0x006971f0]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x108];  // src: GUESS (confidence: low)
    GridData m_kGrid0108;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Object_006b5f50
{
public:
    // src: GUESS (confidence: low) [0x006b5f50]
    void SetColor(Vector4 kColor);

    char m_ac0000[0x3a8];  // src: GUESS (confidence: low)
    GridData m_kGrid03a8;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SlideAnim
{
public:
    // src: GUESS (confidence: low) [0x0068b810]
    void SetBeginVal(float fX, float fY);
    // src: GUESS (confidence: low) [0x0068b830]
    void SetEndVal(float fX, float fY);

    char m_ac0000[0xac];  // src: GUESS (confidence: low)
    float m_f00ac;        // src: GUESS (confidence: low)
    float m_f00b0;        // src: GUESS (confidence: low)
    float m_f00b4;        // src: GUESS (confidence: low)
    float m_f00b8;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ImageControl
{
public:
    // src: GUESS (confidence: low) [0x006a8ed0]
    void SetTextureSizeVal(float fX, float fY);

    char m_ac0000[0xb0];  // src: GUESS (confidence: low)
    float m_f00b0;        // src: GUESS (confidence: low)
    float m_f00b4;        // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class AnimControl
{
public:
    // src: GUESS (confidence: low) [0x0068be10]
    void RegisterAnimCallback(LuaRef kFunction);

    char m_ac0000[0xa4];     // src: GUESS (confidence: low)
    LuaRef m_kFunction00a4;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class PullDownControl
{
public:
    // src: GUESS (confidence: low) [0x006adb00]
    void RegisterSelectionCallback(LuaRef kFunction);

    char m_ac0000[0x84];     // src: GUESS (confidence: low)
    LuaRef m_kFunction0084;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class EditBoxControl
{
public:
    // src: GUESS (confidence: low) [0x006b2090]
    void RegisterCallback(LuaRef kFunction);

    char m_ac0000[0xb8];     // src: GUESS (confidence: low)
    LuaRef m_kFunction00b8;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ScrollPanelControl
{
public:
    // src: GUESS (confidence: low) [0x006b20b0]
    void RegisterDownEndCallback(LuaRef kFunction);

    char m_ac0000[0xc0];     // src: GUESS (confidence: low)
    LuaRef m_kFunction00c0;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CheckBoxControl
{
public:
    // src: GUESS (confidence: low) [0x006b4fc0]
    void RegisterCheckHandler(LuaRef kFunction);

    char m_ac0000[0x108];    // src: GUESS (confidence: low)
    LuaRef m_kFunction0108;  // src: GUESS (confidence: low)
};

void UIManager::SetHideWorldAnchors(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x1;
    else
        m_uiFlags &= ~0x1;
}

void UIManager::SetDrawControlBounds(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x10;
    else
        m_uiFlags &= ~0x10;
}

void SlideAnim::SetBeginVal(float fX, float fY)
{
    m_f00ac = fX;
    m_f00b0 = fY;
}

void SlideAnim::SetEndVal(float fX, float fY)
{
    m_f00b4 = fX;
    m_f00b8 = fY;
}

void AnimControl::RegisterAnimCallback(LuaRef kFunction)
{
    m_kFunction00a4 = kFunction;
}

void BarControl::SetFGColor(Vector4 kColor)
{
    m_kGrid0084.SetColor(kColor);
}

void BarControl::SetBGColor(Vector4 kColor)
{
    m_kGrid0118.SetColor(kColor);
}

void Object_006971f0::SetColor(Vector4 kColor)
{
    m_kGrid0108.SetColor(kColor);
}

void ControlBase::SetConsumeMouseOver(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x800;
    else
        m_uiFlags &= ~0x800;
}

void ControlBase::SetConsumeMouseButton(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x400;
    else
        m_uiFlags &= ~0x400;
}

void ControlBase::SetConsumeMouseWheel(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x1000;
    else
        m_uiFlags &= ~0x1000;
}

void ControlBase::EnableToolTip(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x4000;
    else
        m_uiFlags &= ~0x4000;
}

void ControlBase::SetNoClip(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x40000;
    else
        m_uiFlags &= ~0x40000;
}

void ControlBase::SetModal(bool bValue)
{
    if (bValue)
        m_uiFlags |= 0x80000;
    else
        m_uiFlags &= ~0x80000;
}

void ImageControl::SetTextureSizeVal(float fX, float fY)
{
    m_f00b0 = fX;
    m_f00b4 = fY;
}

void PullDownControl::RegisterSelectionCallback(LuaRef kFunction)
{
    m_kFunction0084 = kFunction;
}

void EditBoxControl::RegisterCallback(LuaRef kFunction)
{
    m_kFunction00b8 = kFunction;
}

void ScrollPanelControl::RegisterDownEndCallback(LuaRef kFunction)
{
    m_kFunction00c0 = kFunction;
}

void CheckBoxControl::RegisterCheckHandler(LuaRef kFunction)
{
    m_kFunction0108 = kFunction;
}

void Object_006b5f50::SetColor(Vector4 kColor)
{
    m_kGrid03a8.SetColor(kColor);
}
