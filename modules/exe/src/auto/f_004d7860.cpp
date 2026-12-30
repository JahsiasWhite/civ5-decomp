// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/Z7
// Finds or makes the cache slot for one glyph of a GDI font: reuses the next slot in turn (dropping the
// glyph that had it), measures the glyph, and works out its cell's texture coordinates in the glyph sheet.
#include <windows.h>

// A 2D float pair.
// src: GUESS (confidence: low)
struct Vec2_004d7860
{
    // src: GUESS (confidence: low)
    Vec2_004d7860(float fX, float fY) : y(fY), x(fX) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};

// One cached glyph (0x30 bytes).
// src: GUESS (confidence: low)
struct GlyphSlot_004d7860
{
    // src: GUESS (confidence: low)
    unsigned short m_usGlyph;   // +0x00
    // src: GUESS (confidence: low)
    int m_iAdvance;             // +0x04
    // src: GUESS (confidence: low)
    Vec2_004d7860 m_kUV0;       // +0x08
    // src: GUESS (confidence: low)
    Vec2_004d7860 m_kUV1;       // +0x10
    // src: GUESS (confidence: low)
    Vec2_004d7860 m_kOffset;    // +0x18
    // src: GUESS (confidence: low)
    Vec2_004d7860 m_kSize;      // +0x20
    // src: GUESS (confidence: low)
    float m_fAdvance;           // +0x28
    // src: GUESS (confidence: low)
    bool m_bUploaded;           // +0x2c
};

// src: GUESS (confidence: low)
class GdiFont_004d7860
{
public:
    // src: GUESS (confidence: low) [0x004d7860]
    int CacheGlyph(unsigned short usGlyph);

    char m_pad000[0x208];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    HDC m_hDC;                      // +0x208
    char m_pad20c[0x248 - 0x20c];  // src: GUESS (confidence: low)
    char m_pad248[3];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucStyle;        // +0x24b
    char m_pad24c[0x260 - 0x24c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iCellWidth;               // +0x260
    // src: GUESS (confidence: low)
    int m_iCellHeight;              // +0x264
    // src: GUESS (confidence: low)
    int m_iColumns;                 // +0x268
    int m_i26c;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iSheetWidth;              // +0x270
    // src: GUESS (confidence: low)
    int m_iSheetHeight;             // +0x274
    // src: GUESS (confidence: low)
    GlyphSlot_004d7860* m_pSlots;   // +0x278
    // src: GUESS (confidence: low)
    int* m_piGlyphSlot;             // +0x27c
    // src: GUESS (confidence: low)
    int m_iNextSlot;                // +0x280
    // src: GUESS (confidence: low)
    int m_iSlotCount;               // +0x284
};

int GdiFont_004d7860::CacheGlyph(unsigned short usGlyph)
{
    if (m_piGlyphSlot[usGlyph] == -1)
    {
        if (m_pSlots[m_iNextSlot].m_usGlyph)
            m_piGlyphSlot[m_pSlots[m_iNextSlot].m_usGlyph] = -1;
        m_pSlots[m_iNextSlot].m_usGlyph = usGlyph;
        m_pSlots[m_iNextSlot].m_bUploaded = false;
        m_piGlyphSlot[usGlyph] = m_iNextSlot;
        if (4 & m_ucStyle)
        {
            ABC kABC;
            GetCharABCWidthsI(m_hDC, usGlyph, 1, NULL, &kABC);
            m_pSlots[m_iNextSlot].m_iAdvance = kABC.abcA + kABC.abcB;
        }
        else
        {
            GetCharWidthI(m_hDC, usGlyph, 1, NULL, &m_pSlots[m_iNextSlot].m_iAdvance);
        }
        int iAdvance = m_pSlots[m_iNextSlot].m_iAdvance;
        int iHeight = m_iCellHeight - 1;
        const int iSlot = m_iNextSlot;
        GlyphSlot_004d7860& kSlot = m_pSlots[iSlot];
        double dInvWidth = 1.0 / m_iSheetWidth;
        double dInvHeight = 1.0 / m_iSheetHeight;
        float fU = (float)(m_iCellWidth * (m_iNextSlot % m_iColumns)) * dInvWidth;
        float fV = (float)(m_iCellHeight * (m_iNextSlot / m_iColumns) + 1) * dInvHeight;
        kSlot.m_kUV0 = Vec2_004d7860(fU, fV);
        kSlot.m_kUV1 = Vec2_004d7860(dInvWidth * iAdvance + fU, iHeight * dInvHeight + fV);
        kSlot.m_kOffset = Vec2_004d7860(0.0f, 0.0f);
        kSlot.m_kSize = Vec2_004d7860((float)iAdvance, ((float)iHeight));
        kSlot.m_fAdvance = (float)iAdvance;
        m_iNextSlot = (m_iNextSlot + 1) % m_iSlotCount;
    }
    return m_piGlyphSlot[usGlyph];
}
