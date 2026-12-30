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
struct Cell_006b0f80 : public ZeroValue_0057b700
{
    int m_iId;  // src: GUESS (confidence: low)
    float m_fR;  // src: GUESS (confidence: low)
    float m_fG;  // src: GUESS (confidence: low)
    float m_fB;  // src: GUESS (confidence: low)
    float m_fA;  // src: GUESS (confidence: low)
};
// src: EXE [0x00a2e3a4]
extern const Size_005e8690 g_kHexSize_00a2e3a4;
namespace Database
{
// src: GUESS (confidence: low)
class Connection;
}
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Pictures_005e97a0
{
public:
    // src: GUESS (confidence: low) [0x005e97a0]
    void Open(Database::Connection* pkDatabase);

    int m_ai00[7];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ReplayRenderer_005e8690
{
public:
    // src: GUESS (confidence: low) [0x005e8690]
    void Create(const Size_005e8690& kSize);

    void* m_pkShader;  // src: GUESS (confidence: low)
    int m_iTarget;  // src: GUESS (confidence: low)
    void* m_pkRenderer;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Image_006c3890
{
public:
    // src: GUESS (confidence: low) [0x006c3890]
    void SetSource(int iSource);
};
// src: GUESS (confidence: low)
struct Point_006b0f80
{
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Picture_006b0f80
{
public:
    // src: GUESS (confidence: low)
    virtual void Update();

    char m_ac04[0x20];  // src: GUESS (confidence: low)
    Point_006b0f80 m_kSize;  // src: GUESS (confidence: low), +0x24
    Point_006b0f80 m_kScale;  // src: GUESS (confidence: low)
    char m_ac34[8];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low), +0x3c
    char m_ac40[0x20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class LuaContext
{
public:
    // src: GUESS (confidence: low) [0x0069a930]
    void UpdateLayout();
};
// src: GUESS (confidence: low)
class GridControl_006b0f80
{
public:
    // src: GUESS (confidence: low) [0x006b0f80]
    void UpdateLayout_006b0f80();

    char m_ac00[0x30];  // src: GUESS (confidence: low)
    Point_006b0f80 m_kSize;  // src: GUESS (confidence: low), +0x30
    char m_ac38[0x4c];  // src: GUESS (confidence: low)
    Picture_006b0f80 m_kPicture;  // src: GUESS (confidence: low), +0x84
    bool m_bChanged;  // src: GUESS (confidence: low), +0xe4
    Pictures_005e97a0 m_kPictures;  // src: GUESS (confidence: low), +0xe8
    Grid_005e9b10 m_kGrid;  // src: GUESS (confidence: low), +0x104
    Layout_005e87e0 m_kLayout;  // src: GUESS (confidence: low), +0x11c
    ReplayRenderer_005e8690 m_kRenderer;  // src: GUESS (confidence: low), +0x13c
};

void GridControl_006b0f80::UpdateLayout_006b0f80()
{
    ((LuaContext*)this)->UpdateLayout();
    Size_005e8690 kMap;
    kMap.m_uiWidth = 64;
    kMap.m_uiHeight = 30;
    Size_005e8690 kPicture;
    kPicture.m_uiWidth = (unsigned int)m_kSize.x;
    kPicture.m_uiHeight = (unsigned int)m_kSize.y;
    m_kRenderer.Create(kPicture);
    m_kPictures.Open((Database::Connection*)((char*)g_pEngineOwner_0076c1c0 + 0x944));
    Cell_006b0f80 kCell;
    kCell.m_iId = 0;
    kCell.m_fR = 0.0f;
    kCell.m_fG = 0.0f;
    kCell.m_fB = 0.0f;
    kCell.m_fA = 0.0f;
    m_kGrid.Init((const Size_005e9b10&)kMap, (const Fill_005e9b10&)kCell);
    m_kLayout = Layout_005e87e0(kMap, g_kHexSize_00a2e3a4, kPicture);
    m_kPicture.m_kSize = m_kSize;
    m_kPicture.m_kScale = m_kSize;
    m_kPicture.m_iKind = 5;
    m_kPicture.Update();
    ((Image_006c3890*)&m_kPicture)->SetSource(m_kRenderer.m_iTarget);
    m_bChanged = true;
}
