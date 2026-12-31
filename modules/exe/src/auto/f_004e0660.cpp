// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Debug menu for the wonders: the mouse turns and sizes the selected wonder, or all of them when there is none.

// src: GUESS (confidence: low)
struct Drag_004e0660
{
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_004df740
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);

    char m_ac00[0x174];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Placement_004df740
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    float m_fScale;     // src: GUESS (confidence: low), +0x08
    float m_fRotation;  // src: GUESS (confidence: low), +0x0c
    char m_ac10[0xc0];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layout_004df740
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Placement_004df740* m_pkPlacements;  // src: GUESS (confidence: low), +0x08
};
// src: GUESS (confidence: low)
struct WonderType_004df740
{
    char m_ac00[8];  // src: GUESS (confidence: low)
    Layout_004df740* m_pLayout;  // src: GUESS (confidence: low), +0x08
    char m_ac0c[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Wonder_004df740
{
    char m_ac000[0x4d8];  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low), +0x4d8
    char m_ac4dc[0x14];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WonderMenu_004df740
{
public:
    // src: GUESS (confidence: low) [0x004df740]
    void UpdateTexts();
    // src: GUESS (confidence: low) [0x004e0660]
    void OnDrag_004e0660(const Drag_004e0660& kDrag);

    int m_i00;  // src: GUESS (confidence: low)
    float m_fRotation;  // src: GUESS (confidence: low), +0x04
    float m_fScale;     // src: GUESS (confidence: low), +0x08
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iSelected;    // src: GUESS (confidence: low), +0x10
    int m_iPlacement;   // src: GUESS (confidence: low), +0x14
    int m_i18;  // src: GUESS (confidence: low)
    Label_004df740 m_kGlobalRotation;    // src: GUESS (confidence: low), +0x01c
    Label_004df740 m_kGlobalScale;       // src: GUESS (confidence: low), +0x190
    Label_004df740 m_kSelectedRotation;  // src: GUESS (confidence: low), +0x304
    Label_004df740 m_kSelectedScale;     // src: GUESS (confidence: low), +0x478
    char m_ac5ec[0x1f9b4 - 0x5ec];  // src: GUESS (confidence: low)
    Wonder_004df740* m_pkWonders;        // src: GUESS (confidence: low), +0x1f9b4
    char m_ac1f9b8[0x24];  // src: GUESS (confidence: low)
    WonderType_004df740* m_pkTypes;      // src: GUESS (confidence: low), +0x1f9dc
};

void WonderMenu_004df740::OnDrag_004e0660(const Drag_004e0660& kDrag)
{
    if (m_iSelected == -1)
    {
        m_fRotation += kDrag.m_fX;
        m_fScale += kDrag.m_fY;
        UpdateTexts();
    }
    else
    {
        Placement_004df740& kPlacement =
            m_pkTypes[m_pkWonders[m_iSelected].m_iType].m_pLayout->m_pkPlacements[m_iPlacement];
        kPlacement.m_fRotation += kDrag.m_fX;
        kPlacement.m_fScale += kDrag.m_fY;
        UpdateTexts();
    }
}
