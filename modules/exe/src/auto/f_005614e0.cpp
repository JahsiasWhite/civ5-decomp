// c5d-cflags: -/EHsc -/GL +/GS-
// Adds one letter of a font from its description: where it is in the texture, its box and how far the next one is.
// The program holds these texts more than once.
// src: GUESS (confidence: low) [0x00959f94]
extern const char g_szV_00959f94[];
// src: GUESS (confidence: low) [0x00959f98]
extern const char g_szWidth_00959f98[];
// src: GUESS (confidence: low) [0x00959fa0]
extern const char g_szHeight_00959fa0[];
// src: GUESS (confidence: low) [0x00959fa8]
extern const char g_szA_00959fa8[];
// src: GUESS (confidence: low) [0x00959fac]
extern const char g_szB_00959fac[];
// src: GUESS (confidence: low)
class XmlValue_005617f0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_005617f0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_005617f0();
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;

    // src: GUESS (confidence: low)
    void* m_pvDocument;
    // src: GUESS (confidence: low)
    void* m_pvPlace;
};
// src: GUESS (confidence: low)
class XmlNode_005617f0
{
public:
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_005617f0& kValue, const char* szName, unsigned int uiLength) const;

    // src: GUESS (confidence: low)
    void* m_pvDocument;
    // src: GUESS (confidence: low)
    void* m_pvPlace;
};
// src: GUESS (confidence: low)
struct Vector_00560b90;
// The letter's place in the texture and on the line, both as left, top, right and bottom, and its width.
// src: GUESS (confidence: low)
struct Elem_00560b90
{
    // src: GUESS (confidence: low)
    float m_fU0;
    // src: GUESS (confidence: low)
    float m_fV0;
    // src: GUESS (confidence: low)
    float m_fU1;
    // src: GUESS (confidence: low)
    float m_fV1;
    // src: GUESS (confidence: low)
    float m_fLeft;
    // src: GUESS (confidence: low)
    float m_fTop;
    // src: GUESS (confidence: low)
    float m_fRight;
    // src: GUESS (confidence: low)
    float m_fBottom;
    // src: GUESS (confidence: low)
    float m_fAdvance;
};
// src: GUESS (confidence: low)
class List_00560b90
{
public:
    // src: GUESS (confidence: low) [0x00560b90]
    unsigned int Add(const Elem_00560b90& kElem);

    // src: GUESS (confidence: low)
    Elem_00560b90* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};
// src: GUESS (confidence: low)
class ElemMap_00678d90
{
public:
    // src: GUESS (confidence: low) [0x00678d90]
    unsigned int& Get(const unsigned int& uKey);

    // src: GUESS (confidence: low)
    int m_ai00[7];
};
// src: GUESS (confidence: low)
class Font_0067dc80
{
private:
    // src: GUESS (confidence: low) [0x005614e0]
    void AddGlyph(const XmlNode_005617f0* pkGlyph, int iSpacing, int iHeight, int iWidth);

    // src: GUESS (confidence: low)
    char m_ac00000[0x40c08];
    // src: GUESS (confidence: low)
    int m_iAscent;
    // src: GUESS (confidence: low)
    int m_ai40c0c[11];
    // src: GUESS (confidence: low)
    List_00560b90 m_kGlyphs;
    // src: GUESS (confidence: low)
    ElemMap_00678d90 m_kGlyphsByCode;
};

// src: GUESS (confidence: low)
void Font_0067dc80::AddGlyph(const XmlNode_005617f0* pkGlyph, int iSpacing, int iHeight, int iWidth)
{
    XmlValue_005617f0 kValue;
    int iBorder = iSpacing;
    int iCode;
    pkGlyph->FindAttribute(kValue, "ch", 2);
    kValue.GetInt(&iCode);
    int iU;
    pkGlyph->FindAttribute(kValue, "u", 1);
    kValue.GetInt(&iU);
    int iV;
    pkGlyph->FindAttribute(kValue, g_szV_00959f94, 1);
    kValue.GetInt(&iV);
    int iGlyphWidth;
    pkGlyph->FindAttribute(kValue, g_szWidth_00959f98, 5);
    kValue.GetInt(&iGlyphWidth);
    int iGlyphHeight;
    pkGlyph->FindAttribute(kValue, g_szHeight_00959fa0, 6);
    kValue.GetInt(&iGlyphHeight);
    int iA;
    pkGlyph->FindAttribute(kValue, g_szA_00959fa8, 1);
    kValue.GetInt(&iA);
    int iB;
    pkGlyph->FindAttribute(kValue, g_szB_00959fac, 1);
    kValue.GetInt(&iB);
    int iC;
    pkGlyph->FindAttribute(kValue, "c", 1);
    kValue.GetInt(&iC);
    int iOriginY;
    pkGlyph->FindAttribute(kValue, "originy", 7);
    kValue.GetInt(&iOriginY);
    if (iCode == ' ')
    {
        iGlyphWidth = 0;
        iGlyphHeight = 0;
        iBorder = 0;
    }
    Elem_00560b90 kGlyph;
    kGlyph.m_fAdvance = (float)(iA + iB + iC);
    kGlyph.m_fLeft = (float)iA - (float)iBorder;
    kGlyph.m_fTop = (float)-iOriginY - (float)iBorder;
    kGlyph.m_fRight = (float)iGlyphWidth + (float)iBorder + (float)iA;
    kGlyph.m_fBottom = (float)iGlyphHeight - (float)iOriginY + (float)iBorder;
    kGlyph.m_fU0 = (float)(iU - iBorder) / (float)iWidth;
    kGlyph.m_fV0 = (float)(iV - iBorder) / (float)iHeight;
    kGlyph.m_fU1 = (float)(iGlyphWidth + iU + iBorder) / (float)iWidth;
    kGlyph.m_fV1 = (float)(iGlyphHeight + iV + iBorder) / (float)iHeight;
    kGlyph.m_fTop += (float)m_iAscent;
    kGlyph.m_fBottom += (float)m_iAscent;
    const unsigned int uiGlyph = m_kGlyphs.m_uiCount;
    m_kGlyphs.Add(kGlyph);
    m_kGlyphsByCode.Get(iCode) = uiGlyph;
}
