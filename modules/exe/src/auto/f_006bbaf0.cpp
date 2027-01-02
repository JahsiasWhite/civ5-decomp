// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Puts the dots that end a text too wide for its control with the corners to draw, one letter at a time.
#include <new>
#include <string.h>

// src: GUESS (confidence: medium) [0x0045d550]
unsigned char DecodeUtf8_0045d550(const char* szText, int iOffset, unsigned int* puiCodePoint);

// src: GUESS (confidence: low)
struct Color_006bbaf0
{
    unsigned int m_uiColor;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Vector3_006bbaf0
{
    // src: GUESS (confidence: low)
    __forceinline Vector3_006bbaf0() : x(0), y(0), z(0) {}
    // src: GUESS (confidence: low)
    __forceinline Vector3_006bbaf0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x, y, z;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Vector2_006bbaf0
{
    // src: GUESS (confidence: low)
    __forceinline Vector2_006bbaf0() {}
    // src: GUESS (confidence: low)
    __forceinline Vector2_006bbaf0(float fX, float fY) : x(fX), y(fY) {}

    float x, y;  // src: GUESS (confidence: medium)
};

// A corner of a letter or an icon.
// src: GUESS (confidence: medium)
struct Vertex_006bbaf0
{
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bbaf0(const Vector3_006bbaf0& kPlace, const Vector2_006bbaf0& kUV) : m_kPlace(kPlace), m_kUV(kUV.x, kUV.y) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bbaf0(const Vector3_006bbaf0& kPlace, float fU, float fV) : m_kPlace(kPlace), m_kUV(fU, fV) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bbaf0(float fX, float fY, float fZ, const Color_006bbaf0& kColor, float fU, float fV) : m_kPlace(fX, fY, fZ), m_kColor(kColor), m_kUV(fU, fV) {}
    // src: GUESS (confidence: low)
    __forceinline Vertex_006bbaf0(const Vertex_006bbaf0& k) : m_kPlace(k.m_kPlace.x, k.m_kPlace.y, k.m_kPlace.z), m_kColor(k.m_kColor), m_kUV(k.m_kUV.x, k.m_kUV.y) {}

    Vector3_006bbaf0 m_kPlace;  // +0x00, src: GUESS (confidence: medium)
    Color_006bbaf0 m_kColor;    // +0x0c, src: GUESS (confidence: medium)
    Vector2_006bbaf0 m_kUV;     // +0x10, src: GUESS (confidence: medium)
};

// Only what this file needs.
// src: SDK
template <class T> class FastVector_006bbaf0
{
public:
    // src: SDK
    __forceinline void push_back(const T& kElement)
    {
        if (m_uiCurrSize == m_uiCurrMaxSize)
            GrowSize(m_uiCurrMaxSize);
        new ((void*)&m_pData[m_uiCurrSize]) T(kElement);
        ++m_uiCurrSize;
    }
    // src: SDK [0x006badc0]
    void GrowSize(unsigned int uiFit);

    T* m_pData;                    // src: SDK
    unsigned int m_uiCurrSize;     // src: SDK
    unsigned int m_uiCurrMaxSize;  // src: SDK
};

// The letters' corners, by font style and layer; used when the text has the game's own font.
// src: GUESS (confidence: medium) [0x02c62140]
extern FastVector_006bbaf0<Vertex_006bbaf0> g_akStyleVertices_02c62140[6][3];
// The letters' corners by layer; used when the text has one of the system's fonts.
// src: GUESS (confidence: medium) [0x02c62218]
extern FastVector_006bbaf0<Vertex_006bbaf0> g_akLayerVertices_02c62218[3];

// src: GUESS (confidence: low)
struct Box_006bbaf0
{
    float m_fLeft;    // src: GUESS (confidence: medium)
    float m_fTop;     // src: GUESS (confidence: medium)
    float m_fRight;   // src: GUESS (confidence: medium)
    float m_fBottom;  // src: GUESS (confidence: medium)
};

// Where a letter is in its picture and where it goes, from the pen's place.
// src: GUESS (confidence: medium)
struct Glyph_006bbaf0
{
    // src: GUESS (confidence: low)
    __forceinline Box_006bbaf0 GetPlace(unsigned int uiX, unsigned int uiY) const
    {
        Box_006bbaf0 kBox;
        kBox.m_fLeft = m_kPlace.m_fLeft;
        kBox.m_fTop = m_kPlace.m_fTop;
        kBox.m_fRight = m_kPlace.m_fRight;
        kBox.m_fBottom = m_kPlace.m_fBottom;
        kBox.m_fLeft += uiX;
        kBox.m_fTop += uiY;
        kBox.m_fRight += uiX;
        kBox.m_fBottom += uiY;
        return kBox;
    }

    Vector2_006bbaf0 m_kUV0;  // +0x00, src: GUESS (confidence: medium)
    Vector2_006bbaf0 m_kUV1;  // +0x08, src: GUESS (confidence: medium)
    Box_006bbaf0 m_kPlace;    // +0x10, src: GUESS (confidence: medium)
    float m_fAdvance;         // +0x20, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Style_006bbaf0
{
    int m_ai00[16];      // src: GUESS (confidence: low)
    int m_aiLayers[3];   // +0x40, the picture of each layer, or less than 0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Font_006bbaf0
{
public:
    // src: GUESS (confidence: low) [0x005606b0]
    Style_006bbaf0* GetStyle(int iStyle);
    // src: GUESS (confidence: low) [0x00560c00]
    const Glyph_006bbaf0* GetGlyph(unsigned int uiChar) const;
    // src: GUESS (confidence: low) [0x00560c90]
    bool HasGlyph(unsigned int uiChar) const;
};

// src: GUESS (confidence: low)
class SystemFont_006bbaf0
{
public:
    // src: GUESS (confidence: low) [0x00885320]
    bool HasGlyph(unsigned int uiChar) const;
    // src: GUESS (confidence: low) [0x004d7cd0]
    const Glyph_006bbaf0* GetGlyph(unsigned int uiChar);
};

// src: GUESS (confidence: low)
struct Colors_006bbaf0
{
    Color_006bbaf0 m_akColors[3];  // src: GUESS (confidence: medium)
};

// Some letters that look the same, or one icon.
// src: GUESS (confidence: medium)
struct Piece_006bbaf0
{
    unsigned int m_uiFirst;     // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiCount;     // +0x04, src: GUESS (confidence: medium)
    Colors_006bbaf0 m_kColors;  // +0x08, src: GUESS (confidence: medium)
    bool m_bNewLine;            // +0x14, src: GUESS (confidence: medium)
    int m_iStyle;               // +0x18, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Panel_006bbaf0
{
public:
    // src: GUESS (confidence: low) [0x006bbaf0]
    void AddDots(unsigned int uiX, unsigned int uiY, const char* szDots, const Piece_006bbaf0& kPiece);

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
    __forceinline const Glyph_006bbaf0* GetGlyph(unsigned int uiChar) const { return m_pkSystemFont ? m_pkSystemFont->GetGlyph(uiChar) : m_pkFont->GetGlyph(uiChar); }

    int m_ai000[16];                      // src: GUESS (confidence: low)
    unsigned int m_uiFlags;               // +0x040, src: GUESS (confidence: low)
    int m_ai044[34];                      // src: GUESS (confidence: low)
    Font_006bbaf0* m_pkFont;              // +0x0cc, src: GUESS (confidence: low)
    int m_ai0d0[40];                      // src: GUESS (confidence: low)
    SystemFont_006bbaf0* m_pkSystemFont;  // +0x170, src: GUESS (confidence: low)
};

void Panel_006bbaf0::AddDots(unsigned int uiX, unsigned int uiY, const char* szDots, const Piece_006bbaf0& kPiece)
{
    Vector3_006bbaf0 akMoves[3];
    akMoves[0] = Vector3_006bbaf0(0.0f, 0.0f, 0.0f);
    akMoves[1] = Vector3_006bbaf0(1.0f, 1.0f, 0.0f);
    akMoves[2] = Vector3_006bbaf0(0.0f, 0.0f, 0.0f);
    const Colors_006bbaf0 kColors = kPiece.m_kColors;
    const Style_006bbaf0* pkStyle = m_pkFont->GetStyle(kPiece.m_iStyle);
    const unsigned int uiEnd = strlen(szDots);
    for (unsigned int uiAt = 0; uiAt < uiEnd; ++uiAt)
    {
        unsigned int uiBytes;
        unsigned int uiChar = ReadChar(szDots, uiAt, uiBytes);
        if (!HasGlyph(uiChar))
            uiChar = ' ';
        const Glyph_006bbaf0* pkGlyph = GetGlyph(uiChar);
        uiAt += uiBytes;

        const Vector3_006bbaf0 kLeftTopPlace(pkGlyph->GetPlace(uiX, uiY).m_fLeft, pkGlyph->GetPlace(uiX, uiY).m_fTop, 0.0f);
        const Vertex_006bbaf0 kLeftTop(kLeftTopPlace, pkGlyph->m_kUV0);
        const Vector3_006bbaf0 kRightTopPlace(pkGlyph->GetPlace(uiX, uiY).m_fRight, pkGlyph->GetPlace(uiX, uiY).m_fTop, 0.0f);
        const Vertex_006bbaf0 kRightTop(kRightTopPlace, pkGlyph->m_kUV1.x, pkGlyph->m_kUV0.y);
        const Vector3_006bbaf0 kRightBottomPlace(pkGlyph->GetPlace(uiX, uiY).m_fRight, pkGlyph->GetPlace(uiX, uiY).m_fBottom, 0.0f);
        const Vertex_006bbaf0 kRightBottom(kRightBottomPlace, pkGlyph->m_kUV1);
        const Vector3_006bbaf0 kLeftBottomPlace(pkGlyph->GetPlace(uiX, uiY).m_fLeft, pkGlyph->GetPlace(uiX, uiY).m_fBottom, 0.0f);
        const Vertex_006bbaf0 kLeftBottom(kLeftBottomPlace, pkGlyph->m_kUV0.x, pkGlyph->m_kUV1.y);

        if (m_pkSystemFont)
        {
            for (unsigned int i = 0; i < 3; ++i)
            {
                if (pkStyle->m_aiLayers[i] >= 0)
                {
                    const Vector3_006bbaf0& kMove = akMoves[i];
                    const Color_006bbaf0& kColor = kColors.m_akColors[i];
                    const Vertex_006bbaf0 kMovedLeftTop(kLeftTop.m_kPlace.x + kMove.x, kLeftTop.m_kPlace.y + kMove.y, kLeftTop.m_kPlace.z + kMove.z, kColor, kLeftTop.m_kUV.x, kLeftTop.m_kUV.y);
                    const Vertex_006bbaf0 kMovedRightTop(kRightTop.m_kPlace.x + kMove.x, kRightTop.m_kPlace.y + kMove.y, kRightTop.m_kPlace.z + kMove.z, kColor, kRightTop.m_kUV.x, kRightTop.m_kUV.y);
                    const Vertex_006bbaf0 kMovedRightBottom(kRightBottom.m_kPlace.x + kMove.x, kRightBottom.m_kPlace.y + kMove.y, kRightBottom.m_kPlace.z + kMove.z, kColor, kRightBottom.m_kUV.x, kRightBottom.m_kUV.y);
                    const Vertex_006bbaf0 kMovedLeftBottom(kLeftBottom.m_kPlace.x + kMove.x, kLeftBottom.m_kPlace.y + kMove.y, kLeftBottom.m_kPlace.z + kMove.z, kColor, kLeftBottom.m_kUV.x, kLeftBottom.m_kUV.y);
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
                if (pkStyle->m_aiLayers[i] >= 0)
                {
                    { Vertex_006bbaf0 k(kLeftTop); k.m_kColor = kPiece.m_kColors.m_akColors[i]; g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                    { Vertex_006bbaf0 k(kRightTop); k.m_kColor = kPiece.m_kColors.m_akColors[i]; g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                    { Vertex_006bbaf0 k(kRightBottom); k.m_kColor = kPiece.m_kColors.m_akColors[i]; g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                    { Vertex_006bbaf0 k(kLeftBottom); k.m_kColor = kPiece.m_kColors.m_akColors[i]; g_akStyleVertices_02c62140[kPiece.m_iStyle][i].push_back(k); }
                }
            }
        }
        uiX += (unsigned int)pkGlyph->m_fAdvance;
    }
}
