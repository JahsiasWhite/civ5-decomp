// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the pictures of the sea ice: the colours, and the two height pictures that a lean map holds.
// src: GUESS (confidence: low)
class Derived_0045a1c0
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    ~Derived_0045a1c0();

    // src: GUESS (confidence: low)
    char m_ac00[0x244];
};
// src: GUESS (confidence: low)
struct LeanFileHeader_00859360;
// src: GUESS (confidence: low)
struct LeanFileInfo_00859360
{
    // src: GUESS (confidence: low)
    const char* m_a;
    // src: GUESS (confidence: low)
    const char* m_b;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    int m_0C;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    int m_18;
    // src: GUESS (confidence: low)
    unsigned char m_1C;
};
// src: GUESS (confidence: low) [0x00859360]
bool ParseLeanHeader_00859360(const LeanFileHeader_00859360* pkHeader, LeanFileInfo_00859360* pkInfo);
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0058c340() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();

    // src: GUESS (confidence: low)
    char m_ac00000[0x10010];
    // src: GUESS (confidence: low)
    const void* m_pData;
    // src: GUESS (confidence: low)
    Derived_0045a1c0 m_kFile;
};
// src: GUESS (confidence: low)
class TextureData_0058cc30
{
public:
    // src: GUESS (confidence: low) [0x0082f020]
    TextureData_0058cc30(int iFormat, int iA, int iWidth, int iHeight, int iB, int iDepth, int iC, int iD, int iE);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0058cc30();

    // src: GUESS (confidence: low)
    char m_ac000[0x328];
};
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c6e0]
    int LoadLinear(const char* szFile);
    // src: GUESS (confidence: low) [0x0082c4f0]
    int Create(const TextureData_0058cc30* pkData);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_00829030* g_pkTextures_00829030;
// src: GUESS (confidence: low)
class Overlay_0053dba0
{
public:
    // src: GUESS (confidence: low) [0x0053dba0]
    void LoadTextures();

    // src: GUESS (confidence: low)
    char m_ac0000[0xfef0];
    // src: GUESS (confidence: low)
    int m_iColour;
    // src: GUESS (confidence: low)
    int m_iEnvironment;
    // src: GUESS (confidence: low)
    int m_iBump;
    // src: GUESS (confidence: low)
    int m_iBumpMore;
    // src: GUESS (confidence: low)
    int m_iSides;
    // src: GUESS (confidence: low)
    int m_iSidesBump;
    // src: GUESS (confidence: low)
    int m_iSidesBumpMore;
    // src: GUESS (confidence: low)
    float m_fBumpScale;
    // src: GUESS (confidence: low)
    float m_fSidesScale;
};

// src: GUESS (confidence: low) [0x0053dba0]
void Overlay_0053dba0::LoadTextures()
{
    m_iColour = g_pkTextures_00829030->Load("assets\\terrain\\Ice\\Ice_D.dds");
    m_iSides = g_pkTextures_00829030->Load("assets\\terrain\\Ice\\Ice_D_Sides.dds");
    m_iEnvironment = g_pkTextures_00829030->LoadLinear("assets\\terrain\\Ice\\Ice_Environment_Diffuse.dds");
    LeanFileInfo_00859360 kInfo;
    Contents_0058c340 kBump("Ice_Bump.lean");
    if (ParseLeanHeader_00859360((const LeanFileHeader_00859360*)kBump.m_pData, &kInfo))
    {
        TextureData_0058cc30 kFirst(0x1c, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x41, (int)kInfo.m_a, 0);
        TextureData_0058cc30 kSecond(0x41, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x41, (int)kInfo.m_b, 0);
        m_iBump = g_pkTextures_00829030->Create(&kFirst);
        m_iBumpMore = g_pkTextures_00829030->Create(&kSecond);
        m_fBumpScale = kInfo.m_f08;
    }
    Contents_0058c340 kSides("Ice_Bump_Sides.lean");
    if (ParseLeanHeader_00859360((const LeanFileHeader_00859360*)kSides.m_pData, &kInfo))
    {
        TextureData_0058cc30 kFirst(0x1c, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x41, (int)kInfo.m_a, 0);
        TextureData_0058cc30 kSecond(0x41, 0, kInfo.m_0C, kInfo.m_10, 1, kInfo.m_14, 0x41, (int)kInfo.m_b, 0);
        m_iSidesBump = g_pkTextures_00829030->Create(&kFirst);
        m_iSidesBumpMore = g_pkTextures_00829030->Create(&kSecond);
        m_fSidesScale = kInfo.m_f08;
    }
}
