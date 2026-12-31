// c5d-cflags: -/arch:SSE2 +/arch:SSE -/EHsc -/GL +/GS-
// Lists the values of some controls of the user interface as lines of text, for a debug view.
#include <new>

// One line: what it is and its value.
// src: GUESS (confidence: low)
struct Entry_006935e0
{
    // src: GUESS (confidence: low) [0x0077cbb0]
    Entry_006935e0(const char* szName, const char* szFormat, ...);

    char m_acName[0x20];  // src: GUESS (confidence: low)
    char m_acText[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Entries_006935e0
{
public:
    // src: GUESS (confidence: low) [0x00692f90]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void PushBack(const Entry_006935e0& kEntry)
    {
        if (m_uiSize == m_uiCapacity)
            GrowSize(m_uiCapacity);
        new (m_pData + m_uiSize) Entry_006935e0(kEntry);
        ++m_uiSize;
    }

    Entry_006935e0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;  // src: GUESS (confidence: low)
};
// A name that is shared by its users.
// src: GUESS (confidence: low)
struct Name_006935e0
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    char m_acText[4];  // src: GUESS (confidence: low)
};

// Texts that the program holds more than once.
// src: EXE [0x00977250]
extern const char g_szDown_00977250[];
// src: EXE [0x00982ad0]
extern const char g_szTrue_00982ad0[];
// src: EXE [0x00982ad8]
extern const char g_szFalse_00982ad8[];
// src: EXE [0x00977082]
extern const char g_szEmpty_00977082[];
// src: EXE [0x00982783]
extern const char g_szEmpty_00982783[];
// Texts that the program holds more than once.
// src: EXE [0x009765cc]
extern const char g_szText_009765cc[];
// src: EXE [0x009765e4]
extern const char g_szText_009765e4[];
// src: EXE [0x0097723c]
extern const char g_szNormal_0097723c[];
// src: EXE [0x00977258]
extern const char g_szDisabled_00977258[];
// src: EXE [0x00982af8]
extern const char g_szText_00982af8[];
// Texts that the program holds more than once.
// src: EXE [0x009765d0]
extern const char g_szS_009765d0[];
// src: EXE [0x009765d4]
extern const char g_szTextureName_009765d4[];
// src: EXE [0x009765e8]
extern const char g_szS_009765e8[];
// src: EXE [0x009765ec]
extern const char g_szMaskName_009765ec[];
// src: EXE [0x009765f8]
extern const char g_sz12f12f12f12f_009765f8[];
// src: EXE [0x00976610]
extern const char g_szColor_00976610[];
// src: EXE [0x00977224]
extern const char g_szD_00977224[];
// src: EXE [0x00977228]
extern const char g_szVoid1_00977228[];
// src: EXE [0x00977230]
extern const char g_szD_00977230[];
// src: EXE [0x00977234]
extern const char g_szVoid2_00977234[];
// src: EXE [0x00977264]
extern const char g_szS_00977264[];
// src: EXE [0x00977268]
extern const char g_szState_00977268[];
// src: EXE [0x0097f2d4]
extern const char g_szD_0097f2d4[];
// src: EXE [0x0097f2ec]
extern const char g_szF_0097f2ec[];
// src: EXE [0x0097f304]
extern const char g_szF_0097f304[];
// src: EXE [0x00982aa0]
extern const char g_szS_00982aa0[];
// src: EXE [0x00982aa4]
extern const char g_szText_00982aa4[];
// src: EXE [0x00982aac]
extern const char g_szD_00982aac[];
// src: EXE [0x00982abc]
extern const char g_szD_00982abc[];
// src: EXE [0x00982ae0]
extern const char g_szS_00982ae0[];
// src: EXE [0x00982afc]
extern const char g_szS_00982afc[];
// src: EXE [0x00982b00]
extern const char g_szFont_00982b00[];
// src: EXE [0x00982b08]
extern const char g_szD_00982b08[];
// src: GUESS (confidence: low)
class Bar_006935e0
{
public:
    // src: GUESS (confidence: low) [0x006935e0]
    void ListValues(Entries_006935e0& kEntries);
    // src: GUESS (confidence: low) [0x0069ed40]
    void ListBaseValues(Entries_006935e0& kEntries);

    char m_ac000[0x12c];  // src: GUESS (confidence: low)
    float m_afColor[4];  // src: GUESS (confidence: low), +0x12c
    char m_ac13c[0x20];  // src: GUESS (confidence: low)
    Name_006935e0* m_pTexture;  // src: GUESS (confidence: low), +0x15c
    Name_006935e0* m_pMask;  // src: GUESS (confidence: low), +0x160
};
// src: GUESS (confidence: low) [0x006935e0]
void Bar_006935e0::ListValues(Entries_006935e0& kEntries)
{
    ListBaseValues(kEntries);
    kEntries.PushBack(Entry_006935e0(g_szTextureName_009765d4, g_szS_009765d0,
                                     m_pTexture ? m_pTexture->m_acText : g_szText_009765cc));
    kEntries.PushBack(Entry_006935e0(g_szMaskName_009765ec, g_szS_009765e8,
                                     m_pMask ? m_pMask->m_acText : g_szText_009765e4));
    kEntries.PushBack(Entry_006935e0(g_szColor_00976610, g_sz12f12f12f12f_009765f8, m_afColor[0], m_afColor[1],
                                     m_afColor[2], m_afColor[3]));
}

// src: GUESS (confidence: low)
class Button_00694dc0
{
public:
    // src: GUESS (confidence: low) [0x00694dc0]
    void ListValues(Entries_006935e0& kEntries);
    // src: GUESS (confidence: low) [0x0069ed40]
    void ListBaseValues(Entries_006935e0& kEntries);

    char m_ac000[0xf4];  // src: GUESS (confidence: low)
    int m_iVoid1;  // src: GUESS (confidence: low), +0x0f4
    int m_iVoid2;  // src: GUESS (confidence: low), +0x0f8
    char m_ac0fc[0x8];  // src: GUESS (confidence: low)
    int m_iState;  // src: GUESS (confidence: low), +0x104
};
// src: GUESS (confidence: low) [0x00694dc0]
void Button_00694dc0::ListValues(Entries_006935e0& kEntries)
{
    ListBaseValues(kEntries);
    kEntries.PushBack(Entry_006935e0(g_szVoid1_00977228, g_szD_00977224, m_iVoid1));
    kEntries.PushBack(Entry_006935e0(g_szVoid2_00977234, g_szD_00977230, m_iVoid2));
    const char* szState = g_szEmpty_00977082;
    switch (m_iState)
    {
    case 0:
        szState = g_szNormal_0097723c;
        break;
    case 1:
        szState = "Mouse Over";
        break;
    case 2:
        szState = g_szDown_00977250;
        break;
    case 3:
        szState = g_szDisabled_00977258;
        break;
    }
    kEntries.PushBack(Entry_006935e0(g_szState_00977268, g_szS_00977264, szState));
}

// src: GUESS (confidence: low)
class PullDown_006af490
{
public:
    // src: GUESS (confidence: low) [0x006af490]
    void ListValues(Entries_006935e0& kEntries);
    // src: GUESS (confidence: low) [0x0069ed40]
    void ListBaseValues(Entries_006935e0& kEntries);

    char m_ac000[0x488];  // src: GUESS (confidence: low)
    int m_iScrollThreshold;  // src: GUESS (confidence: low), +0x488
    float m_fSubButtonWidth;  // src: GUESS (confidence: low), +0x48c
    float m_fScrollBarComp;  // src: GUESS (confidence: low), +0x490
};
// src: GUESS (confidence: low) [0x006af490]
void PullDown_006af490::ListValues(Entries_006935e0& kEntries)
{
    ListBaseValues(kEntries);
    kEntries.PushBack(Entry_006935e0("Scroll Threshold", g_szD_0097f2d4, m_iScrollThreshold));
    kEntries.PushBack(Entry_006935e0("Sub Button Width", g_szF_0097f2ec, m_fSubButtonWidth));
    kEntries.PushBack(Entry_006935e0("Scroll Bar Comp", g_szF_0097f304, m_fScrollBarComp));
}

// src: GUESS (confidence: low)
struct Text_006bc350
{
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_szText && m_iLength ? m_szText : g_szEmpty_00982783; }

    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class MemberGetter_006d0c40
{
public:
    // src: GUESS (confidence: low) [0x00560640]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct Font_006bc350
{
    char m_ac00000[0x40c1c];  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006bc350
{
public:
    // src: GUESS (confidence: low) [0x006bc350]
    void ListValues(Entries_006935e0& kEntries);
    // src: GUESS (confidence: low) [0x0069ed40]
    void ListBaseValues(Entries_006935e0& kEntries);

    char m_ac000[0xc4];  // src: GUESS (confidence: low)
    Text_006bc350* m_pText;  // src: GUESS (confidence: low), +0x0c4
    char m_ac0c8[0x4];  // src: GUESS (confidence: low)
    Font_006bc350* m_pFont;  // src: GUESS (confidence: low), +0x0cc
    char m_ac0d0[0x98];  // src: GUESS (confidence: low)
    short m_sWrapWidth;  // src: GUESS (confidence: low), +0x168
    char m_ac16a[0x2];  // src: GUESS (confidence: low)
    short m_sTruncateWidth;  // src: GUESS (confidence: low), +0x16c
    bool m_bNeedsTruncation;  // src: GUESS (confidence: low), +0x16e
};
// src: GUESS (confidence: low) [0x006bc350]
void Label_006bc350::ListValues(Entries_006935e0& kEntries)
{
    ListBaseValues(kEntries);
    kEntries.PushBack(Entry_006935e0(g_szText_00982aa4, g_szS_00982aa0, m_pText->GetText()));
    kEntries.PushBack(Entry_006935e0("Wrap Width", g_szD_00982aac, m_sWrapWidth));
    kEntries.PushBack(Entry_006935e0("Truncate Width", g_szD_00982abc, m_sTruncateWidth));
    kEntries.PushBack(Entry_006935e0("Needs Truncation", g_szS_00982ae0,
                                     m_bNeedsTruncation ? g_szTrue_00982ad0 : g_szFalse_00982ad8));
    kEntries.PushBack(Entry_006935e0(g_szFont_00982b00, g_szS_00982afc,
                                     m_pFont ? m_pFont->m_szName : g_szText_00982af8));
    kEntries.PushBack(Entry_006935e0("Font Size", g_szD_00982b08,
                                     m_pFont ? ((const MemberGetter_006d0c40*)m_pFont)->GetMember() : 0));
}

