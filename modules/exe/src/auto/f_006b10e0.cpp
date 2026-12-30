// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The hex map of the replay screen: its cells, how it fits into its picture, and what draws it.
// src: GUESS (confidence: low)
struct Size_005e8690
{
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Layout_005e87e0
{
    // src: GUESS (confidence: low) [0x005e8970]
    Layout_005e87e0(const Size_005e8690& kMap, const Size_005e8690& kHex, const Size_005e8690& kPicture);

    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Size_005e9b10;
// src: GUESS (confidence: low)
struct Fill_005e9b10;
// src: GUESS (confidence: low)
class Grid_005e9b10
{
public:
    // src: GUESS (confidence: low) [0x005e9b10]
    void Init(const Size_005e9b10& kSize, const Fill_005e9b10& kFill);
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear_0085b020();

    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ZeroValue_0057b700
{
public:
    // src: GUESS (confidence: low) [0x005e8770]
    ZeroValue_0057b700();
};
// src: GUESS (confidence: low)
struct Rect_006b11d0
{
    float a, b, c, d;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_006b10e0 : public ZeroValue_0057b700
{
    int m_iId;  // src: GUESS (confidence: low)
    Rect_006b11d0 m_kColor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct GridPt_006b11d0;
// src: EXE [0x00a2e3a4]
extern const Size_005e8690 g_kHexSize_00a2e3a4;
// src: GUESS (confidence: low)
class GridControl_006b11d0
{
public:
    // src: GUESS (confidence: low) [0x006b10e0]
    bool Fill(const GridPt_006b11d0& kSize, int iId, const Rect_006b11d0& kColor);

    char m_ac00[0xe4];  // src: GUESS (confidence: low)
    bool m_bChanged;  // src: GUESS (confidence: low), +0xe4
    char m_ace5[0x1f];  // src: GUESS (confidence: low)
    Grid_005e9b10 m_kGrid;  // src: GUESS (confidence: low), +0x104
    Layout_005e87e0 m_kLayout;  // src: GUESS (confidence: low), +0x11c
};
// src: GUESS (confidence: low)
class Sized_006b10e0
{
public:
    char m_ac00[0x134];  // src: GUESS (confidence: low)
    float m_fPictureX;  // src: GUESS (confidence: low)
    float m_fPictureY;  // src: GUESS (confidence: low)
};

bool GridControl_006b11d0::Fill(const GridPt_006b11d0& kSize, int iId, const Rect_006b11d0& kColor)
{
    Cell_006b10e0 kCell;
    kCell.m_iId = iId;
    kCell.m_kColor = kColor;
    Size_005e8690 kPicture;
    kPicture.m_uiWidth = (unsigned int)((Sized_006b10e0*)this)->m_fPictureX;
    kPicture.m_uiHeight = (unsigned int)((Sized_006b10e0*)this)->m_fPictureY;
    m_kLayout = Layout_005e87e0((const Size_005e8690&)kSize, g_kHexSize_00a2e3a4, kPicture);
    m_kGrid.Clear_0085b020();
    m_kGrid.Init((const Size_005e9b10&)kSize, (const Fill_005e9b10&)kCell);
    m_bChanged = true;
    return true;
}
