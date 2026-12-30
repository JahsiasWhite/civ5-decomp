// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The mouse cursor changed: replaces the moving picture that stands for it, for cursors that have one.
// src: GUESS (confidence: low)
struct Texture_006871e0;
// src: GUESS (confidence: low)
struct Vector2
{
    // src: GUESS (confidence: low)
    __forceinline Vector2() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2(float fX, float fY) : x(fX), y(fY) {}

    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};
// src: GUESS (confidence: low)
class Scaler_006c38e0
{
public:
    // src: GUESS (confidence: low) [0x006c4dc0]
    void SetTextures(Texture_006871e0* pkFirst, Texture_006871e0* pkSecond);
};
// src: GUESS (confidence: low)
class Control_006855a0
{
public:
    // src: GUESS (confidence: low) [0x00684650]
    static Control_006855a0* MakeFlipAnim_00684650();
};
// src: GUESS (confidence: low)
class Control_00699fd0
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(Vector2 kOffset);
};
// src: GUESS (confidence: low)
class ControlBase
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
    virtual void Start();
    // src: GUESS (confidence: low)
    virtual void v05();
    // src: GUESS (confidence: low)
    virtual void v06();
    // src: GUESS (confidence: low)
    virtual void v07();
    // src: GUESS (confidence: low)
    virtual void v08();
    // src: GUESS (confidence: low)
    virtual void v09();
    // src: GUESS (confidence: low)
    virtual void v10();
    // src: GUESS (confidence: low)
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual void v12();
    // src: GUESS (confidence: low)
    virtual void v13();
    // src: GUESS (confidence: low)
    virtual void AddChild(ControlBase* pkChild);
    // src: GUESS (confidence: low)
    virtual void v15();
    // src: GUESS (confidence: low)
    virtual void v16();
    // src: GUESS (confidence: low)
    virtual void v17();
    // src: GUESS (confidence: low)
    virtual void v18();
    // src: GUESS (confidence: low)
    virtual void v19();
    // src: GUESS (confidence: low)
    virtual void v20();
    // src: GUESS (confidence: low)
    virtual void v21();
    // src: GUESS (confidence: low)
    virtual void v22();
    // src: GUESS (confidence: low)
    virtual void v23();
    // src: GUESS (confidence: low)
    virtual void v24();
    // src: GUESS (confidence: low)
    virtual void v25();
    // src: GUESS (confidence: low)
    virtual void v26();
    // src: GUESS (confidence: low)
    virtual void v27();
    // src: GUESS (confidence: low)
    virtual void v28();
    // src: GUESS (confidence: low)
    virtual void v29();
    // src: GUESS (confidence: low)
    virtual void v30();
    // src: GUESS (confidence: low)
    virtual void v31();
    // src: GUESS (confidence: low)
    virtual void v32();
    // src: GUESS (confidence: low)
    virtual void v33();
    // src: GUESS (confidence: low)
    virtual void v34();
    // src: GUESS (confidence: low)
    virtual void v35();
    // src: GUESS (confidence: low)
    virtual void v36();
    // src: GUESS (confidence: low)
    virtual void v37();
    // src: GUESS (confidence: low)
    virtual void SetSize(float fWidth, float fHeight);
    // src: GUESS (confidence: low) [0x0069b830]
    void ReleaseChild(ControlBase* pkChild);
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffsetVal(float fX, float fY);
};
// src: GUESS (confidence: low)
class FlipAnim_00685a30 : public ControlBase
{
public:
    // src: GUESS (confidence: low)
    char m_ac004[0xac - 4];
    // src: GUESS (confidence: low)
    Scaler_006c38e0 m_kScaler;
    // src: GUESS (confidence: low)
    char m_ac0ad[0x10c - 0xad];
    // src: GUESS (confidence: low)
    Vector2 m_kFrameSize;
    // src: GUESS (confidence: low)
    char m_ac114[0x11c - 0x114];
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    int m_iLastFrame;
    // src: GUESS (confidence: low)
    int m_i124;
    // src: GUESS (confidence: low)
    int m_iFrames;
};
// src: GUESS (confidence: low)
struct Cursor_00685a30
{
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    int m_ai08[3];
    // src: GUESS (confidence: low)
    int m_iHotX;
    // src: GUESS (confidence: low)
    int m_iHotY;
    // src: GUESS (confidence: low)
    int m_iFrames;
    // src: GUESS (confidence: low)
    float m_fSpeed;
    // src: GUESS (confidence: low)
    char m_ac024[0x224 - 0x24];
    // src: GUESS (confidence: low)
    bool m_bAnimated;
    // src: GUESS (confidence: low)
    Texture_006871e0* m_pkTexture;
};
// src: GUESS (confidence: low)
class CursorOwner_00686250
{
public:
    // src: GUESS (confidence: low)
    void OnCursorChanged();

    // src: GUESS (confidence: low)
    char m_ac0000[0x6dc];
    // src: GUESS (confidence: low)
    unsigned int m_uiCursor;
    // src: GUESS (confidence: low)
    char m_ac06e0[0xb80 - 0x6e0];
    // src: GUESS (confidence: low)
    Cursor_00685a30 m_akCursors[64];
    // src: GUESS (confidence: low)
    ControlBase* m_pkPanel;
    // src: GUESS (confidence: low)
    FlipAnim_00685a30* m_pkAnim;
};

// src: GUESS (confidence: low)
void CursorOwner_00686250::OnCursorChanged()
{
    if (m_pkPanel)
    {
        m_pkPanel->ReleaseChild(m_pkAnim);
        if (m_akCursors[m_uiCursor].m_bAnimated)
        {
            m_pkAnim = (FlipAnim_00685a30*)Control_006855a0::MakeFlipAnim_00684650();
            m_pkAnim->m_kScaler.SetTextures(m_akCursors[m_uiCursor].m_pkTexture, 0);
            m_pkAnim->SetSize((float)m_akCursors[m_uiCursor].m_uiWidth, (float)m_akCursors[m_uiCursor].m_uiHeight);
            m_pkAnim->SetOffsetVal((float)-m_akCursors[m_uiCursor].m_iHotX, (float)-m_akCursors[m_uiCursor].m_iHotY);
            m_pkAnim->m_fSpeed = m_akCursors[m_uiCursor].m_fSpeed;
            m_pkAnim->m_iLastFrame = m_akCursors[m_uiCursor].m_iFrames - 1;
            m_pkAnim->m_iFrames = m_akCursors[m_uiCursor].m_iFrames;
            m_pkAnim->m_kFrameSize = Vector2((float)m_akCursors[m_uiCursor].m_uiWidth,
                                             (float)m_akCursors[m_uiCursor].m_uiHeight);
            m_pkPanel->AddChild(m_pkAnim);
            m_pkAnim->Start();
        }
        else
            m_pkAnim = 0;
    }
}
