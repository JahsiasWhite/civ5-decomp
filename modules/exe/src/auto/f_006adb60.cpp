// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// A pull-down's layout: its list gets as high as the entries need, up to the most it may have, and its frame as wide as
// the list, or as the control itself when the width is fixed.
// src: GUESS (confidence: low)
class ControlBase
{
public:
    // src: SDK [0x00699ac0]
    void ReprocessAnchoring();
};
// src: GUESS (confidence: low)
class StackControl
{
public:
    // src: SDK [0x006b75c0]
    void CalculateSize();
};
// src: GUESS (confidence: low)
class ScrollPanelControl
{
public:
    // src: SDK [0x006b4380]
    void CalculateInternalSize();
};
// src: GUESS (confidence: low)
class GridControl
{
public:
    // src: SDK [0x006a8180]
    void UpdateGrid();
};
// src: GUESS (confidence: low)
class Control_006adb60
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
    virtual void Unk94();
    // src: GUESS (confidence: low)
    virtual void SetSize(float fX, float fY);

    char m_ac04[0x2c];  // src: GUESS (confidence: low)
    float m_fSizeX;  // src: GUESS (confidence: low), +0x30
    float m_fSizeY;  // src: GUESS (confidence: low)
    char m_ac38[8];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac44[0x44];  // src: GUESS (confidence: low)
    float m_fEdge;  // src: GUESS (confidence: low), +0x88
    char m_ac8c[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> __forceinline const T& Min_006adb60(const T& a, const T& b) { return b < a ? b : a; }
// src: GUESS (confidence: low)
class PullDownControl : public Control_006adb60
{
public:
    // src: SDK [0x006adb60]
    void CalculateInternals();

    Control_006adb60 m_kGrid;  // src: GUESS (confidence: low), +0x98
    char m_ac130[0x1e4];  // src: GUESS (confidence: low)
    Control_006adb60 m_kPanel;  // src: GUESS (confidence: low), +0x314
    char m_ac3ac[0x3c];  // src: GUESS (confidence: low)
    Control_006adb60 m_kStack;  // src: GUESS (confidence: low), +0x3e8
    char m_ac480[8];  // src: GUESS (confidence: low)
    unsigned int m_uiMostHeight;  // src: GUESS (confidence: low), +0x488
    float m_fPanelWidth;  // src: GUESS (confidence: low)
    float m_fFrameWidth;  // src: GUESS (confidence: low)
};

void PullDownControl::CalculateInternals()
{
    ((StackControl*)&m_kStack)->CalculateSize();
    if (m_uiFlags & 0x4000000)
        m_kPanel.SetSize(m_fPanelWidth, Min_006adb60(m_kStack.m_fSizeY, (float)m_uiMostHeight));
    else
        m_kPanel.SetSize(m_kStack.m_fSizeX, Min_006adb60(m_kStack.m_fSizeY, (float)m_uiMostHeight));
    ((ScrollPanelControl*)&m_kPanel)->CalculateInternalSize();
    ((GridControl*)&m_kGrid)->UpdateGrid();
    if (m_uiFlags & 0x4000000)
        m_kGrid.SetSize(m_fSizeX, m_kGrid.m_fSizeY);
    else
        m_kGrid.SetSize(m_fFrameWidth + m_kGrid.m_fSizeX - m_kGrid.m_fEdge * 2.0f, m_kGrid.m_fSizeY);
    ((ControlBase*)&m_kGrid)->ReprocessAnchoring();
}
