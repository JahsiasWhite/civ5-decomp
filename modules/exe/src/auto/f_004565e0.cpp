// c5d-cflags: -/EHsc -/GL
// Hands the shaders of the strategic view to the shader library, in the version for the graphics card's level, and lists
// which of them are used together. The shaders themselves are compiled blocks of data in the game's files.

// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// The level of the graphics card: 7 and 8 for the first ones that can draw the view, 9 for the next, more for the rest.
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_valB_004b5060;

// src: GUESS (confidence: low)
class ShaderLibrary_00821cb0
{
public:
    // src: GUESS (confidence: low) [0x00821cb0]
    int AddPixelShader(const void* pCode, unsigned long ulLength);
};
// src: GUESS (confidence: low)
class ShaderLibrary_00821d00
{
public:
    // src: GUESS (confidence: low) [0x00821d00]
    int AddVertexShader(const void* pCode, unsigned long ulLength, unsigned int uiVertexDecls);
};
struct ID3D11Buffer;
// src: GUESS (confidence: low)
class ConstantBufferCache_00823070
{
public:
    // src: GUESS (confidence: low) [0x00823070]
    void GetBuffer(unsigned int uiSize, ID3D11Buffer** ppBuffer);
};
// src: GUESS (confidence: low)
class Shaders_0082df00
{
public:
    // src: GUESS (confidence: low) [0x0082df00]
    void Finish();
};
// src: GUESS (confidence: low)
class Resources_004565e0
{
public:
    // src: GUESS (confidence: low) [0x00823160]
    void SetSize(int iResource, int iSize);
    int m_iState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Resource_007e64b0
{
    int m_aiPad00[2];           // src: GUESS (confidence: low)
    unsigned short m_usPad08;   // src: GUESS (confidence: low)
    unsigned short m_usId;      // src: GUESS (confidence: low)
    int m_aiPad0c[4];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e64b0 g_akStates_007e64b0[];
// src: GUESS (confidence: low) [0x05f03110]
extern const Resource_007e64b0* g_pkEditorConstants_05f03110;
// src: GUESS (confidence: low) [0x05f0310c]
extern const Resource_007e64b0* g_pkMapConstants_05f0310c;
// src: GUESS (confidence: low) [0x05f03108]
extern const Resource_007e64b0* g_pkFontConstants_05f03108;

// src: GUESS (confidence: low)
__forceinline const Resource_007e64b0* AddConstants_004565e0(int iResource, int iSize)
{
    ((Resources_004565e0*)g_pkTextures_0044d0f0)->SetSize(iResource, iSize);
    return &g_akStates_007e64b0[iResource];
}
// src: GUESS (confidence: low)
__forceinline unsigned short AddVertexShader_004565e0(const void* pCode, unsigned long ulLength,
                                                      unsigned int uiVertexDecls)
{
    return (unsigned short)((ShaderLibrary_00821d00*)g_pkTextures_0044d0f0)->AddVertexShader(pCode, ulLength,
            uiVertexDecls);
}
// src: GUESS (confidence: low)
__forceinline unsigned short AddPixelShader_004565e0(const void* pCode, unsigned long ulLength)
{
    return (unsigned short)((ShaderLibrary_00821cb0*)g_pkTextures_0044d0f0)->AddPixelShader(pCode, ulLength);
}

// The shaders of one drawing step.
// src: GUESS (confidence: low)
struct ShaderPair_004565e0
{
    // src: GUESS (confidence: low)
    __forceinline void Set(unsigned int uiVertex, unsigned int uiPixel)
    {
        m_uiVertex = uiVertex;
        m_uiPixel = uiPixel;
        m_uiGeometry = 0;
        m_uiHull = 0;
        m_uiDomain = 0;
    }
    unsigned int m_uiVertex;    // src: GUESS (confidence: low)
    unsigned int m_uiPixel;     // src: GUESS (confidence: low)
    unsigned int m_uiGeometry;  // src: GUESS (confidence: low)
    unsigned int m_uiHull;      // src: GUESS (confidence: low)
    unsigned int m_uiDomain;    // src: GUESS (confidence: low)
};
// The steps that share one buffer of constants.
// src: GUESS (confidence: low)
struct ShaderGroup_004565e0
{
    // src: GUESS (confidence: low)
    __forceinline void Create(unsigned int uiSize)
    {
        ((ConstantBufferCache_00823070*)g_pkTextures_0044d0f0)->GetBuffer(uiSize, &m_pBuffer);
        m_uiSize = uiSize;
    }
    ShaderPair_004565e0 m_akPairs[64];  // src: GUESS (confidence: low)
    int m_iPairs;                       // src: GUESS (confidence: low)
    int m_i504;                         // src: GUESS (confidence: low)
    ID3D11Buffer* m_pBuffer;            // src: GUESS (confidence: low)
    int m_i50c;                         // src: GUESS (confidence: low)
    unsigned int m_uiSize;              // src: GUESS (confidence: low)
    int m_ai514[3];                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05bd8480]
extern ShaderGroup_004565e0 g_kShaders_05bd8480;
// src: GUESS (confidence: low) [0x05bd89a0]
extern ShaderGroup_004565e0 g_kShaders_05bd89a0;
// src: GUESS (confidence: low) [0x05bd8ec0]
extern ShaderGroup_004565e0 g_kShaders_05bd8ec0;

// The numbers of the shaders in the library.
// src: GUESS (confidence: low) [0x060273fc]
extern unsigned short g_usVertexShader_060273fc;
// src: GUESS (confidence: low) [0x06027400]
extern unsigned short g_usPixelShader_06027400;
// src: GUESS (confidence: low) [0x06027404]
extern unsigned short g_usVertexShader_06027404;
// src: GUESS (confidence: low) [0x06027408]
extern unsigned short g_usVertexShader_06027408;
// src: GUESS (confidence: low) [0x0602740c]
extern unsigned short g_usVertexShader_0602740c;
// src: GUESS (confidence: low) [0x06027410]
extern unsigned short g_usVertexShader_06027410;
// src: GUESS (confidence: low) [0x06027414]
extern unsigned short g_usVertexShader_06027414;
// src: GUESS (confidence: low) [0x06027418]
extern unsigned short g_usVertexShader_06027418;
// src: GUESS (confidence: low) [0x0602741c]
extern unsigned short g_usVertexShader_0602741c;
// src: GUESS (confidence: low) [0x06027420]
extern unsigned short g_usVertexShader_06027420;
// src: GUESS (confidence: low) [0x06027424]
extern unsigned short g_usVertexShader_06027424;
// src: GUESS (confidence: low) [0x06027428]
extern unsigned short g_usPixelShader_06027428;
// src: GUESS (confidence: low) [0x0602742c]
extern unsigned short g_usPixelShader_0602742c;
// src: GUESS (confidence: low) [0x06027430]
extern unsigned short g_usPixelShader_06027430;
// src: GUESS (confidence: low) [0x06027434]
extern unsigned short g_usPixelShader_06027434;
// src: GUESS (confidence: low) [0x06027438]
extern unsigned short g_usPixelShader_06027438;
// src: GUESS (confidence: low) [0x0602743c]
extern unsigned short g_usPixelShader_0602743c;
// src: GUESS (confidence: low) [0x06027440]
extern unsigned short g_usPixelShader_06027440;
// src: GUESS (confidence: low) [0x06027444]
extern unsigned short g_usPixelShader_06027444;
// src: GUESS (confidence: low) [0x06027448]
extern unsigned short g_usPixelShader_06027448;
// src: GUESS (confidence: low) [0x0602744c]
extern unsigned short g_usPixelShader_0602744c;
// src: GUESS (confidence: low) [0x06027450]
extern unsigned short g_usPixelShader_06027450;
// src: GUESS (confidence: low) [0x06027454]
extern unsigned short g_usPixelShader_06027454;
// src: GUESS (confidence: low) [0x06027458]
extern unsigned short g_usPixelShader_06027458;
// src: GUESS (confidence: low) [0x0602745c]
extern unsigned short g_usPixelShader_0602745c;
// src: GUESS (confidence: low) [0x06027460]
extern unsigned short g_usPixelShader_06027460;
// src: GUESS (confidence: low) [0x06027464]
extern unsigned short g_usPixelShader_06027464;
// src: GUESS (confidence: low) [0x06027468]
extern unsigned short g_usPixelShader_06027468;
// src: GUESS (confidence: low) [0x0602746c]
extern unsigned short g_usPixelShader_0602746c;
// src: GUESS (confidence: low) [0x06027470]
extern unsigned short g_usPixelShader_06027470;
// src: GUESS (confidence: low) [0x06027474]
extern unsigned short g_usPixelShader_06027474;
// src: GUESS (confidence: low) [0x06027478]
extern unsigned short g_usPixelShader_06027478;
// src: GUESS (confidence: low) [0x0602747c]
extern unsigned short g_usPixelShader_0602747c;
// src: GUESS (confidence: low) [0x06027480]
extern unsigned short g_usPixelShader_06027480;
// src: GUESS (confidence: low) [0x06027484]
extern unsigned short g_usPixelShader_06027484;
// src: GUESS (confidence: low) [0x06027488]
extern unsigned short g_usPixelShader_06027488;
// src: GUESS (confidence: low) [0x0602748c]
extern unsigned short g_usPixelShader_0602748c;
// src: GUESS (confidence: low) [0x06027490]
extern unsigned short g_usPixelShader_06027490;
// src: GUESS (confidence: low) [0x06027494]
extern unsigned short g_usPixelShader_06027494;
// src: GUESS (confidence: low) [0x06027498]
extern unsigned short g_usPixelShader_06027498;
// src: GUESS (confidence: low) [0x0602749c]
extern unsigned short g_usVertexShader_0602749c;
// src: GUESS (confidence: low) [0x060274a0]
extern unsigned short g_usVertexShader_060274a0;
// src: GUESS (confidence: low) [0x060274a4]
extern unsigned short g_usPixelShader_060274a4;
// src: GUESS (confidence: low) [0x060274a8]
extern unsigned short g_usPixelShader_060274a8;
// src: GUESS (confidence: low) [0x060274ac]
extern unsigned short g_usPixelShader_060274ac;
// src: GUESS (confidence: low) [0x060274b0]
extern unsigned short g_usPixelShader_060274b0;

// The compiled shaders, each in three versions.
// src: GUESS (confidence: low) [0x066c2ce8]
extern const unsigned char g_aucVertexShader_066c2ce8[0x280];
// src: GUESS (confidence: low) [0x066c2f68]
extern const unsigned char g_aucVertexShader_066c2f68[0x280];
// src: GUESS (confidence: low) [0x066c31e8]
extern const unsigned char g_aucVertexShader_066c31e8[0x27c];
// src: GUESS (confidence: low) [0x066c3468]
extern const unsigned char g_aucPixelShader_066c3468[0x130];
// src: GUESS (confidence: low) [0x066c3598]
extern const unsigned char g_aucPixelShader_066c3598[0x128];
// src: GUESS (confidence: low) [0x066c36c0]
extern const unsigned char g_aucPixelShader_066c36c0[0x124];
// src: GUESS (confidence: low) [0x066c37e8]
extern const unsigned char g_aucVertexShader_066c37e8[0x244];
// src: GUESS (confidence: low) [0x066c3a30]
extern const unsigned char g_aucVertexShader_066c3a30[0x244];
// src: GUESS (confidence: low) [0x066c3c78]
extern const unsigned char g_aucVertexShader_066c3c78[0x240];
// src: GUESS (confidence: low) [0x066c3eb8]
extern const unsigned char g_aucVertexShader_066c3eb8[0x268];
// src: GUESS (confidence: low) [0x066c4120]
extern const unsigned char g_aucVertexShader_066c4120[0x268];
// src: GUESS (confidence: low) [0x066c4388]
extern const unsigned char g_aucVertexShader_066c4388[0x264];
// src: GUESS (confidence: low) [0x066c45f0]
extern const unsigned char g_aucVertexShader_066c45f0[0x298];
// src: GUESS (confidence: low) [0x066c4888]
extern const unsigned char g_aucVertexShader_066c4888[0x298];
// src: GUESS (confidence: low) [0x066c4b20]
extern const unsigned char g_aucVertexShader_066c4b20[0x294];
// src: GUESS (confidence: low) [0x066c4db8]
extern const unsigned char g_aucVertexShader_066c4db8[0x2d8];
// src: GUESS (confidence: low) [0x066c5090]
extern const unsigned char g_aucVertexShader_066c5090[0x2d8];
// src: GUESS (confidence: low) [0x066c5368]
extern const unsigned char g_aucVertexShader_066c5368[0x2d4];
// src: GUESS (confidence: low) [0x066c5640]
extern const unsigned char g_aucVertexShader_066c5640[0x2c4];
// src: GUESS (confidence: low) [0x066c5908]
extern const unsigned char g_aucVertexShader_066c5908[0x2c4];
// src: GUESS (confidence: low) [0x066c5bd0]
extern const unsigned char g_aucVertexShader_066c5bd0[0x2c0];
// src: GUESS (confidence: low) [0x066c5e90]
extern const unsigned char g_aucVertexShader_066c5e90[0x290];
// src: GUESS (confidence: low) [0x066c6120]
extern const unsigned char g_aucVertexShader_066c6120[0x290];
// src: GUESS (confidence: low) [0x066c63b0]
extern const unsigned char g_aucVertexShader_066c63b0[0x28c];
// src: GUESS (confidence: low) [0x066c6640]
extern const unsigned char g_aucVertexShader_066c6640[0x20c];
// src: GUESS (confidence: low) [0x066c6850]
extern const unsigned char g_aucVertexShader_066c6850[0x20c];
// src: GUESS (confidence: low) [0x066c6a60]
extern const unsigned char g_aucVertexShader_066c6a60[0x208];
// src: GUESS (confidence: low) [0x066c6c68]
extern const unsigned char g_aucVertexShader_066c6c68[0x23c];
// src: GUESS (confidence: low) [0x066c6ea8]
extern const unsigned char g_aucVertexShader_066c6ea8[0x23c];
// src: GUESS (confidence: low) [0x066c70e8]
extern const unsigned char g_aucVertexShader_066c70e8[0x238];
// src: GUESS (confidence: low) [0x066c7320]
extern const unsigned char g_aucVertexShader_066c7320[0x27c];
// src: GUESS (confidence: low) [0x066c75a0]
extern const unsigned char g_aucVertexShader_066c75a0[0x27c];
// src: GUESS (confidence: low) [0x066c7820]
extern const unsigned char g_aucVertexShader_066c7820[0x278];
// src: GUESS (confidence: low) [0x066c7a98]
extern const unsigned char g_aucPixelShader_066c7a98[0x14c];
// src: GUESS (confidence: low) [0x066c7be8]
extern const unsigned char g_aucPixelShader_066c7be8[0x144];
// src: GUESS (confidence: low) [0x066c7d30]
extern const unsigned char g_aucPixelShader_066c7d30[0x140];
// src: GUESS (confidence: low) [0x066c7e70]
extern const unsigned char g_aucPixelShader_066c7e70[0x190];
// src: GUESS (confidence: low) [0x066c8000]
extern const unsigned char g_aucPixelShader_066c8000[0x188];
// src: GUESS (confidence: low) [0x066c8188]
extern const unsigned char g_aucPixelShader_066c8188[0x184];
// src: GUESS (confidence: low) [0x066c8310]
extern const unsigned char g_aucPixelShader_066c8310[0x17c];
// src: GUESS (confidence: low) [0x066c8490]
extern const unsigned char g_aucPixelShader_066c8490[0x174];
// src: GUESS (confidence: low) [0x066c8608]
extern const unsigned char g_aucPixelShader_066c8608[0x170];
// src: GUESS (confidence: low) [0x066c8778]
extern const unsigned char g_aucPixelShader_066c8778[0x150];
// src: GUESS (confidence: low) [0x066c88c8]
extern const unsigned char g_aucPixelShader_066c88c8[0x150];
// src: GUESS (confidence: low) [0x066c8a18]
extern const unsigned char g_aucPixelShader_066c8a18[0x14c];
// src: GUESS (confidence: low) [0x066c8b68]
extern const unsigned char g_aucPixelShader_066c8b68[0x118];
// src: GUESS (confidence: low) [0x066c8c80]
extern const unsigned char g_aucPixelShader_066c8c80[0x118];
// src: GUESS (confidence: low) [0x066c8d98]
extern const unsigned char g_aucPixelShader_066c8d98[0x114];
// src: GUESS (confidence: low) [0x066c8eb0]
extern const unsigned char g_aucPixelShader_066c8eb0[0x1ac];
// src: GUESS (confidence: low) [0x066c9060]
extern const unsigned char g_aucPixelShader_066c9060[0x1a4];
// src: GUESS (confidence: low) [0x066c9208]
extern const unsigned char g_aucPixelShader_066c9208[0x1a0];
// src: GUESS (confidence: low) [0x066c93a8]
extern const unsigned char g_aucPixelShader_066c93a8[0x2b0];
// src: GUESS (confidence: low) [0x066c9658]
extern const unsigned char g_aucPixelShader_066c9658[0x298];
// src: GUESS (confidence: low) [0x066c98f0]
extern const unsigned char g_aucPixelShader_066c98f0[0x294];
// src: GUESS (confidence: low) [0x066c9b88]
extern const unsigned char g_aucPixelShader_066c9b88[0x1ac];
// src: GUESS (confidence: low) [0x066c9d38]
extern const unsigned char g_aucPixelShader_066c9d38[0x1a4];
// src: GUESS (confidence: low) [0x066c9ee0]
extern const unsigned char g_aucPixelShader_066c9ee0[0x1a0];
// src: GUESS (confidence: low) [0x066ca080]
extern const unsigned char g_aucPixelShader_066ca080[0x1ac];
// src: GUESS (confidence: low) [0x066ca230]
extern const unsigned char g_aucPixelShader_066ca230[0x1a4];
// src: GUESS (confidence: low) [0x066ca3d8]
extern const unsigned char g_aucPixelShader_066ca3d8[0x1a0];
// src: GUESS (confidence: low) [0x066ca578]
extern const unsigned char g_aucPixelShader_066ca578[0x1ac];
// src: GUESS (confidence: low) [0x066ca728]
extern const unsigned char g_aucPixelShader_066ca728[0x1a4];
// src: GUESS (confidence: low) [0x066ca8d0]
extern const unsigned char g_aucPixelShader_066ca8d0[0x1a0];
// src: GUESS (confidence: low) [0x066caa70]
extern const unsigned char g_aucPixelShader_066caa70[0x1b4];
// src: GUESS (confidence: low) [0x066cac28]
extern const unsigned char g_aucPixelShader_066cac28[0x1ac];
// src: GUESS (confidence: low) [0x066cadd8]
extern const unsigned char g_aucPixelShader_066cadd8[0x1a8];
// src: GUESS (confidence: low) [0x066caf80]
extern const unsigned char g_aucPixelShader_066caf80[0x190];
// src: GUESS (confidence: low) [0x066cb110]
extern const unsigned char g_aucPixelShader_066cb110[0x188];
// src: GUESS (confidence: low) [0x066cb298]
extern const unsigned char g_aucPixelShader_066cb298[0x184];
// src: GUESS (confidence: low) [0x066cb420]
extern const unsigned char g_aucPixelShader_066cb420[0x174];
// src: GUESS (confidence: low) [0x066cb598]
extern const unsigned char g_aucPixelShader_066cb598[0x174];
// src: GUESS (confidence: low) [0x066cb710]
extern const unsigned char g_aucPixelShader_066cb710[0x170];
// src: GUESS (confidence: low) [0x066cb880]
extern const unsigned char g_aucPixelShader_066cb880[0x22c];
// src: GUESS (confidence: low) [0x066cbab0]
extern const unsigned char g_aucPixelShader_066cbab0[0x21c];
// src: GUESS (confidence: low) [0x066cbcd0]
extern const unsigned char g_aucPixelShader_066cbcd0[0x218];
// src: GUESS (confidence: low) [0x066cbee8]
extern const unsigned char g_aucPixelShader_066cbee8[0x298];
// src: GUESS (confidence: low) [0x066cc180]
extern const unsigned char g_aucPixelShader_066cc180[0x280];
// src: GUESS (confidence: low) [0x066cc400]
extern const unsigned char g_aucPixelShader_066cc400[0x27c];
// src: GUESS (confidence: low) [0x066cc680]
extern const unsigned char g_aucPixelShader_066cc680[0x298];
// src: GUESS (confidence: low) [0x066cc918]
extern const unsigned char g_aucPixelShader_066cc918[0x280];
// src: GUESS (confidence: low) [0x066ccb98]
extern const unsigned char g_aucPixelShader_066ccb98[0x27c];
// src: GUESS (confidence: low) [0x066cce18]
extern const unsigned char g_aucPixelShader_066cce18[0x19c];
// src: GUESS (confidence: low) [0x066ccfb8]
extern const unsigned char g_aucPixelShader_066ccfb8[0x194];
// src: GUESS (confidence: low) [0x066cd150]
extern const unsigned char g_aucPixelShader_066cd150[0x190];
// src: GUESS (confidence: low) [0x066cd2e0]
extern const unsigned char g_aucPixelShader_066cd2e0[0x1a0];
// src: GUESS (confidence: low) [0x066cd480]
extern const unsigned char g_aucPixelShader_066cd480[0x198];
// src: GUESS (confidence: low) [0x066cd618]
extern const unsigned char g_aucPixelShader_066cd618[0x194];
// src: GUESS (confidence: low) [0x066cd7b0]
extern const unsigned char g_aucPixelShader_066cd7b0[0x17c];
// src: GUESS (confidence: low) [0x066cd930]
extern const unsigned char g_aucPixelShader_066cd930[0x174];
// src: GUESS (confidence: low) [0x066cdaa8]
extern const unsigned char g_aucPixelShader_066cdaa8[0x170];
// src: GUESS (confidence: low) [0x066cdc18]
extern const unsigned char g_aucPixelShader_066cdc18[0x118];
// src: GUESS (confidence: low) [0x066cdd30]
extern const unsigned char g_aucPixelShader_066cdd30[0x118];
// src: GUESS (confidence: low) [0x066cde48]
extern const unsigned char g_aucPixelShader_066cde48[0x114];
// src: GUESS (confidence: low) [0x066cdf60]
extern const unsigned char g_aucPixelShader_066cdf60[0x17c];
// src: GUESS (confidence: low) [0x066ce0e0]
extern const unsigned char g_aucPixelShader_066ce0e0[0x174];
// src: GUESS (confidence: low) [0x066ce258]
extern const unsigned char g_aucPixelShader_066ce258[0x170];
// src: GUESS (confidence: low) [0x066ce3c8]
extern const unsigned char g_aucPixelShader_066ce3c8[0x164];
// src: GUESS (confidence: low) [0x066ce530]
extern const unsigned char g_aucPixelShader_066ce530[0x164];
// src: GUESS (confidence: low) [0x066ce698]
extern const unsigned char g_aucPixelShader_066ce698[0x160];
// src: GUESS (confidence: low) [0x066ce7f8]
extern const unsigned char g_aucPixelShader_066ce7f8[0x26c];
// src: GUESS (confidence: low) [0x066cea68]
extern const unsigned char g_aucPixelShader_066cea68[0x25c];
// src: GUESS (confidence: low) [0x066cecc8]
extern const unsigned char g_aucPixelShader_066cecc8[0x258];
// src: GUESS (confidence: low) [0x066cef20]
extern const unsigned char g_aucPixelShader_066cef20[0x1b8];
// src: GUESS (confidence: low) [0x066cf0d8]
extern const unsigned char g_aucPixelShader_066cf0d8[0x1b8];
// src: GUESS (confidence: low) [0x066cf290]
extern const unsigned char g_aucPixelShader_066cf290[0x1b4];
// src: GUESS (confidence: low) [0x066cf448]
extern const unsigned char g_aucPixelShader_066cf448[0x198];
// src: GUESS (confidence: low) [0x066cf5e0]
extern const unsigned char g_aucPixelShader_066cf5e0[0x198];
// src: GUESS (confidence: low) [0x066cf778]
extern const unsigned char g_aucPixelShader_066cf778[0x194];
// src: GUESS (confidence: low) [0x066cf910]
extern const unsigned char g_aucPixelShader_066cf910[0x1b4];
// src: GUESS (confidence: low) [0x066cfac8]
extern const unsigned char g_aucPixelShader_066cfac8[0x1ac];
// src: GUESS (confidence: low) [0x066cfc78]
extern const unsigned char g_aucPixelShader_066cfc78[0x1a8];
// src: GUESS (confidence: low) [0x066cfe20]
extern const unsigned char g_aucPixelShader_066cfe20[0x118];
// src: GUESS (confidence: low) [0x066cff38]
extern const unsigned char g_aucPixelShader_066cff38[0x118];
// src: GUESS (confidence: low) [0x066d0050]
extern const unsigned char g_aucPixelShader_066d0050[0x114];
// src: GUESS (confidence: low) [0x066d0168]
extern const unsigned char g_aucPixelShader_066d0168[0x118];
// src: GUESS (confidence: low) [0x066d0280]
extern const unsigned char g_aucPixelShader_066d0280[0x118];
// src: GUESS (confidence: low) [0x066d0398]
extern const unsigned char g_aucPixelShader_066d0398[0x114];
// src: GUESS (confidence: low) [0x066d04b0]
extern const unsigned char g_aucPixelShader_066d04b0[0x190];
// src: GUESS (confidence: low) [0x066d0640]
extern const unsigned char g_aucPixelShader_066d0640[0x188];
// src: GUESS (confidence: low) [0x066d07c8]
extern const unsigned char g_aucPixelShader_066d07c8[0x184];
// src: GUESS (confidence: low) [0x066d0950]
extern const unsigned char g_aucVertexShader_066d0950[0x26c];
// src: GUESS (confidence: low) [0x066d0bc0]
extern const unsigned char g_aucVertexShader_066d0bc0[0x26c];
// src: GUESS (confidence: low) [0x066d0e30]
extern const unsigned char g_aucVertexShader_066d0e30[0x268];
// src: GUESS (confidence: low) [0x066d1098]
extern const unsigned char g_aucVertexShader_066d1098[0x3c4];
// src: GUESS (confidence: low) [0x066d1460]
extern const unsigned char g_aucVertexShader_066d1460[0x3c4];
// src: GUESS (confidence: low) [0x066d1828]
extern const unsigned char g_aucVertexShader_066d1828[0x3c0];
// src: GUESS (confidence: low) [0x066d1be8]
extern const unsigned char g_aucPixelShader_066d1be8[0x8dc];
// src: GUESS (confidence: low) [0x066d24c8]
extern const unsigned char g_aucPixelShader_066d24c8[0x8ac];
// src: GUESS (confidence: low) [0x066d2d78]
extern const unsigned char g_aucPixelShader_066d2d78[0x8a8];
// src: GUESS (confidence: low) [0x066d3620]
extern const unsigned char g_aucPixelShader_066d3620[0x4dc];
// src: GUESS (confidence: low) [0x066d3b00]
extern const unsigned char g_aucPixelShader_066d3b00[0x4c4];
// src: GUESS (confidence: low) [0x066d3fc8]
extern const unsigned char g_aucPixelShader_066d3fc8[0x4c0];
// src: GUESS (confidence: low) [0x066d4488]
extern const unsigned char g_aucPixelShader_066d4488[0x9d8];
// src: GUESS (confidence: low) [0x066d4e60]
extern const unsigned char g_aucPixelShader_066d4e60[0x9a8];
// src: GUESS (confidence: low) [0x066d5808]
extern const unsigned char g_aucPixelShader_066d5808[0x9a4];
// src: GUESS (confidence: low) [0x066d61b0]
extern const unsigned char g_aucPixelShader_066d61b0[0x5d8];
// src: GUESS (confidence: low) [0x066d6788]
extern const unsigned char g_aucPixelShader_066d6788[0x5c0];
// src: GUESS (confidence: low) [0x066d6d48]
extern const unsigned char g_aucPixelShader_066d6d48[0x5bc];

// src: GUESS (confidence: low) [0x004565e0]
void AddShaders_004565e0()
{
    g_pkEditorConstants_05f03110 = AddConstants_004565e0(0x81, 0x10);
    g_pkMapConstants_05f0310c = AddConstants_004565e0(0x82, 0x110);
    g_pkFontConstants_05f03108 = AddConstants_004565e0(0x83, 0xf0);
    if (g_valB_004b5060 < 7)
        return;
    switch (g_valB_004b5060)
    {
    case 7:
    case 8:
        g_usVertexShader_060273fc = AddVertexShader_004565e0(g_aucVertexShader_066c31e8,
                                                             sizeof(g_aucVertexShader_066c31e8), 0x5);
        g_usPixelShader_06027400 = AddPixelShader_004565e0(g_aucPixelShader_066c36c0,
                                                           sizeof(g_aucPixelShader_066c36c0));
        g_usVertexShader_06027404 = AddVertexShader_004565e0(g_aucVertexShader_066c3c78,
                                                             sizeof(g_aucVertexShader_066c3c78), 0x5);
        g_usVertexShader_06027408 = AddVertexShader_004565e0(g_aucVertexShader_066c4388,
                                                             sizeof(g_aucVertexShader_066c4388), 0x5);
        g_usVertexShader_0602740c = AddVertexShader_004565e0(g_aucVertexShader_066c4b20,
                                                             sizeof(g_aucVertexShader_066c4b20), 0x5);
        g_usVertexShader_06027410 = AddVertexShader_004565e0(g_aucVertexShader_066c5368,
                                                             sizeof(g_aucVertexShader_066c5368), 0x5);
        g_usVertexShader_06027414 = AddVertexShader_004565e0(g_aucVertexShader_066c5bd0,
                                                             sizeof(g_aucVertexShader_066c5bd0), 0x5);
        g_usVertexShader_06027418 = AddVertexShader_004565e0(g_aucVertexShader_066c63b0,
                                                             sizeof(g_aucVertexShader_066c63b0), 0x5);
        g_usVertexShader_0602741c = AddVertexShader_004565e0(g_aucVertexShader_066c6a60,
                                                             sizeof(g_aucVertexShader_066c6a60), 0x5);
        g_usVertexShader_06027420 = AddVertexShader_004565e0(g_aucVertexShader_066c70e8,
                                                             sizeof(g_aucVertexShader_066c70e8), 0x5);
        g_usVertexShader_06027424 = AddVertexShader_004565e0(g_aucVertexShader_066c7820,
                                                             sizeof(g_aucVertexShader_066c7820), 0x45);
        g_usPixelShader_06027428 = AddPixelShader_004565e0(g_aucPixelShader_066c7d30,
                                                           sizeof(g_aucPixelShader_066c7d30));
        g_usPixelShader_0602742c = AddPixelShader_004565e0(g_aucPixelShader_066c8188,
                                                           sizeof(g_aucPixelShader_066c8188));
        g_usPixelShader_06027430 = AddPixelShader_004565e0(g_aucPixelShader_066c8608,
                                                           sizeof(g_aucPixelShader_066c8608));
        g_usPixelShader_06027434 = AddPixelShader_004565e0(g_aucPixelShader_066c8a18,
                                                           sizeof(g_aucPixelShader_066c8a18));
        g_usPixelShader_06027438 = AddPixelShader_004565e0(g_aucPixelShader_066c8d98,
                                                           sizeof(g_aucPixelShader_066c8d98));
        g_usPixelShader_0602743c = AddPixelShader_004565e0(g_aucPixelShader_066c9208,
                                                           sizeof(g_aucPixelShader_066c9208));
        g_usPixelShader_06027440 = AddPixelShader_004565e0(g_aucPixelShader_066c98f0,
                                                           sizeof(g_aucPixelShader_066c98f0));
        g_usPixelShader_06027444 = AddPixelShader_004565e0(g_aucPixelShader_066c9ee0,
                                                           sizeof(g_aucPixelShader_066c9ee0));
        g_usPixelShader_06027448 = AddPixelShader_004565e0(g_aucPixelShader_066ca3d8,
                                                           sizeof(g_aucPixelShader_066ca3d8));
        g_usPixelShader_0602744c = AddPixelShader_004565e0(g_aucPixelShader_066ca8d0,
                                                           sizeof(g_aucPixelShader_066ca8d0));
        g_usPixelShader_06027450 = AddPixelShader_004565e0(g_aucPixelShader_066cadd8,
                                                           sizeof(g_aucPixelShader_066cadd8));
        g_usPixelShader_06027454 = AddPixelShader_004565e0(g_aucPixelShader_066cb298,
                                                           sizeof(g_aucPixelShader_066cb298));
        g_usPixelShader_06027458 = AddPixelShader_004565e0(g_aucPixelShader_066cb710,
                                                           sizeof(g_aucPixelShader_066cb710));
        g_usPixelShader_0602745c = AddPixelShader_004565e0(g_aucPixelShader_066cbcd0,
                                                           sizeof(g_aucPixelShader_066cbcd0));
        g_usPixelShader_06027460 = AddPixelShader_004565e0(g_aucPixelShader_066cc400,
                                                           sizeof(g_aucPixelShader_066cc400));
        g_usPixelShader_06027464 = AddPixelShader_004565e0(g_aucPixelShader_066ccb98,
                                                           sizeof(g_aucPixelShader_066ccb98));
        g_usPixelShader_06027468 = AddPixelShader_004565e0(g_aucPixelShader_066cd150,
                                                           sizeof(g_aucPixelShader_066cd150));
        g_usPixelShader_0602746c = AddPixelShader_004565e0(g_aucPixelShader_066cd618,
                                                           sizeof(g_aucPixelShader_066cd618));
        g_usPixelShader_06027470 = AddPixelShader_004565e0(g_aucPixelShader_066cdaa8,
                                                           sizeof(g_aucPixelShader_066cdaa8));
        g_usPixelShader_06027474 = AddPixelShader_004565e0(g_aucPixelShader_066cde48,
                                                           sizeof(g_aucPixelShader_066cde48));
        g_usPixelShader_06027478 = AddPixelShader_004565e0(g_aucPixelShader_066ce258,
                                                           sizeof(g_aucPixelShader_066ce258));
        g_usPixelShader_0602747c = AddPixelShader_004565e0(g_aucPixelShader_066ce698,
                                                           sizeof(g_aucPixelShader_066ce698));
        g_usPixelShader_06027480 = AddPixelShader_004565e0(g_aucPixelShader_066cecc8,
                                                           sizeof(g_aucPixelShader_066cecc8));
        g_usPixelShader_06027484 = AddPixelShader_004565e0(g_aucPixelShader_066cf290,
                                                           sizeof(g_aucPixelShader_066cf290));
        g_usPixelShader_06027488 = AddPixelShader_004565e0(g_aucPixelShader_066cf778,
                                                           sizeof(g_aucPixelShader_066cf778));
        g_usPixelShader_0602748c = AddPixelShader_004565e0(g_aucPixelShader_066cfc78,
                                                           sizeof(g_aucPixelShader_066cfc78));
        g_usPixelShader_06027490 = AddPixelShader_004565e0(g_aucPixelShader_066d0050,
                                                           sizeof(g_aucPixelShader_066d0050));
        g_usPixelShader_06027494 = AddPixelShader_004565e0(g_aucPixelShader_066d0398,
                                                           sizeof(g_aucPixelShader_066d0398));
        g_usPixelShader_06027498 = AddPixelShader_004565e0(g_aucPixelShader_066d07c8,
                                                           sizeof(g_aucPixelShader_066d07c8));
        g_usVertexShader_0602749c = AddVertexShader_004565e0(g_aucVertexShader_066d0e30,
                                                             sizeof(g_aucVertexShader_066d0e30), 0x45);
        g_usVertexShader_060274a0 = AddVertexShader_004565e0(g_aucVertexShader_066d1828,
                                                             sizeof(g_aucVertexShader_066d1828), 0x45);
        g_usPixelShader_060274a4 = AddPixelShader_004565e0(g_aucPixelShader_066d2d78,
                                                           sizeof(g_aucPixelShader_066d2d78));
        g_usPixelShader_060274a8 = AddPixelShader_004565e0(g_aucPixelShader_066d3fc8,
                                                           sizeof(g_aucPixelShader_066d3fc8));
        g_usPixelShader_060274ac = AddPixelShader_004565e0(g_aucPixelShader_066d5808,
                                                           sizeof(g_aucPixelShader_066d5808));
        g_usPixelShader_060274b0 = AddPixelShader_004565e0(g_aucPixelShader_066d6d48,
                                                           sizeof(g_aucPixelShader_066d6d48));
        break;
    case 9:
        g_usVertexShader_060273fc = AddVertexShader_004565e0(g_aucVertexShader_066c2f68,
                                                             sizeof(g_aucVertexShader_066c2f68), 0x5);
        g_usPixelShader_06027400 = AddPixelShader_004565e0(g_aucPixelShader_066c3598,
                                                           sizeof(g_aucPixelShader_066c3598));
        g_usVertexShader_06027404 = AddVertexShader_004565e0(g_aucVertexShader_066c3a30,
                                                             sizeof(g_aucVertexShader_066c3a30), 0x5);
        g_usVertexShader_06027408 = AddVertexShader_004565e0(g_aucVertexShader_066c4120,
                                                             sizeof(g_aucVertexShader_066c4120), 0x5);
        g_usVertexShader_0602740c = AddVertexShader_004565e0(g_aucVertexShader_066c4888,
                                                             sizeof(g_aucVertexShader_066c4888), 0x5);
        g_usVertexShader_06027410 = AddVertexShader_004565e0(g_aucVertexShader_066c5090,
                                                             sizeof(g_aucVertexShader_066c5090), 0x5);
        g_usVertexShader_06027414 = AddVertexShader_004565e0(g_aucVertexShader_066c5908,
                                                             sizeof(g_aucVertexShader_066c5908), 0x5);
        g_usVertexShader_06027418 = AddVertexShader_004565e0(g_aucVertexShader_066c6120,
                                                             sizeof(g_aucVertexShader_066c6120), 0x5);
        g_usVertexShader_0602741c = AddVertexShader_004565e0(g_aucVertexShader_066c6850,
                                                             sizeof(g_aucVertexShader_066c6850), 0x5);
        g_usVertexShader_06027420 = AddVertexShader_004565e0(g_aucVertexShader_066c6ea8,
                                                             sizeof(g_aucVertexShader_066c6ea8), 0x5);
        g_usVertexShader_06027424 = AddVertexShader_004565e0(g_aucVertexShader_066c75a0,
                                                             sizeof(g_aucVertexShader_066c75a0), 0x45);
        g_usPixelShader_06027428 = AddPixelShader_004565e0(g_aucPixelShader_066c7be8,
                                                           sizeof(g_aucPixelShader_066c7be8));
        g_usPixelShader_0602742c = AddPixelShader_004565e0(g_aucPixelShader_066c8000,
                                                           sizeof(g_aucPixelShader_066c8000));
        g_usPixelShader_06027430 = AddPixelShader_004565e0(g_aucPixelShader_066c8490,
                                                           sizeof(g_aucPixelShader_066c8490));
        g_usPixelShader_06027434 = AddPixelShader_004565e0(g_aucPixelShader_066c88c8,
                                                           sizeof(g_aucPixelShader_066c88c8));
        g_usPixelShader_06027438 = AddPixelShader_004565e0(g_aucPixelShader_066c8c80,
                                                           sizeof(g_aucPixelShader_066c8c80));
        g_usPixelShader_0602743c = AddPixelShader_004565e0(g_aucPixelShader_066c9060,
                                                           sizeof(g_aucPixelShader_066c9060));
        g_usPixelShader_06027440 = AddPixelShader_004565e0(g_aucPixelShader_066c9658,
                                                           sizeof(g_aucPixelShader_066c9658));
        g_usPixelShader_06027444 = AddPixelShader_004565e0(g_aucPixelShader_066c9d38,
                                                           sizeof(g_aucPixelShader_066c9d38));
        g_usPixelShader_06027448 = AddPixelShader_004565e0(g_aucPixelShader_066ca230,
                                                           sizeof(g_aucPixelShader_066ca230));
        g_usPixelShader_0602744c = AddPixelShader_004565e0(g_aucPixelShader_066ca728,
                                                           sizeof(g_aucPixelShader_066ca728));
        g_usPixelShader_06027450 = AddPixelShader_004565e0(g_aucPixelShader_066cac28,
                                                           sizeof(g_aucPixelShader_066cac28));
        g_usPixelShader_06027454 = AddPixelShader_004565e0(g_aucPixelShader_066cb110,
                                                           sizeof(g_aucPixelShader_066cb110));
        g_usPixelShader_06027458 = AddPixelShader_004565e0(g_aucPixelShader_066cb598,
                                                           sizeof(g_aucPixelShader_066cb598));
        g_usPixelShader_0602745c = AddPixelShader_004565e0(g_aucPixelShader_066cbab0,
                                                           sizeof(g_aucPixelShader_066cbab0));
        g_usPixelShader_06027460 = AddPixelShader_004565e0(g_aucPixelShader_066cc180,
                                                           sizeof(g_aucPixelShader_066cc180));
        g_usPixelShader_06027464 = AddPixelShader_004565e0(g_aucPixelShader_066cc918,
                                                           sizeof(g_aucPixelShader_066cc918));
        g_usPixelShader_06027468 = AddPixelShader_004565e0(g_aucPixelShader_066ccfb8,
                                                           sizeof(g_aucPixelShader_066ccfb8));
        g_usPixelShader_0602746c = AddPixelShader_004565e0(g_aucPixelShader_066cd480,
                                                           sizeof(g_aucPixelShader_066cd480));
        g_usPixelShader_06027470 = AddPixelShader_004565e0(g_aucPixelShader_066cd930,
                                                           sizeof(g_aucPixelShader_066cd930));
        g_usPixelShader_06027474 = AddPixelShader_004565e0(g_aucPixelShader_066cdd30,
                                                           sizeof(g_aucPixelShader_066cdd30));
        g_usPixelShader_06027478 = AddPixelShader_004565e0(g_aucPixelShader_066ce0e0,
                                                           sizeof(g_aucPixelShader_066ce0e0));
        g_usPixelShader_0602747c = AddPixelShader_004565e0(g_aucPixelShader_066ce530,
                                                           sizeof(g_aucPixelShader_066ce530));
        g_usPixelShader_06027480 = AddPixelShader_004565e0(g_aucPixelShader_066cea68,
                                                           sizeof(g_aucPixelShader_066cea68));
        g_usPixelShader_06027484 = AddPixelShader_004565e0(g_aucPixelShader_066cf0d8,
                                                           sizeof(g_aucPixelShader_066cf0d8));
        g_usPixelShader_06027488 = AddPixelShader_004565e0(g_aucPixelShader_066cf5e0,
                                                           sizeof(g_aucPixelShader_066cf5e0));
        g_usPixelShader_0602748c = AddPixelShader_004565e0(g_aucPixelShader_066cfac8,
                                                           sizeof(g_aucPixelShader_066cfac8));
        g_usPixelShader_06027490 = AddPixelShader_004565e0(g_aucPixelShader_066cff38,
                                                           sizeof(g_aucPixelShader_066cff38));
        g_usPixelShader_06027494 = AddPixelShader_004565e0(g_aucPixelShader_066d0280,
                                                           sizeof(g_aucPixelShader_066d0280));
        g_usPixelShader_06027498 = AddPixelShader_004565e0(g_aucPixelShader_066d0640,
                                                           sizeof(g_aucPixelShader_066d0640));
        g_usVertexShader_0602749c = AddVertexShader_004565e0(g_aucVertexShader_066d0bc0,
                                                             sizeof(g_aucVertexShader_066d0bc0), 0x45);
        g_usVertexShader_060274a0 = AddVertexShader_004565e0(g_aucVertexShader_066d1460,
                                                             sizeof(g_aucVertexShader_066d1460), 0x45);
        g_usPixelShader_060274a4 = AddPixelShader_004565e0(g_aucPixelShader_066d24c8,
                                                           sizeof(g_aucPixelShader_066d24c8));
        g_usPixelShader_060274a8 = AddPixelShader_004565e0(g_aucPixelShader_066d3b00,
                                                           sizeof(g_aucPixelShader_066d3b00));
        g_usPixelShader_060274ac = AddPixelShader_004565e0(g_aucPixelShader_066d4e60,
                                                           sizeof(g_aucPixelShader_066d4e60));
        g_usPixelShader_060274b0 = AddPixelShader_004565e0(g_aucPixelShader_066d6788,
                                                           sizeof(g_aucPixelShader_066d6788));
        break;
    default:
        g_usVertexShader_060273fc = AddVertexShader_004565e0(g_aucVertexShader_066c2ce8,
                                                             sizeof(g_aucVertexShader_066c2ce8), 0x5);
        g_usPixelShader_06027400 = AddPixelShader_004565e0(g_aucPixelShader_066c3468,
                                                           sizeof(g_aucPixelShader_066c3468));
        g_usVertexShader_06027404 = AddVertexShader_004565e0(g_aucVertexShader_066c37e8,
                                                             sizeof(g_aucVertexShader_066c37e8), 0x5);
        g_usVertexShader_06027408 = AddVertexShader_004565e0(g_aucVertexShader_066c3eb8,
                                                             sizeof(g_aucVertexShader_066c3eb8), 0x5);
        g_usVertexShader_0602740c = AddVertexShader_004565e0(g_aucVertexShader_066c45f0,
                                                             sizeof(g_aucVertexShader_066c45f0), 0x5);
        g_usVertexShader_06027410 = AddVertexShader_004565e0(g_aucVertexShader_066c4db8,
                                                             sizeof(g_aucVertexShader_066c4db8), 0x5);
        g_usVertexShader_06027414 = AddVertexShader_004565e0(g_aucVertexShader_066c5640,
                                                             sizeof(g_aucVertexShader_066c5640), 0x5);
        g_usVertexShader_06027418 = AddVertexShader_004565e0(g_aucVertexShader_066c5e90,
                                                             sizeof(g_aucVertexShader_066c5e90), 0x5);
        g_usVertexShader_0602741c = AddVertexShader_004565e0(g_aucVertexShader_066c6640,
                                                             sizeof(g_aucVertexShader_066c6640), 0x5);
        g_usVertexShader_06027420 = AddVertexShader_004565e0(g_aucVertexShader_066c6c68,
                                                             sizeof(g_aucVertexShader_066c6c68), 0x5);
        g_usVertexShader_06027424 = AddVertexShader_004565e0(g_aucVertexShader_066c7320,
                                                             sizeof(g_aucVertexShader_066c7320), 0x45);
        g_usPixelShader_06027428 = AddPixelShader_004565e0(g_aucPixelShader_066c7a98,
                                                           sizeof(g_aucPixelShader_066c7a98));
        g_usPixelShader_0602742c = AddPixelShader_004565e0(g_aucPixelShader_066c7e70,
                                                           sizeof(g_aucPixelShader_066c7e70));
        g_usPixelShader_06027430 = AddPixelShader_004565e0(g_aucPixelShader_066c8310,
                                                           sizeof(g_aucPixelShader_066c8310));
        g_usPixelShader_06027434 = AddPixelShader_004565e0(g_aucPixelShader_066c8778,
                                                           sizeof(g_aucPixelShader_066c8778));
        g_usPixelShader_06027438 = AddPixelShader_004565e0(g_aucPixelShader_066c8b68,
                                                           sizeof(g_aucPixelShader_066c8b68));
        g_usPixelShader_0602743c = AddPixelShader_004565e0(g_aucPixelShader_066c8eb0,
                                                           sizeof(g_aucPixelShader_066c8eb0));
        g_usPixelShader_06027440 = AddPixelShader_004565e0(g_aucPixelShader_066c93a8,
                                                           sizeof(g_aucPixelShader_066c93a8));
        g_usPixelShader_06027444 = AddPixelShader_004565e0(g_aucPixelShader_066c9b88,
                                                           sizeof(g_aucPixelShader_066c9b88));
        g_usPixelShader_06027448 = AddPixelShader_004565e0(g_aucPixelShader_066ca080,
                                                           sizeof(g_aucPixelShader_066ca080));
        g_usPixelShader_0602744c = AddPixelShader_004565e0(g_aucPixelShader_066ca578,
                                                           sizeof(g_aucPixelShader_066ca578));
        g_usPixelShader_06027450 = AddPixelShader_004565e0(g_aucPixelShader_066caa70,
                                                           sizeof(g_aucPixelShader_066caa70));
        g_usPixelShader_06027454 = AddPixelShader_004565e0(g_aucPixelShader_066caf80,
                                                           sizeof(g_aucPixelShader_066caf80));
        g_usPixelShader_06027458 = AddPixelShader_004565e0(g_aucPixelShader_066cb420,
                                                           sizeof(g_aucPixelShader_066cb420));
        g_usPixelShader_0602745c = AddPixelShader_004565e0(g_aucPixelShader_066cb880,
                                                           sizeof(g_aucPixelShader_066cb880));
        g_usPixelShader_06027460 = AddPixelShader_004565e0(g_aucPixelShader_066cbee8,
                                                           sizeof(g_aucPixelShader_066cbee8));
        g_usPixelShader_06027464 = AddPixelShader_004565e0(g_aucPixelShader_066cc680,
                                                           sizeof(g_aucPixelShader_066cc680));
        g_usPixelShader_06027468 = AddPixelShader_004565e0(g_aucPixelShader_066cce18,
                                                           sizeof(g_aucPixelShader_066cce18));
        g_usPixelShader_0602746c = AddPixelShader_004565e0(g_aucPixelShader_066cd2e0,
                                                           sizeof(g_aucPixelShader_066cd2e0));
        g_usPixelShader_06027470 = AddPixelShader_004565e0(g_aucPixelShader_066cd7b0,
                                                           sizeof(g_aucPixelShader_066cd7b0));
        g_usPixelShader_06027474 = AddPixelShader_004565e0(g_aucPixelShader_066cdc18,
                                                           sizeof(g_aucPixelShader_066cdc18));
        g_usPixelShader_06027478 = AddPixelShader_004565e0(g_aucPixelShader_066cdf60,
                                                           sizeof(g_aucPixelShader_066cdf60));
        g_usPixelShader_0602747c = AddPixelShader_004565e0(g_aucPixelShader_066ce3c8,
                                                           sizeof(g_aucPixelShader_066ce3c8));
        g_usPixelShader_06027480 = AddPixelShader_004565e0(g_aucPixelShader_066ce7f8,
                                                           sizeof(g_aucPixelShader_066ce7f8));
        g_usPixelShader_06027484 = AddPixelShader_004565e0(g_aucPixelShader_066cef20,
                                                           sizeof(g_aucPixelShader_066cef20));
        g_usPixelShader_06027488 = AddPixelShader_004565e0(g_aucPixelShader_066cf448,
                                                           sizeof(g_aucPixelShader_066cf448));
        g_usPixelShader_0602748c = AddPixelShader_004565e0(g_aucPixelShader_066cf910,
                                                           sizeof(g_aucPixelShader_066cf910));
        g_usPixelShader_06027490 = AddPixelShader_004565e0(g_aucPixelShader_066cfe20,
                                                           sizeof(g_aucPixelShader_066cfe20));
        g_usPixelShader_06027494 = AddPixelShader_004565e0(g_aucPixelShader_066d0168,
                                                           sizeof(g_aucPixelShader_066d0168));
        g_usPixelShader_06027498 = AddPixelShader_004565e0(g_aucPixelShader_066d04b0,
                                                           sizeof(g_aucPixelShader_066d04b0));
        g_usVertexShader_0602749c = AddVertexShader_004565e0(g_aucVertexShader_066d0950,
                                                             sizeof(g_aucVertexShader_066d0950), 0x45);
        g_usVertexShader_060274a0 = AddVertexShader_004565e0(g_aucVertexShader_066d1098,
                                                             sizeof(g_aucVertexShader_066d1098), 0x45);
        g_usPixelShader_060274a4 = AddPixelShader_004565e0(g_aucPixelShader_066d1be8,
                                                           sizeof(g_aucPixelShader_066d1be8));
        g_usPixelShader_060274a8 = AddPixelShader_004565e0(g_aucPixelShader_066d3620,
                                                           sizeof(g_aucPixelShader_066d3620));
        g_usPixelShader_060274ac = AddPixelShader_004565e0(g_aucPixelShader_066d4488,
                                                           sizeof(g_aucPixelShader_066d4488));
        g_usPixelShader_060274b0 = AddPixelShader_004565e0(g_aucPixelShader_066d61b0,
                                                           sizeof(g_aucPixelShader_066d61b0));
        break;
    }
    g_kShaders_05bd8480.m_akPairs[0].Set(g_usVertexShader_060273fc, g_usPixelShader_06027400);
    g_kShaders_05bd8480.Create(0x60);
    g_kShaders_05bd8480.m_iPairs = 1;
    g_kShaders_05bd89a0.m_akPairs[0].Set(g_usVertexShader_06027404, g_usPixelShader_06027428);
    g_kShaders_05bd89a0.Create(0x30);
    g_kShaders_05bd89a0.m_akPairs[1].Set(g_usVertexShader_06027404, g_usPixelShader_0602742c);
    g_kShaders_05bd89a0.m_akPairs[2].Set(g_usVertexShader_06027408, g_usPixelShader_06027430);
    g_kShaders_05bd89a0.m_akPairs[3].Set(g_usVertexShader_0602740c, g_usPixelShader_06027434);
    g_kShaders_05bd89a0.m_akPairs[4].Set(g_usVertexShader_06027410, g_usPixelShader_06027438);
    g_kShaders_05bd89a0.m_akPairs[5].Set(g_usVertexShader_06027410, g_usPixelShader_0602743c);
    g_kShaders_05bd89a0.m_akPairs[6].Set(g_usVertexShader_06027410, g_usPixelShader_06027440);
    g_kShaders_05bd89a0.m_akPairs[7].Set(g_usVertexShader_06027410, g_usPixelShader_06027444);
    g_kShaders_05bd89a0.m_akPairs[8].Set(g_usVertexShader_06027410, g_usPixelShader_06027448);
    g_kShaders_05bd89a0.m_akPairs[9].Set(g_usVertexShader_06027410, g_usPixelShader_0602744c);
    g_kShaders_05bd89a0.m_akPairs[10].Set(g_usVertexShader_06027410, g_usPixelShader_06027450);
    g_kShaders_05bd89a0.m_akPairs[11].Set(g_usVertexShader_06027404, g_usPixelShader_06027438);
    g_kShaders_05bd89a0.m_akPairs[12].Set(g_usVertexShader_06027404, g_usPixelShader_06027454);
    g_kShaders_05bd89a0.m_akPairs[13].Set(g_usVertexShader_06027414, g_usPixelShader_06027458);
    g_kShaders_05bd89a0.m_akPairs[14].Set(g_usVertexShader_06027404, g_usPixelShader_0602745c);
    g_kShaders_05bd89a0.m_akPairs[15].Set(g_usVertexShader_06027404, g_usPixelShader_06027460);
    g_kShaders_05bd89a0.m_akPairs[16].Set(g_usVertexShader_06027404, g_usPixelShader_06027464);
    g_kShaders_05bd89a0.m_akPairs[17].Set(g_usVertexShader_06027404, g_usPixelShader_06027468);
    g_kShaders_05bd89a0.m_akPairs[18].Set(g_usVertexShader_06027404, g_usPixelShader_0602746c);
    g_kShaders_05bd89a0.m_akPairs[19].Set(g_usVertexShader_06027404, g_usPixelShader_06027470);
    g_kShaders_05bd89a0.m_akPairs[20].Set(g_usVertexShader_06027404, g_usPixelShader_06027474);
    g_kShaders_05bd89a0.m_akPairs[21].Set(g_usVertexShader_06027418, g_usPixelShader_06027428);
    g_kShaders_05bd89a0.m_akPairs[22].Set(g_usVertexShader_06027404, g_usPixelShader_06027478);
    g_kShaders_05bd89a0.m_akPairs[23].Set(g_usVertexShader_06027414, g_usPixelShader_0602747c);
    g_kShaders_05bd89a0.m_akPairs[24].Set(g_usVertexShader_06027414, g_usPixelShader_06027480);
    g_kShaders_05bd89a0.m_akPairs[25].Set(g_usVertexShader_06027404, g_usPixelShader_06027484);
    g_kShaders_05bd89a0.m_akPairs[26].Set(g_usVertexShader_06027404, g_usPixelShader_06027488);
    g_kShaders_05bd89a0.m_akPairs[27].Set(g_usVertexShader_06027404, g_usPixelShader_0602748c);
    g_kShaders_05bd89a0.m_akPairs[28].Set(g_usVertexShader_0602741c, g_usPixelShader_06027490);
    g_kShaders_05bd89a0.m_akPairs[29].Set(g_usVertexShader_06027420, g_usPixelShader_06027494);
    g_kShaders_05bd89a0.m_akPairs[30].Set(g_usVertexShader_06027424, g_usPixelShader_06027498);
    g_kShaders_05bd89a0.m_iPairs = 31;
    g_kShaders_05bd8ec0.m_akPairs[0].Set(g_usVertexShader_0602749c, g_usPixelShader_060274a4);
    g_kShaders_05bd8ec0.Create(0x80);
    g_kShaders_05bd8ec0.m_akPairs[1].Set(g_usVertexShader_0602749c, g_usPixelShader_060274a8);
    g_kShaders_05bd8ec0.m_akPairs[2].Set(g_usVertexShader_0602749c, g_usPixelShader_060274ac);
    g_kShaders_05bd8ec0.m_akPairs[3].Set(g_usVertexShader_0602749c, g_usPixelShader_060274b0);
    g_kShaders_05bd8ec0.m_akPairs[4].Set(g_usVertexShader_060274a0, g_usPixelShader_060274a4);
    g_kShaders_05bd8ec0.m_akPairs[5].Set(g_usVertexShader_060274a0, g_usPixelShader_060274a8);
    g_kShaders_05bd8ec0.m_iPairs = 6;
    ((Shaders_0082df00*)g_pkTextures_0044d0f0)->Finish();
    ((Resources_004565e0*)g_pkTextures_0044d0f0)->m_iState = 3;
}
