// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Puts an overlay's six lines of text on the screen, one below the other, and starts them off without counts.
// src: GUESS (confidence: low)
class Image_006a0ab0
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
};
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class Shape_005038f0
{
public:
    // src: GUESS (confidence: low)
    virtual void V0();
    // src: GUESS (confidence: low)
    virtual void V1();
    // src: GUESS (confidence: low)
    virtual void V2();
    // src: GUESS (confidence: low)
    virtual void V3();
    // src: GUESS (confidence: low)
    virtual void V4();
    // src: GUESS (confidence: low)
    virtual void V5();
    // src: GUESS (confidence: low)
    virtual void V6();
    // src: GUESS (confidence: low)
    virtual void V7();
    // src: GUESS (confidence: low)
    virtual void V8();
    // src: GUESS (confidence: low)
    virtual void V9();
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
    virtual void SetVisible(bool bVisible);
    // src: GUESS (confidence: low)
    __forceinline void SetOffset(float fX, float fY) { ((Image_006a0ab0*)this)->SetOffset(fX, fY); }
    // src: GUESS (confidence: low)
    __forceinline void SetText(const char* szText) { ((Label_006be5d0*)this)->SetText(szText); }

    // src: GUESS (confidence: low)
    char m_ac04[0x170];
};
// src: GUESS (confidence: low)
class Screen_00682a90;
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00682a90]
    void AddScreen(Screen_00682a90* pkScreen);
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Overlay_00502bf0
{
public:
    // src: GUESS (confidence: low) [0x00503f20]
    void Show_00503f20();
    // src: GUESS (confidence: low) [0x005038f0]
    void SetCounts(unsigned int uiShown, unsigned int uiTotal);
    // src: GUESS (confidence: low) [0x00502bf0]
    void UpdateCounts();

    // src: GUESS (confidence: low)
    char m_ac00000[0x13ac8];
    // src: GUESS (confidence: low)
    int m_i13ac8;
    // src: GUESS (confidence: low)
    int m_ai13acc[2];
    // src: GUESS (confidence: low)
    Shape_005038f0 m_akLabels[6];
};

// src: GUESS (confidence: low)
void Overlay_00502bf0::Show_00503f20()
{
    m_akLabels[0].SetOffset(720.0f, 60.0f);
    m_akLabels[0].SetVisible(true);
    m_akLabels[0].V4();
    m_i13ac8 = 0;
    m_akLabels[0].SetText("Sample DAG");
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[0]);
    m_akLabels[1].SetOffset(720.0f, 72.0f);
    m_akLabels[1].SetVisible(true);
    m_akLabels[1].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[1]);
    m_akLabels[2].SetOffset(720.0f, 84.0f);
    m_akLabels[2].SetVisible(true);
    m_akLabels[2].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[2]);
    m_akLabels[3].SetOffset(720.0f, 96.0f);
    m_akLabels[3].SetVisible(true);
    m_akLabels[3].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[3]);
    m_akLabels[4].SetOffset(720.0f, 108.0f);
    m_akLabels[4].SetVisible(true);
    m_akLabels[4].V4();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[4]);
    m_akLabels[5].SetOffset(720.0f, 132.0f);
    m_akLabels[5].SetVisible(true);
    m_akLabels[5].V4();
    UpdateCounts();
    g_pUI_004d3970->AddScreen((Screen_00682a90*)&m_akLabels[5]);
    SetCounts(0, 0);
}
