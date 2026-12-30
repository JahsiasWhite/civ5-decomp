// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Tells whether a line has to end before the word at a place in a text: the word would not fit in what is left of
// the line, but it is not wider than a whole line.
// c5d-review: HasKey (0x006b9980) and IsBreak (0x006b9f00) have their own copies in the exe under other names; their
// bodies are here because the original has them partly inlined and partly called.
// c5d-review: noalias on DecodeUtf8_0045d550: the original keeps values in registers over its calls.
// src: GUESS (confidence: low)
struct Record_00560c00
{
    int m_ai00[8];  // src: GUESS (confidence: low)
    float m_fWidth;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00560c90
{
public:
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasKey(unsigned int uiKey) const;
    // src: GUESS (confidence: low) [0x00560c00]
    Record_00560c00* GetRecord(unsigned int uiKey) const;
};
// src: GUESS (confidence: low)
struct Glyph_004d7cd0;
// src: GUESS (confidence: low)
class GlyphFont_004d7550
{
public:
    // src: GUESS (confidence: low) [0x004d7cd0]
    Glyph_004d7cd0* GetGlyph(unsigned int uiKey);
};
// src: GUESS (confidence: low)
class Override_006b9980
{
public:
    // src: GUESS (confidence: low) [0x00885320]
    bool HasKey(unsigned int uiKey) const;
};
// src: GUESS (confidence: low) [0x0045d550]
__declspec(noalias) unsigned char DecodeUtf8_0045d550(const char* szText, int iAt, unsigned int* puiChar);
// src: GUESS (confidence: low) [0x02c62128]
extern signed char* g_values_02c62128;
// src: GUESS (confidence: low) [0x02c6212c]
extern unsigned int g_valueCount_02c6212c;
// src: GUESS (confidence: low)
struct Piece_006ba3f0
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    bool m_bNewLine;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    int m_iFont;  // src: GUESS (confidence: low)
    int m_iPicture;  // src: GUESS (confidence: low)
};
// A list of pieces.
// src: GUESS (confidence: low)
struct Pieces_006ba3f0
{
    Piece_006ba3f0* m_pkPieces;  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Font_006ba3f0
{
    int m_i00;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_006ba3f0
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006ba3f0
{
public:
    // src: GUESS (confidence: low) [0x006ba3f0]
    bool MustBreak(const Pieces_006ba3f0& kPieces, unsigned int uiPiece, unsigned int uiAt, float fWidth);
    // src: GUESS (confidence: low)
    bool HasKey(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return m_pkOverride->HasKey(uiKey);
        return m_pkOwner->HasKey(uiKey);
    }
    // src: GUESS (confidence: low)
    __forceinline const Record_00560c00* GetRecord(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return (const Record_00560c00*)((GlyphFont_004d7550*)m_pkOverride)->GetGlyph(uiKey);
        return m_pkOwner->GetRecord(uiKey);
    }
    // src: GUESS (confidence: low)
    bool IsBreak(int iChar) const
    {
        for (unsigned int i = 0; i < g_valueCount_02c6212c; ++i)
        {
            if (iChar == g_values_02c62128[i])
                return true;
        }
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetShown(unsigned int uiChar) const
    {
        unsigned int uiShown = (m_uiFlags & 0x80000000) ? '*' : uiChar;
        if (!HasKey(uiShown))
            uiShown = ' ';
        return uiShown;
    }
    // src: GUESS (confidence: low)
    __forceinline const Font_006ba3f0& GetFont(const Piece_006ba3f0& kPiece) const { return m_pkFonts[kPiece.m_iFont]; }

    int m_ai000[16];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai044[32];  // src: GUESS (confidence: low)
    Text_006ba3f0* m_pkText;  // src: GUESS (confidence: low)
    int m_i0c8;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
    int m_ai0d0[22];  // src: GUESS (confidence: low)
    Font_006ba3f0* m_pkFonts;  // src: GUESS (confidence: low)
    int m_ai12c[15];  // src: GUESS (confidence: low)
    short m_sWidth;  // src: GUESS (confidence: low)
    short m_s16a;  // src: GUESS (confidence: low)
    short m_sHeight;  // src: GUESS (confidence: low)
    bool m_bScroll;  // src: GUESS (confidence: low)
    Override_006b9980* m_pkOverride;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x006ba3f0]
bool Panel_006ba3f0::MustBreak(const Pieces_006ba3f0& kPieces, unsigned int uiPiece, unsigned int uiAt, float fWidth)
{
    if (m_sWidth == -1)
        return false;
    const char* szText = 0;
    if (m_pkText)
        szText = m_pkText->m_szText;
    const Piece_006ba3f0& kFirst = kPieces.m_pkPieces[uiPiece];
    const Record_00560c00* pkRecord;
    if (kFirst.m_iFont != -1)
        pkRecord = GetFont(kFirst).m_pkOwner->GetRecord(kFirst.m_iPicture);
    else
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt, &uiChar);
        pkRecord = GetRecord(GetShown(uiChar));
    }
    if (pkRecord && pkRecord->m_fWidth + fWidth > (float)m_sWidth)
        return true;
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt, &uiChar);
        if (IsBreak(GetShown(uiChar)))
            return false;
    }
    bool bAtWord = true;
    if (kFirst.m_uiFirst != uiAt && kFirst.m_iFont == -1)
    {
        unsigned int uiChar = 0;
        DecodeUtf8_0045d550(szText, uiAt - 1, &uiChar);
        if (!HasKey(uiChar))
            uiChar = ' ';
        bAtWord = IsBreak(uiChar);
    }
    else if (uiPiece > 0)
    {
        for (int i = uiPiece - 1; i >= 0; --i)
        {
            const Piece_006ba3f0& kPiece = kPieces.m_pkPieces[i];
            if (kPiece.m_iFont != -1)
            {
                bAtWord = false;
                break;
            }
            if (kPiece.m_uiLength != 0)
            {
                unsigned int uiChar = 0;
                DecodeUtf8_0045d550(szText, kPiece.m_uiFirst + kPiece.m_uiLength - 1, &uiChar);
                if (!HasKey(uiChar))
                    uiChar = ' ';
                bAtWord = IsBreak(uiChar);
                break;
            }
        }
    }
    if (!bAtWord)
        return false;
    float fWord = 0.0f;
    bool bWord = true;
    unsigned int uiNext = uiAt;
    unsigned int uiThis = uiPiece;
    do
    {
        const Piece_006ba3f0& kPiece = kPieces.m_pkPieces[uiThis];
        if (kPiece.m_iFont != -1)
        {
            const float fChar = GetFont(kPiece).m_pkOwner->GetRecord(kPiece.m_iPicture)->m_fWidth;
            fWidth += fChar;
            fWord += fChar;
        }
        else
        {
            if (uiNext == kPiece.m_uiFirst && kPiece.m_bNewLine)
                break;
            unsigned int uiChar = 0;
            uiNext += DecodeUtf8_0045d550(szText, uiNext, &uiChar);
            const unsigned int uiShown = GetShown(uiChar);
            if (IsBreak(uiShown))
                bWord = false;
            if (bWord)
            {
                const float fChar = GetRecord(uiShown)->m_fWidth;
                fWidth += fChar;
                fWord += fChar;
            }
        }
        ++uiNext;
        if (uiNext >= kPiece.m_uiFirst + kPiece.m_uiLength || kPiece.m_iFont != -1)
        {
            ++uiThis;
            if (uiThis == kPieces.m_uiPieces)
                break;
            uiNext = kPieces.m_pkPieces[uiThis].m_uiFirst;
        }
    } while (bWord);
    if ((int)fWord >= m_sWidth)
        return false;
    return (int)fWidth >= m_sWidth ? true : false;
}
