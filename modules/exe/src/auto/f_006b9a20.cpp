// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Setters of a control that shows a text: colors, widths, the font, and the font for texts typed with an input method.

// src: LIB (FireWorks)
struct Vector4
{
    // src: LIB (FireWorks)
    float x, y, z, w;
};
// src: GUESS (confidence: low)
class Surface_004d7fa0;
// src: GUESS (confidence: low)
class Fonts_004d85d0
{
public:
    // src: GUESS (confidence: low) [0x004d85d0]
    Surface_004d7fa0* GetFont(int iFont);
};
// src: GUESS (confidence: low)
class MemberGetter_006d0c40
{
public:
    // src: GUESS (confidence: low) [0x00560640]
    int GetMember() const;
};
// src: GUESS (confidence: low)
class Font_0067dc80;
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00685c30]
    Font_0067dc80* GetFont_00685c30(const char* szName);
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low)
    char m_ac0000[0x10];
    // src: GUESS (confidence: low)
    Fonts_004d85d0 m_kFonts;
    // src: GUESS (confidence: low)
    char m_ac0011[0x97f9];
    // src: GUESS (confidence: low)
    bool m_bInputMethod;
};
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Panel_006be3a0
{
public:
    // src: GUESS (confidence: low) [0x006be3a0]
    void Layout();
};
// src: GUESS (confidence: low)
class Control_006be550
{
public:
    // src: GUESS (confidence: low) [0x006be550]
    void SetSource(MemberGetter_006d0c40* pSource);
};
// src: EXE
class TextControl
{
public:
    // src: EXE [0x006b9a20]
    void SetForceIME(bool bForce);
    // src: EXE [0x006b9aa0]
    void SetForceNonIME(bool bForce);
    // src: EXE [0x006be450]
    void SetColor(Vector4 kColor, int iIndex);
    // src: EXE [0x006be510]
    void SetWrapWidth(int iWidth);
    // src: EXE [0x006be530]
    void SetTruncateWidth(int iWidth);
    // src: EXE [0x006bebd0]
    void SetFontByName(const char* szFont);

    // src: GUESS (confidence: low)
    char m_ac000[0x40];
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;
    // src: GUESS (confidence: low)
    char m_ac044[0x40];
    // src: GUESS (confidence: low)
    Vector4 m_akColors[4];
    // src: GUESS (confidence: low)
    char m_ac0c4[8];
    // src: GUESS (confidence: low)
    MemberGetter_006d0c40* m_pFont;
    // src: GUESS (confidence: low)
    char m_ac0d0[0x98];
    // src: GUESS (confidence: low)
    short m_sWrapWidth;
    // src: GUESS (confidence: low)
    short m_s16a;
    // src: GUESS (confidence: low)
    short m_sTruncateWidth;
    // src: GUESS (confidence: low)
    short m_s16e;
    // src: GUESS (confidence: low)
    Surface_004d7fa0* m_pInputFont;
};

void TextControl::SetForceIME(bool bForce)
{
    if (bForce)
        m_uiFlags = m_uiFlags & ~0x20000000 | 0x40000000;
    else
        m_uiFlags &= ~0x40000000;
    if (!(m_uiFlags & 0x40000000) && (!g_pUI_004d3970->m_bInputMethod || (m_uiFlags & 0x20000000)))
        m_pInputFont = 0;
    else
        m_pInputFont = g_pUI_004d3970->m_kFonts.GetFont(m_pFont->GetMember());
}

void TextControl::SetForceNonIME(bool bForce)
{
    if (bForce)
        m_uiFlags = m_uiFlags & ~0x40000000 | 0x20000000;
    else
        m_uiFlags &= ~0x20000000;
    if (m_uiFlags)
    {
        if (!(m_uiFlags & 0x40000000) && (!g_pUI_004d3970->m_bInputMethod || (m_uiFlags & 0x20000000)))
            m_pInputFont = 0;
        else
            m_pInputFont = g_pUI_004d3970->m_kFonts.GetFont(m_pFont->GetMember());
    }
}

void TextControl::SetColor(Vector4 kColor, int iIndex)
{
    m_akColors[iIndex] = kColor;
    m_uiFlags |= 0x4000000;
    ((Panel_006be3a0*)this)->Layout();
}

void TextControl::SetWrapWidth(int iWidth)
{
    m_sWrapWidth = iWidth;
    m_sTruncateWidth = -1;
    ((Panel_006be3a0*)this)->Layout();
}

void TextControl::SetTruncateWidth(int iWidth)
{
    m_sTruncateWidth = iWidth;
    m_sWrapWidth = -1;
    ((Panel_006be3a0*)this)->Layout();
}

void TextControl::SetFontByName(const char* szFont)
{
    ((Control_006be550*)this)->SetSource((MemberGetter_006d0c40*)((UIManager*)g_pUI_004d3970)->GetFont_00685c30(szFont));
}
