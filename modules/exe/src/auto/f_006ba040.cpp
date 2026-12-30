// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Works out how much room the text of a panel takes: the widest of its lines, and the heights of all lines together.
// c5d-review: HasKey (0x006b9980) and IsPastLimit (0x006b99c0) have their own copies in the exe under other names; their bodies
// are here because the original has them partly built in and partly called.
#include <math.h>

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
class Host_00560650
{
public:
    // src: GUESS (confidence: low) [0x00560650]
    unsigned int GetPaddedCount() const;
};
// src: GUESS (confidence: low)
class MemberGetter_0058d5f0
{
public:
    // src: GUESS (confidence: low) [0x005606a0]
    int GetMember() const;
};
// src: GUESS (confidence: low)
struct Item76_0065d0c0;
// src: GUESS (confidence: low)
class Class_0065d0c0
{
public:
    // src: GUESS (confidence: low) [0x005606b0]
    Item76_0065d0c0* GetItem(int iItem);
};
// src: GUESS (confidence: low)
class Font_004d7a70
{
public:
    // src: GUESS (confidence: low) [0x004d7c50]
    void AddUTF8(const char* szText);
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
// src: GUESS (confidence: low)
class Holder_006b9980
{
public:
    // src: GUESS (confidence: low) [0x006b9f40]
    int MeasureText(const char* szText) const;
};
// src: GUESS (confidence: low) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iAt, unsigned int* puiChar);

// src: GUESS (confidence: low)
struct Piece_006ba040
{
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLength;  // src: GUESS (confidence: low)
    int m_ai08[3];  // src: GUESS (confidence: low)
    bool m_bNewLine;  // src: GUESS (confidence: low)
    int m_iStyle;  // src: GUESS (confidence: low)
    int m_iFont;  // src: GUESS (confidence: low)
    int m_iPicture;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Font_006ba040
{
    int m_i00;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Text_006ba040
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006ba040
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Unused21();
    // src: GUESS (confidence: low)
    virtual void Unused22();
    // src: GUESS (confidence: low)
    virtual void Unused23();
    // src: GUESS (confidence: low)
    virtual void Unused24();
    // src: GUESS (confidence: low)
    virtual void Unused25();
    // src: GUESS (confidence: low)
    virtual void Unused26();
    // src: GUESS (confidence: low)
    virtual void Unused27();
    // src: GUESS (confidence: low)
    virtual void Unused28();
    // src: GUESS (confidence: low)
    virtual void Unused29();
    // src: GUESS (confidence: low)
    virtual void Unused30();
    // src: GUESS (confidence: low)
    virtual void Unused31();
    // src: GUESS (confidence: low)
    virtual void Unused32();
    // src: GUESS (confidence: low)
    virtual void Unused33();
    // src: GUESS (confidence: low)
    virtual void Unused34();
    // src: GUESS (confidence: low)
    virtual void Unused35();
    // src: GUESS (confidence: low)
    virtual void Unused36();
    // src: GUESS (confidence: low)
    virtual void OnSizeChanged();

    // src: GUESS (confidence: low)
    bool HasKey(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return m_pkOverride->HasKey(uiKey);
        return m_pkOwner->HasKey(uiKey);
    }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Next(const char* szText, unsigned int ui, unsigned int& uiChar) const
    {
        unsigned int uiDecoded = 0;
        const unsigned int uiBytes = DecodeUtf8_0045d550(szText, ui, &uiDecoded);
        uiChar = (m_uiFlags & 0x80000000) ? '*' : uiDecoded;
        return uiBytes;
    }
    // src: GUESS (confidence: low)
    __forceinline const Record_00560c00* GetRecord(unsigned int uiKey) const
    {
        if (m_pkOverride)
            return (const Record_00560c00*)((GlyphFont_004d7550*)m_pkOverride)->GetGlyph(uiKey);
        return m_pkOwner->GetRecord(uiKey);
    }
    // src: GUESS (confidence: low)
    bool IsPastLimit(unsigned int uiFirst, const Record_00560c00* pkRecord, unsigned int uiSecond) const
    {
        short sLimit = m_sLimit;
        if (sLimit > 0 && m_bLimited)
        {
            int iSum = (int)((float)uiFirst + (float)uiSecond + pkRecord->m_fWidth);
            if (iSum > sLimit)
                return true;
            return false;
        }
        return false;
    }

    int m_ai004[7];  // src: GUESS (confidence: low)
    float m_fSizeX;  // src: GUESS (confidence: low)
    float m_fSizeY;  // src: GUESS (confidence: low)
    int m_ai028[2];  // src: GUESS (confidence: low)
    float m_fTextX;  // src: GUESS (confidence: low)
    float m_fTextY;  // src: GUESS (confidence: low)
    int m_ai038[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai044[11];  // src: GUESS (confidence: low)
    float m_fMarginX;  // src: GUESS (confidence: low)
    float m_fMarginY;  // src: GUESS (confidence: low)
    int m_ai078[19];  // src: GUESS (confidence: low)
    Text_006ba040* m_pkText;  // src: GUESS (confidence: low)
    int m_i0c8;  // src: GUESS (confidence: low)
    Owner_00560c90* m_pkOwner;  // src: GUESS (confidence: low)
    int m_ai0d0[22];  // src: GUESS (confidence: low)
    Font_006ba040* m_pkFonts;  // src: GUESS (confidence: low)
    int m_ai12c[2];  // src: GUESS (confidence: low)
    Piece_006ba040* m_pkPieces;  // src: GUESS (confidence: low)
    unsigned int m_uiPieces;  // src: GUESS (confidence: low)
    int m_ai13c[11];  // src: GUESS (confidence: low)
    short m_sWidth;  // src: GUESS (confidence: low)
    short m_sLineGap;  // src: GUESS (confidence: low)
    short m_sLimit;  // src: GUESS (confidence: low)
    bool m_bLimited;  // src: GUESS (confidence: low)
    Override_006b9980* m_pkOverride;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Panel_006be3a0
{
private:
    // src: GUESS (confidence: low) [0x006ba040]
    void Build();
};

void Panel_006be3a0::Build()
{
    Panel_006ba040* const pkThis = (Panel_006ba040*)this;
    if (pkThis->m_pkText == 0)
        return;
    const char* szText = pkThis->m_pkText->m_szText;
    if (szText == 0)
        return;
    const unsigned int uiDots = ((const Holder_006b9980*)pkThis)->MeasureText("...");
    if (pkThis->m_pkOverride)
        ((Font_004d7a70*)pkThis->m_pkOverride)->AddUTF8(szText);
    const unsigned int uiPieces = pkThis->m_uiPieces;
    unsigned int uiWidth = 0;
    unsigned int uiWidest = 0;
    unsigned int uiHeight = 0;
    for (unsigned int uiPiece = 0; uiPiece < uiPieces; ++uiPiece)
    {
        const Piece_006ba040& kPiece = pkThis->m_pkPieces[uiPiece];
        ((Class_0065d0c0*)pkThis->m_pkOwner)->GetItem(kPiece.m_iStyle);
        if (kPiece.m_bNewLine)
        {
            uiHeight += ((const Host_00560650*)pkThis->m_pkOwner)->GetPaddedCount() + pkThis->m_sLineGap;
            uiWidth = 0;
        }
        if (kPiece.m_iFont != -1)
        {
            const Font_006ba040& kFont = pkThis->m_pkFonts[kPiece.m_iFont];
            const Record_00560c00* pkRecord = kFont.m_pkOwner->GetRecord(kPiece.m_iPicture);
            if (pkThis->IsPastLimit(uiWidth, pkRecord, uiDots))
            {
                uiWidth += uiDots;
                goto Done;
            }
            uiWidth += (unsigned int)pkRecord->m_fWidth;
            if (uiWidth > uiWidest)
                uiWidest = uiWidth;
        }
        else
        {
            const unsigned int uiEnd = kPiece.m_uiFirst + kPiece.m_uiLength;
            for (unsigned int ui = kPiece.m_uiFirst; ui < uiEnd; ++ui)
            {
                unsigned int uiChar;
                ui += pkThis->Next(szText, ui, uiChar);
                if (!pkThis->HasKey(uiChar))
                    uiChar = ' ';
                const Record_00560c00* pkRecord = pkThis->GetRecord(uiChar);
                if (pkThis->IsPastLimit(uiWidth, pkRecord, uiDots))
                {
                    uiWidth += uiDots;
                    goto Done;
                }
                uiWidth += (unsigned int)pkRecord->m_fWidth;
                if (uiWidth > uiWidest)
                    uiWidest = uiWidth;
            }
        }
    }
Done:
    if (uiWidth > uiWidest)
        uiWidest = uiWidth;
    pkThis->m_fTextX = (float)uiWidest;
    pkThis->m_fTextY = (float)(uiHeight + ((const MemberGetter_0058d5f0*)pkThis->m_pkOwner)->GetMember());
    pkThis->m_fSizeX = fabsf(pkThis->m_fMarginX) + pkThis->m_fTextX;
    pkThis->m_fSizeY = fabsf(pkThis->m_fMarginY) + pkThis->m_fTextY;
    pkThis->OnSizeChanged();
}
