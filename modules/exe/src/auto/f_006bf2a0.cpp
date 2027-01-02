// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Builds the corners to draw for a text that is split into pieces: four for each letter, in up to three layers (the
// letter, its outline or shadow), and four for each icon. Text too wide for its control ends in dots.
#include <vector>
#include <new>

// src: EXE [0x00982a64]
extern const char g_szDots_00982a64[];
// src: EXE [0x00982a68]
extern const char g_szDots_00982a68[];
// src: EXE [0x00982a6c]
extern const char g_szDots_00982a6c[];

// src: GUESS (confidence: medium) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint);

// src: GUESS (confidence: low)
struct Color_006bf2a0
{
    unsigned int m_uiColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b23fb4]
extern const Color_006bf2a0 g_kWhite_00b23fb4;

// src: GUESS (confidence: low)
struct Vector3_006bf2a0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_006bf2a0() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_006bf2a0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    // src: GUESS (confidence: low)
    __forceinline explicit Vector3_006bf2a0(const float* pf) : x(pf[0]), y(pf[1]), z(pf[2]) {}

    float x, y, z;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Vector2_006bf2a0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006bf2a0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006bf2a0(float fX, float fY) : x(fX), y(fY) {}
    // src: GUESS (confidence: low)
    __forceinline explicit Vector2_006bf2a0(const float* pf) : x(pf[0]), y(pf[1]) {}

    float x, y;  // src: GUESS (confidence: medium)
};

// A corner of a letter or an icon.
// src: GUESS (confidence: medium)
struct Vertex_006bf2a0
{
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bf2a0(const Vector3_006bf2a0& kPlace, const Vector2_006bf2a0& kUV) : m_kPlace(kPlace), m_kUV(kUV.x, kUV.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bf2a0(const Vector3_006bf2a0& kPlace, float fU, float fV) : m_kPlace(kPlace), m_kUV(fU, fV) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bf2a0(float fX, float fY, float fZ, const Color_006bf2a0& kColor, float fU, float fV) : m_kPlace(fX, fY, fZ), m_kColor(kColor), m_kUV(fU, fV) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bf2a0(const Vector3_006bf2a0& kPlace, const Color_006bf2a0& kColor, const Vector2_006bf2a0& kUV) { m_kPlace = kPlace; m_kColor = kColor; m_kUV.x = kUV.x; m_kUV.y = kUV.y; }

    // src: GUESS (confidence: low)
    Vertex_006bf2a0(const Vertex_006bf2a0& k) : m_kPlace(&k.m_kPlace.x), m_kColor(k.m_kColor), m_kUV(&k.m_kUV.x) {}

    Vector3_006bf2a0 m_kPlace;  // +0x00, src: GUESS (confidence: medium)
    Color_006bf2a0 m_kColor;    // +0x0c, src: GUESS (confidence: medium)
    Vector2_006bf2a0 m_kUV;     // +0x10, src: GUESS (confidence: medium)
};

// Only what this file needs.
// src: SDK
template <class T> class FastVector_006bf2a0
{
public:
    // src: SDK
    __forceinline void clear() { m_uiCurrSize = 0; }
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(kElement.m_kPlace.x, kElement.m_kPlace.y, kElement.m_kPlace.z, kElement.m_kColor, kElement.m_kUV.x, kElement.m_kUV.y);
        ++m_uiCurrSize;
    }
    // src: SDK [0x006badc0]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};
// src: GUESS (confidence: low)
typedef std::vector<Vertex_006bf2a0> Vertices_006bf2a0;
// src: GUESS (confidence: low)
typedef std::vector<Vertices_006bf2a0> IconVertices_006bf2a0;

// The letters' corners, by font style and layer; used when the text has the game's own font.
// src: GUESS (confidence: medium) [0x02c62140]
extern FastVector_006bf2a0<Vertex_006bf2a0> g_akStyleVertices_02c62140[6][3];
// The letters' corners by layer; used when the text has one of the system's fonts.
// src: GUESS (confidence: medium) [0x02c62218]
extern FastVector_006bf2a0<Vertex_006bf2a0> g_akLayerVertices_02c62218[3];
// The icons' corners, by icon font.
// src: GUESS (confidence: medium) [0x02c6223c]
extern IconVertices_006bf2a0 g_kIconVertices_02c6223c;

// src: GUESS (confidence: low)
struct Box_006bf2a0
{
    float m_fLeft;    // src: GUESS (confidence: medium)
    float m_fTop;     // src: GUESS (confidence: medium)
    float m_fRight;   // src: GUESS (confidence: medium)
    float m_fBottom;  // src: GUESS (confidence: medium)
};

// Where a letter is in its picture and where it goes, from the pen's place.
// src: GUESS (confidence: medium)
struct Glyph_006bf2a0
{
    // src: GUESS (confidence: low)
    __forceinline Box_006bf2a0 GetPlace(unsigned int uiX, unsigned int uiY) const
    {
        Box_006bf2a0 kBox;
        kBox.m_fLeft = m_kPlace.m_fLeft + uiX;
        kBox.m_fTop = uiY;
        kBox.m_fTop += m_kPlace.m_fTop;
        kBox.m_fRight = uiX;
        kBox.m_fRight += m_kPlace.m_fRight;
        kBox.m_fBottom = uiY;
        kBox.m_fBottom += m_kPlace.m_fBottom;
        return kBox;
    }
    // src: GUESS (confidence: low)
    __forceinline Box_006bf2a0 GetPlace(unsigned int uiX, unsigned int uiY, float fAscent) const
    {
        Box_006bf2a0 kBox;
        kBox.m_fLeft = m_kPlace.m_fLeft + uiX;
        kBox.m_fTop = fAscent + (uiY + m_kPlace.m_fTop);
        kBox.m_fRight = m_kPlace.m_fRight + uiX;
        kBox.m_fBottom = m_kPlace.m_fBottom + uiY + fAscent;
        return kBox;
    }

    Vector2_006bf2a0 m_kUV0;  // +0x00, src: GUESS (confidence: medium)
    Vector2_006bf2a0 m_kUV1;  // +0x08, src: GUESS (confidence: medium)
    Box_006bf2a0 m_kPlace;    // +0x10, src: GUESS (confidence: medium)
    float m_fAdvance;         // +0x20, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Style_006bf2a0
{
    int m_ai00[16];      // src: GUESS (confidence: low)
    int m_aiLayers[3];   // +0x40, the picture of each layer, or less than 0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Font_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x005606b0]
    Style_006bf2a0* GetStyle(int iStyle);
    // src: GUESS (confidence: low) [0x00560650]
    unsigned int GetLineHeight() const;
    // src: GUESS (confidence: low) [0x005606a0]
    unsigned int GetAscent() const;
    // src: GUESS (confidence: low) [0x00560c00]
    const Glyph_006bf2a0* GetGlyph(unsigned int uiChar) const;
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasGlyph(unsigned int uiChar) const;
};
// src: GUESS (confidence: low)
class SystemFont_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x004d7c50]
    void AddText(const char* szText);
    // src: GUESS (confidence: low) [0x004d7d20]
    void DrawMissing();
    // src: GUESS (confidence: low) [0x00885320]
    bool HasGlyph(unsigned int uiChar) const;
    // src: GUESS (confidence: low) [0x004d7cd0]
    const Glyph_006bf2a0* GetGlyph(unsigned int uiChar);
};
// src: GUESS (confidence: low)
struct Text_006bf2a0
{
    int m_i00;             // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct IconFont_006bf2a0
{
    void* m_pvPicture;            // src: GUESS (confidence: low)
    const Font_006bf2a0* m_pkFont;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Colors_006bf2a0
{
    Color_006bf2a0 m_akColors[3];  // src: GUESS (confidence: medium)
};
// Some letters that look the same, or one icon.
// src: GUESS (confidence: medium)
struct Piece_006bf2a0
{
    unsigned int m_uiFirst;     // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiCount;     // +0x04, src: GUESS (confidence: medium)
    Colors_006bf2a0 m_kColors;  // +0x08, src: GUESS (confidence: medium)
    bool m_bNewLine;            // +0x14, src: GUESS (confidence: medium)
    int m_iStyle;               // +0x18, src: GUESS (confidence: low)
    int m_iIconFont;            // +0x1c, -1 for letters, src: GUESS (confidence: medium)
    int m_iIcon;                // +0x20, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Panel_006bf2a0
{
public:
    // src: GUESS (confidence: low) [0x006bf2a0]
    void BuildVertices();
    // src: GUESS (confidence: low) [0x006b9f40]
    int MeasureText(const char* szText) const;
    // src: GUESS (confidence: low) [0x006bbaf0]
    void AddDots(unsigned int uiX, unsigned int uiY, const char* szDots, const Piece_006bf2a0& kPiece);
    // src: GUESS (confidence: low) [0x006bd200]
    void FillBuffers(IconVertices_006bf2a0& kIcons);

    // Reads the letter at uiAt, or a star when the text is a password.
    // src: GUESS (confidence: low)
    __forceinline unsigned int ReadChar(const char* szText, unsigned int uiAt, unsigned int& uiBytes) const
    {
        unsigned int uiRead = 0;
        uiBytes = DecodeUtf8_0045d550(szText, uiAt, &uiRead);
        return (m_uiFlags & 0x80000000) ? '*' : uiRead;
    }
    // src: GUESS (confidence: low)
    __forceinline bool HasGlyph(unsigned int uiChar) const { return m_pkSystemFont ? m_pkSystemFont->HasGlyph(uiChar) : m_pkFont->HasGlyph(uiChar); }
    // src: GUESS (confidence: low)
    __forceinline const Glyph_006bf2a0* GetGlyph(unsigned int uiChar) const { return m_pkSystemFont ? m_pkSystemFont->GetGlyph(uiChar) : m_pkFont->GetGlyph(uiChar); }

    // src: GUESS (confidence: low)
    __forceinline bool IsTooWide(unsigned int uiX, float fAdvance, unsigned int uiDots) const { return m_sMaxWidth > 0 && m_bCutOff && (int)(uiX + fAdvance + uiDots) > m_sMaxWidth; }

    int m_ai000[16];           // src: GUESS (confidence: low)
    unsigned int m_uiFlags;    // +0x040, src: GUESS (confidence: low)
    int m_ai044[32];           // src: GUESS (confidence: low)
    Text_006bf2a0* m_pkText;   // +0x0c4, src: GUESS (confidence: low)
    int m_i0c8;                // src: GUESS (confidence: low)
    Font_006bf2a0* m_pkFont;   // +0x0cc, src: GUESS (confidence: low)
    int m_ai0d0[21];           // src: GUESS (confidence: low)
    std::vector<IconFont_006bf2a0> m_kIconFonts;  // +0x124, src: GUESS (confidence: low)
    Piece_006bf2a0* m_pkPieces;      // +0x134, src: GUESS (confidence: low)
    unsigned int m_uiPieces;         // +0x138, src: GUESS (confidence: low)
    int m_ai13c[11];                 // src: GUESS (confidence: low)
    short m_s168;                    // src: GUESS (confidence: low)
    short m_sLineSpace;              // +0x16a, src: GUESS (confidence: low)
    short m_sMaxWidth;               // +0x16c, src: GUESS (confidence: low)
    bool m_bCutOff;                  // +0x16e, src: GUESS (confidence: low)
    SystemFont_006bf2a0* m_pkSystemFont;  // +0x170, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void ClearIcons_006bf2a0(IconVertices_006bf2a0* pkIcons) { pkIcons->clear(); }

void Panel_006bf2a0::BuildVertices()
{
    const char* szText = 0;
    if (m_pkText)
        szText = m_pkText->m_szText;
    const unsigned int uiDots = MeasureText(g_szDots_00982a64);
    if (m_pkSystemFont)
    {
        m_pkSystemFont->AddText(szText);
        m_pkSystemFont->DrawMissing();
    }
    for (unsigned int i = 0; i < 6; ++i)
        for (unsigned int j = 0; j < 3; ++j)
            g_akStyleVertices_02c62140[i][j].clear();
    FastVector_006bf2a0<Vertex_006bf2a0>* pkLayer = g_akLayerVertices_02c62218;
    for (int i = 0; i < 3; ++i)
    {
        pkLayer->clear();
        ++pkLayer;
    }
    ClearIcons_006bf2a0(&g_kIconVertices_02c6223c);
    g_kIconVertices_02c6223c.resize(m_kIconFonts.size());

    const unsigned int uiPieces = m_uiPieces;
    unsigned int uiWidest = 0;
    unsigned int uiX = 0;
    unsigned int uiY = 0;
    for (unsigned int uiPiece = 0; uiPiece < uiPieces; ++uiPiece)
    {
        const Piece_006bf2a0& kPiece = m_pkPieces[uiPiece];
        const Style_006bf2a0& kStyle = *m_pkFont->GetStyle(kPiece.m_iStyle);
        if (kPiece.m_bNewLine)
        {
            uiY += m_sLineSpace + m_pkFont->GetLineHeight();
            uiX = 0;
        }
        if (kPiece.m_iIconFont != -1)
        {
            const Glyph_006bf2a0* pkIcon = m_kIconFonts[kPiece.m_iIconFont].m_pkFont->GetGlyph(kPiece.m_iIcon);
            if (m_sMaxWidth > 0 && m_bCutOff && (int)(uiX + pkIcon->m_fAdvance + uiDots) > m_sMaxWidth)
            {
                AddDots(uiX, uiY, g_szDots_00982a68, kPiece);
                break;
            }
            const float fAscent = (float)m_pkFont->GetAscent();
            const Vector3_006bf2a0 kLeftTopPlace(pkIcon->GetPlace(uiX, uiY, fAscent).m_fLeft, pkIcon->GetPlace(uiX, uiY, fAscent).m_fTop, 0.0f);
            Vertex_006bf2a0 kLeftTop(kLeftTopPlace, pkIcon->m_kUV0);
            const Vector3_006bf2a0 kRightTopPlace(pkIcon->GetPlace(uiX, uiY, fAscent).m_fRight, pkIcon->GetPlace(uiX, uiY, fAscent).m_fTop, 0.0f);
            Vertex_006bf2a0 kRightTop(kRightTopPlace, pkIcon->m_kUV1.x, pkIcon->m_kUV0.y);
            const Vector3_006bf2a0 kRightBottomPlace(pkIcon->GetPlace(uiX, uiY, fAscent).m_fRight, pkIcon->GetPlace(uiX, uiY, fAscent).m_fBottom, 0.0f);
            Vertex_006bf2a0 kRightBottom(kRightBottomPlace, pkIcon->m_kUV1);
            const Vector3_006bf2a0 kLeftBottomPlace(pkIcon->GetPlace(uiX, uiY, fAscent).m_fLeft, pkIcon->GetPlace(uiX, uiY, fAscent).m_fBottom, 0.0f);
            Vertex_006bf2a0 kLeftBottom(kLeftBottomPlace, pkIcon->m_kUV0.x, pkIcon->m_kUV1.y);
            kLeftTop.m_kColor = g_kWhite_00b23fb4;
            kRightTop.m_kColor = g_kWhite_00b23fb4;
            kRightBottom.m_kColor = g_kWhite_00b23fb4;
            kLeftBottom.m_kColor = g_kWhite_00b23fb4;

            Vertices_006bf2a0& kVertices = g_kIconVertices_02c6223c[kPiece.m_iIconFont];
            kVertices.push_back(kLeftTop);
            kVertices.push_back(kRightTop);
            kVertices.push_back(kRightBottom);
            kVertices.push_back(kLeftBottom);

            uiX += (unsigned int)pkIcon->m_fAdvance;
            if (uiX > uiWidest)
                uiWidest = uiX;
        }
        else
        {
            Vector3_006bf2a0 akMoves[3];
            akMoves[0] = Vector3_006bf2a0(0.0f, 0.0f, 0.0f);
            akMoves[1] = Vector3_006bf2a0(1.0f, 1.0f, 0.0f);
            akMoves[2] = Vector3_006bf2a0(0.0f, 0.0f, 0.0f);
            const Colors_006bf2a0 kColors = kPiece.m_kColors;
            const unsigned int uiEnd = kPiece.m_uiFirst + kPiece.m_uiCount;
            for (unsigned int uiAt = kPiece.m_uiFirst; uiAt < uiEnd; ++uiAt)
            {
                unsigned int uiBytes;
                unsigned int uiChar = ReadChar(szText, uiAt, uiBytes);
                uiAt += uiBytes;
                if (!HasGlyph(uiChar))
                    uiChar = ' ';
                const Glyph_006bf2a0* pkGlyph = GetGlyph(uiChar);

                if (IsTooWide(uiX, pkGlyph->m_fAdvance, uiDots))
                {
                    AddDots(uiX, uiY, g_szDots_00982a6c, kPiece);
                    goto done;
                }
                const Vector3_006bf2a0 kLeftTopPlace(pkGlyph->GetPlace(uiX, uiY).m_fLeft, pkGlyph->GetPlace(uiX, uiY).m_fTop, 0.0f);
                const Vertex_006bf2a0 kLeftTop(kLeftTopPlace, pkGlyph->m_kUV0);
                const Vector3_006bf2a0 kRightTopPlace(pkGlyph->GetPlace(uiX, uiY).m_fRight, pkGlyph->GetPlace(uiX, uiY).m_fTop, 0.0f);
                const Vertex_006bf2a0 kRightTop(kRightTopPlace, pkGlyph->m_kUV1.x, pkGlyph->m_kUV0.y);
                const Vector3_006bf2a0 kRightBottomPlace(pkGlyph->GetPlace(uiX, uiY).m_fRight, pkGlyph->GetPlace(uiX, uiY).m_fBottom, 0.0f);
                const Vertex_006bf2a0 kRightBottom(kRightBottomPlace, pkGlyph->m_kUV1);
                const Vector3_006bf2a0 kLeftBottomPlace(pkGlyph->GetPlace(uiX, uiY).m_fLeft, pkGlyph->GetPlace(uiX, uiY).m_fBottom, 0.0f);
                const Vertex_006bf2a0 kLeftBottom(kLeftBottomPlace, pkGlyph->m_kUV0.x, pkGlyph->m_kUV1.y);

                if (m_pkSystemFont)
                {
                    for (unsigned int i = 0; i < 3; ++i)
                    {
                        if (kStyle.m_aiLayers[i] >= 0)
                        {
                            const Vector3_006bf2a0& kMove = akMoves[i];
                            const Color_006bf2a0& kColor = kColors.m_akColors[i];
                            const Vertex_006bf2a0 kMovedLeftTop(kLeftTop.m_kPlace.x + kMove.x, kLeftTop.m_kPlace.y + kMove.y, kLeftTop.m_kPlace.z + kMove.z, kColor, kLeftTop.m_kUV.x, kLeftTop.m_kUV.y);
                            const Vertex_006bf2a0 kMovedRightTop(kRightTop.m_kPlace.x + kMove.x, kRightTop.m_kPlace.y + kMove.y, kRightTop.m_kPlace.z + kMove.z, kColor, kRightTop.m_kUV.x, kRightTop.m_kUV.y);
                            const Vertex_006bf2a0 kMovedRightBottom(kRightBottom.m_kPlace.x + kMove.x, kRightBottom.m_kPlace.y + kMove.y, kRightBottom.m_kPlace.z + kMove.z, kColor, kRightBottom.m_kUV.x, kRightBottom.m_kUV.y);
                            const Vertex_006bf2a0 kMovedLeftBottom(kLeftBottom.m_kPlace.x + kMove.x, kLeftBottom.m_kPlace.y + kMove.y, kLeftBottom.m_kPlace.z + kMove.z, kColor, kLeftBottom.m_kUV.x, kLeftBottom.m_kUV.y);
                            g_akLayerVertices_02c62218[i].push_back(kMovedLeftTop);
                            g_akLayerVertices_02c62218[i].push_back(kMovedRightTop);
                            g_akLayerVertices_02c62218[i].push_back(kMovedRightBottom);
                            g_akLayerVertices_02c62218[i].push_back(kMovedLeftBottom);
                        }
                    }
                }
                else
                {
                    for (unsigned int i = 0; i < 3; ++i)
                    {
                        if (kStyle.m_aiLayers[i] >= 0)
                        {
                            { const Vertex_006bf2a0 k(kLeftTop.m_kPlace, kPiece.m_kColors.m_akColors[i], kLeftTop.m_kUV); g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                            { const Vertex_006bf2a0 k(kRightTop.m_kPlace, kPiece.m_kColors.m_akColors[i], kRightTop.m_kUV); g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                            { const Vertex_006bf2a0 k(kRightBottom.m_kPlace, kPiece.m_kColors.m_akColors[i], kRightBottom.m_kUV); g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                            { const Vertex_006bf2a0 k(kLeftBottom.m_kPlace, kPiece.m_kColors.m_akColors[i], kLeftBottom.m_kUV); g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                        }
                    }
                }

                uiX += (unsigned int)pkGlyph->m_fAdvance;
                if (uiX > uiWidest)
                    uiWidest = uiX;
            }
        }
    }
done:
    FillBuffers(g_kIconVertices_02c6223c);
    m_uiFlags &= ~0x800000;
}
