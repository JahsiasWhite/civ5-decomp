// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: DecodeUtf8_006a2940 and Label_006a2940::GetNumCharacters are copies of the functions in f_0045d550.cpp and
// f_006a0ce0.cpp under own names: their bodies have to be visible, as the compiler knew that they don't change the box.
// The keys of an edit box: the cursor keys and Delete, and the characters that are typed, in UTF-8.
#include <windows.h>
#include <string.h>

// Trailing bytes for each lead byte (0xc0-0xf4 are the valid multi-byte leads).
// src: GUESS (confidence: low) [0x00999a10]
extern const unsigned char g_aucUtf8TrailingBytes_00999a10[256];

// Decodes one UTF-8 character at a byte offset; returns the number of bytes after the first one.
// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_006a2940(const char* szText, int iOffset, unsigned int* puiCodePoint)
{
    *puiCodePoint = (unsigned char)szText[iOffset++];
    if ((unsigned char)(*puiCodePoint + 0x40) < 0x35)
    {
        unsigned char ucTrailing = g_aucUtf8TrailingBytes_00999a10[(unsigned char)*puiCodePoint];
        *puiCodePoint &= (1 << (6 - ucTrailing)) - 1;
        switch (ucTrailing)
        {
        case 3:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset++] & 0x3f);
        case 2:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset++] & 0x3f);
        case 1:
            *puiCodePoint = (*puiCodePoint << 6) | (szText[iOffset] & 0x3f);
            break;
        }
        return ucTrailing;
    }
    return 0;
}

// src: GUESS (confidence: low)
struct Vec2_006a2940
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// A text's memory.
// src: GUESS (confidence: low)
class Buffer_006a2940
{
public:
    // src: GUESS (confidence: low)
    virtual unsigned int GetCapacity();
    // src: GUESS (confidence: low)
    virtual void Release();
    char* m_szText;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Strings_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006861b0]
    void* Alloc(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class Attachment_004f8db0;
// src: GUESS (confidence: low)
class Holder_004f8db0
{
public:
    // src: GUESS (confidence: low) [0x0067cbe0]
    void SetAttachment(Attachment_004f8db0* pkAttachment);
};
// src: GUESS (confidence: low)
class UIManager;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager* g_pUI_004d3970;
// What a font knows about a character.
// src: GUESS (confidence: low)
struct Glyph_006a2940
{
    char m_ac00[0x20];  // src: GUESS (confidence: low)
    float m_fAdvance;  // src: GUESS (confidence: low), +0x20
};
// src: GUESS (confidence: low)
class Holder_006b9980
{
public:
    // src: GUESS (confidence: low) [0x006b9980]
    bool HasKey(unsigned int uiKey) const;
    // src: GUESS (confidence: low) [0x006b99a0]
    void* GetRecord(unsigned int uiKey) const;
};
// src: GUESS (confidence: low)
class Label_006be5d0
{
public:
    // src: GUESS (confidence: low) [0x006be5d0]
    void SetText(const char* szText);
};
// src: GUESS (confidence: low)
class FontLabel_006a2940
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void Func030();
    // src: GUESS (confidence: low)
    virtual void Func034();
    // src: GUESS (confidence: low)
    virtual void Func038();
    // src: GUESS (confidence: low)
    virtual void Func03c();
    // src: GUESS (confidence: low)
    virtual void Func040();
    // src: GUESS (confidence: low)
    virtual void Func044();
    // src: GUESS (confidence: low)
    virtual void Func048();
    // src: GUESS (confidence: low)
    virtual void Func04c();
    // src: GUESS (confidence: low)
    virtual void Func050();
    // src: GUESS (confidence: low)
    virtual void Func054();
    // src: GUESS (confidence: low)
    virtual void Func058();
    // src: GUESS (confidence: low)
    virtual void Func05c();
    // src: GUESS (confidence: low)
    virtual void Func060();
    // src: GUESS (confidence: low)
    virtual void Func064();
    // src: GUESS (confidence: low)
    virtual void Func068();
    // src: GUESS (confidence: low)
    virtual void Func06c();
    // src: GUESS (confidence: low)
    virtual void Func070();
    // src: GUESS (confidence: low)
    virtual void Func074();
    // src: GUESS (confidence: low)
    virtual void Func078();
    // src: GUESS (confidence: low)
    virtual void Func07c();
    // src: GUESS (confidence: low)
    virtual void Func080();
    // src: GUESS (confidence: low)
    virtual void Func084();
    // src: GUESS (confidence: low)
    virtual void Func088();
    // src: GUESS (confidence: low)
    virtual void Func08c();
    // src: GUESS (confidence: low)
    virtual void Func090();
    // src: GUESS (confidence: low)
    virtual void Func094();
    // src: GUESS (confidence: low)
    virtual void Func098();
    // src: GUESS (confidence: low)
    virtual void Func09c();
    // src: GUESS (confidence: low)
    virtual void Func0a0();
    // src: GUESS (confidence: low)
    virtual Vec2_006a2940 GetTextSize();

    char m_ac04[0x170];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006a0370
{
public:
    // src: GUESS (confidence: low) [0x00699fd0]
    void SetOffset(float fX, float fY);
};
// src: GUESS (confidence: low)
class Edit_006a0370
{
public:
    // src: GUESS (confidence: low) [0x006a0370]
    void Clear();
};
// src: GUESS (confidence: low)
class Control_006a08c0
{
public:
    // src: GUESS (confidence: low) [0x006a0250]
    void ScrollText();
};
// src: GUESS (confidence: low)
struct Text_006a0ce0
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Label_006a2940
{
public:
    // src: GUESS (confidence: low) [0x006a0ce0]
    int GetNumCharacters();
    char m_ac00[0x9c];  // src: GUESS (confidence: low)
    Text_006a0ce0* m_pkText;  // src: GUESS (confidence: low)
};

int Label_006a2940::GetNumCharacters()
{
    int iCount = 0;
    int iOffset = 0;
    unsigned int uiCodePoint = 0;
    if (m_pkText)
    {
        const char* szText = m_pkText->m_szText;
        if (szText)
        {
            bool bMore = true;
            do
            {
                iOffset += DecodeUtf8_006a2940(szText, iOffset, &uiCodePoint) + 1;
                if (uiCodePoint != 0)
                    ++iCount;
                else
                    bMore = false;
            } while (bMore);
        }
    }
    return iCount;
}
// src: GUESS (confidence: low)
class EditBoxControl
{
public:
    // src: GUESS (confidence: low) [0x006a1dc0]
    void CallCallback_006a1dc0(bool bEnter);
};
// src: GUESS (confidence: low)
class EditBox_006a2940
{
public:
    // src: GUESS (confidence: low)
    virtual void Func000();
    // src: GUESS (confidence: low)
    virtual void Func004();
    // src: GUESS (confidence: low)
    virtual void Func008();
    // src: GUESS (confidence: low)
    virtual void Func00c();
    // src: GUESS (confidence: low)
    virtual void Func010();
    // src: GUESS (confidence: low)
    virtual void Func014();
    // src: GUESS (confidence: low)
    virtual void Func018();
    // src: GUESS (confidence: low)
    virtual void Func01c();
    // src: GUESS (confidence: low)
    virtual void Func020();
    // src: GUESS (confidence: low)
    virtual void Func024();
    // src: GUESS (confidence: low)
    virtual void Func028();
    // src: GUESS (confidence: low)
    virtual void Func02c();
    // src: GUESS (confidence: low)
    virtual void Func030();
    // src: GUESS (confidence: low)
    virtual void Func034();
    // src: GUESS (confidence: low)
    virtual void Func038();
    // src: GUESS (confidence: low)
    virtual void Func03c();
    // src: GUESS (confidence: low)
    virtual void Func040();
    // src: GUESS (confidence: low)
    virtual void Func044();
    // src: GUESS (confidence: low)
    virtual void Func048();
    // src: GUESS (confidence: low)
    virtual void Func04c();
    // src: GUESS (confidence: low)
    virtual void Func050();
    // src: GUESS (confidence: low)
    virtual void Func054();
    // src: GUESS (confidence: low)
    virtual void Func058();
    // src: GUESS (confidence: low)
    virtual void Func05c();
    // src: GUESS (confidence: low)
    virtual void Func060();
    // src: GUESS (confidence: low)
    virtual void Func064();
    // src: GUESS (confidence: low)
    virtual void Func068();
    // src: GUESS (confidence: low)
    virtual void Func06c();
    // src: GUESS (confidence: low)
    virtual void Func070();
    // src: GUESS (confidence: low)
    virtual void Func074();
    // src: GUESS (confidence: low)
    virtual int GetTabOrder();

    // src: GUESS (confidence: low) [0x006a2940]
    bool OnKeyDown(int iKey, int iFlags);
    // src: GUESS (confidence: low) [0x006a2cb0]
    bool OnCharacter(unsigned int uiCharacter, int iFlags);

    // src: GUESS (confidence: low)
    enum
    {
        FLAG_CURSOR_ON = 0x800000,
        FLAG_NUMBER = 0x1000000,
        FLAG_KEEPS_OLD = 0x2000000,
        FLAG_STAYS = 0x4000000,
        FLAG_CALLS_ALWAYS = 0x8000000,
        FLAG_SELECTED = 0x10000000,
        FLAG_HIDDEN = 0x20000000
    };
    // src: GUESS (confidence: low)
    __forceinline void PlaceCursor() { m_kCursor.SetOffset(m_fScroll + m_fCursor, 0.0f); }
    // src: GUESS (confidence: low)
    __forceinline void ShowCursor()
    {
        m_uiFlags |= FLAG_CURSOR_ON;
        m_fCursorTime = 0.0f;
    }

    char m_ac04[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low), +0x40
    char m_ac44[0x4c];  // src: GUESS (confidence: low)
    unsigned int m_uiMostCharacters;  // src: GUESS (confidence: low), +0x90
    char m_ac94[8];  // src: GUESS (confidence: low)
    Buffer_006a2940* m_pkText;     // src: GUESS (confidence: low), +0x9c
    Buffer_006a2940* m_pkOldText;  // src: GUESS (confidence: low), +0xa0
    unsigned int m_uiLength;       // src: GUESS (confidence: low), +0xa4
    float m_fCursor;               // src: GUESS (confidence: low), +0xa8
    float m_fScroll;               // src: GUESS (confidence: low), +0xac
    unsigned int m_uiCursor;       // src: GUESS (confidence: low), +0xb0
    float m_fCursorTime;           // src: GUESS (confidence: low), +0xb4
    char m_acb8[8];  // src: GUESS (confidence: low)
    FontLabel_006a2940 m_kLabel;   // src: GUESS (confidence: low), +0xc0
    Image_006a0370 m_kCursor;  // src: GUESS (confidence: low), +0x234
};
// src: GUESS (confidence: low) [0x006a2940]
bool EditBox_006a2940::OnKeyDown(int iKey, int iFlags)
{
    if (iKey == VK_LEFT)
    {
        if (m_uiCursor != 0)
        {
            int iSize = 1;
            while ((m_pkText->m_szText[m_uiCursor - iSize] & 0xc0) == 0x80)
                ++iSize;
            m_uiCursor -= iSize;
            unsigned int uiCode = 0;
            DecodeUtf8_006a2940(m_pkText->m_szText + m_uiCursor, 0, &uiCode);
            if (m_uiFlags & FLAG_HIDDEN)
                uiCode = '*';
            const Holder_006b9980& kFont = (const Holder_006b9980&)m_kLabel;
            if (!kFont.HasKey(uiCode))
                uiCode = ' ';
            m_fCursor = m_fCursor - ((Glyph_006a2940*)kFont.GetRecord(uiCode))->m_fAdvance;
            ((Control_006a08c0*)this)->ScrollText();
            PlaceCursor();
            ShowCursor();
        }
    }
    else if (iKey == VK_RIGHT)
    {
        if (m_uiCursor != m_uiLength)
        {
            unsigned int uiCode = 0;
            int iSize = DecodeUtf8_006a2940(m_pkText->m_szText + m_uiCursor, 0, &uiCode);
            if (m_uiFlags & FLAG_HIDDEN)
                uiCode = '*';
            const Holder_006b9980& kFont = (const Holder_006b9980&)m_kLabel;
            if (!kFont.HasKey(uiCode))
                uiCode = ' ';
            const Glyph_006a2940* pkGlyph = (Glyph_006a2940*)kFont.GetRecord(uiCode);
            m_fCursor += pkGlyph->m_fAdvance;
            m_uiCursor += iSize + 1;
            ((Control_006a08c0*)this)->ScrollText();
            PlaceCursor();
            ShowCursor();
        }
    }
    else if (iKey == VK_END)
    {
        if (m_uiCursor != m_uiLength)
        {
            m_uiCursor = m_uiLength;
            m_fCursor = (&m_kLabel)->GetTextSize().x;
            ((Control_006a08c0*)this)->ScrollText();
            PlaceCursor();
            ShowCursor();
        }
    }
    else if (iKey == VK_HOME)
    {
        if (m_uiCursor != 0)
        {
            m_uiCursor = 0;
            m_fCursor = 0.0f;
            ((Control_006a08c0*)this)->ScrollText();
            PlaceCursor();
            ShowCursor();
        }
    }
    else if (iKey == VK_DELETE)
    {
        if (m_uiFlags & FLAG_SELECTED)
            ((Edit_006a0370*)this)->Clear();
        if (m_uiLength > 0 && m_uiCursor != m_uiLength)
        {
            unsigned int uiCode = 0;
            int iSize = DecodeUtf8_006a2940(m_pkText->m_szText + m_uiCursor, 0, &uiCode);
            strncpy(m_pkText->m_szText + m_uiCursor, m_pkText->m_szText + m_uiCursor + iSize + 1,
                    m_pkText->GetCapacity() - (m_uiCursor + iSize + 1));
            m_uiLength -= iSize + 1;
            m_pkText->m_uiLength = m_uiLength;
            ((Label_006be5d0*)&m_kLabel)->SetText(m_pkText->m_szText);
            if (m_uiFlags & FLAG_CALLS_ALWAYS)
                ((EditBoxControl*)this)->CallCallback_006a1dc0(false);
            PlaceCursor();
        }
    }
    if (m_uiFlags & FLAG_SELECTED)
        m_uiFlags &= ~FLAG_SELECTED;
    return true;
}
// src: GUESS (confidence: low) [0x006a2cb0]
bool EditBox_006a2940::OnCharacter(unsigned int uiCharacter, int iFlags)
{
    if (uiCharacter == VK_TAB && GetTabOrder() >= 0)
        return false;
    if (m_uiFlags & FLAG_SELECTED)
        ((Edit_006a0370*)this)->Clear();
    if (uiCharacter != VK_TAB)
    {
        if (uiCharacter == VK_ESCAPE)
        {
            if (m_uiFlags & FLAG_KEEPS_OLD)
            {
                strncpy(m_pkText->m_szText, m_pkOldText->m_szText, m_pkText->GetCapacity());
                ((Label_006be5d0*)&m_kLabel)->SetText(m_pkText->m_szText);
                m_uiFlags &= ~FLAG_SELECTED;
                ((Holder_004f8db0*)g_pUI_004d3970)->SetAttachment(0);
            }
            else if (m_uiLength != 0)
            {
                ((Edit_006a0370*)this)->Clear();
                if (m_uiFlags & FLAG_CALLS_ALWAYS)
                    ((EditBoxControl*)this)->CallCallback_006a1dc0(false);
            }
            else
                ((Holder_004f8db0*)g_pUI_004d3970)->SetAttachment(0);
        }
        else if (uiCharacter == VK_RETURN)
        {
            ((EditBoxControl*)this)->CallCallback_006a1dc0(true);
            if (m_uiFlags & FLAG_KEEPS_OLD)
                strncpy(m_pkOldText->m_szText, m_pkText->m_szText, m_pkOldText->GetCapacity());
            if (!(m_uiFlags & FLAG_STAYS))
                ((Holder_004f8db0*)g_pUI_004d3970)->SetAttachment(0);
        }
        else if (uiCharacter == VK_BACK)
        {
            if (m_uiLength > 0 && m_uiCursor > 0)
            {
                int iSize = 1;
                while ((m_pkText->m_szText[m_uiCursor - iSize] & 0xc0) == 0x80)
                    ++iSize;
                unsigned int uiCode = 0;
                DecodeUtf8_006a2940(m_pkText->m_szText + m_uiCursor - iSize, 0, &uiCode);
                if (m_uiFlags & FLAG_HIDDEN)
                    uiCode = '*';
                const Holder_006b9980& kFont = (const Holder_006b9980&)m_kLabel;
                if (!kFont.HasKey(uiCode))
                    uiCode = ' ';
                m_fCursor = m_fCursor - ((Glyph_006a2940*)kFont.GetRecord(uiCode))->m_fAdvance;
                if (m_uiCursor == m_uiLength)
                {
                    m_uiCursor -= iSize;
                    m_uiLength -= iSize;
                    m_pkText->m_szText[m_uiLength] = 0;
                    m_pkText->m_uiLength = m_uiLength;
                }
                else
                {
                    strncpy(m_pkText->m_szText + m_uiCursor - iSize, m_pkText->m_szText + m_uiCursor,
                            m_pkText->GetCapacity() - m_uiCursor + 1);
                    m_uiCursor -= iSize;
                    m_uiLength -= iSize;
                    m_pkText->m_uiLength = m_uiLength;
                }
                ((Label_006be5d0*)&m_kLabel)->SetText(m_pkText->m_szText);
                if (m_uiFlags & FLAG_CALLS_ALWAYS)
                    ((EditBoxControl*)this)->CallCallback_006a1dc0(false);
                ((Control_006a08c0*)this)->ScrollText();
                PlaceCursor();
            }
        }
        else if (uiCharacter >= ' ')
        {
            if ((unsigned int)((Label_006a2940*)this)->GetNumCharacters() < m_uiMostCharacters)
            {
                if ((m_uiFlags & FLAG_NUMBER) && ((char)uiCharacter < '0' || (char)uiCharacter > '9'))
                    return true;
                char szNew[4] = {0};
                int iSize = WideCharToMultiByte(CP_UTF8, 0, (const wchar_t*)&uiCharacter, 1, szNew, sizeof(szNew), 0,
                                                0);
                if (iSize == 0)
                {
                    GetLastError();
                    return false;
                }
                unsigned int uiCode = 0;
                unsigned int uiKey;
                if (m_uiFlags & FLAG_HIDDEN)
                    uiKey = '*';
                else
                {
                    DecodeUtf8_006a2940(szNew, 0, &uiCode);
                    uiKey = uiCode;
                    if (!((const Holder_006b9980&)m_kLabel).HasKey(uiKey))
                        uiKey = ' ';
                }
                const Glyph_006a2940* pkGlyph = (Glyph_006a2940*)((const Holder_006b9980&)m_kLabel).GetRecord(uiKey);
                if (!pkGlyph)
                    return false;
                if (m_pkText->GetCapacity() < m_uiLength + iSize)
                {
                    char szOld[0x200];
                    strncpy(szOld, m_pkText->m_szText, sizeof(szOld));
                    m_pkText->Release();
                    m_pkText = (Buffer_006a2940*)((Strings_006be5d0*)g_pUI_004d3970)->Alloc(m_uiLength + iSize);
                    strncpy(m_pkText->m_szText, szOld, m_pkText->GetCapacity());
                }
                if (m_uiCursor == m_uiLength)
                {
                    strncat(m_pkText->m_szText, szNew, m_pkText->GetCapacity() - m_pkText->m_uiLength);
                    m_uiLength += iSize;
                    m_pkText->m_uiLength = m_uiLength;
                }
                else
                {
                    memmove(m_pkText->m_szText + m_uiCursor + iSize, m_pkText->m_szText + m_uiCursor,
                            m_uiLength - m_uiCursor + 1);
                    memcpy(m_pkText->m_szText + m_uiCursor, szNew, iSize);
                    m_uiLength += iSize;
                    m_pkText->m_uiLength = m_uiLength;
                }
                ((Label_006be5d0*)&m_kLabel)->SetText(m_pkText->m_szText);
                if (m_uiFlags & FLAG_CALLS_ALWAYS)
                    ((EditBoxControl*)this)->CallCallback_006a1dc0(false);
                m_uiCursor += iSize;
                m_fCursor += pkGlyph->m_fAdvance;
                ((Control_006a08c0*)this)->ScrollText();
                PlaceCursor();
            }
        }
    }
    return true;
}
