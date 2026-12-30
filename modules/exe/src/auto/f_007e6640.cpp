// c5d-cflags: -/EHsc -/GL
// Hands the shaders of the game's own drawing to the shader library, in the version for the graphics card's level, and
// lists which of them are used together. The shaders themselves are compiled blocks of data in the game's files.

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
    // src: GUESS (confidence: low) [0x00821d80]
    int AddHullShader(const void* pCode, unsigned long ulLength);
    // src: GUESS (confidence: low) [0x00821dd0]
    int AddDomainShader(const void* pCode, unsigned long ulLength);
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
class Resources_007e6640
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
// The buffers of constants, by their place in the list of resources.
// src: GUESS (confidence: low) [0x02c713f8]
extern const Resource_007e64b0* g_pkConstants_02c713f8;
// src: GUESS (confidence: low) [0x02c713f4]
extern const Resource_007e64b0* g_pkConstants_02c713f4;
// src: GUESS (confidence: low) [0x02c713f0]
extern const Resource_007e64b0* g_pkConstants_02c713f0;
// src: GUESS (confidence: low) [0x02c713ec]
extern const Resource_007e64b0* g_pkConstants_02c713ec;
// src: GUESS (confidence: low) [0x02c713e8]
extern const Resource_007e64b0* g_pkConstants_02c713e8;
// src: GUESS (confidence: low) [0x02c713e4]
extern const Resource_007e64b0* g_pkConstants_02c713e4;
// src: GUESS (confidence: low) [0x02c713e0]
extern const Resource_007e64b0* g_pkConstants_02c713e0;
// src: GUESS (confidence: low) [0x02c713dc]
extern const Resource_007e64b0* g_pkConstants_02c713dc;
// src: GUESS (confidence: low) [0x02c713d8]
extern const Resource_007e64b0* g_pkConstants_02c713d8;
// src: GUESS (confidence: low) [0x02c713d4]
extern const Resource_007e64b0* g_pkConstants_02c713d4;
// src: GUESS (confidence: low) [0x02c713d0]
extern const Resource_007e64b0* g_pkConstants_02c713d0;
// src: GUESS (confidence: low) [0x02c713cc]
extern const Resource_007e64b0* g_pkConstants_02c713cc;
// src: GUESS (confidence: low) [0x02c713c8]
extern const Resource_007e64b0* g_pkConstants_02c713c8;
// src: GUESS (confidence: low) [0x02c713c4]
extern const Resource_007e64b0* g_pkConstants_02c713c4;
// src: GUESS (confidence: low) [0x02c713c0]
extern const Resource_007e64b0* g_pkConstants_02c713c0;
// src: GUESS (confidence: low) [0x02c713bc]
extern const Resource_007e64b0* g_pkConstants_02c713bc;
// src: GUESS (confidence: low) [0x02c713b8]
extern const Resource_007e64b0* g_pkConstants_02c713b8;
// src: GUESS (confidence: low) [0x02c713b4]
extern const Resource_007e64b0* g_pkConstants_02c713b4;
// src: GUESS (confidence: low) [0x02c713b0]
extern const Resource_007e64b0* g_pkConstants_02c713b0;
// src: GUESS (confidence: low) [0x02c713ac]
extern const Resource_007e64b0* g_pkConstants_02c713ac;
// src: GUESS (confidence: low) [0x02c713a8]
extern const Resource_007e64b0* g_pkConstants_02c713a8;
// src: GUESS (confidence: low) [0x02c713a4]
extern const Resource_007e64b0* g_pkConstants_02c713a4;
// src: GUESS (confidence: low) [0x02c713a0]
extern const Resource_007e64b0* g_pkConstants_02c713a0;
// src: GUESS (confidence: low) [0x02c7139c]
extern const Resource_007e64b0* g_pkConstants_02c7139c;
// src: GUESS (confidence: low) [0x02c71398]
extern const Resource_007e64b0* g_pkConstants_02c71398;
// src: GUESS (confidence: low) [0x02c71394]
extern const Resource_007e64b0* g_pkConstants_02c71394;
// src: GUESS (confidence: low) [0x02c71390]
extern const Resource_007e64b0* g_pkConstants_02c71390;
// src: GUESS (confidence: low) [0x02c7138c]
extern const Resource_007e64b0* g_pkConstants_02c7138c;
// src: GUESS (confidence: low) [0x02c71388]
extern const Resource_007e64b0* g_pkConstants_02c71388;
// src: GUESS (confidence: low) [0x02c71384]
extern const Resource_007e64b0* g_pkConstants_02c71384;
// src: GUESS (confidence: low) [0x02c71380]
extern const Resource_007e64b0* g_pkConstants_02c71380;
// src: GUESS (confidence: low) [0x02c7137c]
extern const Resource_007e64b0* g_pkConstants_02c7137c;
// src: GUESS (confidence: low) [0x02c71378]
extern const Resource_007e64b0* g_pkConstants_02c71378;
// src: GUESS (confidence: low) [0x02c71374]
extern const Resource_007e64b0* g_pkConstants_02c71374;
// src: GUESS (confidence: low) [0x02c71370]
extern const Resource_007e64b0* g_pkConstants_02c71370;
// src: GUESS (confidence: low) [0x02c7136c]
extern const Resource_007e64b0* g_pkConstants_02c7136c;
// src: GUESS (confidence: low) [0x02c71368]
extern const Resource_007e64b0* g_pkConstants_02c71368;
// src: GUESS (confidence: low) [0x02c71364]
extern const Resource_007e64b0* g_pkConstants_02c71364;
// src: GUESS (confidence: low) [0x02c71360]
extern const Resource_007e64b0* g_pkConstants_02c71360;
// src: GUESS (confidence: low) [0x02c7135c]
extern const Resource_007e64b0* g_pkConstants_02c7135c;
// src: GUESS (confidence: low) [0x02c71358]
extern const Resource_007e64b0* g_pkConstants_02c71358;
// src: GUESS (confidence: low) [0x02c71354]
extern const Resource_007e64b0* g_pkConstants_02c71354;
// src: GUESS (confidence: low) [0x02c71350]
extern const Resource_007e64b0* g_pkConstants_02c71350;

// src: GUESS (confidence: low)
__forceinline const Resource_007e64b0* AddConstants_007e6640(int iResource, int iSize)
{
    ((Resources_007e6640*)g_pkTextures_0044d0f0)->SetSize(iResource, iSize);
    return &g_akStates_007e64b0[iResource];
}
// src: GUESS (confidence: low)
__forceinline unsigned short AddVertexShader_007e6640(const void* pCode, unsigned long ulLength,
                                                      unsigned int uiVertexDecls)
{
    return (unsigned short)((ShaderLibrary_00821d00*)g_pkTextures_0044d0f0)->AddVertexShader(pCode, ulLength,
            uiVertexDecls);
}
// src: GUESS (confidence: low)
__forceinline unsigned short AddPixelShader_007e6640(const void* pCode, unsigned long ulLength)
{
    return (unsigned short)((ShaderLibrary_00821cb0*)g_pkTextures_0044d0f0)->AddPixelShader(pCode, ulLength);
}

// The shaders of one drawing step.
// src: GUESS (confidence: low)
__forceinline unsigned short AddHullShader_007e6640(const void* pCode, unsigned long ulLength)
{
    return (unsigned short)((ShaderLibrary_00821d00*)g_pkTextures_0044d0f0)->AddHullShader(pCode, ulLength);
}
// src: GUESS (confidence: low)
__forceinline unsigned short AddDomainShader_007e6640(const void* pCode, unsigned long ulLength)
{
    return (unsigned short)((ShaderLibrary_00821d00*)g_pkTextures_0044d0f0)->AddDomainShader(pCode, ulLength);
}

// The shaders of one drawing step.
// src: GUESS (confidence: low)
struct ShaderPair_007e6640
{
    // src: GUESS (confidence: low)
    __forceinline void Set(unsigned short uiVertex, unsigned short uiPixel)
    {
        m_uiVertex = uiVertex;
        m_uiPixel = uiPixel;
        m_uiGeometry = 0;
        m_uiHull = 0;
        m_uiDomain = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void Set(unsigned short uiVertex, unsigned short uiPixel, unsigned short uiHull,
                           unsigned short uiDomain)
    {
        m_uiVertex = uiVertex;
        m_uiPixel = uiPixel;
        m_uiGeometry = 0;
        m_uiHull = uiHull;
        m_uiDomain = uiDomain;
    }
    unsigned int m_uiVertex;    // src: GUESS (confidence: low)
    unsigned int m_uiPixel;     // src: GUESS (confidence: low)
    unsigned int m_uiGeometry;  // src: GUESS (confidence: low)
    unsigned int m_uiHull;      // src: GUESS (confidence: low)
    unsigned int m_uiDomain;    // src: GUESS (confidence: low)
};
// The steps that share one buffer of constants.
// src: GUESS (confidence: low)
struct ShaderGroup_007e6640
{
    // src: GUESS (confidence: low)
    __forceinline void Create(unsigned int uiSize)
    {
        ((ConstantBufferCache_00823070*)g_pkTextures_0044d0f0)->GetBuffer(uiSize, &m_pBuffer);
        m_uiSize = uiSize;
    }
    ShaderPair_007e6640 m_akPairs[64];  // src: GUESS (confidence: low)
    int m_iPairs;                       // src: GUESS (confidence: low)
    int m_i504;                         // src: GUESS (confidence: low)
    ID3D11Buffer* m_pBuffer;            // src: GUESS (confidence: low)
    int m_i50c;                         // src: GUESS (confidence: low)
    unsigned int m_uiSize;              // src: GUESS (confidence: low)
    int m_ai514[3];                     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05baf480]
extern ShaderGroup_007e6640 g_kShaders_05baf480;
// src: GUESS (confidence: low) [0x05baf9a0]
extern ShaderGroup_007e6640 g_kShaders_05baf9a0;
// src: GUESS (confidence: low) [0x05bafec0]
extern ShaderGroup_007e6640 g_kShaders_05bafec0;
// src: GUESS (confidence: low) [0x05bb03e0]
extern ShaderGroup_007e6640 g_kShaders_05bb03e0;
// src: GUESS (confidence: low) [0x05bb0900]
extern ShaderGroup_007e6640 g_kShaders_05bb0900;
// src: GUESS (confidence: low) [0x05bb0e20]
extern ShaderGroup_007e6640 g_kShaders_05bb0e20;
// src: GUESS (confidence: low) [0x05bb1340]
extern ShaderGroup_007e6640 g_kShaders_05bb1340;
// src: GUESS (confidence: low) [0x05bb1860]
extern ShaderGroup_007e6640 g_kShaders_05bb1860;
// src: GUESS (confidence: low) [0x05bb1d80]
extern ShaderGroup_007e6640 g_kShaders_05bb1d80;
// src: GUESS (confidence: low) [0x05bb22a0]
extern ShaderGroup_007e6640 g_kShaders_05bb22a0;
// src: GUESS (confidence: low) [0x05bb27c0]
extern ShaderGroup_007e6640 g_kShaders_05bb27c0;
// src: GUESS (confidence: low) [0x05bb2ce0]
extern ShaderGroup_007e6640 g_kShaders_05bb2ce0;
// src: GUESS (confidence: low) [0x05bb3200]
extern ShaderGroup_007e6640 g_kShaders_05bb3200;
// src: GUESS (confidence: low) [0x05bb3720]
extern ShaderGroup_007e6640 g_kShaders_05bb3720;
// src: GUESS (confidence: low) [0x05bb3c40]
extern ShaderGroup_007e6640 g_kShaders_05bb3c40;
// src: GUESS (confidence: low) [0x05bb4160]
extern ShaderGroup_007e6640 g_kShaders_05bb4160;
// src: GUESS (confidence: low) [0x05bb4680]
extern ShaderGroup_007e6640 g_kShaders_05bb4680;
// src: GUESS (confidence: low) [0x05bb4ba0]
extern ShaderGroup_007e6640 g_kShaders_05bb4ba0;
// src: GUESS (confidence: low) [0x05bb50c0]
extern ShaderGroup_007e6640 g_kShaders_05bb50c0;
// src: GUESS (confidence: low) [0x05bb55e0]
extern ShaderGroup_007e6640 g_kShaders_05bb55e0;
// src: GUESS (confidence: low) [0x05bb5b00]
extern ShaderGroup_007e6640 g_kShaders_05bb5b00;
// src: GUESS (confidence: low) [0x05bb6020]
extern ShaderGroup_007e6640 g_kShaders_05bb6020;
// src: GUESS (confidence: low) [0x05bb6540]
extern ShaderGroup_007e6640 g_kShaders_05bb6540;
// src: GUESS (confidence: low) [0x05bb6a60]
extern ShaderGroup_007e6640 g_kShaders_05bb6a60;
// src: GUESS (confidence: low) [0x05bb6f80]
extern ShaderGroup_007e6640 g_kShaders_05bb6f80;
// src: GUESS (confidence: low) [0x05bb74a0]
extern ShaderGroup_007e6640 g_kShaders_05bb74a0;
// src: GUESS (confidence: low) [0x05bb79c0]
extern ShaderGroup_007e6640 g_kShaders_05bb79c0;
// src: GUESS (confidence: low) [0x05bb7ee0]
extern ShaderGroup_007e6640 g_kShaders_05bb7ee0;
// src: GUESS (confidence: low) [0x05bb8400]
extern ShaderGroup_007e6640 g_kShaders_05bb8400;
// src: GUESS (confidence: low) [0x05bb8920]
extern ShaderGroup_007e6640 g_kShaders_05bb8920;
// src: GUESS (confidence: low) [0x05bb8e40]
extern ShaderGroup_007e6640 g_kShaders_05bb8e40;
// src: GUESS (confidence: low) [0x05bb9360]
extern ShaderGroup_007e6640 g_kShaders_05bb9360;
// src: GUESS (confidence: low) [0x05bb9880]
extern ShaderGroup_007e6640 g_kShaders_05bb9880;
// src: GUESS (confidence: low) [0x05bb9da0]
extern ShaderGroup_007e6640 g_kShaders_05bb9da0;
// src: GUESS (confidence: low) [0x05bba2c0]
extern ShaderGroup_007e6640 g_kShaders_05bba2c0;
// src: GUESS (confidence: low) [0x05bba7e0]
extern ShaderGroup_007e6640 g_kShaders_05bba7e0;
// src: GUESS (confidence: low) [0x05bbad00]
extern ShaderGroup_007e6640 g_kShaders_05bbad00;
// src: GUESS (confidence: low) [0x05bbb220]
extern ShaderGroup_007e6640 g_kShaders_05bbb220;
// src: GUESS (confidence: low) [0x05bbb740]
extern ShaderGroup_007e6640 g_kShaders_05bbb740;
// src: GUESS (confidence: low) [0x05bbbc60]
extern ShaderGroup_007e6640 g_kShaders_05bbbc60;
// src: GUESS (confidence: low) [0x05bbc180]
extern ShaderGroup_007e6640 g_kShaders_05bbc180;
// src: GUESS (confidence: low) [0x05bbc6a0]
extern ShaderGroup_007e6640 g_kShaders_05bbc6a0;
// src: GUESS (confidence: low) [0x05bbcbc0]
extern ShaderGroup_007e6640 g_kShaders_05bbcbc0;
// src: GUESS (confidence: low) [0x05bbd0e0]
extern ShaderGroup_007e6640 g_kShaders_05bbd0e0;
// src: GUESS (confidence: low) [0x05bbd600]
extern ShaderGroup_007e6640 g_kShaders_05bbd600;
// src: GUESS (confidence: low) [0x05bbdb20]
extern ShaderGroup_007e6640 g_kShaders_05bbdb20;
// src: GUESS (confidence: low) [0x05bbe040]
extern ShaderGroup_007e6640 g_kShaders_05bbe040;
// src: GUESS (confidence: low) [0x05bbe560]
extern ShaderGroup_007e6640 g_kShaders_05bbe560;
// src: GUESS (confidence: low) [0x05bbea80]
extern ShaderGroup_007e6640 g_kShaders_05bbea80;
// src: GUESS (confidence: low) [0x05bbefa0]
extern ShaderGroup_007e6640 g_kShaders_05bbefa0;
// src: GUESS (confidence: low) [0x05bbf4c0]
extern ShaderGroup_007e6640 g_kShaders_05bbf4c0;
// src: GUESS (confidence: low) [0x05bbf9e0]
extern ShaderGroup_007e6640 g_kShaders_05bbf9e0;
// src: GUESS (confidence: low) [0x05bbff00]
extern ShaderGroup_007e6640 g_kShaders_05bbff00;
// src: GUESS (confidence: low) [0x05bc0420]
extern ShaderGroup_007e6640 g_kShaders_05bc0420;
// src: GUESS (confidence: low) [0x05bc0940]
extern ShaderGroup_007e6640 g_kShaders_05bc0940;
// src: GUESS (confidence: low) [0x05bc0e60]
extern ShaderGroup_007e6640 g_kShaders_05bc0e60;
// src: GUESS (confidence: low) [0x05bc1380]
extern ShaderGroup_007e6640 g_kShaders_05bc1380;
// src: GUESS (confidence: low) [0x05bc18a0]
extern ShaderGroup_007e6640 g_kShaders_05bc18a0;
// src: GUESS (confidence: low) [0x05bc1dc0]
extern ShaderGroup_007e6640 g_kShaders_05bc1dc0;
// src: GUESS (confidence: low) [0x05bc22e0]
extern ShaderGroup_007e6640 g_kShaders_05bc22e0;
// src: GUESS (confidence: low) [0x05bc2800]
extern ShaderGroup_007e6640 g_kShaders_05bc2800;
// src: GUESS (confidence: low) [0x05bc2d20]
extern ShaderGroup_007e6640 g_kShaders_05bc2d20;
// src: GUESS (confidence: low) [0x05bc3240]
extern ShaderGroup_007e6640 g_kShaders_05bc3240;
// src: GUESS (confidence: low) [0x05bc3760]
extern ShaderGroup_007e6640 g_kShaders_05bc3760;
// src: GUESS (confidence: low) [0x05bc3c80]
extern ShaderGroup_007e6640 g_kShaders_05bc3c80;
// src: GUESS (confidence: low) [0x05bc41a0]
extern ShaderGroup_007e6640 g_kShaders_05bc41a0;
// src: GUESS (confidence: low) [0x05bc46c0]
extern ShaderGroup_007e6640 g_kShaders_05bc46c0;
// src: GUESS (confidence: low) [0x05bc4be0]
extern ShaderGroup_007e6640 g_kShaders_05bc4be0;
// src: GUESS (confidence: low) [0x05bc5100]
extern ShaderGroup_007e6640 g_kShaders_05bc5100;
// src: GUESS (confidence: low) [0x05bc5620]
extern ShaderGroup_007e6640 g_kShaders_05bc5620;
// src: GUESS (confidence: low) [0x05bc5b40]
extern ShaderGroup_007e6640 g_kShaders_05bc5b40;
// src: GUESS (confidence: low) [0x05bc6060]
extern ShaderGroup_007e6640 g_kShaders_05bc6060;
// src: GUESS (confidence: low) [0x05bc6580]
extern ShaderGroup_007e6640 g_kShaders_05bc6580;
// src: GUESS (confidence: low) [0x05bc6aa0]
extern ShaderGroup_007e6640 g_kShaders_05bc6aa0;
// src: GUESS (confidence: low) [0x05bc6fc0]
extern ShaderGroup_007e6640 g_kShaders_05bc6fc0;
// src: GUESS (confidence: low) [0x05bc74e0]
extern ShaderGroup_007e6640 g_kShaders_05bc74e0;
// src: GUESS (confidence: low) [0x05bc7a00]
extern ShaderGroup_007e6640 g_kShaders_05bc7a00;
// src: GUESS (confidence: low) [0x05bc7f20]
extern ShaderGroup_007e6640 g_kShaders_05bc7f20;
// src: GUESS (confidence: low) [0x05bc8440]
extern ShaderGroup_007e6640 g_kShaders_05bc8440;
// src: GUESS (confidence: low) [0x05bc8960]
extern ShaderGroup_007e6640 g_kShaders_05bc8960;
// src: GUESS (confidence: low) [0x05bc8e80]
extern ShaderGroup_007e6640 g_kShaders_05bc8e80;
// src: GUESS (confidence: low) [0x05bc93a0]
extern ShaderGroup_007e6640 g_kShaders_05bc93a0;
// src: GUESS (confidence: low) [0x05bc98c0]
extern ShaderGroup_007e6640 g_kShaders_05bc98c0;
// src: GUESS (confidence: low) [0x05bc9de0]
extern ShaderGroup_007e6640 g_kShaders_05bc9de0;
// src: GUESS (confidence: low) [0x05bca300]
extern ShaderGroup_007e6640 g_kShaders_05bca300;
// src: GUESS (confidence: low) [0x05bca820]
extern ShaderGroup_007e6640 g_kShaders_05bca820;
// src: GUESS (confidence: low) [0x05bcad40]
extern ShaderGroup_007e6640 g_kShaders_05bcad40;
// src: GUESS (confidence: low) [0x05bcb260]
extern ShaderGroup_007e6640 g_kShaders_05bcb260;
// src: GUESS (confidence: low) [0x05bcb780]
extern ShaderGroup_007e6640 g_kShaders_05bcb780;
// src: GUESS (confidence: low) [0x05bcbca0]
extern ShaderGroup_007e6640 g_kShaders_05bcbca0;
// src: GUESS (confidence: low) [0x05bcc1c0]
extern ShaderGroup_007e6640 g_kShaders_05bcc1c0;
// src: GUESS (confidence: low) [0x05bcc6e0]
extern ShaderGroup_007e6640 g_kShaders_05bcc6e0;
// src: GUESS (confidence: low) [0x05bccc00]
extern ShaderGroup_007e6640 g_kShaders_05bccc00;
// src: GUESS (confidence: low) [0x05bcd120]
extern ShaderGroup_007e6640 g_kShaders_05bcd120;

// The numbers of the shaders in the library.
// src: GUESS (confidence: low) [0x02c713fc]
extern unsigned short g_usVertexShader_02c713fc;
// src: GUESS (confidence: low) [0x02c72400]
extern unsigned short g_usPixelShader_02c72400;
// src: GUESS (confidence: low) [0x02c72410]
extern unsigned short g_usVertexShader_02c72410;
// src: GUESS (confidence: low) [0x02c72414]
extern unsigned short g_usVertexShader_02c72414;
// src: GUESS (confidence: low) [0x02c72418]
extern unsigned short g_usVertexShader_02c72418;
// src: GUESS (confidence: low) [0x02c7241c]
extern unsigned short g_usVertexShader_02c7241c;
// src: GUESS (confidence: low) [0x02c72420]
extern unsigned short g_usVertexShader_02c72420;
// src: GUESS (confidence: low) [0x02c72424]
extern unsigned short g_usVertexShader_02c72424;
// src: GUESS (confidence: low) [0x02c72428]
extern unsigned short g_usVertexShader_02c72428;
// src: GUESS (confidence: low) [0x02c7242c]
extern unsigned short g_usPixelShader_02c7242c;
// src: GUESS (confidence: low) [0x02c72430]
extern unsigned short g_usPixelShader_02c72430;
// src: GUESS (confidence: low) [0x02c72434]
extern unsigned short g_usPixelShader_02c72434;
// src: GUESS (confidence: low) [0x02c72438]
extern unsigned short g_usPixelShader_02c72438;
// src: GUESS (confidence: low) [0x02c7243c]
extern unsigned short g_usPixelShader_02c7243c;
// src: GUESS (confidence: low) [0x02c7244c]
extern unsigned short g_usVertexShader_02c7244c;
// src: GUESS (confidence: low) [0x02c72450]
extern unsigned short g_usPixelShader_02c72450;
// src: GUESS (confidence: low) [0x02c72454]
extern unsigned short g_usPixelShader_02c72454;
// src: GUESS (confidence: low) [0x02c72464]
extern unsigned short g_usVertexShader_02c72464;
// src: GUESS (confidence: low) [0x02c72468]
extern unsigned short g_usVertexShader_02c72468;
// src: GUESS (confidence: low) [0x02c7246c]
extern unsigned short g_usVertexShader_02c7246c;
// src: GUESS (confidence: low) [0x02c72470]
extern unsigned short g_usVertexShader_02c72470;
// src: GUESS (confidence: low) [0x02c72474]
extern unsigned short g_usVertexShader_02c72474;
// src: GUESS (confidence: low) [0x02c72478]
extern unsigned short g_usVertexShader_02c72478;
// src: GUESS (confidence: low) [0x02c7247c]
extern unsigned short g_usVertexShader_02c7247c;
// src: GUESS (confidence: low) [0x02c72480]
extern unsigned short g_usVertexShader_02c72480;
// src: GUESS (confidence: low) [0x02c72484]
extern unsigned short g_usVertexShader_02c72484;
// src: GUESS (confidence: low) [0x02c72488]
extern unsigned short g_usVertexShader_02c72488;
// src: GUESS (confidence: low) [0x02c7248c]
extern unsigned short g_usVertexShader_02c7248c;
// src: GUESS (confidence: low) [0x02c72490]
extern unsigned short g_usVertexShader_02c72490;
// src: GUESS (confidence: low) [0x02c72494]
extern unsigned short g_usVertexShader_02c72494;
// src: GUESS (confidence: low) [0x02c72498]
extern unsigned short g_usVertexShader_02c72498;
// src: GUESS (confidence: low) [0x02c7249c]
extern unsigned short g_usVertexShader_02c7249c;
// src: GUESS (confidence: low) [0x02c724a0]
extern unsigned short g_usVertexShader_02c724a0;
// src: GUESS (confidence: low) [0x02c724a4]
extern unsigned short g_usVertexShader_02c724a4;
// src: GUESS (confidence: low) [0x02c724a8]
extern unsigned short g_usVertexShader_02c724a8;
// src: GUESS (confidence: low) [0x02c724ac]
extern unsigned short g_usVertexShader_02c724ac;
// src: GUESS (confidence: low) [0x02c724b0]
extern unsigned short g_usVertexShader_02c724b0;
// src: GUESS (confidence: low) [0x02c724b4]
extern unsigned short g_usVertexShader_02c724b4;
// src: GUESS (confidence: low) [0x02c724b8]
extern unsigned short g_usVertexShader_02c724b8;
// src: GUESS (confidence: low) [0x02c724bc]
extern unsigned short g_usVertexShader_02c724bc;
// src: GUESS (confidence: low) [0x02c724c0]
extern unsigned short g_usVertexShader_02c724c0;
// src: GUESS (confidence: low) [0x02c724c4]
extern unsigned short g_usVertexShader_02c724c4;
// src: GUESS (confidence: low) [0x02c724c8]
extern unsigned short g_usVertexShader_02c724c8;
// src: GUESS (confidence: low) [0x02c724cc]
extern unsigned short g_usVertexShader_02c724cc;
// src: GUESS (confidence: low) [0x02c724d0]
extern unsigned short g_usVertexShader_02c724d0;
// src: GUESS (confidence: low) [0x02c724d4]
extern unsigned short g_usVertexShader_02c724d4;
// src: GUESS (confidence: low) [0x02c724d8]
extern unsigned short g_usVertexShader_02c724d8;
// src: GUESS (confidence: low) [0x02c724dc]
extern unsigned short g_usVertexShader_02c724dc;
// src: GUESS (confidence: low) [0x02c724e0]
extern unsigned short g_usVertexShader_02c724e0;
// src: GUESS (confidence: low) [0x02c724e4]
extern unsigned short g_usVertexShader_02c724e4;
// src: GUESS (confidence: low) [0x02c724e8]
extern unsigned short g_usVertexShader_02c724e8;
// src: GUESS (confidence: low) [0x02c724ec]
extern unsigned short g_usVertexShader_02c724ec;
// src: GUESS (confidence: low) [0x02c724f0]
extern unsigned short g_usVertexShader_02c724f0;
// src: GUESS (confidence: low) [0x02c724f4]
extern unsigned short g_usVertexShader_02c724f4;
// src: GUESS (confidence: low) [0x02c724f8]
extern unsigned short g_usVertexShader_02c724f8;
// src: GUESS (confidence: low) [0x02c724fc]
extern unsigned short g_usVertexShader_02c724fc;
// src: GUESS (confidence: low) [0x02c72500]
extern unsigned short g_usVertexShader_02c72500;
// src: GUESS (confidence: low) [0x02c72504]
extern unsigned short g_usVertexShader_02c72504;
// src: GUESS (confidence: low) [0x02c72508]
extern unsigned short g_usPixelShader_02c72508;
// src: GUESS (confidence: low) [0x02c7250c]
extern unsigned short g_usPixelShader_02c7250c;
// src: GUESS (confidence: low) [0x02c72510]
extern unsigned short g_usPixelShader_02c72510;
// src: GUESS (confidence: low) [0x02c72514]
extern unsigned short g_usPixelShader_02c72514;
// src: GUESS (confidence: low) [0x02c72518]
extern unsigned short g_usPixelShader_02c72518;
// src: GUESS (confidence: low) [0x02c7251c]
extern unsigned short g_usPixelShader_02c7251c;
// src: GUESS (confidence: low) [0x02c72520]
extern unsigned short g_usPixelShader_02c72520;
// src: GUESS (confidence: low) [0x02c72524]
extern unsigned short g_usPixelShader_02c72524;
// src: GUESS (confidence: low) [0x02c72528]
extern unsigned short g_usPixelShader_02c72528;
// src: GUESS (confidence: low) [0x02c7252c]
extern unsigned short g_usPixelShader_02c7252c;
// src: GUESS (confidence: low) [0x02c72530]
extern unsigned short g_usPixelShader_02c72530;
// src: GUESS (confidence: low) [0x02c72534]
extern unsigned short g_usPixelShader_02c72534;
// src: GUESS (confidence: low) [0x02c72538]
extern unsigned short g_usPixelShader_02c72538;
// src: GUESS (confidence: low) [0x02c7253c]
extern unsigned short g_usPixelShader_02c7253c;
// src: GUESS (confidence: low) [0x02c72540]
extern unsigned short g_usPixelShader_02c72540;
// src: GUESS (confidence: low) [0x02c72544]
extern unsigned short g_usPixelShader_02c72544;
// src: GUESS (confidence: low) [0x02c72548]
extern unsigned short g_usPixelShader_02c72548;
// src: GUESS (confidence: low) [0x02c7254c]
extern unsigned short g_usPixelShader_02c7254c;
// src: GUESS (confidence: low) [0x02c72550]
extern unsigned short g_usPixelShader_02c72550;
// src: GUESS (confidence: low) [0x02c72554]
extern unsigned short g_usPixelShader_02c72554;
// src: GUESS (confidence: low) [0x02c72558]
extern unsigned short g_usPixelShader_02c72558;
// src: GUESS (confidence: low) [0x02c7255c]
extern unsigned short g_usPixelShader_02c7255c;
// src: GUESS (confidence: low) [0x02c72560]
extern unsigned short g_usPixelShader_02c72560;
// src: GUESS (confidence: low) [0x02c72564]
extern unsigned short g_usPixelShader_02c72564;
// src: GUESS (confidence: low) [0x02c72568]
extern unsigned short g_usPixelShader_02c72568;
// src: GUESS (confidence: low) [0x02c7256c]
extern unsigned short g_usPixelShader_02c7256c;
// src: GUESS (confidence: low) [0x02c72570]
extern unsigned short g_usPixelShader_02c72570;
// src: GUESS (confidence: low) [0x02c72574]
extern unsigned short g_usPixelShader_02c72574;
// src: GUESS (confidence: low) [0x02c72578]
extern unsigned short g_usPixelShader_02c72578;
// src: GUESS (confidence: low) [0x02c7257c]
extern unsigned short g_usPixelShader_02c7257c;
// src: GUESS (confidence: low) [0x02c72580]
extern unsigned short g_usPixelShader_02c72580;
// src: GUESS (confidence: low) [0x02c72584]
extern unsigned short g_usPixelShader_02c72584;
// src: GUESS (confidence: low) [0x02c72588]
extern unsigned short g_usPixelShader_02c72588;
// src: GUESS (confidence: low) [0x02c7258c]
extern unsigned short g_usPixelShader_02c7258c;
// src: GUESS (confidence: low) [0x02c72590]
extern unsigned short g_usPixelShader_02c72590;
// src: GUESS (confidence: low) [0x02c72594]
extern unsigned short g_usPixelShader_02c72594;
// src: GUESS (confidence: low) [0x02c72598]
extern unsigned short g_usPixelShader_02c72598;
// src: GUESS (confidence: low) [0x02c7259c]
extern unsigned short g_usPixelShader_02c7259c;
// src: GUESS (confidence: low) [0x02c725a0]
extern unsigned short g_usPixelShader_02c725a0;
// src: GUESS (confidence: low) [0x02c725a4]
extern unsigned short g_usPixelShader_02c725a4;
// src: GUESS (confidence: low) [0x02c725a8]
extern unsigned short g_usPixelShader_02c725a8;
// src: GUESS (confidence: low) [0x02c725ac]
extern unsigned short g_usPixelShader_02c725ac;
// src: GUESS (confidence: low) [0x02c725b0]
extern unsigned short g_usPixelShader_02c725b0;
// src: GUESS (confidence: low) [0x02c725b4]
extern unsigned short g_usPixelShader_02c725b4;
// src: GUESS (confidence: low) [0x02c725b8]
extern unsigned short g_usPixelShader_02c725b8;
// src: GUESS (confidence: low) [0x02c725bc]
extern unsigned short g_usPixelShader_02c725bc;
// src: GUESS (confidence: low) [0x02c725c0]
extern unsigned short g_usPixelShader_02c725c0;
// src: GUESS (confidence: low) [0x02c725c4]
extern unsigned short g_usPixelShader_02c725c4;
// src: GUESS (confidence: low) [0x02c725c8]
extern unsigned short g_usPixelShader_02c725c8;
// src: GUESS (confidence: low) [0x02c725cc]
extern unsigned short g_usPixelShader_02c725cc;
// src: GUESS (confidence: low) [0x02c725d0]
extern unsigned short g_usPixelShader_02c725d0;
// src: GUESS (confidence: low) [0x02c725d4]
extern unsigned short g_usPixelShader_02c725d4;
// src: GUESS (confidence: low) [0x02c725d8]
extern unsigned short g_usPixelShader_02c725d8;
// src: GUESS (confidence: low) [0x02c725dc]
extern unsigned short g_usPixelShader_02c725dc;
// src: GUESS (confidence: low) [0x02c725e0]
extern unsigned short g_usPixelShader_02c725e0;
// src: GUESS (confidence: low) [0x02c725e4]
extern unsigned short g_usPixelShader_02c725e4;
// src: GUESS (confidence: low) [0x02c725e8]
extern unsigned short g_usPixelShader_02c725e8;
// src: GUESS (confidence: low) [0x02c725ec]
extern unsigned short g_usPixelShader_02c725ec;
// src: GUESS (confidence: low) [0x02c725f0]
extern unsigned short g_usPixelShader_02c725f0;
// src: GUESS (confidence: low) [0x02c725f4]
extern unsigned short g_usPixelShader_02c725f4;
// src: GUESS (confidence: low) [0x02c725f8]
extern unsigned short g_usPixelShader_02c725f8;
// src: GUESS (confidence: low) [0x02c725fc]
extern unsigned short g_usPixelShader_02c725fc;
// src: GUESS (confidence: low) [0x02c72600]
extern unsigned short g_usPixelShader_02c72600;
// src: GUESS (confidence: low) [0x02c72604]
extern unsigned short g_usPixelShader_02c72604;
// src: GUESS (confidence: low) [0x02c72608]
extern unsigned short g_usPixelShader_02c72608;
// src: GUESS (confidence: low) [0x02c7260c]
extern unsigned short g_usPixelShader_02c7260c;
// src: GUESS (confidence: low) [0x02c72610]
extern unsigned short g_usPixelShader_02c72610;
// src: GUESS (confidence: low) [0x02c72614]
extern unsigned short g_usPixelShader_02c72614;
// src: GUESS (confidence: low) [0x02c72618]
extern unsigned short g_usPixelShader_02c72618;
// src: GUESS (confidence: low) [0x02c7261c]
extern unsigned short g_usPixelShader_02c7261c;
// src: GUESS (confidence: low) [0x02c72620]
extern unsigned short g_usPixelShader_02c72620;
// src: GUESS (confidence: low) [0x02c72624]
extern unsigned short g_usPixelShader_02c72624;
// src: GUESS (confidence: low) [0x02c72628]
extern unsigned short g_usPixelShader_02c72628;
// src: GUESS (confidence: low) [0x02c7262c]
extern unsigned short g_usPixelShader_02c7262c;
// src: GUESS (confidence: low) [0x02c72630]
extern unsigned short g_usPixelShader_02c72630;
// src: GUESS (confidence: low) [0x02c72634]
extern unsigned short g_usPixelShader_02c72634;
// src: GUESS (confidence: low) [0x02c72638]
extern unsigned short g_usPixelShader_02c72638;
// src: GUESS (confidence: low) [0x02c7263c]
extern unsigned short g_usPixelShader_02c7263c;
// src: GUESS (confidence: low) [0x02c72640]
extern unsigned short g_usPixelShader_02c72640;
// src: GUESS (confidence: low) [0x02c72644]
extern unsigned short g_usPixelShader_02c72644;
// src: GUESS (confidence: low) [0x02c72648]
extern unsigned short g_usPixelShader_02c72648;
// src: GUESS (confidence: low) [0x02c7264c]
extern unsigned short g_usPixelShader_02c7264c;
// src: GUESS (confidence: low) [0x02c72650]
extern unsigned short g_usPixelShader_02c72650;
// src: GUESS (confidence: low) [0x02c72654]
extern unsigned short g_usPixelShader_02c72654;
// src: GUESS (confidence: low) [0x02c72658]
extern unsigned short g_usPixelShader_02c72658;
// src: GUESS (confidence: low) [0x02c7265c]
extern unsigned short g_usPixelShader_02c7265c;
// src: GUESS (confidence: low) [0x02c72660]
extern unsigned short g_usPixelShader_02c72660;
// src: GUESS (confidence: low) [0x02c72664]
extern unsigned short g_usPixelShader_02c72664;
// src: GUESS (confidence: low) [0x02c72668]
extern unsigned short g_usPixelShader_02c72668;
// src: GUESS (confidence: low) [0x02c7266c]
extern unsigned short g_usPixelShader_02c7266c;
// src: GUESS (confidence: low) [0x02c72670]
extern unsigned short g_usPixelShader_02c72670;
// src: GUESS (confidence: low) [0x02c72674]
extern unsigned short g_usPixelShader_02c72674;
// src: GUESS (confidence: low) [0x02c72678]
extern unsigned short g_usPixelShader_02c72678;
// src: GUESS (confidence: low) [0x02c7267c]
extern unsigned short g_usPixelShader_02c7267c;
// src: GUESS (confidence: low) [0x02c72680]
extern unsigned short g_usPixelShader_02c72680;
// src: GUESS (confidence: low) [0x02c72684]
extern unsigned short g_usPixelShader_02c72684;
// src: GUESS (confidence: low) [0x02c72688]
extern unsigned short g_usPixelShader_02c72688;
// src: GUESS (confidence: low) [0x02c7268c]
extern unsigned short g_usPixelShader_02c7268c;
// src: GUESS (confidence: low) [0x02c72690]
extern unsigned short g_usPixelShader_02c72690;
// src: GUESS (confidence: low) [0x02c72694]
extern unsigned short g_usPixelShader_02c72694;
// src: GUESS (confidence: low) [0x02c72698]
extern unsigned short g_usPixelShader_02c72698;
// src: GUESS (confidence: low) [0x02c7269c]
extern unsigned short g_usPixelShader_02c7269c;
// src: GUESS (confidence: low) [0x02c726a0]
extern unsigned short g_usPixelShader_02c726a0;
// src: GUESS (confidence: low) [0x02c726a4]
extern unsigned short g_usPixelShader_02c726a4;
// src: GUESS (confidence: low) [0x02c726a8]
extern unsigned short g_usPixelShader_02c726a8;
// src: GUESS (confidence: low) [0x02c726ac]
extern unsigned short g_usPixelShader_02c726ac;
// src: GUESS (confidence: low) [0x02c726b0]
extern unsigned short g_usPixelShader_02c726b0;
// src: GUESS (confidence: low) [0x02c726b4]
extern unsigned short g_usPixelShader_02c726b4;
// src: GUESS (confidence: low) [0x02c726b8]
extern unsigned short g_usPixelShader_02c726b8;
// src: GUESS (confidence: low) [0x02c726bc]
extern unsigned short g_usPixelShader_02c726bc;
// src: GUESS (confidence: low) [0x02c726c0]
extern unsigned short g_usPixelShader_02c726c0;
// src: GUESS (confidence: low) [0x02c726c4]
extern unsigned short g_usPixelShader_02c726c4;
// src: GUESS (confidence: low) [0x02c726c8]
extern unsigned short g_usPixelShader_02c726c8;
// src: GUESS (confidence: low) [0x02c726cc]
extern unsigned short g_usPixelShader_02c726cc;
// src: GUESS (confidence: low) [0x02c726d0]
extern unsigned short g_usPixelShader_02c726d0;
// src: GUESS (confidence: low) [0x02c726d4]
extern unsigned short g_usPixelShader_02c726d4;
// src: GUESS (confidence: low) [0x02c726d8]
extern unsigned short g_usPixelShader_02c726d8;
// src: GUESS (confidence: low) [0x02c726dc]
extern unsigned short g_usPixelShader_02c726dc;
// src: GUESS (confidence: low) [0x02c726e0]
extern unsigned short g_usPixelShader_02c726e0;
// src: GUESS (confidence: low) [0x02c726e4]
extern unsigned short g_usPixelShader_02c726e4;
// src: GUESS (confidence: low) [0x02c726e8]
extern unsigned short g_usPixelShader_02c726e8;
// src: GUESS (confidence: low) [0x02c726ec]
extern unsigned short g_usPixelShader_02c726ec;
// src: GUESS (confidence: low) [0x02c726f0]
extern unsigned short g_usPixelShader_02c726f0;
// src: GUESS (confidence: low) [0x02c726f4]
extern unsigned short g_usPixelShader_02c726f4;
// src: GUESS (confidence: low) [0x02c726f8]
extern unsigned short g_usPixelShader_02c726f8;
// src: GUESS (confidence: low) [0x02c726fc]
extern unsigned short g_usPixelShader_02c726fc;
// src: GUESS (confidence: low) [0x02c72700]
extern unsigned short g_usPixelShader_02c72700;
// src: GUESS (confidence: low) [0x02c72704]
extern unsigned short g_usPixelShader_02c72704;
// src: GUESS (confidence: low) [0x02c72708]
extern unsigned short g_usPixelShader_02c72708;
// src: GUESS (confidence: low) [0x02c7270c]
extern unsigned short g_usPixelShader_02c7270c;
// src: GUESS (confidence: low) [0x02c72710]
extern unsigned short g_usPixelShader_02c72710;
// src: GUESS (confidence: low) [0x02c72714]
extern unsigned short g_usPixelShader_02c72714;
// src: GUESS (confidence: low) [0x02c72718]
extern unsigned short g_usPixelShader_02c72718;
// src: GUESS (confidence: low) [0x02c7271c]
extern unsigned short g_usPixelShader_02c7271c;
// src: GUESS (confidence: low) [0x02c72720]
extern unsigned short g_usPixelShader_02c72720;
// src: GUESS (confidence: low) [0x02c72724]
extern unsigned short g_usPixelShader_02c72724;
// src: GUESS (confidence: low) [0x02c72728]
extern unsigned short g_usPixelShader_02c72728;
// src: GUESS (confidence: low) [0x02c7272c]
extern unsigned short g_usPixelShader_02c7272c;
// src: GUESS (confidence: low) [0x02c72730]
extern unsigned short g_usPixelShader_02c72730;
// src: GUESS (confidence: low) [0x02c72734]
extern unsigned short g_usPixelShader_02c72734;
// src: GUESS (confidence: low) [0x02c72738]
extern unsigned short g_usPixelShader_02c72738;
// src: GUESS (confidence: low) [0x02c7273c]
extern unsigned short g_usPixelShader_02c7273c;
// src: GUESS (confidence: low) [0x02c72740]
extern unsigned short g_usPixelShader_02c72740;
// src: GUESS (confidence: low) [0x02c72744]
extern unsigned short g_usPixelShader_02c72744;
// src: GUESS (confidence: low) [0x02c72748]
extern unsigned short g_usPixelShader_02c72748;
// src: GUESS (confidence: low) [0x02c7274c]
extern unsigned short g_usPixelShader_02c7274c;
// src: GUESS (confidence: low) [0x02c72750]
extern unsigned short g_usPixelShader_02c72750;
// src: GUESS (confidence: low) [0x02c72754]
extern unsigned short g_usPixelShader_02c72754;
// src: GUESS (confidence: low) [0x02c72758]
extern unsigned short g_usPixelShader_02c72758;
// src: GUESS (confidence: low) [0x02c7275c]
extern unsigned short g_usPixelShader_02c7275c;
// src: GUESS (confidence: low) [0x02c72760]
extern unsigned short g_usPixelShader_02c72760;
// src: GUESS (confidence: low) [0x02c72764]
extern unsigned short g_usPixelShader_02c72764;
// src: GUESS (confidence: low) [0x02c72768]
extern unsigned short g_usPixelShader_02c72768;
// src: GUESS (confidence: low) [0x02c7276c]
extern unsigned short g_usPixelShader_02c7276c;
// src: GUESS (confidence: low) [0x02c72770]
extern unsigned short g_usPixelShader_02c72770;
// src: GUESS (confidence: low) [0x02c72774]
extern unsigned short g_usPixelShader_02c72774;
// src: GUESS (confidence: low) [0x02c72778]
extern unsigned short g_usPixelShader_02c72778;
// src: GUESS (confidence: low) [0x02c7277c]
extern unsigned short g_usPixelShader_02c7277c;
// src: GUESS (confidence: low) [0x02c72780]
extern unsigned short g_usPixelShader_02c72780;
// src: GUESS (confidence: low) [0x02c72784]
extern unsigned short g_usPixelShader_02c72784;
// src: GUESS (confidence: low) [0x02c72788]
extern unsigned short g_usPixelShader_02c72788;
// src: GUESS (confidence: low) [0x02c7278c]
extern unsigned short g_usPixelShader_02c7278c;
// src: GUESS (confidence: low) [0x02c72790]
extern unsigned short g_usPixelShader_02c72790;
// src: GUESS (confidence: low) [0x02c72794]
extern unsigned short g_usPixelShader_02c72794;
// src: GUESS (confidence: low) [0x02c72798]
extern unsigned short g_usPixelShader_02c72798;
// src: GUESS (confidence: low) [0x02c7279c]
extern unsigned short g_usPixelShader_02c7279c;
// src: GUESS (confidence: low) [0x02c727a0]
extern unsigned short g_usPixelShader_02c727a0;
// src: GUESS (confidence: low) [0x02c727a4]
extern unsigned short g_usPixelShader_02c727a4;
// src: GUESS (confidence: low) [0x02c727a8]
extern unsigned short g_usPixelShader_02c727a8;
// src: GUESS (confidence: low) [0x02c727ac]
extern unsigned short g_usPixelShader_02c727ac;
// src: GUESS (confidence: low) [0x02c727b0]
extern unsigned short g_usPixelShader_02c727b0;
// src: GUESS (confidence: low) [0x02c727b4]
extern unsigned short g_usPixelShader_02c727b4;
// src: GUESS (confidence: low) [0x02c727c4]
extern unsigned short g_usVertexShader_02c727c4;
// src: GUESS (confidence: low) [0x02c727c8]
extern unsigned short g_usPixelShader_02c727c8;
// src: GUESS (confidence: low) [0x02c727cc]
extern unsigned short g_usPixelShader_02c727cc;
// src: GUESS (confidence: low) [0x02c727d0]
extern unsigned short g_usPixelShader_02c727d0;
// src: GUESS (confidence: low) [0x02c727d4]
extern unsigned short g_usPixelShader_02c727d4;
// src: GUESS (confidence: low) [0x02c727d8]
extern unsigned short g_usPixelShader_02c727d8;
// src: GUESS (confidence: low) [0x02c727dc]
extern unsigned short g_usPixelShader_02c727dc;
// src: GUESS (confidence: low) [0x02c727e0]
extern unsigned short g_usPixelShader_02c727e0;
// src: GUESS (confidence: low) [0x02c727e4]
extern unsigned short g_usPixelShader_02c727e4;
// src: GUESS (confidence: low) [0x02c727e8]
extern unsigned short g_usPixelShader_02c727e8;
// src: GUESS (confidence: low) [0x02c727ec]
extern unsigned short g_usPixelShader_02c727ec;
// src: GUESS (confidence: low) [0x02c727f0]
extern unsigned short g_usPixelShader_02c727f0;
// src: GUESS (confidence: low) [0x02c72800]
extern unsigned short g_usVertexShader_02c72800;
// src: GUESS (confidence: low) [0x02c72804]
extern unsigned short g_usPixelShader_02c72804;
// src: GUESS (confidence: low) [0x02c72814]
extern unsigned short g_usVertexShader_02c72814;
// src: GUESS (confidence: low) [0x02c72818]
extern unsigned short g_usPixelShader_02c72818;
// src: GUESS (confidence: low) [0x02c7281c]
extern unsigned short g_usPixelShader_02c7281c;
// src: GUESS (confidence: low) [0x02c72820]
extern unsigned short g_usPixelShader_02c72820;
// src: GUESS (confidence: low) [0x02c72824]
extern unsigned short g_usPixelShader_02c72824;
// src: GUESS (confidence: low) [0x02c72828]
extern unsigned short g_usPixelShader_02c72828;
// src: GUESS (confidence: low) [0x02c72838]
extern unsigned short g_usVertexShader_02c72838;
// src: GUESS (confidence: low) [0x02c7283c]
extern unsigned short g_usPixelShader_02c7283c;
// src: GUESS (confidence: low) [0x02c7284c]
extern unsigned short g_usVertexShader_02c7284c;
// src: GUESS (confidence: low) [0x02c72850]
extern unsigned short g_usVertexShader_02c72850;
// src: GUESS (confidence: low) [0x02c72854]
extern unsigned short g_usPixelShader_02c72854;
// src: GUESS (confidence: low) [0x02c72858]
extern unsigned short g_usPixelShader_02c72858;
// src: GUESS (confidence: low) [0x02c7285c]
extern unsigned short g_usPixelShader_02c7285c;
// src: GUESS (confidence: low) [0x02c72860]
extern unsigned short g_usPixelShader_02c72860;
// src: GUESS (confidence: low) [0x02c72864]
extern unsigned short g_usPixelShader_02c72864;
// src: GUESS (confidence: low) [0x02c72868]
extern unsigned short g_usPixelShader_02c72868;
// src: GUESS (confidence: low) [0x02c72878]
extern unsigned short g_usVertexShader_02c72878;
// src: GUESS (confidence: low) [0x02c7287c]
extern unsigned short g_usPixelShader_02c7287c;
// src: GUESS (confidence: low) [0x02c72880]
extern unsigned short g_usPixelShader_02c72880;
// src: GUESS (confidence: low) [0x02c72884]
extern unsigned short g_usPixelShader_02c72884;
// src: GUESS (confidence: low) [0x02c72894]
extern unsigned short g_usVertexShader_02c72894;
// src: GUESS (confidence: low) [0x02c72898]
extern unsigned short g_usVertexShader_02c72898;
// src: GUESS (confidence: low) [0x02c7289c]
extern unsigned short g_usPixelShader_02c7289c;
// src: GUESS (confidence: low) [0x02c728a0]
extern unsigned short g_usPixelShader_02c728a0;
// src: GUESS (confidence: low) [0x02c728a4]
extern unsigned short g_usPixelShader_02c728a4;
// src: GUESS (confidence: low) [0x02c728a8]
extern unsigned short g_usPixelShader_02c728a8;
// src: GUESS (confidence: low) [0x02c728ac]
extern unsigned short g_usPixelShader_02c728ac;
// src: GUESS (confidence: low) [0x02c728b0]
extern unsigned short g_usPixelShader_02c728b0;
// src: GUESS (confidence: low) [0x02c728b4]
extern unsigned short g_usPixelShader_02c728b4;
// src: GUESS (confidence: low) [0x02c728b8]
extern unsigned short g_usPixelShader_02c728b8;
// src: GUESS (confidence: low) [0x02c728bc]
extern unsigned short g_usPixelShader_02c728bc;
// src: GUESS (confidence: low) [0x02c728c0]
extern unsigned short g_usPixelShader_02c728c0;
// src: GUESS (confidence: low) [0x02c728d0]
extern unsigned short g_usVertexShader_02c728d0;
// src: GUESS (confidence: low) [0x02c728d4]
extern unsigned short g_usVertexShader_02c728d4;
// src: GUESS (confidence: low) [0x02c728d8]
extern unsigned short g_usVertexShader_02c728d8;
// src: GUESS (confidence: low) [0x02c728dc]
extern unsigned short g_usVertexShader_02c728dc;
// src: GUESS (confidence: low) [0x02c728e0]
extern unsigned short g_usVertexShader_02c728e0;
// src: GUESS (confidence: low) [0x02c728e4]
extern unsigned short g_usVertexShader_02c728e4;
// src: GUESS (confidence: low) [0x02c728e8]
extern unsigned short g_usVertexShader_02c728e8;
// src: GUESS (confidence: low) [0x02c728ec]
extern unsigned short g_usVertexShader_02c728ec;
// src: GUESS (confidence: low) [0x02c728f0]
extern unsigned short g_usPixelShader_02c728f0;
// src: GUESS (confidence: low) [0x02c728f4]
extern unsigned short g_usPixelShader_02c728f4;
// src: GUESS (confidence: low) [0x02c728f8]
extern unsigned short g_usPixelShader_02c728f8;
// src: GUESS (confidence: low) [0x02c728fc]
extern unsigned short g_usPixelShader_02c728fc;
// src: GUESS (confidence: low) [0x02c72900]
extern unsigned short g_usPixelShader_02c72900;
// src: GUESS (confidence: low) [0x02c72904]
extern unsigned short g_usPixelShader_02c72904;
// src: GUESS (confidence: low) [0x02c72908]
extern unsigned short g_usPixelShader_02c72908;
// src: GUESS (confidence: low) [0x02c7290c]
extern unsigned short g_usPixelShader_02c7290c;
// src: GUESS (confidence: low) [0x02c72910]
extern unsigned short g_usPixelShader_02c72910;
// src: GUESS (confidence: low) [0x02c72914]
extern unsigned short g_usPixelShader_02c72914;
// src: GUESS (confidence: low) [0x02c72924]
extern unsigned short g_usVertexShader_02c72924;
// src: GUESS (confidence: low) [0x02c72928]
extern unsigned short g_usVertexShader_02c72928;
// src: GUESS (confidence: low) [0x02c7292c]
extern unsigned short g_usPixelShader_02c7292c;
// src: GUESS (confidence: low) [0x02c72930]
extern unsigned short g_usPixelShader_02c72930;
// src: GUESS (confidence: low) [0x02c72934]
extern unsigned short g_usPixelShader_02c72934;
// src: GUESS (confidence: low) [0x02c72938]
extern unsigned short g_usPixelShader_02c72938;
// src: GUESS (confidence: low) [0x02c7293c]
extern unsigned short g_usPixelShader_02c7293c;
// src: GUESS (confidence: low) [0x02c72940]
extern unsigned short g_usPixelShader_02c72940;
// src: GUESS (confidence: low) [0x02c72944]
extern unsigned short g_usPixelShader_02c72944;
// src: GUESS (confidence: low) [0x02c72948]
extern unsigned short g_usPixelShader_02c72948;
// src: GUESS (confidence: low) [0x02c7294c]
extern unsigned short g_usPixelShader_02c7294c;
// src: GUESS (confidence: low) [0x02c72950]
extern unsigned short g_usPixelShader_02c72950;
// src: GUESS (confidence: low) [0x02c72954]
extern unsigned short g_usPixelShader_02c72954;
// src: GUESS (confidence: low) [0x02c72958]
extern unsigned short g_usPixelShader_02c72958;
// src: GUESS (confidence: low) [0x02c7295c]
extern unsigned short g_usPixelShader_02c7295c;
// src: GUESS (confidence: low) [0x02c7296c]
extern unsigned short g_usVertexShader_02c7296c;
// src: GUESS (confidence: low) [0x02c72970]
extern unsigned short g_usVertexShader_02c72970;
// src: GUESS (confidence: low) [0x02c72974]
extern unsigned short g_usPixelShader_02c72974;
// src: GUESS (confidence: low) [0x02c72978]
extern unsigned short g_usPixelShader_02c72978;
// src: GUESS (confidence: low) [0x02c72988]
extern unsigned short g_usVertexShader_02c72988;
// src: GUESS (confidence: low) [0x02c7298c]
extern unsigned short g_usPixelShader_02c7298c;
// src: GUESS (confidence: low) [0x02c7299c]
extern unsigned short g_usVertexShader_02c7299c;
// src: GUESS (confidence: low) [0x02c729a0]
extern unsigned short g_usPixelShader_02c729a0;
// src: GUESS (confidence: low) [0x02c729b0]
extern unsigned short g_usVertexShader_02c729b0;
// src: GUESS (confidence: low) [0x02c729b4]
extern unsigned short g_usPixelShader_02c729b4;
// src: GUESS (confidence: low) [0x02c729b8]
extern unsigned short g_usPixelShader_02c729b8;
// src: GUESS (confidence: low) [0x02c729c8]
extern unsigned short g_usVertexShader_02c729c8;
// src: GUESS (confidence: low) [0x02c729cc]
extern unsigned short g_usPixelShader_02c729cc;
// src: GUESS (confidence: low) [0x02c729d0]
extern unsigned short g_usPixelShader_02c729d0;
// src: GUESS (confidence: low) [0x02c729d4]
extern unsigned short g_usPixelShader_02c729d4;
// src: GUESS (confidence: low) [0x02c729d8]
extern unsigned short g_usPixelShader_02c729d8;
// src: GUESS (confidence: low) [0x02c729dc]
extern unsigned short g_usPixelShader_02c729dc;
// src: GUESS (confidence: low) [0x02c729e0]
extern unsigned short g_usPixelShader_02c729e0;
// src: GUESS (confidence: low) [0x02c729e4]
extern unsigned short g_usPixelShader_02c729e4;
// src: GUESS (confidence: low) [0x02c729e8]
extern unsigned short g_usPixelShader_02c729e8;
// src: GUESS (confidence: low) [0x02c729f8]
extern unsigned short g_usVertexShader_02c729f8;
// src: GUESS (confidence: low) [0x02c729fc]
extern unsigned short g_usVertexShader_02c729fc;
// src: GUESS (confidence: low) [0x02c72a00]
extern unsigned short g_usVertexShader_02c72a00;
// src: GUESS (confidence: low) [0x02c72a04]
extern unsigned short g_usPixelShader_02c72a04;
// src: GUESS (confidence: low) [0x02c72a08]
extern unsigned short g_usPixelShader_02c72a08;
// src: GUESS (confidence: low) [0x02c72a0c]
extern unsigned short g_usPixelShader_02c72a0c;
// src: GUESS (confidence: low) [0x02c72a10]
extern unsigned short g_usPixelShader_02c72a10;
// src: GUESS (confidence: low) [0x02c72a14]
extern unsigned short g_usPixelShader_02c72a14;
// src: GUESS (confidence: low) [0x02c72a18]
extern unsigned short g_usPixelShader_02c72a18;
// src: GUESS (confidence: low) [0x02c72a1c]
extern unsigned short g_usPixelShader_02c72a1c;
// src: GUESS (confidence: low) [0x02c72a20]
extern unsigned short g_usPixelShader_02c72a20;
// src: GUESS (confidence: low) [0x02c72a30]
extern unsigned short g_usVertexShader_02c72a30;
// src: GUESS (confidence: low) [0x02c72a34]
extern unsigned short g_usVertexShader_02c72a34;
// src: GUESS (confidence: low) [0x02c72a38]
extern unsigned short g_usVertexShader_02c72a38;
// src: GUESS (confidence: low) [0x02c72a3c]
extern unsigned short g_usVertexShader_02c72a3c;
// src: GUESS (confidence: low) [0x02c72a40]
extern unsigned short g_usVertexShader_02c72a40;
// src: GUESS (confidence: low) [0x02c72a44]
extern unsigned short g_usVertexShader_02c72a44;
// src: GUESS (confidence: low) [0x02c72a48]
extern unsigned short g_usPixelShader_02c72a48;
// src: GUESS (confidence: low) [0x02c72a4c]
extern unsigned short g_usPixelShader_02c72a4c;
// src: GUESS (confidence: low) [0x02c72a50]
extern unsigned short g_usPixelShader_02c72a50;
// src: GUESS (confidence: low) [0x02c72a54]
extern unsigned short g_usPixelShader_02c72a54;
// src: GUESS (confidence: low) [0x02c72a58]
extern unsigned short g_usPixelShader_02c72a58;
// src: GUESS (confidence: low) [0x02c72a5c]
extern unsigned short g_usPixelShader_02c72a5c;
// src: GUESS (confidence: low) [0x02c72a60]
extern unsigned short g_usPixelShader_02c72a60;
// src: GUESS (confidence: low) [0x02c72a64]
extern unsigned short g_usPixelShader_02c72a64;
// src: GUESS (confidence: low) [0x02c72a68]
extern unsigned short g_usPixelShader_02c72a68;
// src: GUESS (confidence: low) [0x02c72a6c]
extern unsigned short g_usPixelShader_02c72a6c;
// src: GUESS (confidence: low) [0x02c72a70]
extern unsigned short g_usPixelShader_02c72a70;
// src: GUESS (confidence: low) [0x02c72a80]
extern unsigned short g_usVertexShader_02c72a80;
// src: GUESS (confidence: low) [0x02c72a84]
extern unsigned short g_usVertexShader_02c72a84;
// src: GUESS (confidence: low) [0x02c72a88]
extern unsigned short g_usPixelShader_02c72a88;
// src: GUESS (confidence: low) [0x02c72a8c]
extern unsigned short g_usPixelShader_02c72a8c;
// src: GUESS (confidence: low) [0x02c72a90]
extern unsigned short g_usPixelShader_02c72a90;
// src: GUESS (confidence: low) [0x02c72a94]
extern unsigned short g_usPixelShader_02c72a94;
// src: GUESS (confidence: low) [0x02c72a98]
extern unsigned short g_usPixelShader_02c72a98;
// src: GUESS (confidence: low) [0x02c72a9c]
extern unsigned short g_usPixelShader_02c72a9c;
// src: GUESS (confidence: low) [0x02c72aac]
extern unsigned short g_usVertexShader_02c72aac;
// src: GUESS (confidence: low) [0x02c72ab0]
extern unsigned short g_usVertexShader_02c72ab0;
// src: GUESS (confidence: low) [0x02c72ab4]
extern unsigned short g_usPixelShader_02c72ab4;
// src: GUESS (confidence: low) [0x02c72ab8]
extern unsigned short g_usPixelShader_02c72ab8;
// src: GUESS (confidence: low) [0x02c72ac8]
extern unsigned short g_usVertexShader_02c72ac8;
// src: GUESS (confidence: low) [0x02c72acc]
extern unsigned short g_usPixelShader_02c72acc;
// src: GUESS (confidence: low) [0x02c72adc]
extern unsigned short g_usVertexShader_02c72adc;
// src: GUESS (confidence: low) [0x02c72ae0]
extern unsigned short g_usPixelShader_02c72ae0;
// src: GUESS (confidence: low) [0x02c72ae4]
extern unsigned short g_usPixelShader_02c72ae4;
// src: GUESS (confidence: low) [0x02c72af4]
extern unsigned short g_usVertexShader_02c72af4;
// src: GUESS (confidence: low) [0x02c72af8]
extern unsigned short g_usPixelShader_02c72af8;
// src: GUESS (confidence: low) [0x02c72b08]
extern unsigned short g_usVertexShader_02c72b08;
// src: GUESS (confidence: low) [0x02c72b0c]
extern unsigned short g_usPixelShader_02c72b0c;
// src: GUESS (confidence: low) [0x02c72b1c]
extern unsigned short g_usVertexShader_02c72b1c;
// src: GUESS (confidence: low) [0x02c72b20]
extern unsigned short g_usVertexShader_02c72b20;
// src: GUESS (confidence: low) [0x02c72b24]
extern unsigned short g_usVertexShader_02c72b24;
// src: GUESS (confidence: low) [0x02c72b28]
extern unsigned short g_usVertexShader_02c72b28;
// src: GUESS (confidence: low) [0x02c72b2c]
extern unsigned short g_usVertexShader_02c72b2c;
// src: GUESS (confidence: low) [0x02c72b30]
extern unsigned short g_usVertexShader_02c72b30;
// src: GUESS (confidence: low) [0x02c72b34]
extern unsigned short g_usVertexShader_02c72b34;
// src: GUESS (confidence: low) [0x02c72b38]
extern unsigned short g_usVertexShader_02c72b38;
// src: GUESS (confidence: low) [0x02c72b3c]
extern unsigned short g_usVertexShader_02c72b3c;
// src: GUESS (confidence: low) [0x02c72b40]
extern unsigned short g_usVertexShader_02c72b40;
// src: GUESS (confidence: low) [0x02c72b44]
extern unsigned short g_usVertexShader_02c72b44;
// src: GUESS (confidence: low) [0x02c72b48]
extern unsigned short g_usPixelShader_02c72b48;
// src: GUESS (confidence: low) [0x02c72b4c]
extern unsigned short g_usPixelShader_02c72b4c;
// src: GUESS (confidence: low) [0x02c72b50]
extern unsigned short g_usPixelShader_02c72b50;
// src: GUESS (confidence: low) [0x02c72b54]
extern unsigned short g_usPixelShader_02c72b54;
// src: GUESS (confidence: low) [0x02c72b58]
extern unsigned short g_usPixelShader_02c72b58;
// src: GUESS (confidence: low) [0x02c72b5c]
extern unsigned short g_usPixelShader_02c72b5c;
// src: GUESS (confidence: low) [0x02c72b60]
extern unsigned short g_usPixelShader_02c72b60;
// src: GUESS (confidence: low) [0x02c72b64]
extern unsigned short g_usPixelShader_02c72b64;
// src: GUESS (confidence: low) [0x02c72b68]
extern unsigned short g_usPixelShader_02c72b68;
// src: GUESS (confidence: low) [0x02c72b6c]
extern unsigned short g_usPixelShader_02c72b6c;
// src: GUESS (confidence: low) [0x02c72b70]
extern unsigned short g_usPixelShader_02c72b70;
// src: GUESS (confidence: low) [0x02c72b74]
extern unsigned short g_usPixelShader_02c72b74;
// src: GUESS (confidence: low) [0x02c72b78]
extern unsigned short g_usPixelShader_02c72b78;
// src: GUESS (confidence: low) [0x02c72b7c]
extern unsigned short g_usPixelShader_02c72b7c;
// src: GUESS (confidence: low) [0x02c72b84]
extern unsigned short g_usHullShader_02c72b84;
// src: GUESS (confidence: low) [0x02c72b88]
extern unsigned short g_usHullShader_02c72b88;
// src: GUESS (confidence: low) [0x02c72b90]
extern unsigned short g_usDomainShader_02c72b90;
// src: GUESS (confidence: low) [0x02c72b98]
extern unsigned short g_usVertexShader_02c72b98;
// src: GUESS (confidence: low) [0x02c72b9c]
extern unsigned short g_usPixelShader_02c72b9c;
// src: GUESS (confidence: low) [0x02c72bac]
extern unsigned short g_usVertexShader_02c72bac;
// src: GUESS (confidence: low) [0x02c72bb0]
extern unsigned short g_usPixelShader_02c72bb0;
// src: GUESS (confidence: low) [0x02c72bb4]
extern unsigned short g_usPixelShader_02c72bb4;
// src: GUESS (confidence: low) [0x02c72bc4]
extern unsigned short g_usVertexShader_02c72bc4;
// src: GUESS (confidence: low) [0x02c72bc8]
extern unsigned short g_usVertexShader_02c72bc8;
// src: GUESS (confidence: low) [0x02c72bcc]
extern unsigned short g_usPixelShader_02c72bcc;
// src: GUESS (confidence: low) [0x02c72bd0]
extern unsigned short g_usPixelShader_02c72bd0;
// src: GUESS (confidence: low) [0x02c72be0]
extern unsigned short g_usVertexShader_02c72be0;
// src: GUESS (confidence: low) [0x02c72be4]
extern unsigned short g_usVertexShader_02c72be4;
// src: GUESS (confidence: low) [0x02c72be8]
extern unsigned short g_usVertexShader_02c72be8;
// src: GUESS (confidence: low) [0x02c72bec]
extern unsigned short g_usVertexShader_02c72bec;
// src: GUESS (confidence: low) [0x02c72bf0]
extern unsigned short g_usVertexShader_02c72bf0;
// src: GUESS (confidence: low) [0x02c72bf4]
extern unsigned short g_usPixelShader_02c72bf4;
// src: GUESS (confidence: low) [0x02c72bf8]
extern unsigned short g_usPixelShader_02c72bf8;
// src: GUESS (confidence: low) [0x02c72bfc]
extern unsigned short g_usPixelShader_02c72bfc;
// src: GUESS (confidence: low) [0x02c72c00]
extern unsigned short g_usPixelShader_02c72c00;
// src: GUESS (confidence: low) [0x02c72c04]
extern unsigned short g_usPixelShader_02c72c04;
// src: GUESS (confidence: low) [0x02c72c08]
extern unsigned short g_usPixelShader_02c72c08;
// src: GUESS (confidence: low) [0x02c72c0c]
extern unsigned short g_usPixelShader_02c72c0c;
// src: GUESS (confidence: low) [0x02c72c10]
extern unsigned short g_usPixelShader_02c72c10;
// src: GUESS (confidence: low) [0x02c72c14]
extern unsigned short g_usPixelShader_02c72c14;
// src: GUESS (confidence: low) [0x02c72c18]
extern unsigned short g_usPixelShader_02c72c18;
// src: GUESS (confidence: low) [0x02c72c1c]
extern unsigned short g_usPixelShader_02c72c1c;
// src: GUESS (confidence: low) [0x02c72c20]
extern unsigned short g_usPixelShader_02c72c20;
// src: GUESS (confidence: low) [0x02c72c30]
extern unsigned short g_usVertexShader_02c72c30;
// src: GUESS (confidence: low) [0x02c72c34]
extern unsigned short g_usVertexShader_02c72c34;
// src: GUESS (confidence: low) [0x02c72c38]
extern unsigned short g_usPixelShader_02c72c38;
// src: GUESS (confidence: low) [0x02c72c3c]
extern unsigned short g_usPixelShader_02c72c3c;
// src: GUESS (confidence: low) [0x02c72c40]
extern unsigned short g_usPixelShader_02c72c40;
// src: GUESS (confidence: low) [0x02c72c44]
extern unsigned short g_usPixelShader_02c72c44;
// src: GUESS (confidence: low) [0x02c72c48]
extern unsigned short g_usPixelShader_02c72c48;
// src: GUESS (confidence: low) [0x02c72c4c]
extern unsigned short g_usPixelShader_02c72c4c;
// src: GUESS (confidence: low) [0x02c72c5c]
extern unsigned short g_usVertexShader_02c72c5c;
// src: GUESS (confidence: low) [0x02c72c60]
extern unsigned short g_usPixelShader_02c72c60;
// src: GUESS (confidence: low) [0x02c72c70]
extern unsigned short g_usVertexShader_02c72c70;
// src: GUESS (confidence: low) [0x02c72c74]
extern unsigned short g_usPixelShader_02c72c74;
// src: GUESS (confidence: low) [0x02c72c78]
extern unsigned short g_usPixelShader_02c72c78;
// src: GUESS (confidence: low) [0x02c72c7c]
extern unsigned short g_usPixelShader_02c72c7c;
// src: GUESS (confidence: low) [0x02c72c80]
extern unsigned short g_usPixelShader_02c72c80;

// The compiled shaders, most of them in three versions.
// src: GUESS (confidence: low) [0x0602b000]
extern const unsigned char g_aucVertexShader_0602b000[0x2a8];
// src: GUESS (confidence: low) [0x0602b2a8]
extern const unsigned char g_aucVertexShader_0602b2a8[0x2a8];
// src: GUESS (confidence: low) [0x0602b550]
extern const unsigned char g_aucVertexShader_0602b550[0x2a4];
// src: GUESS (confidence: low) [0x0602b7f8]
extern const unsigned char g_aucPixelShader_0602b7f8[0x230];
// src: GUESS (confidence: low) [0x0602ba28]
extern const unsigned char g_aucPixelShader_0602ba28[0x230];
// src: GUESS (confidence: low) [0x0602bc58]
extern const unsigned char g_aucPixelShader_0602bc58[0x22c];
// src: GUESS (confidence: low) [0x0602be88]
extern const unsigned char g_aucVertexShader_0602be88[0x554];
// src: GUESS (confidence: low) [0x0602c3e0]
extern const unsigned char g_aucVertexShader_0602c3e0[0x554];
// src: GUESS (confidence: low) [0x0602c938]
extern const unsigned char g_aucVertexShader_0602c938[0x550];
// src: GUESS (confidence: low) [0x0602ce88]
extern const unsigned char g_aucVertexShader_0602ce88[0x90c];
// src: GUESS (confidence: low) [0x0602d798]
extern const unsigned char g_aucVertexShader_0602d798[0x90c];
// src: GUESS (confidence: low) [0x0602e0a8]
extern const unsigned char g_aucVertexShader_0602e0a8[0x908];
// src: GUESS (confidence: low) [0x0602e9b0]
extern const unsigned char g_aucVertexShader_0602e9b0[0x2bc];
// src: GUESS (confidence: low) [0x0602ec70]
extern const unsigned char g_aucVertexShader_0602ec70[0x2bc];
// src: GUESS (confidence: low) [0x0602ef30]
extern const unsigned char g_aucVertexShader_0602ef30[0x2b8];
// src: GUESS (confidence: low) [0x0602f1e8]
extern const unsigned char g_aucVertexShader_0602f1e8[0x5bc];
// src: GUESS (confidence: low) [0x0602f7a8]
extern const unsigned char g_aucVertexShader_0602f7a8[0x5bc];
// src: GUESS (confidence: low) [0x0602fd68]
extern const unsigned char g_aucVertexShader_0602fd68[0x5b8];
// src: GUESS (confidence: low) [0x06030320]
extern const unsigned char g_aucVertexShader_06030320[0x330];
// src: GUESS (confidence: low) [0x06030650]
extern const unsigned char g_aucVertexShader_06030650[0x330];
// src: GUESS (confidence: low) [0x06030980]
extern const unsigned char g_aucVertexShader_06030980[0x32c];
// src: GUESS (confidence: low) [0x06030cb0]
extern const unsigned char g_aucVertexShader_06030cb0[0xa88];
// src: GUESS (confidence: low) [0x06031738]
extern const unsigned char g_aucVertexShader_06031738[0xa40];
// src: GUESS (confidence: low) [0x06032178]
extern const unsigned char g_aucVertexShader_06032178[0xa3c];
// src: GUESS (confidence: low) [0x06032bb8]
extern const unsigned char g_aucVertexShader_06032bb8[0x700];
// src: GUESS (confidence: low) [0x060332b8]
extern const unsigned char g_aucVertexShader_060332b8[0x6b8];
// src: GUESS (confidence: low) [0x06033970]
extern const unsigned char g_aucVertexShader_06033970[0x6b4];
// src: GUESS (confidence: low) [0x06034028]
extern const unsigned char g_aucPixelShader_06034028[0x7b0];
// src: GUESS (confidence: low) [0x060347d8]
extern const unsigned char g_aucPixelShader_060347d8[0x788];
// src: GUESS (confidence: low) [0x06034f60]
extern const unsigned char g_aucPixelShader_06034f60[0x784];
// src: GUESS (confidence: low) [0x060356e8]
extern const unsigned char g_aucPixelShader_060356e8[0xae4];
// src: GUESS (confidence: low) [0x060361d0]
extern const unsigned char g_aucPixelShader_060361d0[0xa94];
// src: GUESS (confidence: low) [0x06036c68]
extern const unsigned char g_aucPixelShader_06036c68[0xa90];
// src: GUESS (confidence: low) [0x060376f8]
extern const unsigned char g_aucPixelShader_060376f8[0x208];
// src: GUESS (confidence: low) [0x06037900]
extern const unsigned char g_aucPixelShader_06037900[0x200];
// src: GUESS (confidence: low) [0x06037b00]
extern const unsigned char g_aucPixelShader_06037b00[0x1fc];
// src: GUESS (confidence: low) [0x06037d00]
extern const unsigned char g_aucPixelShader_06037d00[0xabc];
// src: GUESS (confidence: low) [0x060387c0]
extern const unsigned char g_aucPixelShader_060387c0[0xa6c];
// src: GUESS (confidence: low) [0x06039230]
extern const unsigned char g_aucPixelShader_06039230[0xa68];
// src: GUESS (confidence: low) [0x06039c98]
extern const unsigned char g_aucPixelShader_06039c98[0xfc];
// src: GUESS (confidence: low) [0x06039d98]
extern const unsigned char g_aucPixelShader_06039d98[0xfc];
// src: GUESS (confidence: low) [0x06039e98]
extern const unsigned char g_aucPixelShader_06039e98[0xf8];
// src: GUESS (confidence: low) [0x06039f90]
extern const unsigned char g_aucVertexShader_06039f90[0x160];
// src: GUESS (confidence: low) [0x0603a0f0]
extern const unsigned char g_aucVertexShader_0603a0f0[0x160];
// src: GUESS (confidence: low) [0x0603a250]
extern const unsigned char g_aucVertexShader_0603a250[0x15c];
// src: GUESS (confidence: low) [0x0603a3b0]
extern const unsigned char g_aucPixelShader_0603a3b0[0x774];
// src: GUESS (confidence: low) [0x0603ab28]
extern const unsigned char g_aucPixelShader_0603ab28[0x734];
// src: GUESS (confidence: low) [0x0603b260]
extern const unsigned char g_aucPixelShader_0603b260[0x730];
// src: GUESS (confidence: low) [0x0603b990]
extern const unsigned char g_aucPixelShader_0603b990[0x758];
// src: GUESS (confidence: low) [0x0603c0e8]
extern const unsigned char g_aucPixelShader_0603c0e8[0x718];
// src: GUESS (confidence: low) [0x0603c800]
extern const unsigned char g_aucPixelShader_0603c800[0x714];
// src: GUESS (confidence: low) [0x0603cf18]
extern const unsigned char g_aucVertexShader_0603cf18[0xe48];
// src: GUESS (confidence: low) [0x0603dd60]
extern const unsigned char g_aucVertexShader_0603dd60[0xe3c];
// src: GUESS (confidence: low) [0x0603eba0]
extern const unsigned char g_aucVertexShader_0603eba0[0xe38];
// src: GUESS (confidence: low) [0x0603f9d8]
extern const unsigned char g_aucVertexShader_0603f9d8[0x634];
// src: GUESS (confidence: low) [0x06040010]
extern const unsigned char g_aucVertexShader_06040010[0x634];
// src: GUESS (confidence: low) [0x06040648]
extern const unsigned char g_aucVertexShader_06040648[0x630];
// src: GUESS (confidence: low) [0x06040c78]
extern const unsigned char g_aucVertexShader_06040c78[0x334];
// src: GUESS (confidence: low) [0x06040fb0]
extern const unsigned char g_aucVertexShader_06040fb0[0x334];
// src: GUESS (confidence: low) [0x060412e8]
extern const unsigned char g_aucVertexShader_060412e8[0x330];
// src: GUESS (confidence: low) [0x06041618]
extern const unsigned char g_aucVertexShader_06041618[0xb9c];
// src: GUESS (confidence: low) [0x060421b8]
extern const unsigned char g_aucVertexShader_060421b8[0xb90];
// src: GUESS (confidence: low) [0x06042d48]
extern const unsigned char g_aucVertexShader_06042d48[0xb8c];
// src: GUESS (confidence: low) [0x060438d8]
extern const unsigned char g_aucVertexShader_060438d8[0x37c];
// src: GUESS (confidence: low) [0x06043c58]
extern const unsigned char g_aucVertexShader_06043c58[0x37c];
// src: GUESS (confidence: low) [0x06043fd8]
extern const unsigned char g_aucVertexShader_06043fd8[0x378];
// src: GUESS (confidence: low) [0x06044350]
extern const unsigned char g_aucVertexShader_06044350[0xbe4];
// src: GUESS (confidence: low) [0x06044f38]
extern const unsigned char g_aucVertexShader_06044f38[0xbd8];
// src: GUESS (confidence: low) [0x06045b10]
extern const unsigned char g_aucVertexShader_06045b10[0xbd4];
// src: GUESS (confidence: low) [0x060466e8]
extern const unsigned char g_aucVertexShader_060466e8[0xc04];
// src: GUESS (confidence: low) [0x060472f0]
extern const unsigned char g_aucVertexShader_060472f0[0xbf8];
// src: GUESS (confidence: low) [0x06047ee8]
extern const unsigned char g_aucVertexShader_06047ee8[0xbf4];
// src: GUESS (confidence: low) [0x06048ae0]
extern const unsigned char g_aucVertexShader_06048ae0[0x39c];
// src: GUESS (confidence: low) [0x06048e80]
extern const unsigned char g_aucVertexShader_06048e80[0x39c];
// src: GUESS (confidence: low) [0x06049220]
extern const unsigned char g_aucVertexShader_06049220[0x398];
// src: GUESS (confidence: low) [0x060495b8]
extern const unsigned char g_aucVertexShader_060495b8[0xb80];
// src: GUESS (confidence: low) [0x0604a138]
extern const unsigned char g_aucVertexShader_0604a138[0xb74];
// src: GUESS (confidence: low) [0x0604acb0]
extern const unsigned char g_aucVertexShader_0604acb0[0xb70];
// src: GUESS (confidence: low) [0x0604b820]
extern const unsigned char g_aucVertexShader_0604b820[0x318];
// src: GUESS (confidence: low) [0x0604bb38]
extern const unsigned char g_aucVertexShader_0604bb38[0x318];
// src: GUESS (confidence: low) [0x0604be50]
extern const unsigned char g_aucVertexShader_0604be50[0x314];
// src: GUESS (confidence: low) [0x0604c168]
extern const unsigned char g_aucVertexShader_0604c168[0x378];
// src: GUESS (confidence: low) [0x0604c4e0]
extern const unsigned char g_aucVertexShader_0604c4e0[0x378];
// src: GUESS (confidence: low) [0x0604c858]
extern const unsigned char g_aucVertexShader_0604c858[0x374];
// src: GUESS (confidence: low) [0x0604cbd0]
extern const unsigned char g_aucVertexShader_0604cbd0[0xbe0];
// src: GUESS (confidence: low) [0x0604d7b0]
extern const unsigned char g_aucVertexShader_0604d7b0[0xbd4];
// src: GUESS (confidence: low) [0x0604e388]
extern const unsigned char g_aucVertexShader_0604e388[0xbd0];
// src: GUESS (confidence: low) [0x0604ef58]
extern const unsigned char g_aucVertexShader_0604ef58[0xf0c];
// src: GUESS (confidence: low) [0x0604fe68]
extern const unsigned char g_aucVertexShader_0604fe68[0xf00];
// src: GUESS (confidence: low) [0x06050d68]
extern const unsigned char g_aucVertexShader_06050d68[0xefc];
// src: GUESS (confidence: low) [0x06051c68]
extern const unsigned char g_aucVertexShader_06051c68[0x6f8];
// src: GUESS (confidence: low) [0x06052360]
extern const unsigned char g_aucVertexShader_06052360[0x6f8];
// src: GUESS (confidence: low) [0x06052a58]
extern const unsigned char g_aucVertexShader_06052a58[0x6f4];
// src: GUESS (confidence: low) [0x06053150]
extern const unsigned char g_aucVertexShader_06053150[0xc1c];
// src: GUESS (confidence: low) [0x06053d70]
extern const unsigned char g_aucVertexShader_06053d70[0xc10];
// src: GUESS (confidence: low) [0x06054980]
extern const unsigned char g_aucVertexShader_06054980[0xc0c];
// src: GUESS (confidence: low) [0x06055590]
extern const unsigned char g_aucVertexShader_06055590[0x568];
// src: GUESS (confidence: low) [0x06055af8]
extern const unsigned char g_aucVertexShader_06055af8[0x568];
// src: GUESS (confidence: low) [0x06056060]
extern const unsigned char g_aucVertexShader_06056060[0x564];
// src: GUESS (confidence: low) [0x060565c8]
extern const unsigned char g_aucVertexShader_060565c8[0xb50];
// src: GUESS (confidence: low) [0x06057118]
extern const unsigned char g_aucVertexShader_06057118[0xb44];
// src: GUESS (confidence: low) [0x06057c60]
extern const unsigned char g_aucVertexShader_06057c60[0xb40];
// src: GUESS (confidence: low) [0x060587a0]
extern const unsigned char g_aucVertexShader_060587a0[0x464];
// src: GUESS (confidence: low) [0x06058c08]
extern const unsigned char g_aucVertexShader_06058c08[0x464];
// src: GUESS (confidence: low) [0x06059070]
extern const unsigned char g_aucVertexShader_06059070[0x460];
// src: GUESS (confidence: low) [0x060594d0]
extern const unsigned char g_aucVertexShader_060594d0[0x36c];
// src: GUESS (confidence: low) [0x06059840]
extern const unsigned char g_aucVertexShader_06059840[0x36c];
// src: GUESS (confidence: low) [0x06059bb0]
extern const unsigned char g_aucVertexShader_06059bb0[0x368];
// src: GUESS (confidence: low) [0x06059f18]
extern const unsigned char g_aucVertexShader_06059f18[0xbd4];
// src: GUESS (confidence: low) [0x0605aaf0]
extern const unsigned char g_aucVertexShader_0605aaf0[0xbc8];
// src: GUESS (confidence: low) [0x0605b6b8]
extern const unsigned char g_aucVertexShader_0605b6b8[0xbc4];
// src: GUESS (confidence: low) [0x0605c280]
extern const unsigned char g_aucVertexShader_0605c280[0x3b4];
// src: GUESS (confidence: low) [0x0605c638]
extern const unsigned char g_aucVertexShader_0605c638[0x3b4];
// src: GUESS (confidence: low) [0x0605c9f0]
extern const unsigned char g_aucVertexShader_0605c9f0[0x3b0];
// src: GUESS (confidence: low) [0x0605cda0]
extern const unsigned char g_aucVertexShader_0605cda0[0xc1c];
// src: GUESS (confidence: low) [0x0605d9c0]
extern const unsigned char g_aucVertexShader_0605d9c0[0xc10];
// src: GUESS (confidence: low) [0x0605e5d0]
extern const unsigned char g_aucVertexShader_0605e5d0[0xc0c];
// src: GUESS (confidence: low) [0x0605f1e0]
extern const unsigned char g_aucVertexShader_0605f1e0[0xc3c];
// src: GUESS (confidence: low) [0x0605fe20]
extern const unsigned char g_aucVertexShader_0605fe20[0xc30];
// src: GUESS (confidence: low) [0x06060a50]
extern const unsigned char g_aucVertexShader_06060a50[0xc2c];
// src: GUESS (confidence: low) [0x06061680]
extern const unsigned char g_aucVertexShader_06061680[0x3d4];
// src: GUESS (confidence: low) [0x06061a58]
extern const unsigned char g_aucVertexShader_06061a58[0x3d4];
// src: GUESS (confidence: low) [0x06061e30]
extern const unsigned char g_aucVertexShader_06061e30[0x3d0];
// src: GUESS (confidence: low) [0x06062200]
extern const unsigned char g_aucVertexShader_06062200[0xc28];
// src: GUESS (confidence: low) [0x06062e28]
extern const unsigned char g_aucVertexShader_06062e28[0xc1c];
// src: GUESS (confidence: low) [0x06063a48]
extern const unsigned char g_aucVertexShader_06063a48[0xc18];
// src: GUESS (confidence: low) [0x06064660]
extern const unsigned char g_aucVertexShader_06064660[0x574];
// src: GUESS (confidence: low) [0x06064bd8]
extern const unsigned char g_aucVertexShader_06064bd8[0x574];
// src: GUESS (confidence: low) [0x06065150]
extern const unsigned char g_aucVertexShader_06065150[0x570];
// src: GUESS (confidence: low) [0x060656c0]
extern const unsigned char g_aucVertexShader_060656c0[0xb5c];
// src: GUESS (confidence: low) [0x06066220]
extern const unsigned char g_aucVertexShader_06066220[0xb50];
// src: GUESS (confidence: low) [0x06066d70]
extern const unsigned char g_aucVertexShader_06066d70[0xb4c];
// src: GUESS (confidence: low) [0x060678c0]
extern const unsigned char g_aucVertexShader_060678c0[0x470];
// src: GUESS (confidence: low) [0x06067d30]
extern const unsigned char g_aucVertexShader_06067d30[0x470];
// src: GUESS (confidence: low) [0x060681a0]
extern const unsigned char g_aucVertexShader_060681a0[0x46c];
// src: GUESS (confidence: low) [0x06068610]
extern const unsigned char g_aucVertexShader_06068610[0x1198];
// src: GUESS (confidence: low) [0x060697a8]
extern const unsigned char g_aucVertexShader_060697a8[0x118c];
// src: GUESS (confidence: low) [0x0606a938]
extern const unsigned char g_aucVertexShader_0606a938[0x1188];
// src: GUESS (confidence: low) [0x0606bac0]
extern const unsigned char g_aucVertexShader_0606bac0[0x974];
// src: GUESS (confidence: low) [0x0606c438]
extern const unsigned char g_aucVertexShader_0606c438[0x974];
// src: GUESS (confidence: low) [0x0606cdb0]
extern const unsigned char g_aucVertexShader_0606cdb0[0x970];
// src: GUESS (confidence: low) [0x0606d720]
extern const unsigned char g_aucVertexShader_0606d720[0x364];
// src: GUESS (confidence: low) [0x0606da88]
extern const unsigned char g_aucVertexShader_0606da88[0x364];
// src: GUESS (confidence: low) [0x0606ddf0]
extern const unsigned char g_aucVertexShader_0606ddf0[0x360];
// src: GUESS (confidence: low) [0x0606e150]
extern const unsigned char g_aucVertexShader_0606e150[0xbdc];
// src: GUESS (confidence: low) [0x0606ed30]
extern const unsigned char g_aucVertexShader_0606ed30[0xbd0];
// src: GUESS (confidence: low) [0x0606f900]
extern const unsigned char g_aucVertexShader_0606f900[0xbcc];
// src: GUESS (confidence: low) [0x060704d0]
extern const unsigned char g_aucVertexShader_060704d0[0x3ac];
// src: GUESS (confidence: low) [0x06070880]
extern const unsigned char g_aucVertexShader_06070880[0x3ac];
// src: GUESS (confidence: low) [0x06070c30]
extern const unsigned char g_aucVertexShader_06070c30[0x3a8];
// src: GUESS (confidence: low) [0x06070fd8]
extern const unsigned char g_aucVertexShader_06070fd8[0xc24];
// src: GUESS (confidence: low) [0x06071c00]
extern const unsigned char g_aucVertexShader_06071c00[0xc18];
// src: GUESS (confidence: low) [0x06072818]
extern const unsigned char g_aucVertexShader_06072818[0xc14];
// src: GUESS (confidence: low) [0x06073430]
extern const unsigned char g_aucVertexShader_06073430[0xfdc];
// src: GUESS (confidence: low) [0x06074410]
extern const unsigned char g_aucVertexShader_06074410[0xfd0];
// src: GUESS (confidence: low) [0x060753e0]
extern const unsigned char g_aucVertexShader_060753e0[0xfcc];
// src: GUESS (confidence: low) [0x060763b0]
extern const unsigned char g_aucVertexShader_060763b0[0x7b8];
// src: GUESS (confidence: low) [0x06076b68]
extern const unsigned char g_aucVertexShader_06076b68[0x7b8];
// src: GUESS (confidence: low) [0x06077320]
extern const unsigned char g_aucVertexShader_06077320[0x7b4];
// src: GUESS (confidence: low) [0x06077ad8]
extern const unsigned char g_aucVertexShader_06077ad8[0x16c];
// src: GUESS (confidence: low) [0x06077c48]
extern const unsigned char g_aucVertexShader_06077c48[0x16c];
// src: GUESS (confidence: low) [0x06077db8]
extern const unsigned char g_aucVertexShader_06077db8[0x168];
// src: GUESS (confidence: low) [0x06077f20]
extern const unsigned char g_aucVertexShader_06077f20[0x14c];
// src: GUESS (confidence: low) [0x06078070]
extern const unsigned char g_aucVertexShader_06078070[0x14c];
// src: GUESS (confidence: low) [0x060781c0]
extern const unsigned char g_aucVertexShader_060781c0[0x148];
// src: GUESS (confidence: low) [0x06078308]
extern const unsigned char g_aucVertexShader_06078308[0x14c];
// src: GUESS (confidence: low) [0x06078458]
extern const unsigned char g_aucVertexShader_06078458[0x14c];
// src: GUESS (confidence: low) [0x060785a8]
extern const unsigned char g_aucVertexShader_060785a8[0x148];
// src: GUESS (confidence: low) [0x060786f0]
extern const unsigned char g_aucVertexShader_060786f0[0x1b0];
// src: GUESS (confidence: low) [0x060788a0]
extern const unsigned char g_aucVertexShader_060788a0[0x1b0];
// src: GUESS (confidence: low) [0x06078a50]
extern const unsigned char g_aucVertexShader_06078a50[0x1ac];
// src: GUESS (confidence: low) [0x06078c00]
extern const unsigned char g_aucVertexShader_06078c00[0x178];
// src: GUESS (confidence: low) [0x06078d78]
extern const unsigned char g_aucVertexShader_06078d78[0x178];
// src: GUESS (confidence: low) [0x06078ef0]
extern const unsigned char g_aucVertexShader_06078ef0[0x174];
// src: GUESS (confidence: low) [0x06079068]
extern const unsigned char g_aucPixelShader_06079068[0xadbc];
// src: GUESS (confidence: low) [0x06083e28]
extern const unsigned char g_aucPixelShader_06083e28[0xad8c];
// src: GUESS (confidence: low) [0x0608ebb8]
extern const unsigned char g_aucPixelShader_0608ebb8[0xad88];
// src: GUESS (confidence: low) [0x06099940]
extern const unsigned char g_aucPixelShader_06099940[0xad4c];
// src: GUESS (confidence: low) [0x060a4690]
extern const unsigned char g_aucPixelShader_060a4690[0xad1c];
// src: GUESS (confidence: low) [0x060af3b0]
extern const unsigned char g_aucPixelShader_060af3b0[0xf8];
// src: GUESS (confidence: low) [0x060af4a8]
extern const unsigned char g_aucPixelShader_060af4a8[0xf8];
// src: GUESS (confidence: low) [0x060af5a0]
extern const unsigned char g_aucPixelShader_060af5a0[0xf4];
// src: GUESS (confidence: low) [0x060af698]
extern const unsigned char g_aucPixelShader_060af698[0xb4];
// src: GUESS (confidence: low) [0x060af750]
extern const unsigned char g_aucPixelShader_060af750[0xb4];
// src: GUESS (confidence: low) [0x060af808]
extern const unsigned char g_aucPixelShader_060af808[0xb0];
// src: GUESS (confidence: low) [0x060af8b8]
extern const unsigned char g_aucPixelShader_060af8b8[0x190];
// src: GUESS (confidence: low) [0x060afa48]
extern const unsigned char g_aucPixelShader_060afa48[0x190];
// src: GUESS (confidence: low) [0x060afbd8]
extern const unsigned char g_aucPixelShader_060afbd8[0x18c];
// src: GUESS (confidence: low) [0x060afd68]
extern const unsigned char g_aucPixelShader_060afd68[0x11c];
// src: GUESS (confidence: low) [0x060afe88]
extern const unsigned char g_aucPixelShader_060afe88[0x11c];
// src: GUESS (confidence: low) [0x060affa8]
extern const unsigned char g_aucPixelShader_060affa8[0x118];
// src: GUESS (confidence: low) [0x060b00c0]
extern const unsigned char g_aucPixelShader_060b00c0[0x165c];
// src: GUESS (confidence: low) [0x060b1720]
extern const unsigned char g_aucPixelShader_060b1720[0x15f4];
// src: GUESS (confidence: low) [0x060b2d18]
extern const unsigned char g_aucPixelShader_060b2d18[0x15c0];
// src: GUESS (confidence: low) [0x060b42d8]
extern const unsigned char g_aucPixelShader_060b42d8[0x21f8];
// src: GUESS (confidence: low) [0x060b64d0]
extern const unsigned char g_aucPixelShader_060b64d0[0x2158];
// src: GUESS (confidence: low) [0x060b8628]
extern const unsigned char g_aucPixelShader_060b8628[0x2154];
// src: GUESS (confidence: low) [0x060ba780]
extern const unsigned char g_aucPixelShader_060ba780[0x2578];
// src: GUESS (confidence: low) [0x060bccf8]
extern const unsigned char g_aucPixelShader_060bccf8[0x24d8];
// src: GUESS (confidence: low) [0x060bf1d0]
extern const unsigned char g_aucPixelShader_060bf1d0[0x24d4];
// src: GUESS (confidence: low) [0x060c16a8]
extern const unsigned char g_aucPixelShader_060c16a8[0x1498];
// src: GUESS (confidence: low) [0x060c2b40]
extern const unsigned char g_aucPixelShader_060c2b40[0x1470];
// src: GUESS (confidence: low) [0x060c3fb0]
extern const unsigned char g_aucPixelShader_060c3fb0[0x154];
// src: GUESS (confidence: low) [0x060c4108]
extern const unsigned char g_aucPixelShader_060c4108[0x154];
// src: GUESS (confidence: low) [0x060c4260]
extern const unsigned char g_aucPixelShader_060c4260[0x150];
// src: GUESS (confidence: low) [0x060c43b0]
extern const unsigned char g_aucPixelShader_060c43b0[0x1a8];
// src: GUESS (confidence: low) [0x060c4558]
extern const unsigned char g_aucPixelShader_060c4558[0x1a8];
// src: GUESS (confidence: low) [0x060c4700]
extern const unsigned char g_aucPixelShader_060c4700[0x1a4];
// src: GUESS (confidence: low) [0x060c48a8]
extern const unsigned char g_aucPixelShader_060c48a8[0xae4c];
// src: GUESS (confidence: low) [0x060cf6f8]
extern const unsigned char g_aucPixelShader_060cf6f8[0xae14];
// src: GUESS (confidence: low) [0x060da510]
extern const unsigned char g_aucPixelShader_060da510[0xae10];
// src: GUESS (confidence: low) [0x060e5320]
extern const unsigned char g_aucPixelShader_060e5320[0xad3c];
// src: GUESS (confidence: low) [0x060f0060]
extern const unsigned char g_aucPixelShader_060f0060[0xad04];
// src: GUESS (confidence: low) [0x060fad68]
extern const unsigned char g_aucPixelShader_060fad68[0x224];
// src: GUESS (confidence: low) [0x060faf90]
extern const unsigned char g_aucPixelShader_060faf90[0x21c];
// src: GUESS (confidence: low) [0x060fb1b0]
extern const unsigned char g_aucPixelShader_060fb1b0[0x218];
// src: GUESS (confidence: low) [0x060fb3c8]
extern const unsigned char g_aucPixelShader_060fb3c8[0x1a0];
// src: GUESS (confidence: low) [0x060fb568]
extern const unsigned char g_aucPixelShader_060fb568[0x198];
// src: GUESS (confidence: low) [0x060fb700]
extern const unsigned char g_aucPixelShader_060fb700[0x194];
// src: GUESS (confidence: low) [0x060fb898]
extern const unsigned char g_aucPixelShader_060fb898[0x16cc];
// src: GUESS (confidence: low) [0x060fcf68]
extern const unsigned char g_aucPixelShader_060fcf68[0x165c];
// src: GUESS (confidence: low) [0x060fe5c8]
extern const unsigned char g_aucPixelShader_060fe5c8[0x1628];
// src: GUESS (confidence: low) [0x060ffbf0]
extern const unsigned char g_aucPixelShader_060ffbf0[0x2268];
// src: GUESS (confidence: low) [0x06101e58]
extern const unsigned char g_aucPixelShader_06101e58[0x21c0];
// src: GUESS (confidence: low) [0x06104018]
extern const unsigned char g_aucPixelShader_06104018[0x21bc];
// src: GUESS (confidence: low) [0x061061d8]
extern const unsigned char g_aucPixelShader_061061d8[0x25e8];
// src: GUESS (confidence: low) [0x061087c0]
extern const unsigned char g_aucPixelShader_061087c0[0x2540];
// src: GUESS (confidence: low) [0x0610ad00]
extern const unsigned char g_aucPixelShader_0610ad00[0x253c];
// src: GUESS (confidence: low) [0x0610d240]
extern const unsigned char g_aucPixelShader_0610d240[0x1508];
// src: GUESS (confidence: low) [0x0610e748]
extern const unsigned char g_aucPixelShader_0610e748[0x14d8];
// src: GUESS (confidence: low) [0x0610fc20]
extern const unsigned char g_aucPixelShader_0610fc20[0x1a8];
// src: GUESS (confidence: low) [0x0610fdc8]
extern const unsigned char g_aucPixelShader_0610fdc8[0x1a0];
// src: GUESS (confidence: low) [0x0610ff68]
extern const unsigned char g_aucPixelShader_0610ff68[0x19c];
// src: GUESS (confidence: low) [0x06110108]
extern const unsigned char g_aucPixelShader_06110108[0x1d0];
// src: GUESS (confidence: low) [0x061102d8]
extern const unsigned char g_aucPixelShader_061102d8[0x1c8];
// src: GUESS (confidence: low) [0x061104a0]
extern const unsigned char g_aucPixelShader_061104a0[0x1c4];
// src: GUESS (confidence: low) [0x06110668]
extern const unsigned char g_aucPixelShader_06110668[0x224];
// src: GUESS (confidence: low) [0x06110890]
extern const unsigned char g_aucPixelShader_06110890[0x21c];
// src: GUESS (confidence: low) [0x06110ab0]
extern const unsigned char g_aucPixelShader_06110ab0[0x218];
// src: GUESS (confidence: low) [0x06110cc8]
extern const unsigned char g_aucPixelShader_06110cc8[0xaeac];
// src: GUESS (confidence: low) [0x0611bb78]
extern const unsigned char g_aucPixelShader_0611bb78[0xae74];
// src: GUESS (confidence: low) [0x061269f0]
extern const unsigned char g_aucPixelShader_061269f0[0xae70];
// src: GUESS (confidence: low) [0x06131860]
extern const unsigned char g_aucPixelShader_06131860[0xae3c];
// src: GUESS (confidence: low) [0x0613c6a0]
extern const unsigned char g_aucPixelShader_0613c6a0[0xae04];
// src: GUESS (confidence: low) [0x061474a8]
extern const unsigned char g_aucPixelShader_061474a8[0x224];
// src: GUESS (confidence: low) [0x061476d0]
extern const unsigned char g_aucPixelShader_061476d0[0x21c];
// src: GUESS (confidence: low) [0x061478f0]
extern const unsigned char g_aucPixelShader_061478f0[0x218];
// src: GUESS (confidence: low) [0x06147b08]
extern const unsigned char g_aucPixelShader_06147b08[0x1a0];
// src: GUESS (confidence: low) [0x06147ca8]
extern const unsigned char g_aucPixelShader_06147ca8[0x198];
// src: GUESS (confidence: low) [0x06147e40]
extern const unsigned char g_aucPixelShader_06147e40[0x194];
// src: GUESS (confidence: low) [0x06147fd8]
extern const unsigned char g_aucPixelShader_06147fd8[0x1760];
// src: GUESS (confidence: low) [0x06149738]
extern const unsigned char g_aucPixelShader_06149738[0x16f0];
// src: GUESS (confidence: low) [0x0614ae28]
extern const unsigned char g_aucPixelShader_0614ae28[0x16bc];
// src: GUESS (confidence: low) [0x0614c4e8]
extern const unsigned char g_aucPixelShader_0614c4e8[0x22fc];
// src: GUESS (confidence: low) [0x0614e7e8]
extern const unsigned char g_aucPixelShader_0614e7e8[0x2254];
// src: GUESS (confidence: low) [0x06150a40]
extern const unsigned char g_aucPixelShader_06150a40[0x2250];
// src: GUESS (confidence: low) [0x06152c90]
extern const unsigned char g_aucPixelShader_06152c90[0x267c];
// src: GUESS (confidence: low) [0x06155310]
extern const unsigned char g_aucPixelShader_06155310[0x25d4];
// src: GUESS (confidence: low) [0x061578e8]
extern const unsigned char g_aucPixelShader_061578e8[0x25d0];
// src: GUESS (confidence: low) [0x06159eb8]
extern const unsigned char g_aucPixelShader_06159eb8[0x159c];
// src: GUESS (confidence: low) [0x0615b458]
extern const unsigned char g_aucPixelShader_0615b458[0x156c];
// src: GUESS (confidence: low) [0x0615c9c8]
extern const unsigned char g_aucPixelShader_0615c9c8[0x1a8];
// src: GUESS (confidence: low) [0x0615cb70]
extern const unsigned char g_aucPixelShader_0615cb70[0x1a0];
// src: GUESS (confidence: low) [0x0615cd10]
extern const unsigned char g_aucPixelShader_0615cd10[0x19c];
// src: GUESS (confidence: low) [0x0615ceb0]
extern const unsigned char g_aucPixelShader_0615ceb0[0x23c];
// src: GUESS (confidence: low) [0x0615d0f0]
extern const unsigned char g_aucPixelShader_0615d0f0[0x234];
// src: GUESS (confidence: low) [0x0615d328]
extern const unsigned char g_aucPixelShader_0615d328[0x230];
// src: GUESS (confidence: low) [0x0615d558]
extern const unsigned char g_aucPixelShader_0615d558[0x1d0];
// src: GUESS (confidence: low) [0x0615d728]
extern const unsigned char g_aucPixelShader_0615d728[0x1c8];
// src: GUESS (confidence: low) [0x0615d8f0]
extern const unsigned char g_aucPixelShader_0615d8f0[0x1c4];
// src: GUESS (confidence: low) [0x0615dab8]
extern const unsigned char g_aucPixelShader_0615dab8[0x224];
// src: GUESS (confidence: low) [0x0615dce0]
extern const unsigned char g_aucPixelShader_0615dce0[0x21c];
// src: GUESS (confidence: low) [0x0615df00]
extern const unsigned char g_aucPixelShader_0615df00[0x218];
// src: GUESS (confidence: low) [0x0615e118]
extern const unsigned char g_aucPixelShader_0615e118[0x7ad8];
// src: GUESS (confidence: low) [0x06165bf0]
extern const unsigned char g_aucPixelShader_06165bf0[0x7a90];
// src: GUESS (confidence: low) [0x0616d680]
extern const unsigned char g_aucPixelShader_0616d680[0x7a8c];
// src: GUESS (confidence: low) [0x06175110]
extern const unsigned char g_aucPixelShader_06175110[0x7b20];
// src: GUESS (confidence: low) [0x0617cc30]
extern const unsigned char g_aucPixelShader_0617cc30[0x7ac8];
// src: GUESS (confidence: low) [0x061846f8]
extern const unsigned char g_aucPixelShader_061846f8[0x16b4];
// src: GUESS (confidence: low) [0x06185db0]
extern const unsigned char g_aucPixelShader_06185db0[0x163c];
// src: GUESS (confidence: low) [0x061873f0]
extern const unsigned char g_aucPixelShader_061873f0[0x1638];
// src: GUESS (confidence: low) [0x06188a28]
extern const unsigned char g_aucPixelShader_06188a28[0x224c];
// src: GUESS (confidence: low) [0x0618ac78]
extern const unsigned char g_aucPixelShader_0618ac78[0x219c];
// src: GUESS (confidence: low) [0x0618ce18]
extern const unsigned char g_aucPixelShader_0618ce18[0x2198];
// src: GUESS (confidence: low) [0x0618efb0]
extern const unsigned char g_aucPixelShader_0618efb0[0x25c0];
// src: GUESS (confidence: low) [0x06191570]
extern const unsigned char g_aucPixelShader_06191570[0x2510];
// src: GUESS (confidence: low) [0x06193a80]
extern const unsigned char g_aucPixelShader_06193a80[0x250c];
// src: GUESS (confidence: low) [0x06195f90]
extern const unsigned char g_aucPixelShader_06195f90[0x14f0];
// src: GUESS (confidence: low) [0x06197480]
extern const unsigned char g_aucPixelShader_06197480[0x14b8];
// src: GUESS (confidence: low) [0x06198938]
extern const unsigned char g_aucPixelShader_06198938[0x7a58];
// src: GUESS (confidence: low) [0x061a0390]
extern const unsigned char g_aucPixelShader_061a0390[0x7a10];
// src: GUESS (confidence: low) [0x061a7da0]
extern const unsigned char g_aucPixelShader_061a7da0[0x7a0c];
// src: GUESS (confidence: low) [0x061af7b0]
extern const unsigned char g_aucPixelShader_061af7b0[0x7aa0];
// src: GUESS (confidence: low) [0x061b7250]
extern const unsigned char g_aucPixelShader_061b7250[0x7a48];
// src: GUESS (confidence: low) [0x061bec98]
extern const unsigned char g_aucPixelShader_061bec98[0x1620];
// src: GUESS (confidence: low) [0x061c02b8]
extern const unsigned char g_aucPixelShader_061c02b8[0x15a8];
// src: GUESS (confidence: low) [0x061c1860]
extern const unsigned char g_aucPixelShader_061c1860[0x15a4];
// src: GUESS (confidence: low) [0x061c2e08]
extern const unsigned char g_aucPixelShader_061c2e08[0x21b8];
// src: GUESS (confidence: low) [0x061c4fc0]
extern const unsigned char g_aucPixelShader_061c4fc0[0x2108];
// src: GUESS (confidence: low) [0x061c70c8]
extern const unsigned char g_aucPixelShader_061c70c8[0x2104];
// src: GUESS (confidence: low) [0x061c91d0]
extern const unsigned char g_aucPixelShader_061c91d0[0x252c];
// src: GUESS (confidence: low) [0x061cb700]
extern const unsigned char g_aucPixelShader_061cb700[0x247c];
// src: GUESS (confidence: low) [0x061cdb80]
extern const unsigned char g_aucPixelShader_061cdb80[0x2478];
// src: GUESS (confidence: low) [0x061cfff8]
extern const unsigned char g_aucPixelShader_061cfff8[0x145c];
// src: GUESS (confidence: low) [0x061d1458]
extern const unsigned char g_aucPixelShader_061d1458[0x1424];
// src: GUESS (confidence: low) [0x061d2880]
extern const unsigned char g_aucPixelShader_061d2880[0x79e8];
// src: GUESS (confidence: low) [0x061da268]
extern const unsigned char g_aucPixelShader_061da268[0x79a8];
// src: GUESS (confidence: low) [0x061e1c10]
extern const unsigned char g_aucPixelShader_061e1c10[0x79a4];
// src: GUESS (confidence: low) [0x061e95b8]
extern const unsigned char g_aucPixelShader_061e95b8[0x7a30];
// src: GUESS (confidence: low) [0x061f0fe8]
extern const unsigned char g_aucPixelShader_061f0fe8[0x79e0];
// src: GUESS (confidence: low) [0x061f89c8]
extern const unsigned char g_aucPixelShader_061f89c8[0x15b0];
// src: GUESS (confidence: low) [0x061f9f78]
extern const unsigned char g_aucPixelShader_061f9f78[0x1540];
// src: GUESS (confidence: low) [0x061fb4b8]
extern const unsigned char g_aucPixelShader_061fb4b8[0x153c];
// src: GUESS (confidence: low) [0x061fc9f8]
extern const unsigned char g_aucPixelShader_061fc9f8[0x2148];
// src: GUESS (confidence: low) [0x061feb40]
extern const unsigned char g_aucPixelShader_061feb40[0x20a0];
// src: GUESS (confidence: low) [0x06200be0]
extern const unsigned char g_aucPixelShader_06200be0[0x209c];
// src: GUESS (confidence: low) [0x06202c80]
extern const unsigned char g_aucPixelShader_06202c80[0x24bc];
// src: GUESS (confidence: low) [0x06205140]
extern const unsigned char g_aucPixelShader_06205140[0x2414];
// src: GUESS (confidence: low) [0x06207558]
extern const unsigned char g_aucPixelShader_06207558[0x2410];
// src: GUESS (confidence: low) [0x06209968]
extern const unsigned char g_aucPixelShader_06209968[0x13ec];
// src: GUESS (confidence: low) [0x0620ad58]
extern const unsigned char g_aucPixelShader_0620ad58[0x13bc];
// src: GUESS (confidence: low) [0x0620c118]
extern const unsigned char g_aucPixelShader_0620c118[0xb4];
// src: GUESS (confidence: low) [0x0620c1d0]
extern const unsigned char g_aucPixelShader_0620c1d0[0xb4];
// src: GUESS (confidence: low) [0x0620c288]
extern const unsigned char g_aucPixelShader_0620c288[0xb0];
// src: GUESS (confidence: low) [0x0620c338]
extern const unsigned char g_aucPixelShader_0620c338[0xadf4];
// src: GUESS (confidence: low) [0x06217130]
extern const unsigned char g_aucPixelShader_06217130[0xadc4];
// src: GUESS (confidence: low) [0x06221ef8]
extern const unsigned char g_aucPixelShader_06221ef8[0xadc0];
// src: GUESS (confidence: low) [0x0622ccb8]
extern const unsigned char g_aucPixelShader_0622ccb8[0xad84];
// src: GUESS (confidence: low) [0x06237a40]
extern const unsigned char g_aucPixelShader_06237a40[0xad54];
// src: GUESS (confidence: low) [0x06242798]
extern const unsigned char g_aucPixelShader_06242798[0x1694];
// src: GUESS (confidence: low) [0x06243e30]
extern const unsigned char g_aucPixelShader_06243e30[0x162c];
// src: GUESS (confidence: low) [0x06245460]
extern const unsigned char g_aucPixelShader_06245460[0x15f8];
// src: GUESS (confidence: low) [0x06246a58]
extern const unsigned char g_aucPixelShader_06246a58[0x2230];
// src: GUESS (confidence: low) [0x06248c88]
extern const unsigned char g_aucPixelShader_06248c88[0x2190];
// src: GUESS (confidence: low) [0x0624ae18]
extern const unsigned char g_aucPixelShader_0624ae18[0x218c];
// src: GUESS (confidence: low) [0x0624cfa8]
extern const unsigned char g_aucPixelShader_0624cfa8[0x25b0];
// src: GUESS (confidence: low) [0x0624f558]
extern const unsigned char g_aucPixelShader_0624f558[0x2510];
// src: GUESS (confidence: low) [0x06251a68]
extern const unsigned char g_aucPixelShader_06251a68[0x250c];
// src: GUESS (confidence: low) [0x06253f78]
extern const unsigned char g_aucPixelShader_06253f78[0x14d0];
// src: GUESS (confidence: low) [0x06255448]
extern const unsigned char g_aucPixelShader_06255448[0x14a8];
// src: GUESS (confidence: low) [0x062568f0]
extern const unsigned char g_aucPixelShader_062568f0[0x8d0c];
// src: GUESS (confidence: low) [0x0625f600]
extern const unsigned char g_aucPixelShader_0625f600[0x8cec];
// src: GUESS (confidence: low) [0x062682f0]
extern const unsigned char g_aucPixelShader_062682f0[0x8ce8];
// src: GUESS (confidence: low) [0x06270fd8]
extern const unsigned char g_aucPixelShader_06270fd8[0x8c88];
// src: GUESS (confidence: low) [0x06279c60]
extern const unsigned char g_aucPixelShader_06279c60[0x8c68];
// src: GUESS (confidence: low) [0x062828c8]
extern const unsigned char g_aucPixelShader_062828c8[0x140c];
// src: GUESS (confidence: low) [0x06283cd8]
extern const unsigned char g_aucPixelShader_06283cd8[0x13ac];
// src: GUESS (confidence: low) [0x06285088]
extern const unsigned char g_aucPixelShader_06285088[0x1380];
// src: GUESS (confidence: low) [0x06286408]
extern const unsigned char g_aucPixelShader_06286408[0x1fc4];
// src: GUESS (confidence: low) [0x062883d0]
extern const unsigned char g_aucPixelShader_062883d0[0x1f2c];
// src: GUESS (confidence: low) [0x0628a300]
extern const unsigned char g_aucPixelShader_0628a300[0x1f28];
// src: GUESS (confidence: low) [0x0628c228]
extern const unsigned char g_aucPixelShader_0628c228[0x2328];
// src: GUESS (confidence: low) [0x0628e550]
extern const unsigned char g_aucPixelShader_0628e550[0x2290];
// src: GUESS (confidence: low) [0x062907e0]
extern const unsigned char g_aucPixelShader_062907e0[0x228c];
// src: GUESS (confidence: low) [0x06292a70]
extern const unsigned char g_aucPixelShader_06292a70[0x1248];
// src: GUESS (confidence: low) [0x06293cb8]
extern const unsigned char g_aucPixelShader_06293cb8[0x1228];
// src: GUESS (confidence: low) [0x06294ee0]
extern const unsigned char g_aucPixelShader_06294ee0[0x424];
// src: GUESS (confidence: low) [0x06295308]
extern const unsigned char g_aucPixelShader_06295308[0x40c];
// src: GUESS (confidence: low) [0x06295718]
extern const unsigned char g_aucPixelShader_06295718[0x408];
// src: GUESS (confidence: low) [0x06295b20]
extern const unsigned char g_aucPixelShader_06295b20[0x712c];
// src: GUESS (confidence: low) [0x0629cc50]
extern const unsigned char g_aucPixelShader_0629cc50[0x711c];
// src: GUESS (confidence: low) [0x062a3d70]
extern const unsigned char g_aucPixelShader_062a3d70[0x7118];
// src: GUESS (confidence: low) [0x062aae88]
extern const unsigned char g_aucPixelShader_062aae88[0x7140];
// src: GUESS (confidence: low) [0x062b1fc8]
extern const unsigned char g_aucPixelShader_062b1fc8[0x7130];
// src: GUESS (confidence: low) [0x062b90f8]
extern const unsigned char g_aucPixelShader_062b90f8[0xec8];
// src: GUESS (confidence: low) [0x062b9fc0]
extern const unsigned char g_aucPixelShader_062b9fc0[0xe90];
// src: GUESS (confidence: low) [0x062bae50]
extern const unsigned char g_aucPixelShader_062bae50[0xe64];
// src: GUESS (confidence: low) [0x062bbcb8]
extern const unsigned char g_aucPixelShader_062bbcb8[0xaa8];
// src: GUESS (confidence: low) [0x062bc760]
extern const unsigned char g_aucPixelShader_062bc760[0xa88];
// src: GUESS (confidence: low) [0x062bd1e8]
extern const unsigned char g_aucPixelShader_062bd1e8[0xa84];
// src: GUESS (confidence: low) [0x062bdc70]
extern const unsigned char g_aucPixelShader_062bdc70[0xe3c];
// src: GUESS (confidence: low) [0x062beab0]
extern const unsigned char g_aucPixelShader_062beab0[0xe1c];
// src: GUESS (confidence: low) [0x062bf8d0]
extern const unsigned char g_aucPixelShader_062bf8d0[0xe18];
// src: GUESS (confidence: low) [0x062c06e8]
extern const unsigned char g_aucPixelShader_062c06e8[0x234];
// src: GUESS (confidence: low) [0x062c0920]
extern const unsigned char g_aucPixelShader_062c0920[0x22c];
// src: GUESS (confidence: low) [0x062c0b50]
extern const unsigned char g_aucPixelShader_062c0b50[0x228];
// src: GUESS (confidence: low) [0x062c0d78]
extern const unsigned char g_aucPixelShader_062c0d78[0x358];
// src: GUESS (confidence: low) [0x062c10d0]
extern const unsigned char g_aucPixelShader_062c10d0[0x350];
// src: GUESS (confidence: low) [0x062c1420]
extern const unsigned char g_aucPixelShader_062c1420[0x34c];
// src: GUESS (confidence: low) [0x062c1770]
extern const unsigned char g_aucPixelShader_062c1770[0x224];
// src: GUESS (confidence: low) [0x062c1998]
extern const unsigned char g_aucPixelShader_062c1998[0x224];
// src: GUESS (confidence: low) [0x062c1bc0]
extern const unsigned char g_aucPixelShader_062c1bc0[0x220];
// src: GUESS (confidence: low) [0x062c1de0]
extern const unsigned char g_aucPixelShader_062c1de0[0xb604];
// src: GUESS (confidence: low) [0x062cd3e8]
extern const unsigned char g_aucPixelShader_062cd3e8[0xb5e4];
// src: GUESS (confidence: low) [0x062d89d0]
extern const unsigned char g_aucPixelShader_062d89d0[0xb5e0];
// src: GUESS (confidence: low) [0x062e3fb0]
extern const unsigned char g_aucPixelShader_062e3fb0[0x1580];
// src: GUESS (confidence: low) [0x062e5530]
extern const unsigned char g_aucPixelShader_062e5530[0x1518];
// src: GUESS (confidence: low) [0x062e6a48]
extern const unsigned char g_aucPixelShader_062e6a48[0x14ec];
// src: GUESS (confidence: low) [0x062e7f38]
extern const unsigned char g_aucPixelShader_062e7f38[0x2138];
// src: GUESS (confidence: low) [0x062ea070]
extern const unsigned char g_aucPixelShader_062ea070[0x2098];
// src: GUESS (confidence: low) [0x062ec108]
extern const unsigned char g_aucPixelShader_062ec108[0x2094];
// src: GUESS (confidence: low) [0x062ee1a0]
extern const unsigned char g_aucPixelShader_062ee1a0[0x249c];
// src: GUESS (confidence: low) [0x062f0640]
extern const unsigned char g_aucPixelShader_062f0640[0x23fc];
// src: GUESS (confidence: low) [0x062f2a40]
extern const unsigned char g_aucPixelShader_062f2a40[0x23f8];
// src: GUESS (confidence: low) [0x062f4e38]
extern const unsigned char g_aucPixelShader_062f4e38[0x13bc];
// src: GUESS (confidence: low) [0x062f61f8]
extern const unsigned char g_aucPixelShader_062f61f8[0x1394];
// src: GUESS (confidence: low) [0x062f7590]
extern const unsigned char g_aucPixelShader_062f7590[0x8d7c];
// src: GUESS (confidence: low) [0x06300310]
extern const unsigned char g_aucPixelShader_06300310[0x8d6c];
// src: GUESS (confidence: low) [0x06309080]
extern const unsigned char g_aucPixelShader_06309080[0x8d68];
// src: GUESS (confidence: low) [0x06311de8]
extern const unsigned char g_aucPixelShader_06311de8[0x8d88];
// src: GUESS (confidence: low) [0x0631ab70]
extern const unsigned char g_aucPixelShader_0631ab70[0x8d78];
// src: GUESS (confidence: low) [0x063238e8]
extern const unsigned char g_aucPixelShader_063238e8[0xad0];
// src: GUESS (confidence: low) [0x063243b8]
extern const unsigned char g_aucPixelShader_063243b8[0xac0];
// src: GUESS (confidence: low) [0x06324e78]
extern const unsigned char g_aucPixelShader_06324e78[0xabc];
// src: GUESS (confidence: low) [0x06325938]
extern const unsigned char g_aucPixelShader_06325938[0x9a8];
// src: GUESS (confidence: low) [0x063262e0]
extern const unsigned char g_aucPixelShader_063262e0[0x998];
// src: GUESS (confidence: low) [0x06326c78]
extern const unsigned char g_aucPixelShader_06326c78[0x994];
// src: GUESS (confidence: low) [0x06327610]
extern const unsigned char g_aucPixelShader_06327610[0xd18];
// src: GUESS (confidence: low) [0x06328328]
extern const unsigned char g_aucPixelShader_06328328[0xd08];
// src: GUESS (confidence: low) [0x06329030]
extern const unsigned char g_aucPixelShader_06329030[0xd04];
// src: GUESS (confidence: low) [0x06329d38]
extern const unsigned char g_aucPixelShader_06329d38[0x1d8];
// src: GUESS (confidence: low) [0x06329f10]
extern const unsigned char g_aucPixelShader_06329f10[0x1d8];
// src: GUESS (confidence: low) [0x0632a0e8]
extern const unsigned char g_aucPixelShader_0632a0e8[0x1d4];
// src: GUESS (confidence: low) [0x0632a2c0]
extern const unsigned char g_aucPixelShader_0632a2c0[0xcd0c];
// src: GUESS (confidence: low) [0x06336fd0]
extern const unsigned char g_aucPixelShader_06336fd0[0xccd4];
// src: GUESS (confidence: low) [0x06343ca8]
extern const unsigned char g_aucPixelShader_06343ca8[0xccd0];
// src: GUESS (confidence: low) [0x06350978]
extern const unsigned char g_aucPixelShader_06350978[0xcc90];
// src: GUESS (confidence: low) [0x0635d608]
extern const unsigned char g_aucPixelShader_0635d608[0xcc58];
// src: GUESS (confidence: low) [0x0636a260]
extern const unsigned char g_aucPixelShader_0636a260[0x1908];
// src: GUESS (confidence: low) [0x0636bb68]
extern const unsigned char g_aucPixelShader_0636bb68[0x18a0];
// src: GUESS (confidence: low) [0x0636d408]
extern const unsigned char g_aucPixelShader_0636d408[0x186c];
// src: GUESS (confidence: low) [0x0636ec78]
extern const unsigned char g_aucPixelShader_0636ec78[0x24c4];
// src: GUESS (confidence: low) [0x06371140]
extern const unsigned char g_aucPixelShader_06371140[0x2424];
// src: GUESS (confidence: low) [0x06373568]
extern const unsigned char g_aucPixelShader_06373568[0x2420];
// src: GUESS (confidence: low) [0x06375988]
extern const unsigned char g_aucPixelShader_06375988[0x2824];
// src: GUESS (confidence: low) [0x063781b0]
extern const unsigned char g_aucPixelShader_063781b0[0x2784];
// src: GUESS (confidence: low) [0x0637a938]
extern const unsigned char g_aucPixelShader_0637a938[0x2780];
// src: GUESS (confidence: low) [0x0637d0b8]
extern const unsigned char g_aucPixelShader_0637d0b8[0x1754];
// src: GUESS (confidence: low) [0x0637e810]
extern const unsigned char g_aucPixelShader_0637e810[0x172c];
// src: GUESS (confidence: low) [0x0637ff40]
extern const unsigned char g_aucPixelShader_0637ff40[0xcd7c];
// src: GUESS (confidence: low) [0x0638ccc0]
extern const unsigned char g_aucPixelShader_0638ccc0[0xcd3c];
// src: GUESS (confidence: low) [0x06399a00]
extern const unsigned char g_aucPixelShader_06399a00[0xcd38];
// src: GUESS (confidence: low) [0x063a6738]
extern const unsigned char g_aucPixelShader_063a6738[0xcd00];
// src: GUESS (confidence: low) [0x063b3438]
extern const unsigned char g_aucPixelShader_063b3438[0xccc0];
// src: GUESS (confidence: low) [0x063c00f8]
extern const unsigned char g_aucPixelShader_063c00f8[0x1a8];
// src: GUESS (confidence: low) [0x063c02a0]
extern const unsigned char g_aucPixelShader_063c02a0[0x1a8];
// src: GUESS (confidence: low) [0x063c0448]
extern const unsigned char g_aucPixelShader_063c0448[0x1a4];
// src: GUESS (confidence: low) [0x063c05f0]
extern const unsigned char g_aucPixelShader_063c05f0[0x1978];
// src: GUESS (confidence: low) [0x063c1f68]
extern const unsigned char g_aucPixelShader_063c1f68[0x1908];
// src: GUESS (confidence: low) [0x063c3870]
extern const unsigned char g_aucPixelShader_063c3870[0x18d4];
// src: GUESS (confidence: low) [0x063c5148]
extern const unsigned char g_aucPixelShader_063c5148[0x2534];
// src: GUESS (confidence: low) [0x063c7680]
extern const unsigned char g_aucPixelShader_063c7680[0x248c];
// src: GUESS (confidence: low) [0x063c9b10]
extern const unsigned char g_aucPixelShader_063c9b10[0x2488];
// src: GUESS (confidence: low) [0x063cbf98]
extern const unsigned char g_aucPixelShader_063cbf98[0x2894];
// src: GUESS (confidence: low) [0x063ce830]
extern const unsigned char g_aucPixelShader_063ce830[0x27ec];
// src: GUESS (confidence: low) [0x063d1020]
extern const unsigned char g_aucPixelShader_063d1020[0x27e8];
// src: GUESS (confidence: low) [0x063d3808]
extern const unsigned char g_aucPixelShader_063d3808[0x17c4];
// src: GUESS (confidence: low) [0x063d4fd0]
extern const unsigned char g_aucPixelShader_063d4fd0[0x1794];
// src: GUESS (confidence: low) [0x063d6768]
extern const unsigned char g_aucPixelShader_063d6768[0xcdfc];
// src: GUESS (confidence: low) [0x063e3568]
extern const unsigned char g_aucPixelShader_063e3568[0xcdbc];
// src: GUESS (confidence: low) [0x063f0328]
extern const unsigned char g_aucPixelShader_063f0328[0xcdb8];
// src: GUESS (confidence: low) [0x063fd0e0]
extern const unsigned char g_aucPixelShader_063fd0e0[0xcd80];
// src: GUESS (confidence: low) [0x06409e60]
extern const unsigned char g_aucPixelShader_06409e60[0xcd40];
// src: GUESS (confidence: low) [0x06416ba0]
extern const unsigned char g_aucPixelShader_06416ba0[0x1950];
// src: GUESS (confidence: low) [0x064184f0]
extern const unsigned char g_aucPixelShader_064184f0[0x18e0];
// src: GUESS (confidence: low) [0x06419dd0]
extern const unsigned char g_aucPixelShader_06419dd0[0x18ac];
// src: GUESS (confidence: low) [0x0641b680]
extern const unsigned char g_aucPixelShader_0641b680[0x25c8];
// src: GUESS (confidence: low) [0x0641dc48]
extern const unsigned char g_aucPixelShader_0641dc48[0x2520];
// src: GUESS (confidence: low) [0x06420168]
extern const unsigned char g_aucPixelShader_06420168[0x251c];
// src: GUESS (confidence: low) [0x06422688]
extern const unsigned char g_aucPixelShader_06422688[0x2928];
// src: GUESS (confidence: low) [0x06424fb0]
extern const unsigned char g_aucPixelShader_06424fb0[0x2880];
// src: GUESS (confidence: low) [0x06427830]
extern const unsigned char g_aucPixelShader_06427830[0x287c];
// src: GUESS (confidence: low) [0x0642a0b0]
extern const unsigned char g_aucPixelShader_0642a0b0[0x1858];
// src: GUESS (confidence: low) [0x0642b908]
extern const unsigned char g_aucPixelShader_0642b908[0x1828];
// src: GUESS (confidence: low) [0x0642d130]
extern const unsigned char g_aucPixelShader_0642d130[0x51b8];
// src: GUESS (confidence: low) [0x064322e8]
extern const unsigned char g_aucPixelShader_064322e8[0x51a0];
// src: GUESS (confidence: low) [0x06437488]
extern const unsigned char g_aucPixelShader_06437488[0x519c];
// src: GUESS (confidence: low) [0x0643c628]
extern const unsigned char g_aucPixelShader_0643c628[0x51b8];
// src: GUESS (confidence: low) [0x064417e0]
extern const unsigned char g_aucPixelShader_064417e0[0x51a0];
// src: GUESS (confidence: low) [0x06446980]
extern const unsigned char g_aucPixelShader_06446980[0x7e0];
// src: GUESS (confidence: low) [0x06447160]
extern const unsigned char g_aucPixelShader_06447160[0x7c8];
// src: GUESS (confidence: low) [0x06447928]
extern const unsigned char g_aucPixelShader_06447928[0x7c4];
// src: GUESS (confidence: low) [0x064480f0]
extern const unsigned char g_aucPixelShader_064480f0[0x6c0];
// src: GUESS (confidence: low) [0x064487b0]
extern const unsigned char g_aucPixelShader_064487b0[0x6a8];
// src: GUESS (confidence: low) [0x06448e58]
extern const unsigned char g_aucPixelShader_06448e58[0x6a4];
// src: GUESS (confidence: low) [0x06449500]
extern const unsigned char g_aucPixelShader_06449500[0xa48];
// src: GUESS (confidence: low) [0x06449f48]
extern const unsigned char g_aucPixelShader_06449f48[0xa30];
// src: GUESS (confidence: low) [0x0644a978]
extern const unsigned char g_aucPixelShader_0644a978[0xa2c];
// src: GUESS (confidence: low) [0x0644b3a8]
extern const unsigned char g_aucPixelShader_0644b3a8[0x1d0];
// src: GUESS (confidence: low) [0x0644b578]
extern const unsigned char g_aucPixelShader_0644b578[0x1c8];
// src: GUESS (confidence: low) [0x0644b740]
extern const unsigned char g_aucPixelShader_0644b740[0x1c4];
// src: GUESS (confidence: low) [0x0644b908]
extern const unsigned char g_aucPixelShader_0644b908[0x559c];
// src: GUESS (confidence: low) [0x06450ea8]
extern const unsigned char g_aucPixelShader_06450ea8[0x5584];
// src: GUESS (confidence: low) [0x06456430]
extern const unsigned char g_aucPixelShader_06456430[0x5580];
// src: GUESS (confidence: low) [0x0645b9b0]
extern const unsigned char g_aucPixelShader_0645b9b0[0x559c];
// src: GUESS (confidence: low) [0x06460f50]
extern const unsigned char g_aucPixelShader_06460f50[0x5584];
// src: GUESS (confidence: low) [0x064664d8]
extern const unsigned char g_aucPixelShader_064664d8[0xa68];
// src: GUESS (confidence: low) [0x06466f40]
extern const unsigned char g_aucPixelShader_06466f40[0xa50];
// src: GUESS (confidence: low) [0x06467990]
extern const unsigned char g_aucPixelShader_06467990[0xa4c];
// src: GUESS (confidence: low) [0x064683e0]
extern const unsigned char g_aucPixelShader_064683e0[0x938];
// src: GUESS (confidence: low) [0x06468d18]
extern const unsigned char g_aucPixelShader_06468d18[0x920];
// src: GUESS (confidence: low) [0x06469638]
extern const unsigned char g_aucPixelShader_06469638[0x91c];
// src: GUESS (confidence: low) [0x06469f58]
extern const unsigned char g_aucPixelShader_06469f58[0xca4];
// src: GUESS (confidence: low) [0x0646ac00]
extern const unsigned char g_aucPixelShader_0646ac00[0xc8c];
// src: GUESS (confidence: low) [0x0646b890]
extern const unsigned char g_aucPixelShader_0646b890[0xc88];
// src: GUESS (confidence: low) [0x0646c518]
extern const unsigned char g_aucPixelShader_0646c518[0x1e8];
// src: GUESS (confidence: low) [0x0646c700]
extern const unsigned char g_aucPixelShader_0646c700[0x1e0];
// src: GUESS (confidence: low) [0x0646c8e0]
extern const unsigned char g_aucPixelShader_0646c8e0[0x1dc];
// src: GUESS (confidence: low) [0x0646cac0]
extern const unsigned char g_aucPixelShader_0646cac0[0x8bcc];
// src: GUESS (confidence: low) [0x06475690]
extern const unsigned char g_aucPixelShader_06475690[0x8bac];
// src: GUESS (confidence: low) [0x0647e240]
extern const unsigned char g_aucPixelShader_0647e240[0x8ba8];
// src: GUESS (confidence: low) [0x06486de8]
extern const unsigned char g_aucPixelShader_06486de8[0x8b48];
// src: GUESS (confidence: low) [0x0648f930]
extern const unsigned char g_aucPixelShader_0648f930[0x8b28];
// src: GUESS (confidence: low) [0x06498458]
extern const unsigned char g_aucPixelShader_06498458[0x1278];
// src: GUESS (confidence: low) [0x064996d0]
extern const unsigned char g_aucPixelShader_064996d0[0x1220];
// src: GUESS (confidence: low) [0x0649a8f0]
extern const unsigned char g_aucPixelShader_0649a8f0[0x11ec];
// src: GUESS (confidence: low) [0x0649bae0]
extern const unsigned char g_aucPixelShader_0649bae0[0x1e34];
// src: GUESS (confidence: low) [0x0649d918]
extern const unsigned char g_aucPixelShader_0649d918[0x1da4];
// src: GUESS (confidence: low) [0x0649f6c0]
extern const unsigned char g_aucPixelShader_0649f6c0[0x1da0];
// src: GUESS (confidence: low) [0x064a1460]
extern const unsigned char g_aucPixelShader_064a1460[0x21b4];
// src: GUESS (confidence: low) [0x064a3618]
extern const unsigned char g_aucPixelShader_064a3618[0x2124];
// src: GUESS (confidence: low) [0x064a5740]
extern const unsigned char g_aucPixelShader_064a5740[0x2120];
// src: GUESS (confidence: low) [0x064a7860]
extern const unsigned char g_aucPixelShader_064a7860[0x8c4c];
// src: GUESS (confidence: low) [0x064b04b0]
extern const unsigned char g_aucPixelShader_064b04b0[0x8c24];
// src: GUESS (confidence: low) [0x064b90d8]
extern const unsigned char g_aucPixelShader_064b90d8[0x8c20];
// src: GUESS (confidence: low) [0x064c1cf8]
extern const unsigned char g_aucPixelShader_064c1cf8[0x8c18];
// src: GUESS (confidence: low) [0x064ca910]
extern const unsigned char g_aucPixelShader_064ca910[0x8bf0];
// src: GUESS (confidence: low) [0x064d3500]
extern const unsigned char g_aucPixelShader_064d3500[0x23c];
// src: GUESS (confidence: low) [0x064d3740]
extern const unsigned char g_aucPixelShader_064d3740[0x234];
// src: GUESS (confidence: low) [0x064d3978]
extern const unsigned char g_aucPixelShader_064d3978[0x230];
// src: GUESS (confidence: low) [0x064d3ba8]
extern const unsigned char g_aucPixelShader_064d3ba8[0x3c4];
// src: GUESS (confidence: low) [0x064d3f70]
extern const unsigned char g_aucPixelShader_064d3f70[0x3bc];
// src: GUESS (confidence: low) [0x064d4330]
extern const unsigned char g_aucPixelShader_064d4330[0x3b8];
// src: GUESS (confidence: low) [0x064d46e8]
extern const unsigned char g_aucPixelShader_064d46e8[0xbc];
// src: GUESS (confidence: low) [0x064d47a8]
extern const unsigned char g_aucPixelShader_064d47a8[0xbc];
// src: GUESS (confidence: low) [0x064d4868]
extern const unsigned char g_aucPixelShader_064d4868[0xb8];
// src: GUESS (confidence: low) [0x064d4920]
extern const unsigned char g_aucPixelShader_064d4920[0x448];
// src: GUESS (confidence: low) [0x064d4d68]
extern const unsigned char g_aucPixelShader_064d4d68[0x440];
// src: GUESS (confidence: low) [0x064d51a8]
extern const unsigned char g_aucPixelShader_064d51a8[0x43c];
// src: GUESS (confidence: low) [0x064d55e8]
extern const unsigned char g_aucPixelShader_064d55e8[0x8d48];
// src: GUESS (confidence: low) [0x064de330]
extern const unsigned char g_aucPixelShader_064de330[0x8d20];
// src: GUESS (confidence: low) [0x064e7050]
extern const unsigned char g_aucPixelShader_064e7050[0x8d1c];
// src: GUESS (confidence: low) [0x064efd70]
extern const unsigned char g_aucPixelShader_064efd70[0x8cc4];
// src: GUESS (confidence: low) [0x064f8a38]
extern const unsigned char g_aucPixelShader_064f8a38[0x8c9c];
// src: GUESS (confidence: low) [0x065016d8]
extern const unsigned char g_aucPixelShader_065016d8[0x1278];
// src: GUESS (confidence: low) [0x06502950]
extern const unsigned char g_aucPixelShader_06502950[0x1220];
// src: GUESS (confidence: low) [0x06503b70]
extern const unsigned char g_aucPixelShader_06503b70[0x11ec];
// src: GUESS (confidence: low) [0x06504d60]
extern const unsigned char g_aucPixelShader_06504d60[0x1e34];
// src: GUESS (confidence: low) [0x06506b98]
extern const unsigned char g_aucPixelShader_06506b98[0x1da4];
// src: GUESS (confidence: low) [0x06508940]
extern const unsigned char g_aucPixelShader_06508940[0x1da0];
// src: GUESS (confidence: low) [0x0650a6e0]
extern const unsigned char g_aucPixelShader_0650a6e0[0x21b4];
// src: GUESS (confidence: low) [0x0650c898]
extern const unsigned char g_aucPixelShader_0650c898[0x2124];
// src: GUESS (confidence: low) [0x0650e9c0]
extern const unsigned char g_aucPixelShader_0650e9c0[0x2120];
// src: GUESS (confidence: low) [0x06510ae0]
extern const unsigned char g_aucPixelShader_06510ae0[0x8c6c];
// src: GUESS (confidence: low) [0x06519750]
extern const unsigned char g_aucPixelShader_06519750[0x8c44];
// src: GUESS (confidence: low) [0x06522398]
extern const unsigned char g_aucPixelShader_06522398[0x8c40];
// src: GUESS (confidence: low) [0x0652afd8]
extern const unsigned char g_aucPixelShader_0652afd8[0x8be8];
// src: GUESS (confidence: low) [0x06533bc0]
extern const unsigned char g_aucPixelShader_06533bc0[0x8bc0];
// src: GUESS (confidence: low) [0x0653c780]
extern const unsigned char g_aucPixelShader_0653c780[0x12e8];
// src: GUESS (confidence: low) [0x0653da68]
extern const unsigned char g_aucPixelShader_0653da68[0x1288];
// src: GUESS (confidence: low) [0x0653ecf0]
extern const unsigned char g_aucPixelShader_0653ecf0[0x1254];
// src: GUESS (confidence: low) [0x0653ff48]
extern const unsigned char g_aucPixelShader_0653ff48[0x1ea4];
// src: GUESS (confidence: low) [0x06541df0]
extern const unsigned char g_aucPixelShader_06541df0[0x1e0c];
// src: GUESS (confidence: low) [0x06543c00]
extern const unsigned char g_aucPixelShader_06543c00[0x1e08];
// src: GUESS (confidence: low) [0x06545a08]
extern const unsigned char g_aucPixelShader_06545a08[0x2224];
// src: GUESS (confidence: low) [0x06547c30]
extern const unsigned char g_aucPixelShader_06547c30[0x218c];
// src: GUESS (confidence: low) [0x06549dc0]
extern const unsigned char g_aucPixelShader_06549dc0[0x2188];
// src: GUESS (confidence: low) [0x0654bf48]
extern const unsigned char g_aucPixelShader_0654bf48[0x8cbc];
// src: GUESS (confidence: low) [0x06554c08]
extern const unsigned char g_aucPixelShader_06554c08[0x8c94];
// src: GUESS (confidence: low) [0x0655d8a0]
extern const unsigned char g_aucPixelShader_0655d8a0[0x8c90];
// src: GUESS (confidence: low) [0x06566530]
extern const unsigned char g_aucPixelShader_06566530[0x8c38];
// src: GUESS (confidence: low) [0x0656f168]
extern const unsigned char g_aucPixelShader_0656f168[0x8c10];
// src: GUESS (confidence: low) [0x06577d78]
extern const unsigned char g_aucPixelShader_06577d78[0x137c];
// src: GUESS (confidence: low) [0x065790f8]
extern const unsigned char g_aucPixelShader_065790f8[0x131c];
// src: GUESS (confidence: low) [0x0657a418]
extern const unsigned char g_aucPixelShader_0657a418[0x12e8];
// src: GUESS (confidence: low) [0x0657b700]
extern const unsigned char g_aucPixelShader_0657b700[0x1f38];
// src: GUESS (confidence: low) [0x0657d638]
extern const unsigned char g_aucPixelShader_0657d638[0x1ea0];
// src: GUESS (confidence: low) [0x0657f4d8]
extern const unsigned char g_aucPixelShader_0657f4d8[0x1e9c];
// src: GUESS (confidence: low) [0x06581378]
extern const unsigned char g_aucPixelShader_06581378[0x22b8];
// src: GUESS (confidence: low) [0x06583630]
extern const unsigned char g_aucPixelShader_06583630[0x2220];
// src: GUESS (confidence: low) [0x06585850]
extern const unsigned char g_aucPixelShader_06585850[0x221c];
// src: GUESS (confidence: low) [0x06587a70]
extern const unsigned char g_aucPixelShader_06587a70[0x23c];
// src: GUESS (confidence: low) [0x06587cb0]
extern const unsigned char g_aucPixelShader_06587cb0[0x234];
// src: GUESS (confidence: low) [0x06587ee8]
extern const unsigned char g_aucPixelShader_06587ee8[0x230];
// src: GUESS (confidence: low) [0x06588118]
extern const unsigned char g_aucPixelShader_06588118[0xd9c];
// src: GUESS (confidence: low) [0x06588eb8]
extern const unsigned char g_aucPixelShader_06588eb8[0xd44];
// src: GUESS (confidence: low) [0x06589c00]
extern const unsigned char g_aucPixelShader_06589c00[0xce8];
// src: GUESS (confidence: low) [0x0658a8e8]
extern const unsigned char g_aucPixelShader_0658a8e8[0x1a78];
// src: GUESS (confidence: low) [0x0658c360]
extern const unsigned char g_aucPixelShader_0658c360[0x19e8];
// src: GUESS (confidence: low) [0x0658dd48]
extern const unsigned char g_aucPixelShader_0658dd48[0x19e4];
// src: GUESS (confidence: low) [0x0658f730]
extern const unsigned char g_aucPixelShader_0658f730[0x1ad4];
// src: GUESS (confidence: low) [0x06591208]
extern const unsigned char g_aucPixelShader_06591208[0x1a44];
// src: GUESS (confidence: low) [0x06592c50]
extern const unsigned char g_aucPixelShader_06592c50[0x1a40];
// src: GUESS (confidence: low) [0x06594690]
extern const unsigned char g_aucPixelShader_06594690[0x2ac];
// src: GUESS (confidence: low) [0x06594940]
extern const unsigned char g_aucPixelShader_06594940[0x29c];
// src: GUESS (confidence: low) [0x06594be0]
extern const unsigned char g_aucPixelShader_06594be0[0x298];
// src: GUESS (confidence: low) [0x06594e78]
extern const unsigned char g_aucPixelShader_06594e78[0xe0c];
// src: GUESS (confidence: low) [0x06595c88]
extern const unsigned char g_aucPixelShader_06595c88[0xdac];
// src: GUESS (confidence: low) [0x06596a38]
extern const unsigned char g_aucPixelShader_06596a38[0xd50];
// src: GUESS (confidence: low) [0x06597788]
extern const unsigned char g_aucPixelShader_06597788[0x1ae8];
// src: GUESS (confidence: low) [0x06599270]
extern const unsigned char g_aucPixelShader_06599270[0x1a50];
// src: GUESS (confidence: low) [0x0659acc0]
extern const unsigned char g_aucPixelShader_0659acc0[0x1a4c];
// src: GUESS (confidence: low) [0x0659c710]
extern const unsigned char g_aucPixelShader_0659c710[0x1b44];
// src: GUESS (confidence: low) [0x0659e258]
extern const unsigned char g_aucPixelShader_0659e258[0x1aac];
// src: GUESS (confidence: low) [0x0659fd08]
extern const unsigned char g_aucPixelShader_0659fd08[0x1aa8];
// src: GUESS (confidence: low) [0x065a17b0]
extern const unsigned char g_aucPixelShader_065a17b0[0x318];
// src: GUESS (confidence: low) [0x065a1ac8]
extern const unsigned char g_aucPixelShader_065a1ac8[0x308];
// src: GUESS (confidence: low) [0x065a1dd0]
extern const unsigned char g_aucPixelShader_065a1dd0[0x304];
// src: GUESS (confidence: low) [0x065a20d8]
extern const unsigned char g_aucPixelShader_065a20d8[0xea0];
// src: GUESS (confidence: low) [0x065a2f78]
extern const unsigned char g_aucPixelShader_065a2f78[0xe40];
// src: GUESS (confidence: low) [0x065a3db8]
extern const unsigned char g_aucPixelShader_065a3db8[0xde4];
// src: GUESS (confidence: low) [0x065a4ba0]
extern const unsigned char g_aucPixelShader_065a4ba0[0x1b7c];
// src: GUESS (confidence: low) [0x065a6720]
extern const unsigned char g_aucPixelShader_065a6720[0x1ae4];
// src: GUESS (confidence: low) [0x065a8208]
extern const unsigned char g_aucPixelShader_065a8208[0x1ae0];
// src: GUESS (confidence: low) [0x065a9ce8]
extern const unsigned char g_aucPixelShader_065a9ce8[0x1bd8];
// src: GUESS (confidence: low) [0x065ab8c0]
extern const unsigned char g_aucPixelShader_065ab8c0[0x1b40];
// src: GUESS (confidence: low) [0x065ad400]
extern const unsigned char g_aucPixelShader_065ad400[0x1b3c];
// src: GUESS (confidence: low) [0x065aef40]
extern const unsigned char g_aucPixelShader_065aef40[0x578];
// src: GUESS (confidence: low) [0x065af4b8]
extern const unsigned char g_aucPixelShader_065af4b8[0x538];
// src: GUESS (confidence: low) [0x065af9f0]
extern const unsigned char g_aucPixelShader_065af9f0[0x534];
// src: GUESS (confidence: low) [0x065aff28]
extern const unsigned char g_aucPixelShader_065aff28[0x578];
// src: GUESS (confidence: low) [0x065b04a0]
extern const unsigned char g_aucPixelShader_065b04a0[0x538];
// src: GUESS (confidence: low) [0x065b09d8]
extern const unsigned char g_aucPixelShader_065b09d8[0x534];
// src: GUESS (confidence: low) [0x065b0f10]
extern const unsigned char g_aucPixelShader_065b0f10[0x91c];
// src: GUESS (confidence: low) [0x065b1830]
extern const unsigned char g_aucPixelShader_065b1830[0x8ac];
// src: GUESS (confidence: low) [0x065b20e0]
extern const unsigned char g_aucPixelShader_065b20e0[0x8a8];
// src: GUESS (confidence: low) [0x065b2988]
extern const unsigned char g_aucPixelShader_065b2988[0x208];
// src: GUESS (confidence: low) [0x065b2b90]
extern const unsigned char g_aucPixelShader_065b2b90[0x1f8];
// src: GUESS (confidence: low) [0x065b2d88]
extern const unsigned char g_aucPixelShader_065b2d88[0x1f4];
// src: GUESS (confidence: low) [0x065b2f80]
extern const unsigned char g_aucPixelShader_065b2f80[0xb4];
// src: GUESS (confidence: low) [0x065b3038]
extern const unsigned char g_aucPixelShader_065b3038[0xb4];
// src: GUESS (confidence: low) [0x065b30f0]
extern const unsigned char g_aucPixelShader_065b30f0[0xb0];
// src: GUESS (confidence: low) [0x065b31a0]
extern const unsigned char g_aucPixelShader_065b31a0[0x79c];
// src: GUESS (confidence: low) [0x065b3940]
extern const unsigned char g_aucPixelShader_065b3940[0x77c];
// src: GUESS (confidence: low) [0x065b40c0]
extern const unsigned char g_aucPixelShader_065b40c0[0x778];
// src: GUESS (confidence: low) [0x065b4838]
extern const unsigned char g_aucPixelShader_065b4838[0x6fc];
// src: GUESS (confidence: low) [0x065b4f38]
extern const unsigned char g_aucPixelShader_065b4f38[0x6e4];
// src: GUESS (confidence: low) [0x065b5620]
extern const unsigned char g_aucPixelShader_065b5620[0x6e0];
// src: GUESS (confidence: low) [0x065b5d00]
extern const unsigned char g_aucPixelShader_065b5d00[0x644];
// src: GUESS (confidence: low) [0x065b6348]
extern const unsigned char g_aucPixelShader_065b6348[0x62c];
// src: GUESS (confidence: low) [0x065b6978]
extern const unsigned char g_aucPixelShader_065b6978[0x628];
// src: GUESS (confidence: low) [0x065b6fa0]
extern const unsigned char g_aucPixelShader_065b6fa0[0x1a8];
// src: GUESS (confidence: low) [0x065b7148]
extern const unsigned char g_aucPixelShader_065b7148[0x1a0];
// src: GUESS (confidence: low) [0x065b72e8]
extern const unsigned char g_aucPixelShader_065b72e8[0x19c];
// src: GUESS (confidence: low) [0x065b7488]
extern const unsigned char g_aucPixelShader_065b7488[0x1d4];
// src: GUESS (confidence: low) [0x065b7660]
extern const unsigned char g_aucPixelShader_065b7660[0x1cc];
// src: GUESS (confidence: low) [0x065b7830]
extern const unsigned char g_aucPixelShader_065b7830[0x1c8];
// src: GUESS (confidence: low) [0x065b79f8]
extern const unsigned char g_aucPixelShader_065b79f8[0x1a0];
// src: GUESS (confidence: low) [0x065b7b98]
extern const unsigned char g_aucPixelShader_065b7b98[0x198];
// src: GUESS (confidence: low) [0x065b7d30]
extern const unsigned char g_aucPixelShader_065b7d30[0x194];
// src: GUESS (confidence: low) [0x065b7ec8]
extern const unsigned char g_aucPixelShader_065b7ec8[0xc5c];
// src: GUESS (confidence: low) [0x065b8b28]
extern const unsigned char g_aucPixelShader_065b8b28[0xc14];
// src: GUESS (confidence: low) [0x065b9740]
extern const unsigned char g_aucPixelShader_065b9740[0xc10];
// src: GUESS (confidence: low) [0x065ba350]
extern const unsigned char g_aucPixelShader_065ba350[0x540];
// src: GUESS (confidence: low) [0x065ba890]
extern const unsigned char g_aucPixelShader_065ba890[0x508];
// src: GUESS (confidence: low) [0x065bad98]
extern const unsigned char g_aucPixelShader_065bad98[0x504];
// src: GUESS (confidence: low) [0x065bb2a0]
extern const unsigned char g_aucPixelShader_065bb2a0[0x540];
// src: GUESS (confidence: low) [0x065bb7e0]
extern const unsigned char g_aucPixelShader_065bb7e0[0x508];
// src: GUESS (confidence: low) [0x065bbce8]
extern const unsigned char g_aucPixelShader_065bbce8[0x504];
// src: GUESS (confidence: low) [0x065bc1f0]
extern const unsigned char g_aucPixelShader_065bc1f0[0x2a4];
// src: GUESS (confidence: low) [0x065bc498]
extern const unsigned char g_aucPixelShader_065bc498[0x28c];
// src: GUESS (confidence: low) [0x065bc728]
extern const unsigned char g_aucPixelShader_065bc728[0x288];
// src: GUESS (confidence: low) [0x065bc9b0]
extern const unsigned char g_aucPixelShader_065bc9b0[0x130];
// src: GUESS (confidence: low) [0x065bcae0]
extern const unsigned char g_aucPixelShader_065bcae0[0x128];
// src: GUESS (confidence: low) [0x065bcc08]
extern const unsigned char g_aucPixelShader_065bcc08[0x124];
// src: GUESS (confidence: low) [0x065bcd30]
extern const unsigned char g_aucPixelShader_065bcd30[0xd0];
// src: GUESS (confidence: low) [0x065bce00]
extern const unsigned char g_aucPixelShader_065bce00[0xd0];
// src: GUESS (confidence: low) [0x065bced0]
extern const unsigned char g_aucPixelShader_065bced0[0xcc];
// src: GUESS (confidence: low) [0x065bcfa0]
extern const unsigned char g_aucVertexShader_065bcfa0[0x484];
// src: GUESS (confidence: low) [0x065bd428]
extern const unsigned char g_aucVertexShader_065bd428[0x484];
// src: GUESS (confidence: low) [0x065bd8b0]
extern const unsigned char g_aucVertexShader_065bd8b0[0x480];
// src: GUESS (confidence: low) [0x065bdd30]
extern const unsigned char g_aucPixelShader_065bdd30[0x3c4];
// src: GUESS (confidence: low) [0x065be0f8]
extern const unsigned char g_aucPixelShader_065be0f8[0x3a4];
// src: GUESS (confidence: low) [0x065be4a0]
extern const unsigned char g_aucPixelShader_065be4a0[0x3a0];
// src: GUESS (confidence: low) [0x065be840]
extern const unsigned char g_aucPixelShader_065be840[0x3f4];
// src: GUESS (confidence: low) [0x065bec38]
extern const unsigned char g_aucPixelShader_065bec38[0x3d4];
// src: GUESS (confidence: low) [0x065bf010]
extern const unsigned char g_aucPixelShader_065bf010[0x3d0];
// src: GUESS (confidence: low) [0x065bf3e0]
extern const unsigned char g_aucPixelShader_065bf3e0[0x634];
// src: GUESS (confidence: low) [0x065bfa18]
extern const unsigned char g_aucPixelShader_065bfa18[0x624];
// src: GUESS (confidence: low) [0x065c0040]
extern const unsigned char g_aucPixelShader_065c0040[0x620];
// src: GUESS (confidence: low) [0x065c0660]
extern const unsigned char g_aucPixelShader_065c0660[0x658];
// src: GUESS (confidence: low) [0x065c0cb8]
extern const unsigned char g_aucPixelShader_065c0cb8[0x648];
// src: GUESS (confidence: low) [0x065c1300]
extern const unsigned char g_aucPixelShader_065c1300[0x644];
// src: GUESS (confidence: low) [0x065c1948]
extern const unsigned char g_aucPixelShader_065c1948[0x287c];
// src: GUESS (confidence: low) [0x065c41c8]
extern const unsigned char g_aucPixelShader_065c41c8[0x278c];
// src: GUESS (confidence: low) [0x065c6958]
extern const unsigned char g_aucPixelShader_065c6958[0x2788];
// src: GUESS (confidence: low) [0x065c90e0]
extern const unsigned char g_aucPixelShader_065c90e0[0x22e4];
// src: GUESS (confidence: low) [0x065cb3c8]
extern const unsigned char g_aucPixelShader_065cb3c8[0x224c];
// src: GUESS (confidence: low) [0x065cd618]
extern const unsigned char g_aucPixelShader_065cd618[0x2248];
// src: GUESS (confidence: low) [0x065cf860]
extern const unsigned char g_aucPixelShader_065cf860[0x6d0];
// src: GUESS (confidence: low) [0x065cff30]
extern const unsigned char g_aucPixelShader_065cff30[0x6b0];
// src: GUESS (confidence: low) [0x065d05e0]
extern const unsigned char g_aucPixelShader_065d05e0[0x6ac];
// src: GUESS (confidence: low) [0x065d0c90]
extern const unsigned char g_aucPixelShader_065d0c90[0x150];
// src: GUESS (confidence: low) [0x065d0de0]
extern const unsigned char g_aucPixelShader_065d0de0[0x150];
// src: GUESS (confidence: low) [0x065d0f30]
extern const unsigned char g_aucPixelShader_065d0f30[0x14c];
// src: GUESS (confidence: low) [0x065d1080]
extern const unsigned char g_aucPixelShader_065d1080[0xb4];
// src: GUESS (confidence: low) [0x065d1138]
extern const unsigned char g_aucPixelShader_065d1138[0xb4];
// src: GUESS (confidence: low) [0x065d11f0]
extern const unsigned char g_aucPixelShader_065d11f0[0xb0];
// src: GUESS (confidence: low) [0x065d12a0]
extern const unsigned char g_aucPixelShader_065d12a0[0x444];
// src: GUESS (confidence: low) [0x065d16e8]
extern const unsigned char g_aucPixelShader_065d16e8[0x42c];
// src: GUESS (confidence: low) [0x065d1b18]
extern const unsigned char g_aucPixelShader_065d1b18[0x428];
// src: GUESS (confidence: low) [0x065d1f40]
extern const unsigned char g_aucPixelShader_065d1f40[0x378];
// src: GUESS (confidence: low) [0x065d22b8]
extern const unsigned char g_aucPixelShader_065d22b8[0x368];
// src: GUESS (confidence: low) [0x065d2620]
extern const unsigned char g_aucPixelShader_065d2620[0x350];
// src: GUESS (confidence: low) [0x065d2970]
extern const unsigned char g_aucVertexShader_065d2970[0x14c];
// src: GUESS (confidence: low) [0x065d2ac0]
extern const unsigned char g_aucVertexShader_065d2ac0[0x14c];
// src: GUESS (confidence: low) [0x065d2c10]
extern const unsigned char g_aucVertexShader_065d2c10[0x148];
// src: GUESS (confidence: low) [0x065d2d58]
extern const unsigned char g_aucPixelShader_065d2d58[0x168];
// src: GUESS (confidence: low) [0x065d2ec0]
extern const unsigned char g_aucPixelShader_065d2ec0[0x160];
// src: GUESS (confidence: low) [0x065d3020]
extern const unsigned char g_aucPixelShader_065d3020[0x15c];
// src: GUESS (confidence: low) [0x065d3180]
extern const unsigned char g_aucVertexShader_065d3180[0x124];
// src: GUESS (confidence: low) [0x065d32a8]
extern const unsigned char g_aucVertexShader_065d32a8[0x124];
// src: GUESS (confidence: low) [0x065d33d0]
extern const unsigned char g_aucVertexShader_065d33d0[0x120];
// src: GUESS (confidence: low) [0x065d34f0]
extern const unsigned char g_aucPixelShader_065d34f0[0x1cf0];
// src: GUESS (confidence: low) [0x065d51e0]
extern const unsigned char g_aucPixelShader_065d51e0[0x1cfc];
// src: GUESS (confidence: low) [0x065d6ee0]
extern const unsigned char g_aucPixelShader_065d6ee0[0x1cf8];
// src: GUESS (confidence: low) [0x065d8bd8]
extern const unsigned char g_aucPixelShader_065d8bd8[0x2914];
// src: GUESS (confidence: low) [0x065db4f0]
extern const unsigned char g_aucPixelShader_065db4f0[0x2a0c];
// src: GUESS (confidence: low) [0x065ddf00]
extern const unsigned char g_aucPixelShader_065ddf00[0x2a08];
// src: GUESS (confidence: low) [0x065e0908]
extern const unsigned char g_aucPixelShader_065e0908[0x130c];
// src: GUESS (confidence: low) [0x065e1c18]
extern const unsigned char g_aucPixelShader_065e1c18[0x1310];
// src: GUESS (confidence: low) [0x065e2f28]
extern const unsigned char g_aucPixelShader_065e2f28[0x136c];
// src: GUESS (confidence: low) [0x065e4298]
extern const unsigned char g_aucPixelShader_065e4298[0x1774];
// src: GUESS (confidence: low) [0x065e5a10]
extern const unsigned char g_aucPixelShader_065e5a10[0x1620];
// src: GUESS (confidence: low) [0x065e7030]
extern const unsigned char g_aucPixelShader_065e7030[0x161c];
// src: GUESS (confidence: low) [0x065e8650]
extern const unsigned char g_aucPixelShader_065e8650[0x3dc0];
// src: GUESS (confidence: low) [0x065ec410]
extern const unsigned char g_aucPixelShader_065ec410[0x3f24];
// src: GUESS (confidence: low) [0x065f0338]
extern const unsigned char g_aucPixelShader_065f0338[0x3f20];
// src: GUESS (confidence: low) [0x065f4258]
extern const unsigned char g_aucVertexShader_065f4258[0x220];
// src: GUESS (confidence: low) [0x065f4478]
extern const unsigned char g_aucVertexShader_065f4478[0x220];
// src: GUESS (confidence: low) [0x065f4698]
extern const unsigned char g_aucVertexShader_065f4698[0x21c];
// src: GUESS (confidence: low) [0x065f48b8]
extern const unsigned char g_aucPixelShader_065f48b8[0xb4];
// src: GUESS (confidence: low) [0x065f4970]
extern const unsigned char g_aucPixelShader_065f4970[0xb4];
// src: GUESS (confidence: low) [0x065f4a28]
extern const unsigned char g_aucPixelShader_065f4a28[0xb0];
// src: GUESS (confidence: low) [0x065f4ad8]
extern const unsigned char g_aucVertexShader_065f4ad8[0x2ac];
// src: GUESS (confidence: low) [0x065f4d88]
extern const unsigned char g_aucVertexShader_065f4d88[0x2ac];
// src: GUESS (confidence: low) [0x065f5038]
extern const unsigned char g_aucVertexShader_065f5038[0x2a8];
// src: GUESS (confidence: low) [0x065f52e0]
extern const unsigned char g_aucVertexShader_065f52e0[0x3f8];
// src: GUESS (confidence: low) [0x065f56d8]
extern const unsigned char g_aucVertexShader_065f56d8[0x3f8];
// src: GUESS (confidence: low) [0x065f5ad0]
extern const unsigned char g_aucVertexShader_065f5ad0[0x3f4];
// src: GUESS (confidence: low) [0x065f5ec8]
extern const unsigned char g_aucPixelShader_065f5ec8[0x90c];
// src: GUESS (confidence: low) [0x065f67d8]
extern const unsigned char g_aucPixelShader_065f67d8[0x8dc];
// src: GUESS (confidence: low) [0x065f70b8]
extern const unsigned char g_aucPixelShader_065f70b8[0x8d8];
// src: GUESS (confidence: low) [0x065f7990]
extern const unsigned char g_aucPixelShader_065f7990[0x1e4];
// src: GUESS (confidence: low) [0x065f7b78]
extern const unsigned char g_aucPixelShader_065f7b78[0x1dc];
// src: GUESS (confidence: low) [0x065f7d58]
extern const unsigned char g_aucPixelShader_065f7d58[0x1d8];
// src: GUESS (confidence: low) [0x065f7f30]
extern const unsigned char g_aucPixelShader_065f7f30[0x518];
// src: GUESS (confidence: low) [0x065f8448]
extern const unsigned char g_aucPixelShader_065f8448[0x500];
// src: GUESS (confidence: low) [0x065f8948]
extern const unsigned char g_aucPixelShader_065f8948[0x4fc];
// src: GUESS (confidence: low) [0x065f8e48]
extern const unsigned char g_aucPixelShader_065f8e48[0xa08];
// src: GUESS (confidence: low) [0x065f9850]
extern const unsigned char g_aucPixelShader_065f9850[0x9d8];
// src: GUESS (confidence: low) [0x065fa228]
extern const unsigned char g_aucPixelShader_065fa228[0x9d4];
// src: GUESS (confidence: low) [0x065fac00]
extern const unsigned char g_aucPixelShader_065fac00[0x2e0];
// src: GUESS (confidence: low) [0x065faee0]
extern const unsigned char g_aucPixelShader_065faee0[0x2d8];
// src: GUESS (confidence: low) [0x065fb1b8]
extern const unsigned char g_aucPixelShader_065fb1b8[0x2d4];
// src: GUESS (confidence: low) [0x065fb490]
extern const unsigned char g_aucPixelShader_065fb490[0x614];
// src: GUESS (confidence: low) [0x065fbaa8]
extern const unsigned char g_aucPixelShader_065fbaa8[0x5fc];
// src: GUESS (confidence: low) [0x065fc0a8]
extern const unsigned char g_aucPixelShader_065fc0a8[0x5f8];
// src: GUESS (confidence: low) [0x065fc6a0]
extern const unsigned char g_aucVertexShader_065fc6a0[0x44c];
// src: GUESS (confidence: low) [0x065fcaf0]
extern const unsigned char g_aucVertexShader_065fcaf0[0x44c];
// src: GUESS (confidence: low) [0x065fcf40]
extern const unsigned char g_aucVertexShader_065fcf40[0x448];
// src: GUESS (confidence: low) [0x065fd388]
extern const unsigned char g_aucPixelShader_065fd388[0x8d8];
// src: GUESS (confidence: low) [0x065fdc60]
extern const unsigned char g_aucPixelShader_065fdc60[0x898];
// src: GUESS (confidence: low) [0x065fe4f8]
extern const unsigned char g_aucPixelShader_065fe4f8[0x894];
// src: GUESS (confidence: low) [0x065fed90]
extern const unsigned char g_aucPixelShader_065fed90[0x8a8];
// src: GUESS (confidence: low) [0x065ff638]
extern const unsigned char g_aucPixelShader_065ff638[0x868];
// src: GUESS (confidence: low) [0x065ffea0]
extern const unsigned char g_aucPixelShader_065ffea0[0x864];
// src: GUESS (confidence: low) [0x06600708]
extern const unsigned char g_aucPixelShader_06600708[0x3f0];
// src: GUESS (confidence: low) [0x06600af8]
extern const unsigned char g_aucPixelShader_06600af8[0x3d8];
// src: GUESS (confidence: low) [0x06600ed0]
extern const unsigned char g_aucPixelShader_06600ed0[0x3d4];
// src: GUESS (confidence: low) [0x066012a8]
extern const unsigned char g_aucVertexShader_066012a8[0x838];
// src: GUESS (confidence: low) [0x06601ae0]
extern const unsigned char g_aucVertexShader_06601ae0[0x838];
// src: GUESS (confidence: low) [0x06602318]
extern const unsigned char g_aucVertexShader_06602318[0x834];
// src: GUESS (confidence: low) [0x06602b50]
extern const unsigned char g_aucVertexShader_06602b50[0x85c];
// src: GUESS (confidence: low) [0x066033b0]
extern const unsigned char g_aucVertexShader_066033b0[0x85c];
// src: GUESS (confidence: low) [0x06603c10]
extern const unsigned char g_aucVertexShader_06603c10[0x858];
// src: GUESS (confidence: low) [0x06604468]
extern const unsigned char g_aucPixelShader_06604468[0x194];
// src: GUESS (confidence: low) [0x06604600]
extern const unsigned char g_aucPixelShader_06604600[0x18c];
// src: GUESS (confidence: low) [0x06604790]
extern const unsigned char g_aucPixelShader_06604790[0x188];
// src: GUESS (confidence: low) [0x06604918]
extern const unsigned char g_aucPixelShader_06604918[0x1f8];
// src: GUESS (confidence: low) [0x06604b10]
extern const unsigned char g_aucPixelShader_06604b10[0x1f0];
// src: GUESS (confidence: low) [0x06604d00]
extern const unsigned char g_aucPixelShader_06604d00[0x1ec];
// src: GUESS (confidence: low) [0x06604ef0]
extern const unsigned char g_aucPixelShader_06604ef0[0x224];
// src: GUESS (confidence: low) [0x06605118]
extern const unsigned char g_aucPixelShader_06605118[0x21c];
// src: GUESS (confidence: low) [0x06605338]
extern const unsigned char g_aucPixelShader_06605338[0x218];
// src: GUESS (confidence: low) [0x06605550]
extern const unsigned char g_aucPixelShader_06605550[0x274];
// src: GUESS (confidence: low) [0x066057c8]
extern const unsigned char g_aucPixelShader_066057c8[0x26c];
// src: GUESS (confidence: low) [0x06605a38]
extern const unsigned char g_aucPixelShader_06605a38[0x268];
// src: GUESS (confidence: low) [0x06605ca0]
extern const unsigned char g_aucPixelShader_06605ca0[0x1e0];
// src: GUESS (confidence: low) [0x06605e80]
extern const unsigned char g_aucPixelShader_06605e80[0x1d8];
// src: GUESS (confidence: low) [0x06606058]
extern const unsigned char g_aucPixelShader_06606058[0x1d4];
// src: GUESS (confidence: low) [0x06606230]
extern const unsigned char g_aucPixelShader_06606230[0x230];
// src: GUESS (confidence: low) [0x06606460]
extern const unsigned char g_aucPixelShader_06606460[0x228];
// src: GUESS (confidence: low) [0x06606688]
extern const unsigned char g_aucPixelShader_06606688[0x224];
// src: GUESS (confidence: low) [0x066068b0]
extern const unsigned char g_aucPixelShader_066068b0[0x1f4];
// src: GUESS (confidence: low) [0x06606aa8]
extern const unsigned char g_aucPixelShader_06606aa8[0x1ec];
// src: GUESS (confidence: low) [0x06606c98]
extern const unsigned char g_aucPixelShader_06606c98[0x1e8];
// src: GUESS (confidence: low) [0x06606e80]
extern const unsigned char g_aucPixelShader_06606e80[0x258];
// src: GUESS (confidence: low) [0x066070d8]
extern const unsigned char g_aucPixelShader_066070d8[0x250];
// src: GUESS (confidence: low) [0x06607328]
extern const unsigned char g_aucPixelShader_06607328[0x24c];
// src: GUESS (confidence: low) [0x06607578]
extern const unsigned char g_aucPixelShader_06607578[0x348];
// src: GUESS (confidence: low) [0x066078c0]
extern const unsigned char g_aucPixelShader_066078c0[0x338];
// src: GUESS (confidence: low) [0x06607bf8]
extern const unsigned char g_aucPixelShader_06607bf8[0x334];
// src: GUESS (confidence: low) [0x06607f30]
extern const unsigned char g_aucPixelShader_06607f30[0x398];
// src: GUESS (confidence: low) [0x066082c8]
extern const unsigned char g_aucPixelShader_066082c8[0x388];
// src: GUESS (confidence: low) [0x06608650]
extern const unsigned char g_aucPixelShader_06608650[0x384];
// src: GUESS (confidence: low) [0x066089d8]
extern const unsigned char g_aucVertexShader_066089d8[0x220];
// src: GUESS (confidence: low) [0x06608bf8]
extern const unsigned char g_aucVertexShader_06608bf8[0x220];
// src: GUESS (confidence: low) [0x06608e18]
extern const unsigned char g_aucVertexShader_06608e18[0x21c];
// src: GUESS (confidence: low) [0x06609038]
extern const unsigned char g_aucVertexShader_06609038[0x23c];
// src: GUESS (confidence: low) [0x06609278]
extern const unsigned char g_aucVertexShader_06609278[0x23c];
// src: GUESS (confidence: low) [0x066094b8]
extern const unsigned char g_aucVertexShader_066094b8[0x238];
// src: GUESS (confidence: low) [0x066096f0]
extern const unsigned char g_aucVertexShader_066096f0[0x320];
// src: GUESS (confidence: low) [0x06609a10]
extern const unsigned char g_aucVertexShader_06609a10[0x320];
// src: GUESS (confidence: low) [0x06609d30]
extern const unsigned char g_aucVertexShader_06609d30[0x31c];
// src: GUESS (confidence: low) [0x0660a050]
extern const unsigned char g_aucVertexShader_0660a050[0x338];
// src: GUESS (confidence: low) [0x0660a388]
extern const unsigned char g_aucVertexShader_0660a388[0x338];
// src: GUESS (confidence: low) [0x0660a6c0]
extern const unsigned char g_aucVertexShader_0660a6c0[0x334];
// src: GUESS (confidence: low) [0x0660a9f8]
extern const unsigned char g_aucVertexShader_0660a9f8[0x2cc];
// src: GUESS (confidence: low) [0x0660acc8]
extern const unsigned char g_aucVertexShader_0660acc8[0x2cc];
// src: GUESS (confidence: low) [0x0660af98]
extern const unsigned char g_aucVertexShader_0660af98[0x2c8];
// src: GUESS (confidence: low) [0x0660b260]
extern const unsigned char g_aucVertexShader_0660b260[0x21c];
// src: GUESS (confidence: low) [0x0660b480]
extern const unsigned char g_aucVertexShader_0660b480[0x21c];
// src: GUESS (confidence: low) [0x0660b6a0]
extern const unsigned char g_aucVertexShader_0660b6a0[0x218];
// src: GUESS (confidence: low) [0x0660b8b8]
extern const unsigned char g_aucVertexShader_0660b8b8[0x2d8];
// src: GUESS (confidence: low) [0x0660bb90]
extern const unsigned char g_aucVertexShader_0660bb90[0x2d8];
// src: GUESS (confidence: low) [0x0660be68]
extern const unsigned char g_aucVertexShader_0660be68[0x2d4];
// src: GUESS (confidence: low) [0x0660c140]
extern const unsigned char g_aucVertexShader_0660c140[0x460];
// src: GUESS (confidence: low) [0x0660c5a0]
extern const unsigned char g_aucVertexShader_0660c5a0[0x460];
// src: GUESS (confidence: low) [0x0660ca00]
extern const unsigned char g_aucVertexShader_0660ca00[0x45c];
// src: GUESS (confidence: low) [0x0660ce60]
extern const unsigned char g_aucPixelShader_0660ce60[0x10c];
// src: GUESS (confidence: low) [0x0660cf70]
extern const unsigned char g_aucPixelShader_0660cf70[0x10c];
// src: GUESS (confidence: low) [0x0660d080]
extern const unsigned char g_aucPixelShader_0660d080[0x108];
// src: GUESS (confidence: low) [0x0660d188]
extern const unsigned char g_aucPixelShader_0660d188[0x10c];
// src: GUESS (confidence: low) [0x0660d298]
extern const unsigned char g_aucPixelShader_0660d298[0x10c];
// src: GUESS (confidence: low) [0x0660d3a8]
extern const unsigned char g_aucPixelShader_0660d3a8[0x108];
// src: GUESS (confidence: low) [0x0660d4b0]
extern const unsigned char g_aucPixelShader_0660d4b0[0x238];
// src: GUESS (confidence: low) [0x0660d6e8]
extern const unsigned char g_aucPixelShader_0660d6e8[0x228];
// src: GUESS (confidence: low) [0x0660d910]
extern const unsigned char g_aucPixelShader_0660d910[0x224];
// src: GUESS (confidence: low) [0x0660db38]
extern const unsigned char g_aucPixelShader_0660db38[0x144];
// src: GUESS (confidence: low) [0x0660dc80]
extern const unsigned char g_aucPixelShader_0660dc80[0x144];
// src: GUESS (confidence: low) [0x0660ddc8]
extern const unsigned char g_aucPixelShader_0660ddc8[0x140];
// src: GUESS (confidence: low) [0x0660df08]
extern const unsigned char g_aucPixelShader_0660df08[0x150];
// src: GUESS (confidence: low) [0x0660e058]
extern const unsigned char g_aucPixelShader_0660e058[0x150];
// src: GUESS (confidence: low) [0x0660e1a8]
extern const unsigned char g_aucPixelShader_0660e1a8[0x14c];
// src: GUESS (confidence: low) [0x0660e2f8]
extern const unsigned char g_aucPixelShader_0660e2f8[0x150];
// src: GUESS (confidence: low) [0x0660e448]
extern const unsigned char g_aucPixelShader_0660e448[0x150];
// src: GUESS (confidence: low) [0x0660e598]
extern const unsigned char g_aucPixelShader_0660e598[0x14c];
// src: GUESS (confidence: low) [0x0660e6e8]
extern const unsigned char g_aucPixelShader_0660e6e8[0x150];
// src: GUESS (confidence: low) [0x0660e838]
extern const unsigned char g_aucPixelShader_0660e838[0x150];
// src: GUESS (confidence: low) [0x0660e988]
extern const unsigned char g_aucPixelShader_0660e988[0x14c];
// src: GUESS (confidence: low) [0x0660ead8]
extern const unsigned char g_aucPixelShader_0660ead8[0xd8];
// src: GUESS (confidence: low) [0x0660ebb0]
extern const unsigned char g_aucPixelShader_0660ebb0[0xd8];
// src: GUESS (confidence: low) [0x0660ec88]
extern const unsigned char g_aucPixelShader_0660ec88[0xd4];
// src: GUESS (confidence: low) [0x0660ed60]
extern const unsigned char g_aucPixelShader_0660ed60[0x194];
// src: GUESS (confidence: low) [0x0660eef8]
extern const unsigned char g_aucPixelShader_0660eef8[0x18c];
// src: GUESS (confidence: low) [0x0660f088]
extern const unsigned char g_aucPixelShader_0660f088[0x188];
// src: GUESS (confidence: low) [0x0660f210]
extern const unsigned char g_aucPixelShader_0660f210[0x218];
// src: GUESS (confidence: low) [0x0660f428]
extern const unsigned char g_aucPixelShader_0660f428[0x208];
// src: GUESS (confidence: low) [0x0660f630]
extern const unsigned char g_aucPixelShader_0660f630[0x204];
// src: GUESS (confidence: low) [0x0660f838]
extern const unsigned char g_aucVertexShader_0660f838[0x380];
// src: GUESS (confidence: low) [0x0660fbb8]
extern const unsigned char g_aucVertexShader_0660fbb8[0x380];
// src: GUESS (confidence: low) [0x0660ff38]
extern const unsigned char g_aucVertexShader_0660ff38[0x37c];
// src: GUESS (confidence: low) [0x066102b8]
extern const unsigned char g_aucVertexShader_066102b8[0x718];
// src: GUESS (confidence: low) [0x066109d0]
extern const unsigned char g_aucVertexShader_066109d0[0x718];
// src: GUESS (confidence: low) [0x066110e8]
extern const unsigned char g_aucVertexShader_066110e8[0x714];
// src: GUESS (confidence: low) [0x06611800]
extern const unsigned char g_aucPixelShader_06611800[0x120c];
// src: GUESS (confidence: low) [0x06612a10]
extern const unsigned char g_aucPixelShader_06612a10[0x116c];
// src: GUESS (confidence: low) [0x06613b80]
extern const unsigned char g_aucPixelShader_06613b80[0x1184];
// src: GUESS (confidence: low) [0x06614d08]
extern const unsigned char g_aucPixelShader_06614d08[0x120c];
// src: GUESS (confidence: low) [0x06615f18]
extern const unsigned char g_aucPixelShader_06615f18[0x116c];
// src: GUESS (confidence: low) [0x06617088]
extern const unsigned char g_aucPixelShader_06617088[0x1184];
// src: GUESS (confidence: low) [0x06618210]
extern const unsigned char g_aucPixelShader_06618210[0x4b4];
// src: GUESS (confidence: low) [0x066186c8]
extern const unsigned char g_aucPixelShader_066186c8[0x494];
// src: GUESS (confidence: low) [0x06618b60]
extern const unsigned char g_aucPixelShader_06618b60[0x490];
// src: GUESS (confidence: low) [0x06618ff0]
extern const unsigned char g_aucPixelShader_06618ff0[0x824];
// src: GUESS (confidence: low) [0x06619818]
extern const unsigned char g_aucPixelShader_06619818[0x7e4];
// src: GUESS (confidence: low) [0x0661a000]
extern const unsigned char g_aucPixelShader_0661a000[0x7e0];
// src: GUESS (confidence: low) [0x0661a7e0]
extern const unsigned char g_aucPixelShader_0661a7e0[0xbb0];
// src: GUESS (confidence: low) [0x0661b390]
extern const unsigned char g_aucPixelShader_0661b390[0xb50];
// src: GUESS (confidence: low) [0x0661bee0]
extern const unsigned char g_aucPixelShader_0661bee0[0xb4c];
// src: GUESS (confidence: low) [0x0661ca30]
extern const unsigned char g_aucPixelShader_0661ca30[0xf58];
// src: GUESS (confidence: low) [0x0661d988]
extern const unsigned char g_aucPixelShader_0661d988[0xed8];
// src: GUESS (confidence: low) [0x0661e860]
extern const unsigned char g_aucPixelShader_0661e860[0xed4];
// src: GUESS (confidence: low) [0x0661f738]
extern const unsigned char g_aucPixelShader_0661f738[0x131c];
// src: GUESS (confidence: low) [0x06620a58]
extern const unsigned char g_aucPixelShader_06620a58[0x127c];
// src: GUESS (confidence: low) [0x06621cd8]
extern const unsigned char g_aucPixelShader_06621cd8[0x1278];
// src: GUESS (confidence: low) [0x06622f50]
extern const unsigned char g_aucPixelShader_06622f50[0x114];
// src: GUESS (confidence: low) [0x06623068]
extern const unsigned char g_aucPixelShader_06623068[0x114];
// src: GUESS (confidence: low) [0x06623180]
extern const unsigned char g_aucPixelShader_06623180[0x110];
// src: GUESS (confidence: low) [0x06623290]
extern const unsigned char g_aucPixelShader_06623290[0x4b4];
// src: GUESS (confidence: low) [0x06623748]
extern const unsigned char g_aucPixelShader_06623748[0x494];
// src: GUESS (confidence: low) [0x06623be0]
extern const unsigned char g_aucPixelShader_06623be0[0x490];
// src: GUESS (confidence: low) [0x06624070]
extern const unsigned char g_aucPixelShader_06624070[0x824];
// src: GUESS (confidence: low) [0x06624898]
extern const unsigned char g_aucPixelShader_06624898[0x7e4];
// src: GUESS (confidence: low) [0x06625080]
extern const unsigned char g_aucPixelShader_06625080[0x7e0];
// src: GUESS (confidence: low) [0x06625860]
extern const unsigned char g_aucPixelShader_06625860[0xbb0];
// src: GUESS (confidence: low) [0x06626410]
extern const unsigned char g_aucPixelShader_06626410[0xb50];
// src: GUESS (confidence: low) [0x06626f60]
extern const unsigned char g_aucPixelShader_06626f60[0xb4c];
// src: GUESS (confidence: low) [0x06627ab0]
extern const unsigned char g_aucPixelShader_06627ab0[0xf58];
// src: GUESS (confidence: low) [0x06628a08]
extern const unsigned char g_aucPixelShader_06628a08[0xed8];
// src: GUESS (confidence: low) [0x066298e0]
extern const unsigned char g_aucPixelShader_066298e0[0xed4];
// src: GUESS (confidence: low) [0x0662a7b8]
extern const unsigned char g_aucPixelShader_0662a7b8[0x131c];
// src: GUESS (confidence: low) [0x0662bad8]
extern const unsigned char g_aucPixelShader_0662bad8[0x127c];
// src: GUESS (confidence: low) [0x0662cd58]
extern const unsigned char g_aucPixelShader_0662cd58[0x1278];
// src: GUESS (confidence: low) [0x0662dfd0]
extern const unsigned char g_aucVertexShader_0662dfd0[0x388];
// src: GUESS (confidence: low) [0x0662e358]
extern const unsigned char g_aucVertexShader_0662e358[0x388];
// src: GUESS (confidence: low) [0x0662e6e0]
extern const unsigned char g_aucVertexShader_0662e6e0[0x384];
// src: GUESS (confidence: low) [0x0662ea68]
extern const unsigned char g_aucVertexShader_0662ea68[0x4d4];
// src: GUESS (confidence: low) [0x0662ef40]
extern const unsigned char g_aucVertexShader_0662ef40[0x4d4];
// src: GUESS (confidence: low) [0x0662f418]
extern const unsigned char g_aucVertexShader_0662f418[0x4d0];
// src: GUESS (confidence: low) [0x0662f8e8]
extern const unsigned char g_aucPixelShader_0662f8e8[0x204];
// src: GUESS (confidence: low) [0x0662faf0]
extern const unsigned char g_aucPixelShader_0662faf0[0x1f4];
// src: GUESS (confidence: low) [0x0662fce8]
extern const unsigned char g_aucPixelShader_0662fce8[0x1f0];
// src: GUESS (confidence: low) [0x0662fed8]
extern const unsigned char g_aucPixelShader_0662fed8[0x310];
// src: GUESS (confidence: low) [0x066301e8]
extern const unsigned char g_aucPixelShader_066301e8[0x300];
// src: GUESS (confidence: low) [0x066304e8]
extern const unsigned char g_aucPixelShader_066304e8[0x2fc];
// src: GUESS (confidence: low) [0x066307e8]
extern const unsigned char g_aucVertexShader_066307e8[0x4e0];
// src: GUESS (confidence: low) [0x06630cc8]
extern const unsigned char g_aucVertexShader_06630cc8[0x4e0];
// src: GUESS (confidence: low) [0x066311a8]
extern const unsigned char g_aucVertexShader_066311a8[0x4dc];
// src: GUESS (confidence: low) [0x06631688]
extern const unsigned char g_aucPixelShader_06631688[0x2278];
// src: GUESS (confidence: low) [0x06633900]
extern const unsigned char g_aucPixelShader_06633900[0x21f8];
// src: GUESS (confidence: low) [0x06635af8]
extern const unsigned char g_aucPixelShader_06635af8[0x21f4];
// src: GUESS (confidence: low) [0x06637cf0]
extern const unsigned char g_aucVertexShader_06637cf0[0x338];
// src: GUESS (confidence: low) [0x06638028]
extern const unsigned char g_aucVertexShader_06638028[0x338];
// src: GUESS (confidence: low) [0x06638360]
extern const unsigned char g_aucVertexShader_06638360[0x334];
// src: GUESS (confidence: low) [0x06638698]
extern const unsigned char g_aucPixelShader_06638698[0x184];
// src: GUESS (confidence: low) [0x06638820]
extern const unsigned char g_aucPixelShader_06638820[0x17c];
// src: GUESS (confidence: low) [0x066389a0]
extern const unsigned char g_aucPixelShader_066389a0[0x178];
// src: GUESS (confidence: low) [0x06638b18]
extern const unsigned char g_aucVertexShader_06638b18[0x160];
// src: GUESS (confidence: low) [0x06638c78]
extern const unsigned char g_aucPixelShader_06638c78[0x7a68];
// src: GUESS (confidence: low) [0x066406e0]
extern const unsigned char g_aucPixelShader_066406e0[0x51e0];
// src: GUESS (confidence: low) [0x066458c0]
extern const unsigned char g_aucVertexShader_066458c0[0x160];
// src: GUESS (confidence: low) [0x06645a20]
extern const unsigned char g_aucVertexShader_06645a20[0x160];
// src: GUESS (confidence: low) [0x06645b80]
extern const unsigned char g_aucVertexShader_06645b80[0x15c];
// src: GUESS (confidence: low) [0x06645ce0]
extern const unsigned char g_aucPixelShader_06645ce0[0x504];
// src: GUESS (confidence: low) [0x066461e8]
extern const unsigned char g_aucPixelShader_066461e8[0xc3c];
// src: GUESS (confidence: low) [0x06646e28]
extern const unsigned char g_aucPixelShader_06646e28[0x1ac];
// src: GUESS (confidence: low) [0x06646fd8]
extern const unsigned char g_aucPixelShader_06646fd8[0x19c];
// src: GUESS (confidence: low) [0x06647178]
extern const unsigned char g_aucPixelShader_06647178[0x198];
// src: GUESS (confidence: low) [0x06647310]
extern const unsigned char g_aucPixelShader_06647310[0x690];
// src: GUESS (confidence: low) [0x066479a0]
extern const unsigned char g_aucPixelShader_066479a0[0xf5c];
// src: GUESS (confidence: low) [0x06648900]
extern const unsigned char g_aucPixelShader_06648900[0xcb4];
// src: GUESS (confidence: low) [0x066495b8]
extern const unsigned char g_aucPixelShader_066495b8[0x8b0];
// src: GUESS (confidence: low) [0x06649e68]
extern const unsigned char g_aucPixelShader_06649e68[0x9d4];
// src: GUESS (confidence: low) [0x0664a840]
extern const unsigned char g_aucVertexShader_0664a840[0x34c];
// src: GUESS (confidence: low) [0x0664ab90]
extern const unsigned char g_aucVertexShader_0664ab90[0x34c];
// src: GUESS (confidence: low) [0x0664aee0]
extern const unsigned char g_aucVertexShader_0664aee0[0x348];
// src: GUESS (confidence: low) [0x0664b228]
extern const unsigned char g_aucVertexShader_0664b228[0x3d0];
// src: GUESS (confidence: low) [0x0664b5f8]
extern const unsigned char g_aucVertexShader_0664b5f8[0x3d0];
// src: GUESS (confidence: low) [0x0664b9c8]
extern const unsigned char g_aucVertexShader_0664b9c8[0x3cc];
// src: GUESS (confidence: low) [0x0664bd98]
extern const unsigned char g_aucVertexShader_0664bd98[0x498];
// src: GUESS (confidence: low) [0x0664c230]
extern const unsigned char g_aucVertexShader_0664c230[0x498];
// src: GUESS (confidence: low) [0x0664c6c8]
extern const unsigned char g_aucVertexShader_0664c6c8[0x494];
// src: GUESS (confidence: low) [0x0664cb60]
extern const unsigned char g_aucPixelShader_0664cb60[0x51c];
// src: GUESS (confidence: low) [0x0664d080]
extern const unsigned char g_aucPixelShader_0664d080[0x504];
// src: GUESS (confidence: low) [0x0664d588]
extern const unsigned char g_aucPixelShader_0664d588[0x500];
// src: GUESS (confidence: low) [0x0664da88]
extern const unsigned char g_aucPixelShader_0664da88[0x10c];
// src: GUESS (confidence: low) [0x0664db98]
extern const unsigned char g_aucPixelShader_0664db98[0x10c];
// src: GUESS (confidence: low) [0x0664dca8]
extern const unsigned char g_aucPixelShader_0664dca8[0x108];
// src: GUESS (confidence: low) [0x0664ddb0]
extern const unsigned char g_aucPixelShader_0664ddb0[0x928];
// src: GUESS (confidence: low) [0x0664e6d8]
extern const unsigned char g_aucPixelShader_0664e6d8[0x8f8];
// src: GUESS (confidence: low) [0x0664efd0]
extern const unsigned char g_aucPixelShader_0664efd0[0x8f4];
// src: GUESS (confidence: low) [0x0664f8c8]
extern const unsigned char g_aucPixelShader_0664f8c8[0x578];
// src: GUESS (confidence: low) [0x0664fe40]
extern const unsigned char g_aucPixelShader_0664fe40[0x560];
// src: GUESS (confidence: low) [0x066503a0]
extern const unsigned char g_aucPixelShader_066503a0[0x55c];
// src: GUESS (confidence: low) [0x06650900]
extern const unsigned char g_aucPixelShader_06650900[0x618];
// src: GUESS (confidence: low) [0x06650f18]
extern const unsigned char g_aucPixelShader_06650f18[0x600];
// src: GUESS (confidence: low) [0x06651518]
extern const unsigned char g_aucPixelShader_06651518[0x5fc];
// src: GUESS (confidence: low) [0x06651b18]
extern const unsigned char g_aucPixelShader_06651b18[0x220];
// src: GUESS (confidence: low) [0x06651d38]
extern const unsigned char g_aucPixelShader_06651d38[0x220];
// src: GUESS (confidence: low) [0x06651f58]
extern const unsigned char g_aucPixelShader_06651f58[0x21c];
// src: GUESS (confidence: low) [0x06652178]
extern const unsigned char g_aucPixelShader_06652178[0xa24];
// src: GUESS (confidence: low) [0x06652ba0]
extern const unsigned char g_aucPixelShader_06652ba0[0x9f4];
// src: GUESS (confidence: low) [0x06653598]
extern const unsigned char g_aucPixelShader_06653598[0x9f0];
// src: GUESS (confidence: low) [0x06653f88]
extern const unsigned char g_aucPixelShader_06653f88[0x674];
// src: GUESS (confidence: low) [0x06654600]
extern const unsigned char g_aucPixelShader_06654600[0x65c];
// src: GUESS (confidence: low) [0x06654c60]
extern const unsigned char g_aucPixelShader_06654c60[0x658];
// src: GUESS (confidence: low) [0x066552b8]
extern const unsigned char g_aucVertexShader_066552b8[0x1e8];
// src: GUESS (confidence: low) [0x066554a0]
extern const unsigned char g_aucVertexShader_066554a0[0x1e8];
// src: GUESS (confidence: low) [0x06655688]
extern const unsigned char g_aucVertexShader_06655688[0x1e4];
// src: GUESS (confidence: low) [0x06655870]
extern const unsigned char g_aucVertexShader_06655870[0x254];
// src: GUESS (confidence: low) [0x06655ac8]
extern const unsigned char g_aucVertexShader_06655ac8[0x254];
// src: GUESS (confidence: low) [0x06655d20]
extern const unsigned char g_aucVertexShader_06655d20[0x250];
// src: GUESS (confidence: low) [0x06655f70]
extern const unsigned char g_aucVertexShader_06655f70[0x258];
// src: GUESS (confidence: low) [0x066561c8]
extern const unsigned char g_aucVertexShader_066561c8[0x258];
// src: GUESS (confidence: low) [0x06656420]
extern const unsigned char g_aucVertexShader_06656420[0x254];
// src: GUESS (confidence: low) [0x06656678]
extern const unsigned char g_aucVertexShader_06656678[0x194];
// src: GUESS (confidence: low) [0x06656810]
extern const unsigned char g_aucVertexShader_06656810[0x194];
// src: GUESS (confidence: low) [0x066569a8]
extern const unsigned char g_aucVertexShader_066569a8[0x190];
// src: GUESS (confidence: low) [0x06656b38]
extern const unsigned char g_aucVertexShader_06656b38[0x2cc];
// src: GUESS (confidence: low) [0x06656e08]
extern const unsigned char g_aucVertexShader_06656e08[0x2cc];
// src: GUESS (confidence: low) [0x066570d8]
extern const unsigned char g_aucVertexShader_066570d8[0x2c8];
// src: GUESS (confidence: low) [0x066573a0]
extern const unsigned char g_aucVertexShader_066573a0[0x14c];
// src: GUESS (confidence: low) [0x066574f0]
extern const unsigned char g_aucVertexShader_066574f0[0x14c];
// src: GUESS (confidence: low) [0x06657640]
extern const unsigned char g_aucVertexShader_06657640[0x148];
// src: GUESS (confidence: low) [0x06657788]
extern const unsigned char g_aucPixelShader_06657788[0x1c8];
// src: GUESS (confidence: low) [0x06657950]
extern const unsigned char g_aucPixelShader_06657950[0x1c0];
// src: GUESS (confidence: low) [0x06657b10]
extern const unsigned char g_aucPixelShader_06657b10[0x1bc];
// src: GUESS (confidence: low) [0x06657cd0]
extern const unsigned char g_aucPixelShader_06657cd0[0x1f0];
// src: GUESS (confidence: low) [0x06657ec0]
extern const unsigned char g_aucPixelShader_06657ec0[0x1e8];
// src: GUESS (confidence: low) [0x066580a8]
extern const unsigned char g_aucPixelShader_066580a8[0x1e4];
// src: GUESS (confidence: low) [0x06658290]
extern const unsigned char g_aucPixelShader_06658290[0x220];
// src: GUESS (confidence: low) [0x066584b0]
extern const unsigned char g_aucPixelShader_066584b0[0x218];
// src: GUESS (confidence: low) [0x066586c8]
extern const unsigned char g_aucPixelShader_066586c8[0x214];
// src: GUESS (confidence: low) [0x066588e0]
extern const unsigned char g_aucPixelShader_066588e0[0x1f0];
// src: GUESS (confidence: low) [0x06658ad0]
extern const unsigned char g_aucPixelShader_06658ad0[0x1e8];
// src: GUESS (confidence: low) [0x06658cb8]
extern const unsigned char g_aucPixelShader_06658cb8[0x1e4];
// src: GUESS (confidence: low) [0x06658ea0]
extern const unsigned char g_aucPixelShader_06658ea0[0x1f0];
// src: GUESS (confidence: low) [0x06659090]
extern const unsigned char g_aucPixelShader_06659090[0x1e8];
// src: GUESS (confidence: low) [0x06659278]
extern const unsigned char g_aucPixelShader_06659278[0x1e4];
// src: GUESS (confidence: low) [0x06659460]
extern const unsigned char g_aucPixelShader_06659460[0x2ec];
// src: GUESS (confidence: low) [0x06659750]
extern const unsigned char g_aucPixelShader_06659750[0x2ec];
// src: GUESS (confidence: low) [0x06659a40]
extern const unsigned char g_aucPixelShader_06659a40[0x2e8];
// src: GUESS (confidence: low) [0x06659d28]
extern const unsigned char g_aucPixelShader_06659d28[0x1e8];
// src: GUESS (confidence: low) [0x06659f10]
extern const unsigned char g_aucPixelShader_06659f10[0x1e0];
// src: GUESS (confidence: low) [0x0665a0f0]
extern const unsigned char g_aucPixelShader_0665a0f0[0x1dc];
// src: GUESS (confidence: low) [0x0665a2d0]
extern const unsigned char g_aucPixelShader_0665a2d0[0x1f0];
// src: GUESS (confidence: low) [0x0665a4c0]
extern const unsigned char g_aucPixelShader_0665a4c0[0x1e8];
// src: GUESS (confidence: low) [0x0665a6a8]
extern const unsigned char g_aucPixelShader_0665a6a8[0x1e4];
// src: GUESS (confidence: low) [0x0665a890]
extern const unsigned char g_aucPixelShader_0665a890[0x11c];
// src: GUESS (confidence: low) [0x0665a9b0]
extern const unsigned char g_aucPixelShader_0665a9b0[0x11c];
// src: GUESS (confidence: low) [0x0665aad0]
extern const unsigned char g_aucPixelShader_0665aad0[0x118];
// src: GUESS (confidence: low) [0x0665abe8]
extern const unsigned char g_aucPixelShader_0665abe8[0x1f0];
// src: GUESS (confidence: low) [0x0665add8]
extern const unsigned char g_aucPixelShader_0665add8[0x1e8];
// src: GUESS (confidence: low) [0x0665afc0]
extern const unsigned char g_aucPixelShader_0665afc0[0x1e4];
// src: GUESS (confidence: low) [0x0665b1a8]
extern const unsigned char g_aucPixelShader_0665b1a8[0x188];
// src: GUESS (confidence: low) [0x0665b330]
extern const unsigned char g_aucPixelShader_0665b330[0x180];
// src: GUESS (confidence: low) [0x0665b4b0]
extern const unsigned char g_aucPixelShader_0665b4b0[0x17c];
// src: GUESS (confidence: low) [0x0665b630]
extern const unsigned char g_aucVertexShader_0665b630[0x3d0];
// src: GUESS (confidence: low) [0x0665ba00]
extern const unsigned char g_aucVertexShader_0665ba00[0x3d0];
// src: GUESS (confidence: low) [0x0665bdd0]
extern const unsigned char g_aucVertexShader_0665bdd0[0x3cc];
// src: GUESS (confidence: low) [0x0665c1a0]
extern const unsigned char g_aucVertexShader_0665c1a0[0x258];
// src: GUESS (confidence: low) [0x0665c3f8]
extern const unsigned char g_aucVertexShader_0665c3f8[0x258];
// src: GUESS (confidence: low) [0x0665c650]
extern const unsigned char g_aucVertexShader_0665c650[0x254];
// src: GUESS (confidence: low) [0x0665c8a8]
extern const unsigned char g_aucPixelShader_0665c8a8[0x1a8];
// src: GUESS (confidence: low) [0x0665ca50]
extern const unsigned char g_aucPixelShader_0665ca50[0x1a8];
// src: GUESS (confidence: low) [0x0665cbf8]
extern const unsigned char g_aucPixelShader_0665cbf8[0x1a4];
// src: GUESS (confidence: low) [0x0665cda0]
extern const unsigned char g_aucPixelShader_0665cda0[0x208];
// src: GUESS (confidence: low) [0x0665cfa8]
extern const unsigned char g_aucPixelShader_0665cfa8[0x200];
// src: GUESS (confidence: low) [0x0665d1a8]
extern const unsigned char g_aucPixelShader_0665d1a8[0x1fc];
// src: GUESS (confidence: low) [0x0665d3a8]
extern const unsigned char g_aucPixelShader_0665d3a8[0x160];
// src: GUESS (confidence: low) [0x0665d508]
extern const unsigned char g_aucPixelShader_0665d508[0x160];
// src: GUESS (confidence: low) [0x0665d668]
extern const unsigned char g_aucPixelShader_0665d668[0x15c];
// src: GUESS (confidence: low) [0x0665d7c8]
extern const unsigned char g_aucPixelShader_0665d7c8[0x244];
// src: GUESS (confidence: low) [0x0665da10]
extern const unsigned char g_aucPixelShader_0665da10[0x234];
// src: GUESS (confidence: low) [0x0665dc48]
extern const unsigned char g_aucPixelShader_0665dc48[0x230];
// src: GUESS (confidence: low) [0x0665de78]
extern const unsigned char g_aucPixelShader_0665de78[0x1c0];
// src: GUESS (confidence: low) [0x0665e038]
extern const unsigned char g_aucPixelShader_0665e038[0x1b8];
// src: GUESS (confidence: low) [0x0665e1f0]
extern const unsigned char g_aucPixelShader_0665e1f0[0x1b4];
// src: GUESS (confidence: low) [0x0665e3a8]
extern const unsigned char g_aucPixelShader_0665e3a8[0x15c];
// src: GUESS (confidence: low) [0x0665e508]
extern const unsigned char g_aucPixelShader_0665e508[0x15c];
// src: GUESS (confidence: low) [0x0665e668]
extern const unsigned char g_aucPixelShader_0665e668[0x158];
// src: GUESS (confidence: low) [0x0665e7c0]
extern const unsigned char g_aucVertexShader_0665e7c0[0x25c];
// src: GUESS (confidence: low) [0x0665ea20]
extern const unsigned char g_aucVertexShader_0665ea20[0x25c];
// src: GUESS (confidence: low) [0x0665ec80]
extern const unsigned char g_aucVertexShader_0665ec80[0x258];
// src: GUESS (confidence: low) [0x0665eed8]
extern const unsigned char g_aucVertexShader_0665eed8[0x250];
// src: GUESS (confidence: low) [0x0665f128]
extern const unsigned char g_aucVertexShader_0665f128[0x250];
// src: GUESS (confidence: low) [0x0665f378]
extern const unsigned char g_aucVertexShader_0665f378[0x24c];
// src: GUESS (confidence: low) [0x0665f5c8]
extern const unsigned char g_aucPixelShader_0665f5c8[0x14c];
// src: GUESS (confidence: low) [0x0665f718]
extern const unsigned char g_aucPixelShader_0665f718[0x144];
// src: GUESS (confidence: low) [0x0665f860]
extern const unsigned char g_aucPixelShader_0665f860[0x140];
// src: GUESS (confidence: low) [0x0665f9a0]
extern const unsigned char g_aucPixelShader_0665f9a0[0x118];
// src: GUESS (confidence: low) [0x0665fab8]
extern const unsigned char g_aucPixelShader_0665fab8[0x118];
// src: GUESS (confidence: low) [0x0665fbd0]
extern const unsigned char g_aucPixelShader_0665fbd0[0x114];
// src: GUESS (confidence: low) [0x0665fce8]
extern const unsigned char g_aucVertexShader_0665fce8[0x468];
// src: GUESS (confidence: low) [0x06660150]
extern const unsigned char g_aucVertexShader_06660150[0x468];
// src: GUESS (confidence: low) [0x066605b8]
extern const unsigned char g_aucVertexShader_066605b8[0x464];
// src: GUESS (confidence: low) [0x06660a20]
extern const unsigned char g_aucPixelShader_06660a20[0x3a8];
// src: GUESS (confidence: low) [0x06660dc8]
extern const unsigned char g_aucPixelShader_06660dc8[0x3a0];
// src: GUESS (confidence: low) [0x06661168]
extern const unsigned char g_aucPixelShader_06661168[0x39c];
// src: GUESS (confidence: low) [0x06661508]
extern const unsigned char g_aucVertexShader_06661508[0x160];
// src: GUESS (confidence: low) [0x06661668]
extern const unsigned char g_aucVertexShader_06661668[0x160];
// src: GUESS (confidence: low) [0x066617c8]
extern const unsigned char g_aucVertexShader_066617c8[0x15c];
// src: GUESS (confidence: low) [0x06661928]
extern const unsigned char g_aucPixelShader_06661928[0x4b8];
// src: GUESS (confidence: low) [0x06661de0]
extern const unsigned char g_aucPixelShader_06661de0[0x478];
// src: GUESS (confidence: low) [0x06662258]
extern const unsigned char g_aucPixelShader_06662258[0x474];
// src: GUESS (confidence: low) [0x066626d0]
extern const unsigned char g_aucPixelShader_066626d0[0x280];
// src: GUESS (confidence: low) [0x06662950]
extern const unsigned char g_aucVertexShader_06662950[0x460];
// src: GUESS (confidence: low) [0x06662db0]
extern const unsigned char g_aucVertexShader_06662db0[0x460];
// src: GUESS (confidence: low) [0x06663210]
extern const unsigned char g_aucVertexShader_06663210[0x45c];
// src: GUESS (confidence: low) [0x06663670]
extern const unsigned char g_aucPixelShader_06663670[0x2d8];
// src: GUESS (confidence: low) [0x06663948]
extern const unsigned char g_aucPixelShader_06663948[0x2c8];
// src: GUESS (confidence: low) [0x06663c10]
extern const unsigned char g_aucPixelShader_06663c10[0x2c4];
// src: GUESS (confidence: low) [0x06663ed8]
extern const unsigned char g_aucVertexShader_06663ed8[0xa0c];
// src: GUESS (confidence: low) [0x066648e8]
extern const unsigned char g_aucVertexShader_066648e8[0xa00];
// src: GUESS (confidence: low) [0x066652e8]
extern const unsigned char g_aucVertexShader_066652e8[0x9fc];
// src: GUESS (confidence: low) [0x06665ce8]
extern const unsigned char g_aucPixelShader_06665ce8[0x298];
// src: GUESS (confidence: low) [0x06665f80]
extern const unsigned char g_aucPixelShader_06665f80[0x288];
// src: GUESS (confidence: low) [0x06666208]
extern const unsigned char g_aucPixelShader_06666208[0x284];
// src: GUESS (confidence: low) [0x06666490]
extern const unsigned char g_aucVertexShader_06666490[0x304];
// src: GUESS (confidence: low) [0x06666798]
extern const unsigned char g_aucVertexShader_06666798[0x5e8];
// src: GUESS (confidence: low) [0x06666d80]
extern const unsigned char g_aucVertexShader_06666d80[0x5e0];
// src: GUESS (confidence: low) [0x06667360]
extern const unsigned char g_aucVertexShader_06667360[0x5dc];
// src: GUESS (confidence: low) [0x06667940]
extern const unsigned char g_aucVertexShader_06667940[0x4b4];
// src: GUESS (confidence: low) [0x06667df8]
extern const unsigned char g_aucVertexShader_06667df8[0x4b4];
// src: GUESS (confidence: low) [0x066682b0]
extern const unsigned char g_aucVertexShader_066682b0[0x4b0];
// src: GUESS (confidence: low) [0x06668760]
extern const unsigned char g_aucVertexShader_06668760[0x1c8];
// src: GUESS (confidence: low) [0x06668928]
extern const unsigned char g_aucVertexShader_06668928[0x1c8];
// src: GUESS (confidence: low) [0x06668af0]
extern const unsigned char g_aucVertexShader_06668af0[0x1c4];
// src: GUESS (confidence: low) [0x06668cb8]
extern const unsigned char g_aucVertexShader_06668cb8[0x2dc];
// src: GUESS (confidence: low) [0x06668f98]
extern const unsigned char g_aucVertexShader_06668f98[0x2dc];
// src: GUESS (confidence: low) [0x06669278]
extern const unsigned char g_aucVertexShader_06669278[0x2d8];
// src: GUESS (confidence: low) [0x06669550]
extern const unsigned char g_aucVertexShader_06669550[0xfa0];
// src: GUESS (confidence: low) [0x0666a4f0]
extern const unsigned char g_aucVertexShader_0666a4f0[0xfa0];
// src: GUESS (confidence: low) [0x0666b490]
extern const unsigned char g_aucVertexShader_0666b490[0xf9c];
// src: GUESS (confidence: low) [0x0666c430]
extern const unsigned char g_aucVertexShader_0666c430[0x2ba4];
// src: GUESS (confidence: low) [0x0666efd8]
extern const unsigned char g_aucVertexShader_0666efd8[0x2adc];
// src: GUESS (confidence: low) [0x06671ab8]
extern const unsigned char g_aucVertexShader_06671ab8[0x2ad8];
// src: GUESS (confidence: low) [0x06674590]
extern const unsigned char g_aucVertexShader_06674590[0x36c];
// src: GUESS (confidence: low) [0x06674900]
extern const unsigned char g_aucVertexShader_06674900[0x36c];
// src: GUESS (confidence: low) [0x06674c70]
extern const unsigned char g_aucVertexShader_06674c70[0x368];
// src: GUESS (confidence: low) [0x06674fd8]
extern const unsigned char g_aucVertexShader_06674fd8[0x334];
// src: GUESS (confidence: low) [0x06675310]
extern const unsigned char g_aucVertexShader_06675310[0x334];
// src: GUESS (confidence: low) [0x06675648]
extern const unsigned char g_aucVertexShader_06675648[0x330];
// src: GUESS (confidence: low) [0x06675978]
extern const unsigned char g_aucVertexShader_06675978[0x34c];
// src: GUESS (confidence: low) [0x06675cc8]
extern const unsigned char g_aucVertexShader_06675cc8[0x34c];
// src: GUESS (confidence: low) [0x06676018]
extern const unsigned char g_aucVertexShader_06676018[0x348];
// src: GUESS (confidence: low) [0x06676360]
extern const unsigned char g_aucVertexShader_06676360[0x3a8];
// src: GUESS (confidence: low) [0x06676708]
extern const unsigned char g_aucVertexShader_06676708[0x3a8];
// src: GUESS (confidence: low) [0x06676ab0]
extern const unsigned char g_aucVertexShader_06676ab0[0x3a4];
// src: GUESS (confidence: low) [0x06676e58]
extern const unsigned char g_aucPixelShader_06676e58[0xa90];
// src: GUESS (confidence: low) [0x066778e8]
extern const unsigned char g_aucPixelShader_066778e8[0xa40];
// src: GUESS (confidence: low) [0x06678328]
extern const unsigned char g_aucPixelShader_06678328[0xa3c];
// src: GUESS (confidence: low) [0x06678d68]
extern const unsigned char g_aucPixelShader_06678d68[0x888];
// src: GUESS (confidence: low) [0x066795f0]
extern const unsigned char g_aucPixelShader_066795f0[0x848];
// src: GUESS (confidence: low) [0x06679e38]
extern const unsigned char g_aucPixelShader_06679e38[0x844];
// src: GUESS (confidence: low) [0x0667a680]
extern const unsigned char g_aucPixelShader_0667a680[0x194];
// src: GUESS (confidence: low) [0x0667a818]
extern const unsigned char g_aucPixelShader_0667a818[0x18c];
// src: GUESS (confidence: low) [0x0667a9a8]
extern const unsigned char g_aucPixelShader_0667a9a8[0x188];
// src: GUESS (confidence: low) [0x0667ab30]
extern const unsigned char g_aucPixelShader_0667ab30[0x698];
// src: GUESS (confidence: low) [0x0667b1c8]
extern const unsigned char g_aucPixelShader_0667b1c8[0x658];
// src: GUESS (confidence: low) [0x0667b820]
extern const unsigned char g_aucPixelShader_0667b820[0x654];
// src: GUESS (confidence: low) [0x0667be78]
extern const unsigned char g_aucPixelShader_0667be78[0x600];
// src: GUESS (confidence: low) [0x0667c478]
extern const unsigned char g_aucPixelShader_0667c478[0x5d0];
// src: GUESS (confidence: low) [0x0667ca48]
extern const unsigned char g_aucPixelShader_0667ca48[0x5cc];
// src: GUESS (confidence: low) [0x0667d018]
extern const unsigned char g_aucPixelShader_0667d018[0x81c];
// src: GUESS (confidence: low) [0x0667d838]
extern const unsigned char g_aucPixelShader_0667d838[0x7dc];
// src: GUESS (confidence: low) [0x0667e018]
extern const unsigned char g_aucPixelShader_0667e018[0x7d8];
// src: GUESS (confidence: low) [0x0667e7f0]
extern const unsigned char g_aucPixelShader_0667e7f0[0x1270];
// src: GUESS (confidence: low) [0x0667fa60]
extern const unsigned char g_aucPixelShader_0667fa60[0x11f0];
// src: GUESS (confidence: low) [0x06680c50]
extern const unsigned char g_aucPixelShader_06680c50[0x11ec];
// src: GUESS (confidence: low) [0x06681e40]
extern const unsigned char g_aucPixelShader_06681e40[0x189c];
// src: GUESS (confidence: low) [0x066836e0]
extern const unsigned char g_aucPixelShader_066836e0[0x17dc];
// src: GUESS (confidence: low) [0x06684ec0]
extern const unsigned char g_aucPixelShader_06684ec0[0x17d8];
// src: GUESS (confidence: low) [0x06686698]
extern const unsigned char g_aucPixelShader_06686698[0x5e8];
// src: GUESS (confidence: low) [0x06686c80]
extern const unsigned char g_aucPixelShader_06686c80[0x5d8];
// src: GUESS (confidence: low) [0x06687258]
extern const unsigned char g_aucPixelShader_06687258[0x5d4];
// src: GUESS (confidence: low) [0x06687830]
extern const unsigned char g_aucPixelShader_06687830[0x184];
// src: GUESS (confidence: low) [0x066879b8]
extern const unsigned char g_aucPixelShader_066879b8[0x17c];
// src: GUESS (confidence: low) [0x06687b38]
extern const unsigned char g_aucPixelShader_06687b38[0x178];
// src: GUESS (confidence: low) [0x06687cb0]
extern const unsigned char g_aucPixelShader_06687cb0[0x194];
// src: GUESS (confidence: low) [0x06687e48]
extern const unsigned char g_aucPixelShader_06687e48[0x18c];
// src: GUESS (confidence: low) [0x06687fd8]
extern const unsigned char g_aucPixelShader_06687fd8[0x188];
// src: GUESS (confidence: low) [0x06688160]
extern const unsigned char g_aucPixelShader_06688160[0x1c4];
// src: GUESS (confidence: low) [0x06688328]
extern const unsigned char g_aucPixelShader_06688328[0x1bc];
// src: GUESS (confidence: low) [0x066884e8]
extern const unsigned char g_aucPixelShader_066884e8[0x1b8];
// src: GUESS (confidence: low) [0x066886a0]
extern const unsigned char g_aucPixelShader_066886a0[0x2e4];
// src: GUESS (confidence: low) [0x06688988]
extern const unsigned char g_aucPixelShader_06688988[0x2d4];
// src: GUESS (confidence: low) [0x06688c60]
extern const unsigned char g_aucPixelShader_06688c60[0x2d0];
// src: GUESS (confidence: low) [0x06688f30]
extern const unsigned char g_aucPixelShader_06688f30[0x350];
// src: GUESS (confidence: low) [0x06689280]
extern const unsigned char g_aucPixelShader_06689280[0x338];
// src: GUESS (confidence: low) [0x066895b8]
extern const unsigned char g_aucPixelShader_066895b8[0x334];
// src: GUESS (confidence: low) [0x066898f0]
extern const unsigned char g_aucHullShader_066898f0[0x3c4];
// src: GUESS (confidence: low) [0x06689cb8]
extern const unsigned char g_aucHullShader_06689cb8[0x3c4];
// src: GUESS (confidence: low) [0x0668a080]
extern const unsigned char g_aucDomainShader_0668a080[0x984];
// src: GUESS (confidence: low) [0x0668aa08]
extern const unsigned char g_aucVertexShader_0668aa08[0x264];
// src: GUESS (confidence: low) [0x0668ac70]
extern const unsigned char g_aucVertexShader_0668ac70[0x264];
// src: GUESS (confidence: low) [0x0668aed8]
extern const unsigned char g_aucVertexShader_0668aed8[0x260];
// src: GUESS (confidence: low) [0x0668b138]
extern const unsigned char g_aucPixelShader_0668b138[0x1ac];
// src: GUESS (confidence: low) [0x0668b2e8]
extern const unsigned char g_aucPixelShader_0668b2e8[0x1a4];
// src: GUESS (confidence: low) [0x0668b490]
extern const unsigned char g_aucPixelShader_0668b490[0x1a0];
// src: GUESS (confidence: low) [0x0668b630]
extern const unsigned char g_aucVertexShader_0668b630[0x28c];
// src: GUESS (confidence: low) [0x0668b8c0]
extern const unsigned char g_aucVertexShader_0668b8c0[0x28c];
// src: GUESS (confidence: low) [0x0668bb50]
extern const unsigned char g_aucVertexShader_0668bb50[0x288];
// src: GUESS (confidence: low) [0x0668bdd8]
extern const unsigned char g_aucPixelShader_0668bdd8[0x17c];
// src: GUESS (confidence: low) [0x0668bf58]
extern const unsigned char g_aucPixelShader_0668bf58[0x17c];
// src: GUESS (confidence: low) [0x0668c0d8]
extern const unsigned char g_aucPixelShader_0668c0d8[0x178];
// src: GUESS (confidence: low) [0x0668c250]
extern const unsigned char g_aucPixelShader_0668c250[0x288];
// src: GUESS (confidence: low) [0x0668c4d8]
extern const unsigned char g_aucPixelShader_0668c4d8[0x288];
// src: GUESS (confidence: low) [0x0668c760]
extern const unsigned char g_aucPixelShader_0668c760[0x284];
// src: GUESS (confidence: low) [0x0668c9e8]
extern const unsigned char g_aucVertexShader_0668c9e8[0x380];
// src: GUESS (confidence: low) [0x0668cd68]
extern const unsigned char g_aucVertexShader_0668cd68[0x380];
// src: GUESS (confidence: low) [0x0668d0e8]
extern const unsigned char g_aucVertexShader_0668d0e8[0x37c];
// src: GUESS (confidence: low) [0x0668d468]
extern const unsigned char g_aucVertexShader_0668d468[0x7c4];
// src: GUESS (confidence: low) [0x0668dc30]
extern const unsigned char g_aucVertexShader_0668dc30[0x7b8];
// src: GUESS (confidence: low) [0x0668e3e8]
extern const unsigned char g_aucVertexShader_0668e3e8[0x7b4];
// src: GUESS (confidence: low) [0x0668eba0]
extern const unsigned char g_aucPixelShader_0668eba0[0x46c];
// src: GUESS (confidence: low) [0x0668f010]
extern const unsigned char g_aucPixelShader_0668f010[0x454];
// src: GUESS (confidence: low) [0x0668f468]
extern const unsigned char g_aucPixelShader_0668f468[0x450];
// src: GUESS (confidence: low) [0x0668f8b8]
extern const unsigned char g_aucPixelShader_0668f8b8[0x46c];
// src: GUESS (confidence: low) [0x0668fd28]
extern const unsigned char g_aucPixelShader_0668fd28[0x454];
// src: GUESS (confidence: low) [0x06690180]
extern const unsigned char g_aucPixelShader_06690180[0x450];
// src: GUESS (confidence: low) [0x066905d0]
extern const unsigned char g_aucVertexShader_066905d0[0x3e4];
// src: GUESS (confidence: low) [0x066909b8]
extern const unsigned char g_aucVertexShader_066909b8[0x3e4];
// src: GUESS (confidence: low) [0x06690da0]
extern const unsigned char g_aucVertexShader_06690da0[0x3e0];
// src: GUESS (confidence: low) [0x06691180]
extern const unsigned char g_aucVertexShader_06691180[0x7e8];
// src: GUESS (confidence: low) [0x06691968]
extern const unsigned char g_aucVertexShader_06691968[0x7e8];
// src: GUESS (confidence: low) [0x06692150]
extern const unsigned char g_aucVertexShader_06692150[0x7e4];
// src: GUESS (confidence: low) [0x06692938]
extern const unsigned char g_aucVertexShader_06692938[0x2ac];
// src: GUESS (confidence: low) [0x06692be8]
extern const unsigned char g_aucVertexShader_06692be8[0x2ac];
// src: GUESS (confidence: low) [0x06692e98]
extern const unsigned char g_aucVertexShader_06692e98[0x2a8];
// src: GUESS (confidence: low) [0x06693140]
extern const unsigned char g_aucVertexShader_06693140[0x9dc];
// src: GUESS (confidence: low) [0x06693b20]
extern const unsigned char g_aucVertexShader_06693b20[0x994];
// src: GUESS (confidence: low) [0x066944b8]
extern const unsigned char g_aucVertexShader_066944b8[0x990];
// src: GUESS (confidence: low) [0x06694e48]
extern const unsigned char g_aucVertexShader_06694e48[0x794];
// src: GUESS (confidence: low) [0x066955e0]
extern const unsigned char g_aucVertexShader_066955e0[0x74c];
// src: GUESS (confidence: low) [0x06695d30]
extern const unsigned char g_aucVertexShader_06695d30[0x748];
// src: GUESS (confidence: low) [0x06696478]
extern const unsigned char g_aucPixelShader_06696478[0x8bc];
// src: GUESS (confidence: low) [0x06696d38]
extern const unsigned char g_aucPixelShader_06696d38[0x88c];
// src: GUESS (confidence: low) [0x066975c8]
extern const unsigned char g_aucPixelShader_066975c8[0x888];
// src: GUESS (confidence: low) [0x06697e50]
extern const unsigned char g_aucPixelShader_06697e50[0x8bc];
// src: GUESS (confidence: low) [0x06698710]
extern const unsigned char g_aucPixelShader_06698710[0x88c];
// src: GUESS (confidence: low) [0x06698fa0]
extern const unsigned char g_aucPixelShader_06698fa0[0x888];
// src: GUESS (confidence: low) [0x06699828]
extern const unsigned char g_aucPixelShader_06699828[0x8cc];
// src: GUESS (confidence: low) [0x0669a0f8]
extern const unsigned char g_aucPixelShader_0669a0f8[0x89c];
// src: GUESS (confidence: low) [0x0669a998]
extern const unsigned char g_aucPixelShader_0669a998[0x898];
// src: GUESS (confidence: low) [0x0669b230]
extern const unsigned char g_aucPixelShader_0669b230[0x8cc];
// src: GUESS (confidence: low) [0x0669bb00]
extern const unsigned char g_aucPixelShader_0669bb00[0x89c];
// src: GUESS (confidence: low) [0x0669c3a0]
extern const unsigned char g_aucPixelShader_0669c3a0[0x898];
// src: GUESS (confidence: low) [0x0669cc38]
extern const unsigned char g_aucPixelShader_0669cc38[0x95c];
// src: GUESS (confidence: low) [0x0669d598]
extern const unsigned char g_aucPixelShader_0669d598[0x92c];
// src: GUESS (confidence: low) [0x0669dec8]
extern const unsigned char g_aucPixelShader_0669dec8[0x928];
// src: GUESS (confidence: low) [0x0669e7f0]
extern const unsigned char g_aucPixelShader_0669e7f0[0x204];
// src: GUESS (confidence: low) [0x0669e9f8]
extern const unsigned char g_aucPixelShader_0669e9f8[0x204];
// src: GUESS (confidence: low) [0x0669ec00]
extern const unsigned char g_aucPixelShader_0669ec00[0x200];
// src: GUESS (confidence: low) [0x0669ee00]
extern const unsigned char g_aucPixelShader_0669ee00[0x94c];
// src: GUESS (confidence: low) [0x0669f750]
extern const unsigned char g_aucPixelShader_0669f750[0x91c];
// src: GUESS (confidence: low) [0x066a0070]
extern const unsigned char g_aucPixelShader_066a0070[0x918];
// src: GUESS (confidence: low) [0x066a0988]
extern const unsigned char g_aucPixelShader_066a0988[0x284];
// src: GUESS (confidence: low) [0x066a0c10]
extern const unsigned char g_aucPixelShader_066a0c10[0x27c];
// src: GUESS (confidence: low) [0x066a0e90]
extern const unsigned char g_aucPixelShader_066a0e90[0x278];
// src: GUESS (confidence: low) [0x066a1108]
extern const unsigned char g_aucPixelShader_066a1108[0x9b8];
// src: GUESS (confidence: low) [0x066a1ac0]
extern const unsigned char g_aucPixelShader_066a1ac0[0x970];
// src: GUESS (confidence: low) [0x066a2430]
extern const unsigned char g_aucPixelShader_066a2430[0x96c];
// src: GUESS (confidence: low) [0x066a2da0]
extern const unsigned char g_aucPixelShader_066a2da0[0x2f0];
// src: GUESS (confidence: low) [0x066a3090]
extern const unsigned char g_aucPixelShader_066a3090[0x2d0];
// src: GUESS (confidence: low) [0x066a3360]
extern const unsigned char g_aucPixelShader_066a3360[0x2cc];
// src: GUESS (confidence: low) [0x066a3630]
extern const unsigned char g_aucPixelShader_066a3630[0x9dc];
// src: GUESS (confidence: low) [0x066a4010]
extern const unsigned char g_aucPixelShader_066a4010[0x98c];
// src: GUESS (confidence: low) [0x066a49a0]
extern const unsigned char g_aucPixelShader_066a49a0[0x988];
// src: GUESS (confidence: low) [0x066a5328]
extern const unsigned char g_aucPixelShader_066a5328[0x270];
// src: GUESS (confidence: low) [0x066a5598]
extern const unsigned char g_aucPixelShader_066a5598[0x258];
// src: GUESS (confidence: low) [0x066a57f0]
extern const unsigned char g_aucPixelShader_066a57f0[0x254];
// src: GUESS (confidence: low) [0x066a5a48]
extern const unsigned char g_aucVertexShader_066a5a48[0x548];
// src: GUESS (confidence: low) [0x066a5f90]
extern const unsigned char g_aucVertexShader_066a5f90[0x548];
// src: GUESS (confidence: low) [0x066a64d8]
extern const unsigned char g_aucVertexShader_066a64d8[0x544];
// src: GUESS (confidence: low) [0x066a6a20]
extern const unsigned char g_aucVertexShader_066a6a20[0x544];
// src: GUESS (confidence: low) [0x066a6f68]
extern const unsigned char g_aucVertexShader_066a6f68[0x544];
// src: GUESS (confidence: low) [0x066a74b0]
extern const unsigned char g_aucVertexShader_066a74b0[0x540];
// src: GUESS (confidence: low) [0x066a79f0]
extern const unsigned char g_aucPixelShader_066a79f0[0xca4];
// src: GUESS (confidence: low) [0x066a8698]
extern const unsigned char g_aucPixelShader_066a8698[0xc54];
// src: GUESS (confidence: low) [0x066a92f0]
extern const unsigned char g_aucPixelShader_066a92f0[0xc70];
// src: GUESS (confidence: low) [0x066a9f60]
extern const unsigned char g_aucPixelShader_066a9f60[0x750];
// src: GUESS (confidence: low) [0x066aa6b0]
extern const unsigned char g_aucPixelShader_066aa6b0[0x718];
// src: GUESS (confidence: low) [0x066aadc8]
extern const unsigned char g_aucPixelShader_066aadc8[0x734];
// src: GUESS (confidence: low) [0x066ab500]
extern const unsigned char g_aucPixelShader_066ab500[0x1cf4];
// src: GUESS (confidence: low) [0x066ad1f8]
extern const unsigned char g_aucPixelShader_066ad1f8[0x1c74];
// src: GUESS (confidence: low) [0x066aee70]
extern const unsigned char g_aucPixelShader_066aee70[0x1c90];
// src: GUESS (confidence: low) [0x066b0b00]
extern const unsigned char g_aucPixelShader_066b0b00[0x2194];
// src: GUESS (confidence: low) [0x066b2c98]
extern const unsigned char g_aucPixelShader_066b2c98[0x20f4];
// src: GUESS (confidence: low) [0x066b4d90]
extern const unsigned char g_aucPixelShader_066b4d90[0x2110];
// src: GUESS (confidence: low) [0x066b6ea0]
extern const unsigned char g_aucPixelShader_066b6ea0[0x1b98];
// src: GUESS (confidence: low) [0x066b8a38]
extern const unsigned char g_aucPixelShader_066b8a38[0x1b10];
// src: GUESS (confidence: low) [0x066ba548]
extern const unsigned char g_aucPixelShader_066ba548[0x1b2c];
// src: GUESS (confidence: low) [0x066bc078]
extern const unsigned char g_aucPixelShader_066bc078[0x1ac];
// src: GUESS (confidence: low) [0x066bc228]
extern const unsigned char g_aucPixelShader_066bc228[0x1ac];
// src: GUESS (confidence: low) [0x066bc3d8]
extern const unsigned char g_aucPixelShader_066bc3d8[0x1a8];
// src: GUESS (confidence: low) [0x066bc580]
extern const unsigned char g_aucVertexShader_066bc580[0x3dc];
// src: GUESS (confidence: low) [0x066bc960]
extern const unsigned char g_aucVertexShader_066bc960[0x3dc];
// src: GUESS (confidence: low) [0x066bcd40]
extern const unsigned char g_aucVertexShader_066bcd40[0x3d8];
// src: GUESS (confidence: low) [0x066bd118]
extern const unsigned char g_aucPixelShader_066bd118[0x20c];
// src: GUESS (confidence: low) [0x066bd328]
extern const unsigned char g_aucPixelShader_066bd328[0x204];
// src: GUESS (confidence: low) [0x066bd530]
extern const unsigned char g_aucPixelShader_066bd530[0x200];
// src: GUESS (confidence: low) [0x066bd730]
extern const unsigned char g_aucVertexShader_066bd730[0x160];
// src: GUESS (confidence: low) [0x066bd890]
extern const unsigned char g_aucVertexShader_066bd890[0x160];
// src: GUESS (confidence: low) [0x066bd9f0]
extern const unsigned char g_aucVertexShader_066bd9f0[0x15c];
// src: GUESS (confidence: low) [0x066bdb50]
extern const unsigned char g_aucPixelShader_066bdb50[0x144];
// src: GUESS (confidence: low) [0x066bdc98]
extern const unsigned char g_aucPixelShader_066bdc98[0x144];
// src: GUESS (confidence: low) [0x066bdde0]
extern const unsigned char g_aucPixelShader_066bdde0[0x140];
// src: GUESS (confidence: low) [0x066bdf20]
extern const unsigned char g_aucPixelShader_066bdf20[0x60c];
// src: GUESS (confidence: low) [0x066be530]
extern const unsigned char g_aucPixelShader_066be530[0x5cc];
// src: GUESS (confidence: low) [0x066beb00]
extern const unsigned char g_aucPixelShader_066beb00[0x5c8];
// src: GUESS (confidence: low) [0x066bf0c8]
extern const unsigned char g_aucPixelShader_066bf0c8[0x758];
// src: GUESS (confidence: low) [0x066bf820]
extern const unsigned char g_aucPixelShader_066bf820[0x758];
// src: GUESS (confidence: low) [0x066bff78]
extern const unsigned char g_aucPixelShader_066bff78[0x754];
// src: GUESS (confidence: low) [0x066c06d0]
extern const unsigned char g_aucPixelShader_066c06d0[0xcdc];
// src: GUESS (confidence: low) [0x066c13b0]
extern const unsigned char g_aucPixelShader_066c13b0[0xc9c];
// src: GUESS (confidence: low) [0x066c2050]
extern const unsigned char g_aucPixelShader_066c2050[0xc98];

// src: GUESS (confidence: low) [0x007e6640]
void InitRenderer_00493630()
{
    g_pkConstants_02c713f8 = AddConstants_007e6640(1, 0x90);
    g_pkConstants_02c713f4 = AddConstants_007e6640(2, 0x3a0);
    g_pkConstants_02c713f0 = AddConstants_007e6640(3, 0xb0);
    g_pkConstants_02c713ec = AddConstants_007e6640(4, 0x10);
    g_pkConstants_02c713e8 = AddConstants_007e6640(5, 0x20);
    g_pkConstants_02c713e4 = AddConstants_007e6640(6, 0x90);
    g_pkConstants_02c713e0 = AddConstants_007e6640(7, 0x10);
    g_pkConstants_02c713dc = AddConstants_007e6640(8, 0x30);
    g_pkConstants_02c713d8 = AddConstants_007e6640(9, 0x20);
    g_pkConstants_02c713d4 = AddConstants_007e6640(10, 0x30);
    g_pkConstants_02c713d0 = AddConstants_007e6640(11, 0x250);
    g_pkConstants_02c713cc = AddConstants_007e6640(12, 0x30);
    g_pkConstants_02c713c8 = AddConstants_007e6640(13, 0x20);
    g_pkConstants_02c713c4 = AddConstants_007e6640(14, 0x80);
    g_pkConstants_02c713c0 = AddConstants_007e6640(15, 0x80);
    g_pkConstants_02c713bc = AddConstants_007e6640(16, 0x160);
    g_pkConstants_02c713b8 = AddConstants_007e6640(17, 0x40);
    g_pkConstants_02c713b4 = AddConstants_007e6640(18, 0x600);
    g_pkConstants_02c713b0 = AddConstants_007e6640(19, 0x20);
    g_pkConstants_02c713ac = AddConstants_007e6640(20, 0x80);
    g_pkConstants_02c713a8 = AddConstants_007e6640(21, 0xc0);
    g_pkConstants_02c713a4 = AddConstants_007e6640(22, 0x80);
    g_pkConstants_02c713a0 = AddConstants_007e6640(23, 0x40);
    g_pkConstants_02c7139c = AddConstants_007e6640(24, 0xf0);
    g_pkConstants_02c71398 = AddConstants_007e6640(25, 0xf0);
    g_pkConstants_02c71394 = AddConstants_007e6640(26, 0x250);
    g_pkConstants_02c71390 = AddConstants_007e6640(27, 0x80);
    g_pkConstants_02c7138c = AddConstants_007e6640(28, 0xf0);
    g_pkConstants_02c71388 = AddConstants_007e6640(29, 0x40);
    g_pkConstants_02c71384 = AddConstants_007e6640(30, 0x20);
    g_pkConstants_02c71380 = AddConstants_007e6640(31, 0xd0);
    g_pkConstants_02c7137c = AddConstants_007e6640(32, 0xc0);
    g_pkConstants_02c71378 = AddConstants_007e6640(33, 0xc0);
    g_pkConstants_02c71374 = AddConstants_007e6640(34, 0x80);
    g_pkConstants_02c71370 = AddConstants_007e6640(35, 0xf0);
    g_pkConstants_02c7136c = AddConstants_007e6640(36, 0x40);
    g_pkConstants_02c71368 = AddConstants_007e6640(37, 0x20);
    g_pkConstants_02c71364 = AddConstants_007e6640(38, 0x60);
    g_pkConstants_02c71360 = AddConstants_007e6640(39, 0x20);
    g_pkConstants_02c7135c = AddConstants_007e6640(40, 0x10);
    g_pkConstants_02c71358 = AddConstants_007e6640(41, 0x50);
    g_pkConstants_02c71354 = AddConstants_007e6640(42, 0x1e0);
    g_pkConstants_02c71350 = AddConstants_007e6640(43, 0x40);
    // The level is read once here; the rest of this long function depends on it.
    const int iLevel = g_valB_004b5060;
    if (iLevel < 7)
        return;
    switch (iLevel)
    {
    case 7:
    case 8:
        g_usVertexShader_02c713fc = AddVertexShader_007e6640(g_aucVertexShader_0602b550,
                                                             sizeof(g_aucVertexShader_0602b550), 0xc3);
        g_usPixelShader_02c72400 = AddPixelShader_007e6640(g_aucPixelShader_0602bc58,
                                                           sizeof(g_aucPixelShader_0602bc58));
        g_usVertexShader_02c72410 = AddVertexShader_007e6640(g_aucVertexShader_0602c938,
                                                             sizeof(g_aucVertexShader_0602c938), 0x7);
        g_usVertexShader_02c72414 = AddVertexShader_007e6640(g_aucVertexShader_0602e0a8,
                                                             sizeof(g_aucVertexShader_0602e0a8), 0x507);
        g_usVertexShader_02c72418 = AddVertexShader_007e6640(g_aucVertexShader_0602ef30,
                                                             sizeof(g_aucVertexShader_0602ef30), 0x7);
        g_usVertexShader_02c7241c = AddVertexShader_007e6640(g_aucVertexShader_0602fd68,
                                                             sizeof(g_aucVertexShader_0602fd68), 0x7f);
        g_usVertexShader_02c72420 = AddVertexShader_007e6640(g_aucVertexShader_06030980,
                                                             sizeof(g_aucVertexShader_06030980), 0x7f);
        g_usVertexShader_02c72424 = AddVertexShader_007e6640(g_aucVertexShader_06032178,
                                                             sizeof(g_aucVertexShader_06032178), 0xd07);
        g_usVertexShader_02c72428 = AddVertexShader_007e6640(g_aucVertexShader_06033970,
                                                             sizeof(g_aucVertexShader_06033970), 0xd07);
        g_usPixelShader_02c7242c = AddPixelShader_007e6640(g_aucPixelShader_06034f60,
                                                           sizeof(g_aucPixelShader_06034f60));
        g_usPixelShader_02c72430 = AddPixelShader_007e6640(g_aucPixelShader_06036c68,
                                                           sizeof(g_aucPixelShader_06036c68));
        g_usPixelShader_02c72434 = AddPixelShader_007e6640(g_aucPixelShader_06037b00,
                                                           sizeof(g_aucPixelShader_06037b00));
        g_usPixelShader_02c72438 = AddPixelShader_007e6640(g_aucPixelShader_06039230,
                                                           sizeof(g_aucPixelShader_06039230));
        g_usPixelShader_02c7243c = AddPixelShader_007e6640(g_aucPixelShader_06039e98,
                                                           sizeof(g_aucPixelShader_06039e98));
        g_usVertexShader_02c7244c = AddVertexShader_007e6640(g_aucVertexShader_0603a250,
                                                             sizeof(g_aucVertexShader_0603a250), 0x5);
        g_usPixelShader_02c72450 = AddPixelShader_007e6640(g_aucPixelShader_0603b260,
                                                           sizeof(g_aucPixelShader_0603b260));
        g_usPixelShader_02c72454 = AddPixelShader_007e6640(g_aucPixelShader_0603c800,
                                                           sizeof(g_aucPixelShader_0603c800));
        g_usVertexShader_02c72464 = AddVertexShader_007e6640(g_aucVertexShader_0603eba0,
                                                             sizeof(g_aucVertexShader_0603eba0), 0x3507);
        g_usVertexShader_02c72468 = AddVertexShader_007e6640(g_aucVertexShader_06040648,
                                                             sizeof(g_aucVertexShader_06040648), 0x3507);
        g_usVertexShader_02c7246c = AddVertexShader_007e6640(g_aucVertexShader_060412e8,
                                                             sizeof(g_aucVertexShader_060412e8), 0x3507);
        g_usVertexShader_02c72470 = AddVertexShader_007e6640(g_aucVertexShader_06042d48,
                                                             sizeof(g_aucVertexShader_06042d48), 0x3507);
        g_usVertexShader_02c72474 = AddVertexShader_007e6640(g_aucVertexShader_06043fd8,
                                                             sizeof(g_aucVertexShader_06043fd8), 0x3507);
        g_usVertexShader_02c72478 = AddVertexShader_007e6640(g_aucVertexShader_06045b10,
                                                             sizeof(g_aucVertexShader_06045b10), 0x3507);
        g_usVertexShader_02c7247c = AddVertexShader_007e6640(g_aucVertexShader_06047ee8,
                                                             sizeof(g_aucVertexShader_06047ee8), 0x3507);
        g_usVertexShader_02c72480 = AddVertexShader_007e6640(g_aucVertexShader_06049220,
                                                             sizeof(g_aucVertexShader_06049220), 0x3507);
        g_usVertexShader_02c72484 = AddVertexShader_007e6640(g_aucVertexShader_0604acb0,
                                                             sizeof(g_aucVertexShader_0604acb0), 0x505);
        g_usVertexShader_02c72488 = AddVertexShader_007e6640(g_aucVertexShader_0604be50,
                                                             sizeof(g_aucVertexShader_0604be50), 0x505);
        g_usVertexShader_02c7248c = AddVertexShader_007e6640(g_aucVertexShader_0604c858,
                                                             sizeof(g_aucVertexShader_0604c858), 0x3507);
        g_usVertexShader_02c72490 = AddVertexShader_007e6640(g_aucVertexShader_0604e388,
                                                             sizeof(g_aucVertexShader_0604e388), 0x3507);
        g_usVertexShader_02c72494 = AddVertexShader_007e6640(g_aucVertexShader_06050d68,
                                                             sizeof(g_aucVertexShader_06050d68), 0x354f);
        g_usVertexShader_02c72498 = AddVertexShader_007e6640(g_aucVertexShader_06052a58,
                                                             sizeof(g_aucVertexShader_06052a58), 0x354f);
        g_usVertexShader_02c7249c = AddVertexShader_007e6640(g_aucVertexShader_06054980,
                                                             sizeof(g_aucVertexShader_06054980), 0x354f);
        g_usVertexShader_02c724a0 = AddVertexShader_007e6640(g_aucVertexShader_06056060,
                                                             sizeof(g_aucVertexShader_06056060), 0x354f);
        g_usVertexShader_02c724a4 = AddVertexShader_007e6640(g_aucVertexShader_06057c60,
                                                             sizeof(g_aucVertexShader_06057c60), 0x354f);
        g_usVertexShader_02c724a8 = AddVertexShader_007e6640(g_aucVertexShader_06059070,
                                                             sizeof(g_aucVertexShader_06059070), 0x354f);
        g_usVertexShader_02c724ac = AddVertexShader_007e6640(g_aucVertexShader_06059bb0,
                                                             sizeof(g_aucVertexShader_06059bb0), 0x354f);
        g_usVertexShader_02c724b0 = AddVertexShader_007e6640(g_aucVertexShader_0605b6b8,
                                                             sizeof(g_aucVertexShader_0605b6b8), 0x354f);
        g_usVertexShader_02c724b4 = AddVertexShader_007e6640(g_aucVertexShader_0605c9f0,
                                                             sizeof(g_aucVertexShader_0605c9f0), 0x354f);
        g_usVertexShader_02c724b8 = AddVertexShader_007e6640(g_aucVertexShader_0605e5d0,
                                                             sizeof(g_aucVertexShader_0605e5d0), 0x354f);
        g_usVertexShader_02c724bc = AddVertexShader_007e6640(g_aucVertexShader_06060a50,
                                                             sizeof(g_aucVertexShader_06060a50), 0x354f);
        g_usVertexShader_02c724c0 = AddVertexShader_007e6640(g_aucVertexShader_06061e30,
                                                             sizeof(g_aucVertexShader_06061e30), 0x354f);
        g_usVertexShader_02c724c4 = AddVertexShader_007e6640(g_aucVertexShader_06063a48,
                                                             sizeof(g_aucVertexShader_06063a48), 0x354f);
        g_usVertexShader_02c724c8 = AddVertexShader_007e6640(g_aucVertexShader_06065150,
                                                             sizeof(g_aucVertexShader_06065150), 0x354f);
        g_usVertexShader_02c724cc = AddVertexShader_007e6640(g_aucVertexShader_06066d70,
                                                             sizeof(g_aucVertexShader_06066d70), 0x354f);
        g_usVertexShader_02c724d0 = AddVertexShader_007e6640(g_aucVertexShader_060681a0,
                                                             sizeof(g_aucVertexShader_060681a0), 0x354f);
        g_usVertexShader_02c724d4 = AddVertexShader_007e6640(g_aucVertexShader_0606a938,
                                                             sizeof(g_aucVertexShader_0606a938), 0x351f);
        g_usVertexShader_02c724d8 = AddVertexShader_007e6640(g_aucVertexShader_0606cdb0,
                                                             sizeof(g_aucVertexShader_0606cdb0), 0x351f);
        g_usVertexShader_02c724dc = AddVertexShader_007e6640(g_aucVertexShader_0606ddf0,
                                                             sizeof(g_aucVertexShader_0606ddf0), 0x351f);
        g_usVertexShader_02c724e0 = AddVertexShader_007e6640(g_aucVertexShader_0606f900,
                                                             sizeof(g_aucVertexShader_0606f900), 0x351f);
        g_usVertexShader_02c724e4 = AddVertexShader_007e6640(g_aucVertexShader_06070c30,
                                                             sizeof(g_aucVertexShader_06070c30), 0x351f);
        g_usVertexShader_02c724e8 = AddVertexShader_007e6640(g_aucVertexShader_06072818,
                                                             sizeof(g_aucVertexShader_06072818), 0x351f);
        g_usVertexShader_02c724ec = AddVertexShader_007e6640(g_aucVertexShader_060753e0,
                                                             sizeof(g_aucVertexShader_060753e0), 0x351f);
        g_usVertexShader_02c724f0 = AddVertexShader_007e6640(g_aucVertexShader_06077320,
                                                             sizeof(g_aucVertexShader_06077320), 0x351f);
        g_usVertexShader_02c724f4 = AddVertexShader_007e6640(g_aucVertexShader_06077db8,
                                                             sizeof(g_aucVertexShader_06077db8), 0x5);
        g_usVertexShader_02c724f8 = AddVertexShader_007e6640(g_aucVertexShader_060781c0,
                                                             sizeof(g_aucVertexShader_060781c0), 0x5);
        g_usVertexShader_02c724fc = AddVertexShader_007e6640(g_aucVertexShader_060785a8,
                                                             sizeof(g_aucVertexShader_060785a8), 0x5);
        g_usVertexShader_02c72500 = AddVertexShader_007e6640(g_aucVertexShader_06078a50,
                                                             sizeof(g_aucVertexShader_06078a50), 0x5);
        g_usVertexShader_02c72504 = AddVertexShader_007e6640(g_aucVertexShader_06078ef0,
                                                             sizeof(g_aucVertexShader_06078ef0), 0x1);
        g_usPixelShader_02c72508 = AddPixelShader_007e6640(g_aucPixelShader_0608ebb8,
                                                           sizeof(g_aucPixelShader_0608ebb8));
        g_usPixelShader_02c72510 = AddPixelShader_007e6640(g_aucPixelShader_060af5a0,
                                                           sizeof(g_aucPixelShader_060af5a0));
        g_usPixelShader_02c72514 = AddPixelShader_007e6640(g_aucPixelShader_060af808,
                                                           sizeof(g_aucPixelShader_060af808));
        g_usPixelShader_02c72518 = AddPixelShader_007e6640(g_aucPixelShader_060afbd8,
                                                           sizeof(g_aucPixelShader_060afbd8));
        g_usPixelShader_02c7251c = AddPixelShader_007e6640(g_aucPixelShader_060affa8,
                                                           sizeof(g_aucPixelShader_060affa8));
        g_usPixelShader_02c72520 = AddPixelShader_007e6640(g_aucPixelShader_060b2d18,
                                                           sizeof(g_aucPixelShader_060b2d18));
        g_usPixelShader_02c72524 = AddPixelShader_007e6640(g_aucPixelShader_060b8628,
                                                           sizeof(g_aucPixelShader_060b8628));
        g_usPixelShader_02c72528 = AddPixelShader_007e6640(g_aucPixelShader_060bf1d0,
                                                           sizeof(g_aucPixelShader_060bf1d0));
        g_usPixelShader_02c72530 = AddPixelShader_007e6640(g_aucPixelShader_060c4260,
                                                           sizeof(g_aucPixelShader_060c4260));
        g_usPixelShader_02c72534 = AddPixelShader_007e6640(g_aucPixelShader_060c4700,
                                                           sizeof(g_aucPixelShader_060c4700));
        g_usPixelShader_02c72538 = AddPixelShader_007e6640(g_aucPixelShader_060da510,
                                                           sizeof(g_aucPixelShader_060da510));
        g_usPixelShader_02c72540 = AddPixelShader_007e6640(g_aucPixelShader_060fb1b0,
                                                           sizeof(g_aucPixelShader_060fb1b0));
        g_usPixelShader_02c72544 = AddPixelShader_007e6640(g_aucPixelShader_060fb700,
                                                           sizeof(g_aucPixelShader_060fb700));
        g_usPixelShader_02c72548 = AddPixelShader_007e6640(g_aucPixelShader_060fe5c8,
                                                           sizeof(g_aucPixelShader_060fe5c8));
        g_usPixelShader_02c7254c = AddPixelShader_007e6640(g_aucPixelShader_06104018,
                                                           sizeof(g_aucPixelShader_06104018));
        g_usPixelShader_02c72550 = AddPixelShader_007e6640(g_aucPixelShader_0610ad00,
                                                           sizeof(g_aucPixelShader_0610ad00));
        g_usPixelShader_02c72558 = AddPixelShader_007e6640(g_aucPixelShader_0610ff68,
                                                           sizeof(g_aucPixelShader_0610ff68));
        g_usPixelShader_02c7255c = AddPixelShader_007e6640(g_aucPixelShader_061104a0,
                                                           sizeof(g_aucPixelShader_061104a0));
        g_usPixelShader_02c72560 = AddPixelShader_007e6640(g_aucPixelShader_06110ab0,
                                                           sizeof(g_aucPixelShader_06110ab0));
        g_usPixelShader_02c72564 = AddPixelShader_007e6640(g_aucPixelShader_061269f0,
                                                           sizeof(g_aucPixelShader_061269f0));
        g_usPixelShader_02c7256c = AddPixelShader_007e6640(g_aucPixelShader_061478f0,
                                                           sizeof(g_aucPixelShader_061478f0));
        g_usPixelShader_02c72570 = AddPixelShader_007e6640(g_aucPixelShader_06147e40,
                                                           sizeof(g_aucPixelShader_06147e40));
        g_usPixelShader_02c72574 = AddPixelShader_007e6640(g_aucPixelShader_0614ae28,
                                                           sizeof(g_aucPixelShader_0614ae28));
        g_usPixelShader_02c72578 = AddPixelShader_007e6640(g_aucPixelShader_06150a40,
                                                           sizeof(g_aucPixelShader_06150a40));
        g_usPixelShader_02c7257c = AddPixelShader_007e6640(g_aucPixelShader_061578e8,
                                                           sizeof(g_aucPixelShader_061578e8));
        g_usPixelShader_02c72584 = AddPixelShader_007e6640(g_aucPixelShader_0615cd10,
                                                           sizeof(g_aucPixelShader_0615cd10));
        g_usPixelShader_02c72588 = AddPixelShader_007e6640(g_aucPixelShader_0615d328,
                                                           sizeof(g_aucPixelShader_0615d328));
        g_usPixelShader_02c7258c = AddPixelShader_007e6640(g_aucPixelShader_0615d8f0,
                                                           sizeof(g_aucPixelShader_0615d8f0));
        g_usPixelShader_02c72590 = AddPixelShader_007e6640(g_aucPixelShader_0615df00,
                                                           sizeof(g_aucPixelShader_0615df00));
        g_usPixelShader_02c72594 = AddPixelShader_007e6640(g_aucPixelShader_0616d680,
                                                           sizeof(g_aucPixelShader_0616d680));
        g_usPixelShader_02c7259c = AddPixelShader_007e6640(g_aucPixelShader_061873f0,
                                                           sizeof(g_aucPixelShader_061873f0));
        g_usPixelShader_02c725a0 = AddPixelShader_007e6640(g_aucPixelShader_0618ce18,
                                                           sizeof(g_aucPixelShader_0618ce18));
        g_usPixelShader_02c725a4 = AddPixelShader_007e6640(g_aucPixelShader_06193a80,
                                                           sizeof(g_aucPixelShader_06193a80));
        g_usPixelShader_02c725ac = AddPixelShader_007e6640(g_aucPixelShader_061a7da0,
                                                           sizeof(g_aucPixelShader_061a7da0));
        g_usPixelShader_02c725b4 = AddPixelShader_007e6640(g_aucPixelShader_061c1860,
                                                           sizeof(g_aucPixelShader_061c1860));
        g_usPixelShader_02c725b8 = AddPixelShader_007e6640(g_aucPixelShader_061c70c8,
                                                           sizeof(g_aucPixelShader_061c70c8));
        g_usPixelShader_02c725bc = AddPixelShader_007e6640(g_aucPixelShader_061cdb80,
                                                           sizeof(g_aucPixelShader_061cdb80));
        g_usPixelShader_02c725c4 = AddPixelShader_007e6640(g_aucPixelShader_061e1c10,
                                                           sizeof(g_aucPixelShader_061e1c10));
        g_usPixelShader_02c725cc = AddPixelShader_007e6640(g_aucPixelShader_061fb4b8,
                                                           sizeof(g_aucPixelShader_061fb4b8));
        g_usPixelShader_02c725d0 = AddPixelShader_007e6640(g_aucPixelShader_06200be0,
                                                           sizeof(g_aucPixelShader_06200be0));
        g_usPixelShader_02c725d4 = AddPixelShader_007e6640(g_aucPixelShader_06207558,
                                                           sizeof(g_aucPixelShader_06207558));
        g_usPixelShader_02c725dc = AddPixelShader_007e6640(g_aucPixelShader_0620c288,
                                                           sizeof(g_aucPixelShader_0620c288));
        g_usPixelShader_02c725e0 = AddPixelShader_007e6640(g_aucPixelShader_06221ef8,
                                                           sizeof(g_aucPixelShader_06221ef8));
        g_usPixelShader_02c725e8 = AddPixelShader_007e6640(g_aucPixelShader_06245460,
                                                           sizeof(g_aucPixelShader_06245460));
        g_usPixelShader_02c725ec = AddPixelShader_007e6640(g_aucPixelShader_0624ae18,
                                                           sizeof(g_aucPixelShader_0624ae18));
        g_usPixelShader_02c725f0 = AddPixelShader_007e6640(g_aucPixelShader_06251a68,
                                                           sizeof(g_aucPixelShader_06251a68));
        g_usPixelShader_02c725f8 = AddPixelShader_007e6640(g_aucPixelShader_062682f0,
                                                           sizeof(g_aucPixelShader_062682f0));
        g_usPixelShader_02c72600 = AddPixelShader_007e6640(g_aucPixelShader_06285088,
                                                           sizeof(g_aucPixelShader_06285088));
        g_usPixelShader_02c72604 = AddPixelShader_007e6640(g_aucPixelShader_0628a300,
                                                           sizeof(g_aucPixelShader_0628a300));
        g_usPixelShader_02c72608 = AddPixelShader_007e6640(g_aucPixelShader_062907e0,
                                                           sizeof(g_aucPixelShader_062907e0));
        g_usPixelShader_02c72610 = AddPixelShader_007e6640(g_aucPixelShader_06295718,
                                                           sizeof(g_aucPixelShader_06295718));
        g_usPixelShader_02c72614 = AddPixelShader_007e6640(g_aucPixelShader_062a3d70,
                                                           sizeof(g_aucPixelShader_062a3d70));
        g_usPixelShader_02c7261c = AddPixelShader_007e6640(g_aucPixelShader_062bae50,
                                                           sizeof(g_aucPixelShader_062bae50));
        g_usPixelShader_02c72620 = AddPixelShader_007e6640(g_aucPixelShader_062bd1e8,
                                                           sizeof(g_aucPixelShader_062bd1e8));
        g_usPixelShader_02c72624 = AddPixelShader_007e6640(g_aucPixelShader_062bf8d0,
                                                           sizeof(g_aucPixelShader_062bf8d0));
        g_usPixelShader_02c72628 = AddPixelShader_007e6640(g_aucPixelShader_062c0b50,
                                                           sizeof(g_aucPixelShader_062c0b50));
        g_usPixelShader_02c7262c = AddPixelShader_007e6640(g_aucPixelShader_062c1420,
                                                           sizeof(g_aucPixelShader_062c1420));
        g_usPixelShader_02c72630 = AddPixelShader_007e6640(g_aucPixelShader_062c1bc0,
                                                           sizeof(g_aucPixelShader_062c1bc0));
        g_usPixelShader_02c72634 = AddPixelShader_007e6640(g_aucPixelShader_062d89d0,
                                                           sizeof(g_aucPixelShader_062d89d0));
        g_usPixelShader_02c72638 = AddPixelShader_007e6640(g_aucPixelShader_062e6a48,
                                                           sizeof(g_aucPixelShader_062e6a48));
        g_usPixelShader_02c7263c = AddPixelShader_007e6640(g_aucPixelShader_062ec108,
                                                           sizeof(g_aucPixelShader_062ec108));
        g_usPixelShader_02c72640 = AddPixelShader_007e6640(g_aucPixelShader_062f2a40,
                                                           sizeof(g_aucPixelShader_062f2a40));
        g_usPixelShader_02c72648 = AddPixelShader_007e6640(g_aucPixelShader_06309080,
                                                           sizeof(g_aucPixelShader_06309080));
        g_usPixelShader_02c72650 = AddPixelShader_007e6640(g_aucPixelShader_06324e78,
                                                           sizeof(g_aucPixelShader_06324e78));
        g_usPixelShader_02c72654 = AddPixelShader_007e6640(g_aucPixelShader_06326c78,
                                                           sizeof(g_aucPixelShader_06326c78));
        g_usPixelShader_02c72658 = AddPixelShader_007e6640(g_aucPixelShader_06329030,
                                                           sizeof(g_aucPixelShader_06329030));
        g_usPixelShader_02c7265c = AddPixelShader_007e6640(g_aucPixelShader_0632a0e8,
                                                           sizeof(g_aucPixelShader_0632a0e8));
        g_usPixelShader_02c72660 = AddPixelShader_007e6640(g_aucPixelShader_06343ca8,
                                                           sizeof(g_aucPixelShader_06343ca8));
        g_usPixelShader_02c72668 = AddPixelShader_007e6640(g_aucPixelShader_0636d408,
                                                           sizeof(g_aucPixelShader_0636d408));
        g_usPixelShader_02c7266c = AddPixelShader_007e6640(g_aucPixelShader_06373568,
                                                           sizeof(g_aucPixelShader_06373568));
        g_usPixelShader_02c72670 = AddPixelShader_007e6640(g_aucPixelShader_0637a938,
                                                           sizeof(g_aucPixelShader_0637a938));
        g_usPixelShader_02c72678 = AddPixelShader_007e6640(g_aucPixelShader_06399a00,
                                                           sizeof(g_aucPixelShader_06399a00));
        g_usPixelShader_02c72680 = AddPixelShader_007e6640(g_aucPixelShader_063c0448,
                                                           sizeof(g_aucPixelShader_063c0448));
        g_usPixelShader_02c72684 = AddPixelShader_007e6640(g_aucPixelShader_063c3870,
                                                           sizeof(g_aucPixelShader_063c3870));
        g_usPixelShader_02c72688 = AddPixelShader_007e6640(g_aucPixelShader_063c9b10,
                                                           sizeof(g_aucPixelShader_063c9b10));
        g_usPixelShader_02c7268c = AddPixelShader_007e6640(g_aucPixelShader_063d1020,
                                                           sizeof(g_aucPixelShader_063d1020));
        g_usPixelShader_02c72694 = AddPixelShader_007e6640(g_aucPixelShader_063f0328,
                                                           sizeof(g_aucPixelShader_063f0328));
        g_usPixelShader_02c7269c = AddPixelShader_007e6640(g_aucPixelShader_06419dd0,
                                                           sizeof(g_aucPixelShader_06419dd0));
        g_usPixelShader_02c726a0 = AddPixelShader_007e6640(g_aucPixelShader_06420168,
                                                           sizeof(g_aucPixelShader_06420168));
        g_usPixelShader_02c726a4 = AddPixelShader_007e6640(g_aucPixelShader_06427830,
                                                           sizeof(g_aucPixelShader_06427830));
        g_usPixelShader_02c726ac = AddPixelShader_007e6640(g_aucPixelShader_06437488,
                                                           sizeof(g_aucPixelShader_06437488));
        g_usPixelShader_02c726b4 = AddPixelShader_007e6640(g_aucPixelShader_06447928,
                                                           sizeof(g_aucPixelShader_06447928));
        g_usPixelShader_02c726b8 = AddPixelShader_007e6640(g_aucPixelShader_06448e58,
                                                           sizeof(g_aucPixelShader_06448e58));
        g_usPixelShader_02c726bc = AddPixelShader_007e6640(g_aucPixelShader_0644a978,
                                                           sizeof(g_aucPixelShader_0644a978));
        g_usPixelShader_02c726c0 = AddPixelShader_007e6640(g_aucPixelShader_0644b740,
                                                           sizeof(g_aucPixelShader_0644b740));
        g_usPixelShader_02c726c4 = AddPixelShader_007e6640(g_aucPixelShader_06456430,
                                                           sizeof(g_aucPixelShader_06456430));
        g_usPixelShader_02c726cc = AddPixelShader_007e6640(g_aucPixelShader_06467990,
                                                           sizeof(g_aucPixelShader_06467990));
        g_usPixelShader_02c726d0 = AddPixelShader_007e6640(g_aucPixelShader_06469638,
                                                           sizeof(g_aucPixelShader_06469638));
        g_usPixelShader_02c726d4 = AddPixelShader_007e6640(g_aucPixelShader_0646b890,
                                                           sizeof(g_aucPixelShader_0646b890));
        g_usPixelShader_02c726d8 = AddPixelShader_007e6640(g_aucPixelShader_0646c8e0,
                                                           sizeof(g_aucPixelShader_0646c8e0));
        g_usPixelShader_02c726dc = AddPixelShader_007e6640(g_aucPixelShader_0647e240,
                                                           sizeof(g_aucPixelShader_0647e240));
        g_usPixelShader_02c726e4 = AddPixelShader_007e6640(g_aucPixelShader_0649a8f0,
                                                           sizeof(g_aucPixelShader_0649a8f0));
        g_usPixelShader_02c726e8 = AddPixelShader_007e6640(g_aucPixelShader_0649f6c0,
                                                           sizeof(g_aucPixelShader_0649f6c0));
        g_usPixelShader_02c726ec = AddPixelShader_007e6640(g_aucPixelShader_064a5740,
                                                           sizeof(g_aucPixelShader_064a5740));
        g_usPixelShader_02c726f0 = AddPixelShader_007e6640(g_aucPixelShader_064b90d8,
                                                           sizeof(g_aucPixelShader_064b90d8));
        g_usPixelShader_02c726f8 = AddPixelShader_007e6640(g_aucPixelShader_064d3978,
                                                           sizeof(g_aucPixelShader_064d3978));
        g_usPixelShader_02c726fc = AddPixelShader_007e6640(g_aucPixelShader_064d4330,
                                                           sizeof(g_aucPixelShader_064d4330));
        g_usPixelShader_02c72700 = AddPixelShader_007e6640(g_aucPixelShader_064d4868,
                                                           sizeof(g_aucPixelShader_064d4868));
        g_usPixelShader_02c72704 = AddPixelShader_007e6640(g_aucPixelShader_064d51a8,
                                                           sizeof(g_aucPixelShader_064d51a8));
        g_usPixelShader_02c72708 = AddPixelShader_007e6640(g_aucPixelShader_064e7050,
                                                           sizeof(g_aucPixelShader_064e7050));
        g_usPixelShader_02c72710 = AddPixelShader_007e6640(g_aucPixelShader_06503b70,
                                                           sizeof(g_aucPixelShader_06503b70));
        g_usPixelShader_02c72714 = AddPixelShader_007e6640(g_aucPixelShader_06508940,
                                                           sizeof(g_aucPixelShader_06508940));
        g_usPixelShader_02c72718 = AddPixelShader_007e6640(g_aucPixelShader_0650e9c0,
                                                           sizeof(g_aucPixelShader_0650e9c0));
        g_usPixelShader_02c7271c = AddPixelShader_007e6640(g_aucPixelShader_06522398,
                                                           sizeof(g_aucPixelShader_06522398));
        g_usPixelShader_02c72724 = AddPixelShader_007e6640(g_aucPixelShader_0653ecf0,
                                                           sizeof(g_aucPixelShader_0653ecf0));
        g_usPixelShader_02c72728 = AddPixelShader_007e6640(g_aucPixelShader_06543c00,
                                                           sizeof(g_aucPixelShader_06543c00));
        g_usPixelShader_02c7272c = AddPixelShader_007e6640(g_aucPixelShader_06549dc0,
                                                           sizeof(g_aucPixelShader_06549dc0));
        g_usPixelShader_02c72730 = AddPixelShader_007e6640(g_aucPixelShader_0655d8a0,
                                                           sizeof(g_aucPixelShader_0655d8a0));
        g_usPixelShader_02c72738 = AddPixelShader_007e6640(g_aucPixelShader_0657a418,
                                                           sizeof(g_aucPixelShader_0657a418));
        g_usPixelShader_02c7273c = AddPixelShader_007e6640(g_aucPixelShader_0657f4d8,
                                                           sizeof(g_aucPixelShader_0657f4d8));
        g_usPixelShader_02c72740 = AddPixelShader_007e6640(g_aucPixelShader_06585850,
                                                           sizeof(g_aucPixelShader_06585850));
        g_usPixelShader_02c72744 = AddPixelShader_007e6640(g_aucPixelShader_06587ee8,
                                                           sizeof(g_aucPixelShader_06587ee8));
        g_usPixelShader_02c72748 = AddPixelShader_007e6640(g_aucPixelShader_06589c00,
                                                           sizeof(g_aucPixelShader_06589c00));
        g_usPixelShader_02c7274c = AddPixelShader_007e6640(g_aucPixelShader_0658dd48,
                                                           sizeof(g_aucPixelShader_0658dd48));
        g_usPixelShader_02c72750 = AddPixelShader_007e6640(g_aucPixelShader_06592c50,
                                                           sizeof(g_aucPixelShader_06592c50));
        g_usPixelShader_02c72754 = AddPixelShader_007e6640(g_aucPixelShader_06594be0,
                                                           sizeof(g_aucPixelShader_06594be0));
        g_usPixelShader_02c72758 = AddPixelShader_007e6640(g_aucPixelShader_06596a38,
                                                           sizeof(g_aucPixelShader_06596a38));
        g_usPixelShader_02c7275c = AddPixelShader_007e6640(g_aucPixelShader_0659acc0,
                                                           sizeof(g_aucPixelShader_0659acc0));
        g_usPixelShader_02c72760 = AddPixelShader_007e6640(g_aucPixelShader_0659fd08,
                                                           sizeof(g_aucPixelShader_0659fd08));
        g_usPixelShader_02c72764 = AddPixelShader_007e6640(g_aucPixelShader_065a1dd0,
                                                           sizeof(g_aucPixelShader_065a1dd0));
        g_usPixelShader_02c72768 = AddPixelShader_007e6640(g_aucPixelShader_065a3db8,
                                                           sizeof(g_aucPixelShader_065a3db8));
        g_usPixelShader_02c7276c = AddPixelShader_007e6640(g_aucPixelShader_065a8208,
                                                           sizeof(g_aucPixelShader_065a8208));
        g_usPixelShader_02c72770 = AddPixelShader_007e6640(g_aucPixelShader_065ad400,
                                                           sizeof(g_aucPixelShader_065ad400));
        g_usPixelShader_02c72774 = AddPixelShader_007e6640(g_aucPixelShader_065af9f0,
                                                           sizeof(g_aucPixelShader_065af9f0));
        g_usPixelShader_02c72778 = AddPixelShader_007e6640(g_aucPixelShader_065b09d8,
                                                           sizeof(g_aucPixelShader_065b09d8));
        g_usPixelShader_02c7277c = AddPixelShader_007e6640(g_aucPixelShader_065b20e0,
                                                           sizeof(g_aucPixelShader_065b20e0));
        g_usPixelShader_02c72780 = AddPixelShader_007e6640(g_aucPixelShader_065b2d88,
                                                           sizeof(g_aucPixelShader_065b2d88));
        g_usPixelShader_02c72784 = AddPixelShader_007e6640(g_aucPixelShader_065b30f0,
                                                           sizeof(g_aucPixelShader_065b30f0));
        g_usPixelShader_02c72788 = AddPixelShader_007e6640(g_aucPixelShader_065b40c0,
                                                           sizeof(g_aucPixelShader_065b40c0));
        g_usPixelShader_02c7278c = AddPixelShader_007e6640(g_aucPixelShader_065b5620,
                                                           sizeof(g_aucPixelShader_065b5620));
        g_usPixelShader_02c72790 = AddPixelShader_007e6640(g_aucPixelShader_065b6978,
                                                           sizeof(g_aucPixelShader_065b6978));
        g_usPixelShader_02c72794 = AddPixelShader_007e6640(g_aucPixelShader_065b72e8,
                                                           sizeof(g_aucPixelShader_065b72e8));
        g_usPixelShader_02c72798 = AddPixelShader_007e6640(g_aucPixelShader_065b7830,
                                                           sizeof(g_aucPixelShader_065b7830));
        g_usPixelShader_02c7279c = AddPixelShader_007e6640(g_aucPixelShader_065b7d30,
                                                           sizeof(g_aucPixelShader_065b7d30));
        g_usPixelShader_02c727a0 = AddPixelShader_007e6640(g_aucPixelShader_065b9740,
                                                           sizeof(g_aucPixelShader_065b9740));
        g_usPixelShader_02c727a4 = AddPixelShader_007e6640(g_aucPixelShader_065bad98,
                                                           sizeof(g_aucPixelShader_065bad98));
        g_usPixelShader_02c727a8 = AddPixelShader_007e6640(g_aucPixelShader_065bbce8,
                                                           sizeof(g_aucPixelShader_065bbce8));
        g_usPixelShader_02c727ac = AddPixelShader_007e6640(g_aucPixelShader_065bc728,
                                                           sizeof(g_aucPixelShader_065bc728));
        g_usPixelShader_02c727b0 = AddPixelShader_007e6640(g_aucPixelShader_065bcc08,
                                                           sizeof(g_aucPixelShader_065bcc08));
        g_usPixelShader_02c727b4 = AddPixelShader_007e6640(g_aucPixelShader_065bced0,
                                                           sizeof(g_aucPixelShader_065bced0));
        g_usVertexShader_02c727c4 = AddVertexShader_007e6640(g_aucVertexShader_065bd8b0,
                                                             sizeof(g_aucVertexShader_065bd8b0), 0x3d);
        g_usPixelShader_02c727c8 = AddPixelShader_007e6640(g_aucPixelShader_065be4a0,
                                                           sizeof(g_aucPixelShader_065be4a0));
        g_usPixelShader_02c727cc = AddPixelShader_007e6640(g_aucPixelShader_065bf010,
                                                           sizeof(g_aucPixelShader_065bf010));
        g_usPixelShader_02c727d0 = AddPixelShader_007e6640(g_aucPixelShader_065c0040,
                                                           sizeof(g_aucPixelShader_065c0040));
        g_usPixelShader_02c727d4 = AddPixelShader_007e6640(g_aucPixelShader_065c1300,
                                                           sizeof(g_aucPixelShader_065c1300));
        g_usPixelShader_02c727d8 = AddPixelShader_007e6640(g_aucPixelShader_065c6958,
                                                           sizeof(g_aucPixelShader_065c6958));
        g_usPixelShader_02c727dc = AddPixelShader_007e6640(g_aucPixelShader_065cd618,
                                                           sizeof(g_aucPixelShader_065cd618));
        g_usPixelShader_02c727e0 = AddPixelShader_007e6640(g_aucPixelShader_065d05e0,
                                                           sizeof(g_aucPixelShader_065d05e0));
        g_usPixelShader_02c727e4 = AddPixelShader_007e6640(g_aucPixelShader_065d0f30,
                                                           sizeof(g_aucPixelShader_065d0f30));
        g_usPixelShader_02c727e8 = AddPixelShader_007e6640(g_aucPixelShader_065d11f0,
                                                           sizeof(g_aucPixelShader_065d11f0));
        g_usPixelShader_02c727ec = AddPixelShader_007e6640(g_aucPixelShader_065d1b18,
                                                           sizeof(g_aucPixelShader_065d1b18));
        g_usPixelShader_02c727f0 = AddPixelShader_007e6640(g_aucPixelShader_065d2620,
                                                           sizeof(g_aucPixelShader_065d2620));
        g_usVertexShader_02c72800 = AddVertexShader_007e6640(g_aucVertexShader_065d2c10,
                                                             sizeof(g_aucVertexShader_065d2c10), 0x5);
        g_usPixelShader_02c72804 = AddPixelShader_007e6640(g_aucPixelShader_065d3020,
                                                           sizeof(g_aucPixelShader_065d3020));
        g_usVertexShader_02c72814 = AddVertexShader_007e6640(g_aucVertexShader_065d33d0,
                                                             sizeof(g_aucVertexShader_065d33d0), 0x1);
        g_usPixelShader_02c72818 = AddPixelShader_007e6640(g_aucPixelShader_065d6ee0,
                                                           sizeof(g_aucPixelShader_065d6ee0));
        g_usPixelShader_02c7281c = AddPixelShader_007e6640(g_aucPixelShader_065ddf00,
                                                           sizeof(g_aucPixelShader_065ddf00));
        g_usPixelShader_02c72820 = AddPixelShader_007e6640(g_aucPixelShader_065e2f28,
                                                           sizeof(g_aucPixelShader_065e2f28));
        g_usPixelShader_02c72824 = AddPixelShader_007e6640(g_aucPixelShader_065e7030,
                                                           sizeof(g_aucPixelShader_065e7030));
        g_usPixelShader_02c72828 = AddPixelShader_007e6640(g_aucPixelShader_065f0338,
                                                           sizeof(g_aucPixelShader_065f0338));
        g_usVertexShader_02c72838 = AddVertexShader_007e6640(g_aucVertexShader_065f4698,
                                                             sizeof(g_aucVertexShader_065f4698), 0x1);
        g_usPixelShader_02c7283c = AddPixelShader_007e6640(g_aucPixelShader_065f4a28,
                                                           sizeof(g_aucPixelShader_065f4a28));
        g_usVertexShader_02c7284c = AddVertexShader_007e6640(g_aucVertexShader_065f5038,
                                                             sizeof(g_aucVertexShader_065f5038), 0x45);
        g_usVertexShader_02c72850 = AddVertexShader_007e6640(g_aucVertexShader_065f5ad0,
                                                             sizeof(g_aucVertexShader_065f5ad0), 0x45);
        g_usPixelShader_02c72854 = AddPixelShader_007e6640(g_aucPixelShader_065f70b8,
                                                           sizeof(g_aucPixelShader_065f70b8));
        g_usPixelShader_02c72858 = AddPixelShader_007e6640(g_aucPixelShader_065f7d58,
                                                           sizeof(g_aucPixelShader_065f7d58));
        g_usPixelShader_02c7285c = AddPixelShader_007e6640(g_aucPixelShader_065f8948,
                                                           sizeof(g_aucPixelShader_065f8948));
        g_usPixelShader_02c72860 = AddPixelShader_007e6640(g_aucPixelShader_065fa228,
                                                           sizeof(g_aucPixelShader_065fa228));
        g_usPixelShader_02c72864 = AddPixelShader_007e6640(g_aucPixelShader_065fb1b8,
                                                           sizeof(g_aucPixelShader_065fb1b8));
        g_usPixelShader_02c72868 = AddPixelShader_007e6640(g_aucPixelShader_065fc0a8,
                                                           sizeof(g_aucPixelShader_065fc0a8));
        g_usVertexShader_02c72878 = AddVertexShader_007e6640(g_aucVertexShader_065fcf40,
                                                             sizeof(g_aucVertexShader_065fcf40), 0x407);
        g_usPixelShader_02c7287c = AddPixelShader_007e6640(g_aucPixelShader_065fe4f8,
                                                           sizeof(g_aucPixelShader_065fe4f8));
        g_usPixelShader_02c72880 = AddPixelShader_007e6640(g_aucPixelShader_065ffea0,
                                                           sizeof(g_aucPixelShader_065ffea0));
        g_usPixelShader_02c72884 = AddPixelShader_007e6640(g_aucPixelShader_06600ed0,
                                                           sizeof(g_aucPixelShader_06600ed0));
        g_usVertexShader_02c72894 = AddVertexShader_007e6640(g_aucVertexShader_06602318,
                                                             sizeof(g_aucVertexShader_06602318), 0x30c7);
        g_usVertexShader_02c72898 = AddVertexShader_007e6640(g_aucVertexShader_06603c10,
                                                             sizeof(g_aucVertexShader_06603c10), 0x30c7);
        g_usPixelShader_02c7289c = AddPixelShader_007e6640(g_aucPixelShader_06604790,
                                                           sizeof(g_aucPixelShader_06604790));
        g_usPixelShader_02c728a0 = AddPixelShader_007e6640(g_aucPixelShader_06604d00,
                                                           sizeof(g_aucPixelShader_06604d00));
        g_usPixelShader_02c728a4 = AddPixelShader_007e6640(g_aucPixelShader_06605338,
                                                           sizeof(g_aucPixelShader_06605338));
        g_usPixelShader_02c728a8 = AddPixelShader_007e6640(g_aucPixelShader_06605a38,
                                                           sizeof(g_aucPixelShader_06605a38));
        g_usPixelShader_02c728ac = AddPixelShader_007e6640(g_aucPixelShader_06606058,
                                                           sizeof(g_aucPixelShader_06606058));
        g_usPixelShader_02c728b0 = AddPixelShader_007e6640(g_aucPixelShader_06606688,
                                                           sizeof(g_aucPixelShader_06606688));
        g_usPixelShader_02c728b4 = AddPixelShader_007e6640(g_aucPixelShader_06606c98,
                                                           sizeof(g_aucPixelShader_06606c98));
        g_usPixelShader_02c728b8 = AddPixelShader_007e6640(g_aucPixelShader_06607328,
                                                           sizeof(g_aucPixelShader_06607328));
        g_usPixelShader_02c728bc = AddPixelShader_007e6640(g_aucPixelShader_06607bf8,
                                                           sizeof(g_aucPixelShader_06607bf8));
        g_usPixelShader_02c728c0 = AddPixelShader_007e6640(g_aucPixelShader_06608650,
                                                           sizeof(g_aucPixelShader_06608650));
        g_usVertexShader_02c728d0 = AddVertexShader_007e6640(g_aucVertexShader_06608e18,
                                                             sizeof(g_aucVertexShader_06608e18), 0x47);
        g_usVertexShader_02c728d4 = AddVertexShader_007e6640(g_aucVertexShader_066094b8,
                                                             sizeof(g_aucVertexShader_066094b8), 0x47);
        g_usVertexShader_02c728d8 = AddVertexShader_007e6640(g_aucVertexShader_06609d30,
                                                             sizeof(g_aucVertexShader_06609d30), 0x7);
        g_usVertexShader_02c728dc = AddVertexShader_007e6640(g_aucVertexShader_0660a6c0,
                                                             sizeof(g_aucVertexShader_0660a6c0), 0x7);
        g_usVertexShader_02c728e0 = AddVertexShader_007e6640(g_aucVertexShader_0660af98,
                                                             sizeof(g_aucVertexShader_0660af98), 0x7);
        g_usVertexShader_02c728e4 = AddVertexShader_007e6640(g_aucVertexShader_0660b6a0,
                                                             sizeof(g_aucVertexShader_0660b6a0), 0x7);
        g_usVertexShader_02c728e8 = AddVertexShader_007e6640(g_aucVertexShader_0660be68,
                                                             sizeof(g_aucVertexShader_0660be68), 0x7);
        g_usVertexShader_02c728ec = AddVertexShader_007e6640(g_aucVertexShader_0660ca00,
                                                             sizeof(g_aucVertexShader_0660ca00), 0x7);
        g_usPixelShader_02c728f0 = AddPixelShader_007e6640(g_aucPixelShader_0660d080,
                                                           sizeof(g_aucPixelShader_0660d080));
        g_usPixelShader_02c728f4 = AddPixelShader_007e6640(g_aucPixelShader_0660d3a8,
                                                           sizeof(g_aucPixelShader_0660d3a8));
        g_usPixelShader_02c728f8 = AddPixelShader_007e6640(g_aucPixelShader_0660d910,
                                                           sizeof(g_aucPixelShader_0660d910));
        g_usPixelShader_02c728fc = AddPixelShader_007e6640(g_aucPixelShader_0660ddc8,
                                                           sizeof(g_aucPixelShader_0660ddc8));
        g_usPixelShader_02c72900 = AddPixelShader_007e6640(g_aucPixelShader_0660e1a8,
                                                           sizeof(g_aucPixelShader_0660e1a8));
        g_usPixelShader_02c72904 = AddPixelShader_007e6640(g_aucPixelShader_0660e598,
                                                           sizeof(g_aucPixelShader_0660e598));
        g_usPixelShader_02c72908 = AddPixelShader_007e6640(g_aucPixelShader_0660e988,
                                                           sizeof(g_aucPixelShader_0660e988));
        g_usPixelShader_02c7290c = AddPixelShader_007e6640(g_aucPixelShader_0660ec88,
                                                           sizeof(g_aucPixelShader_0660ec88));
        g_usPixelShader_02c72910 = AddPixelShader_007e6640(g_aucPixelShader_0660f088,
                                                           sizeof(g_aucPixelShader_0660f088));
        g_usPixelShader_02c72914 = AddPixelShader_007e6640(g_aucPixelShader_0660f630,
                                                           sizeof(g_aucPixelShader_0660f630));
        g_usVertexShader_02c72924 = AddVertexShader_007e6640(g_aucVertexShader_0660ff38,
                                                             sizeof(g_aucVertexShader_0660ff38), 0x7);
        g_usVertexShader_02c72928 = AddVertexShader_007e6640(g_aucVertexShader_066110e8,
                                                             sizeof(g_aucVertexShader_066110e8), 0x507);
        g_usPixelShader_02c7292c = AddPixelShader_007e6640(g_aucPixelShader_06613b80,
                                                           sizeof(g_aucPixelShader_06613b80));
        g_usPixelShader_02c72930 = AddPixelShader_007e6640(g_aucPixelShader_06617088,
                                                           sizeof(g_aucPixelShader_06617088));
        g_usPixelShader_02c72934 = AddPixelShader_007e6640(g_aucPixelShader_06618b60,
                                                           sizeof(g_aucPixelShader_06618b60));
        g_usPixelShader_02c72938 = AddPixelShader_007e6640(g_aucPixelShader_0661a000,
                                                           sizeof(g_aucPixelShader_0661a000));
        g_usPixelShader_02c7293c = AddPixelShader_007e6640(g_aucPixelShader_0661bee0,
                                                           sizeof(g_aucPixelShader_0661bee0));
        g_usPixelShader_02c72940 = AddPixelShader_007e6640(g_aucPixelShader_0661e860,
                                                           sizeof(g_aucPixelShader_0661e860));
        g_usPixelShader_02c72944 = AddPixelShader_007e6640(g_aucPixelShader_06621cd8,
                                                           sizeof(g_aucPixelShader_06621cd8));
        g_usPixelShader_02c72948 = AddPixelShader_007e6640(g_aucPixelShader_06623180,
                                                           sizeof(g_aucPixelShader_06623180));
        g_usPixelShader_02c7294c = AddPixelShader_007e6640(g_aucPixelShader_06623be0,
                                                           sizeof(g_aucPixelShader_06623be0));
        g_usPixelShader_02c72950 = AddPixelShader_007e6640(g_aucPixelShader_06625080,
                                                           sizeof(g_aucPixelShader_06625080));
        g_usPixelShader_02c72954 = AddPixelShader_007e6640(g_aucPixelShader_06626f60,
                                                           sizeof(g_aucPixelShader_06626f60));
        g_usPixelShader_02c72958 = AddPixelShader_007e6640(g_aucPixelShader_066298e0,
                                                           sizeof(g_aucPixelShader_066298e0));
        g_usPixelShader_02c7295c = AddPixelShader_007e6640(g_aucPixelShader_0662cd58,
                                                           sizeof(g_aucPixelShader_0662cd58));
        g_usVertexShader_02c7296c = AddVertexShader_007e6640(g_aucVertexShader_0662e6e0,
                                                             sizeof(g_aucVertexShader_0662e6e0), 0x445);
        g_usVertexShader_02c72970 = AddVertexShader_007e6640(g_aucVertexShader_0662f418,
                                                             sizeof(g_aucVertexShader_0662f418), 0x445);
        g_usPixelShader_02c72974 = AddPixelShader_007e6640(g_aucPixelShader_0662fce8,
                                                           sizeof(g_aucPixelShader_0662fce8));
        g_usPixelShader_02c72978 = AddPixelShader_007e6640(g_aucPixelShader_066304e8,
                                                           sizeof(g_aucPixelShader_066304e8));
        g_usVertexShader_02c72988 = AddVertexShader_007e6640(g_aucVertexShader_066311a8,
                                                             sizeof(g_aucVertexShader_066311a8), 0xc);
        g_usPixelShader_02c7298c = AddPixelShader_007e6640(g_aucPixelShader_06635af8,
                                                           sizeof(g_aucPixelShader_06635af8));
        g_usVertexShader_02c7299c = AddVertexShader_007e6640(g_aucVertexShader_06638360,
                                                             sizeof(g_aucVertexShader_06638360), 0x7);
        g_usPixelShader_02c729a0 = AddPixelShader_007e6640(g_aucPixelShader_066389a0,
                                                           sizeof(g_aucPixelShader_066389a0));
        g_usVertexShader_02c729c8 = AddVertexShader_007e6640(g_aucVertexShader_06645b80,
                                                             sizeof(g_aucVertexShader_06645b80), 0x5);
        g_usPixelShader_02c729d4 = AddPixelShader_007e6640(g_aucPixelShader_06647178,
                                                           sizeof(g_aucPixelShader_06647178));
        g_usVertexShader_02c729f8 = AddVertexShader_007e6640(g_aucVertexShader_0664aee0,
                                                             sizeof(g_aucVertexShader_0664aee0), 0x4d);
        g_usVertexShader_02c729fc = AddVertexShader_007e6640(g_aucVertexShader_0664b9c8,
                                                             sizeof(g_aucVertexShader_0664b9c8), 0x4d);
        g_usVertexShader_02c72a00 = AddVertexShader_007e6640(g_aucVertexShader_0664c6c8,
                                                             sizeof(g_aucVertexShader_0664c6c8), 0x4d);
        g_usPixelShader_02c72a04 = AddPixelShader_007e6640(g_aucPixelShader_0664d588,
                                                           sizeof(g_aucPixelShader_0664d588));
        g_usPixelShader_02c72a08 = AddPixelShader_007e6640(g_aucPixelShader_0664dca8,
                                                           sizeof(g_aucPixelShader_0664dca8));
        g_usPixelShader_02c72a0c = AddPixelShader_007e6640(g_aucPixelShader_0664efd0,
                                                           sizeof(g_aucPixelShader_0664efd0));
        g_usPixelShader_02c72a10 = AddPixelShader_007e6640(g_aucPixelShader_066503a0,
                                                           sizeof(g_aucPixelShader_066503a0));
        g_usPixelShader_02c72a14 = AddPixelShader_007e6640(g_aucPixelShader_06651518,
                                                           sizeof(g_aucPixelShader_06651518));
        g_usPixelShader_02c72a18 = AddPixelShader_007e6640(g_aucPixelShader_06651f58,
                                                           sizeof(g_aucPixelShader_06651f58));
        g_usPixelShader_02c72a1c = AddPixelShader_007e6640(g_aucPixelShader_06653598,
                                                           sizeof(g_aucPixelShader_06653598));
        g_usPixelShader_02c72a20 = AddPixelShader_007e6640(g_aucPixelShader_06654c60,
                                                           sizeof(g_aucPixelShader_06654c60));
        g_usVertexShader_02c72a30 = AddVertexShader_007e6640(g_aucVertexShader_06655688,
                                                             sizeof(g_aucVertexShader_06655688), 0x1);
        g_usVertexShader_02c72a34 = AddVertexShader_007e6640(g_aucVertexShader_06655d20,
                                                             sizeof(g_aucVertexShader_06655d20), 0x45);
        g_usVertexShader_02c72a38 = AddVertexShader_007e6640(g_aucVertexShader_06656420,
                                                             sizeof(g_aucVertexShader_06656420), 0x5);
        g_usVertexShader_02c72a3c = AddVertexShader_007e6640(g_aucVertexShader_066569a8,
                                                             sizeof(g_aucVertexShader_066569a8), 0x41);
        g_usVertexShader_02c72a40 = AddVertexShader_007e6640(g_aucVertexShader_066570d8,
                                                             sizeof(g_aucVertexShader_066570d8), 0xc);
        g_usVertexShader_02c72a44 = AddVertexShader_007e6640(g_aucVertexShader_06657640,
                                                             sizeof(g_aucVertexShader_06657640), 0x5);
        g_usPixelShader_02c72a48 = AddPixelShader_007e6640(g_aucPixelShader_06657b10,
                                                           sizeof(g_aucPixelShader_06657b10));
        g_usPixelShader_02c72a4c = AddPixelShader_007e6640(g_aucPixelShader_066580a8,
                                                           sizeof(g_aucPixelShader_066580a8));
        g_usPixelShader_02c72a50 = AddPixelShader_007e6640(g_aucPixelShader_066586c8,
                                                           sizeof(g_aucPixelShader_066586c8));
        g_usPixelShader_02c72a54 = AddPixelShader_007e6640(g_aucPixelShader_06658cb8,
                                                           sizeof(g_aucPixelShader_06658cb8));
        g_usPixelShader_02c72a58 = AddPixelShader_007e6640(g_aucPixelShader_06659278,
                                                           sizeof(g_aucPixelShader_06659278));
        g_usPixelShader_02c72a5c = AddPixelShader_007e6640(g_aucPixelShader_06659a40,
                                                           sizeof(g_aucPixelShader_06659a40));
        g_usPixelShader_02c72a60 = AddPixelShader_007e6640(g_aucPixelShader_0665a0f0,
                                                           sizeof(g_aucPixelShader_0665a0f0));
        g_usPixelShader_02c72a64 = AddPixelShader_007e6640(g_aucPixelShader_0665a6a8,
                                                           sizeof(g_aucPixelShader_0665a6a8));
        g_usPixelShader_02c72a68 = AddPixelShader_007e6640(g_aucPixelShader_0665aad0,
                                                           sizeof(g_aucPixelShader_0665aad0));
        g_usPixelShader_02c72a6c = AddPixelShader_007e6640(g_aucPixelShader_0665afc0,
                                                           sizeof(g_aucPixelShader_0665afc0));
        g_usPixelShader_02c72a70 = AddPixelShader_007e6640(g_aucPixelShader_0665b4b0,
                                                           sizeof(g_aucPixelShader_0665b4b0));
        g_usVertexShader_02c72a80 = AddVertexShader_007e6640(g_aucVertexShader_0665bdd0,
                                                             sizeof(g_aucVertexShader_0665bdd0), 0x47);
        g_usVertexShader_02c72a84 = AddVertexShader_007e6640(g_aucVertexShader_0665c650,
                                                             sizeof(g_aucVertexShader_0665c650), 0x41);
        g_usPixelShader_02c72a88 = AddPixelShader_007e6640(g_aucPixelShader_0665cbf8,
                                                           sizeof(g_aucPixelShader_0665cbf8));
        g_usPixelShader_02c72a8c = AddPixelShader_007e6640(g_aucPixelShader_0665d1a8,
                                                           sizeof(g_aucPixelShader_0665d1a8));
        g_usPixelShader_02c72a90 = AddPixelShader_007e6640(g_aucPixelShader_0665d668,
                                                           sizeof(g_aucPixelShader_0665d668));
        g_usPixelShader_02c72a94 = AddPixelShader_007e6640(g_aucPixelShader_0665dc48,
                                                           sizeof(g_aucPixelShader_0665dc48));
        g_usPixelShader_02c72a98 = AddPixelShader_007e6640(g_aucPixelShader_0665e1f0,
                                                           sizeof(g_aucPixelShader_0665e1f0));
        g_usPixelShader_02c72a9c = AddPixelShader_007e6640(g_aucPixelShader_0665e668,
                                                           sizeof(g_aucPixelShader_0665e668));
        g_usVertexShader_02c72aac = AddVertexShader_007e6640(g_aucVertexShader_0665ec80,
                                                             sizeof(g_aucVertexShader_0665ec80), 0x5);
        g_usVertexShader_02c72ab0 = AddVertexShader_007e6640(g_aucVertexShader_0665f378,
                                                             sizeof(g_aucVertexShader_0665f378), 0x5);
        g_usPixelShader_02c72ab4 = AddPixelShader_007e6640(g_aucPixelShader_0665f860,
                                                           sizeof(g_aucPixelShader_0665f860));
        g_usPixelShader_02c72ab8 = AddPixelShader_007e6640(g_aucPixelShader_0665fbd0,
                                                           sizeof(g_aucPixelShader_0665fbd0));
        g_usVertexShader_02c72ac8 = AddVertexShader_007e6640(g_aucVertexShader_066605b8,
                                                             sizeof(g_aucVertexShader_066605b8), 0x47);
        g_usPixelShader_02c72acc = AddPixelShader_007e6640(g_aucPixelShader_06661168,
                                                           sizeof(g_aucPixelShader_06661168));
        g_usVertexShader_02c72adc = AddVertexShader_007e6640(g_aucVertexShader_066617c8,
                                                             sizeof(g_aucVertexShader_066617c8), 0x5);
        g_usPixelShader_02c72ae0 = AddPixelShader_007e6640(g_aucPixelShader_06662258,
                                                           sizeof(g_aucPixelShader_06662258));
        g_usVertexShader_02c72af4 = AddVertexShader_007e6640(g_aucVertexShader_06663210,
                                                             sizeof(g_aucVertexShader_06663210), 0x7);
        g_usPixelShader_02c72af8 = AddPixelShader_007e6640(g_aucPixelShader_06663c10,
                                                           sizeof(g_aucPixelShader_06663c10));
        g_usVertexShader_02c72b08 = AddVertexShader_007e6640(g_aucVertexShader_066652e8,
                                                             sizeof(g_aucVertexShader_066652e8), 0x507);
        g_usPixelShader_02c72b0c = AddPixelShader_007e6640(g_aucPixelShader_06666208,
                                                           sizeof(g_aucPixelShader_06666208));
        g_usVertexShader_02c72b20 = AddVertexShader_007e6640(g_aucVertexShader_06667360,
                                                             sizeof(g_aucVertexShader_06667360), 0x7);
        g_usVertexShader_02c72b24 = AddVertexShader_007e6640(g_aucVertexShader_066682b0,
                                                             sizeof(g_aucVertexShader_066682b0), 0x7);
        g_usVertexShader_02c72b28 = AddVertexShader_007e6640(g_aucVertexShader_06668af0,
                                                             sizeof(g_aucVertexShader_06668af0), 0x7);
        g_usVertexShader_02c72b2c = AddVertexShader_007e6640(g_aucVertexShader_06669278,
                                                             sizeof(g_aucVertexShader_06669278), 0x7);
        g_usVertexShader_02c72b30 = AddVertexShader_007e6640(g_aucVertexShader_0666b490,
                                                             sizeof(g_aucVertexShader_0666b490), 0xc3d);
        g_usVertexShader_02c72b34 = AddVertexShader_007e6640(g_aucVertexShader_06671ab8,
                                                             sizeof(g_aucVertexShader_06671ab8), 0xc3d);
        g_usVertexShader_02c72b38 = AddVertexShader_007e6640(g_aucVertexShader_06674c70,
                                                             sizeof(g_aucVertexShader_06674c70), 0xc3d);
        g_usVertexShader_02c72b3c = AddVertexShader_007e6640(g_aucVertexShader_06675648,
                                                             sizeof(g_aucVertexShader_06675648), 0x7);
        g_usVertexShader_02c72b40 = AddVertexShader_007e6640(g_aucVertexShader_06676018,
                                                             sizeof(g_aucVertexShader_06676018), 0x7);
        g_usVertexShader_02c72b44 = AddVertexShader_007e6640(g_aucVertexShader_06676ab0,
                                                             sizeof(g_aucVertexShader_06676ab0), 0x5);
        g_usPixelShader_02c72b48 = AddPixelShader_007e6640(g_aucPixelShader_06678328,
                                                           sizeof(g_aucPixelShader_06678328));
        g_usPixelShader_02c72b4c = AddPixelShader_007e6640(g_aucPixelShader_06679e38,
                                                           sizeof(g_aucPixelShader_06679e38));
        g_usPixelShader_02c72b50 = AddPixelShader_007e6640(g_aucPixelShader_0667a9a8,
                                                           sizeof(g_aucPixelShader_0667a9a8));
        g_usPixelShader_02c72b54 = AddPixelShader_007e6640(g_aucPixelShader_0667b820,
                                                           sizeof(g_aucPixelShader_0667b820));
        g_usPixelShader_02c72b58 = AddPixelShader_007e6640(g_aucPixelShader_0667ca48,
                                                           sizeof(g_aucPixelShader_0667ca48));
        g_usPixelShader_02c72b5c = AddPixelShader_007e6640(g_aucPixelShader_0667e018,
                                                           sizeof(g_aucPixelShader_0667e018));
        g_usPixelShader_02c72b60 = AddPixelShader_007e6640(g_aucPixelShader_06680c50,
                                                           sizeof(g_aucPixelShader_06680c50));
        g_usPixelShader_02c72b64 = AddPixelShader_007e6640(g_aucPixelShader_06684ec0,
                                                           sizeof(g_aucPixelShader_06684ec0));
        g_usPixelShader_02c72b68 = AddPixelShader_007e6640(g_aucPixelShader_06687258,
                                                           sizeof(g_aucPixelShader_06687258));
        g_usPixelShader_02c72b6c = AddPixelShader_007e6640(g_aucPixelShader_06687b38,
                                                           sizeof(g_aucPixelShader_06687b38));
        g_usPixelShader_02c72b70 = AddPixelShader_007e6640(g_aucPixelShader_06687fd8,
                                                           sizeof(g_aucPixelShader_06687fd8));
        g_usPixelShader_02c72b74 = AddPixelShader_007e6640(g_aucPixelShader_066884e8,
                                                           sizeof(g_aucPixelShader_066884e8));
        g_usPixelShader_02c72b78 = AddPixelShader_007e6640(g_aucPixelShader_06688c60,
                                                           sizeof(g_aucPixelShader_06688c60));
        g_usPixelShader_02c72b7c = AddPixelShader_007e6640(g_aucPixelShader_066895b8,
                                                           sizeof(g_aucPixelShader_066895b8));
        g_usVertexShader_02c72b98 = AddVertexShader_007e6640(g_aucVertexShader_0668aed8,
                                                             sizeof(g_aucVertexShader_0668aed8), 0x45);
        g_usPixelShader_02c72b9c = AddPixelShader_007e6640(g_aucPixelShader_0668b490,
                                                           sizeof(g_aucPixelShader_0668b490));
        g_usVertexShader_02c72bac = AddVertexShader_007e6640(g_aucVertexShader_0668bb50,
                                                             sizeof(g_aucVertexShader_0668bb50), 0x45);
        g_usPixelShader_02c72bb0 = AddPixelShader_007e6640(g_aucPixelShader_0668c0d8,
                                                           sizeof(g_aucPixelShader_0668c0d8));
        g_usPixelShader_02c72bb4 = AddPixelShader_007e6640(g_aucPixelShader_0668c760,
                                                           sizeof(g_aucPixelShader_0668c760));
        g_usVertexShader_02c72bc4 = AddVertexShader_007e6640(g_aucVertexShader_0668d0e8,
                                                             sizeof(g_aucVertexShader_0668d0e8), 0x7);
        g_usVertexShader_02c72bc8 = AddVertexShader_007e6640(g_aucVertexShader_0668e3e8,
                                                             sizeof(g_aucVertexShader_0668e3e8), 0x507);
        g_usPixelShader_02c72bcc = AddPixelShader_007e6640(g_aucPixelShader_0668f468,
                                                           sizeof(g_aucPixelShader_0668f468));
        g_usPixelShader_02c72bd0 = AddPixelShader_007e6640(g_aucPixelShader_06690180,
                                                           sizeof(g_aucPixelShader_06690180));
        g_usVertexShader_02c72be0 = AddVertexShader_007e6640(g_aucVertexShader_06690da0,
                                                             sizeof(g_aucVertexShader_06690da0), 0x7);
        g_usVertexShader_02c72be4 = AddVertexShader_007e6640(g_aucVertexShader_06692150,
                                                             sizeof(g_aucVertexShader_06692150), 0x507);
        g_usVertexShader_02c72be8 = AddVertexShader_007e6640(g_aucVertexShader_06692e98,
                                                             sizeof(g_aucVertexShader_06692e98), 0x7);
        g_usVertexShader_02c72bec = AddVertexShader_007e6640(g_aucVertexShader_066944b8,
                                                             sizeof(g_aucVertexShader_066944b8), 0xd07);
        g_usVertexShader_02c72bf0 = AddVertexShader_007e6640(g_aucVertexShader_06695d30,
                                                             sizeof(g_aucVertexShader_06695d30), 0xd07);
        g_usPixelShader_02c72bf4 = AddPixelShader_007e6640(g_aucPixelShader_066975c8,
                                                           sizeof(g_aucPixelShader_066975c8));
        g_usPixelShader_02c72bf8 = AddPixelShader_007e6640(g_aucPixelShader_06698fa0,
                                                           sizeof(g_aucPixelShader_06698fa0));
        g_usPixelShader_02c72bfc = AddPixelShader_007e6640(g_aucPixelShader_0669a998,
                                                           sizeof(g_aucPixelShader_0669a998));
        g_usPixelShader_02c72c00 = AddPixelShader_007e6640(g_aucPixelShader_0669c3a0,
                                                           sizeof(g_aucPixelShader_0669c3a0));
        g_usPixelShader_02c72c04 = AddPixelShader_007e6640(g_aucPixelShader_0669dec8,
                                                           sizeof(g_aucPixelShader_0669dec8));
        g_usPixelShader_02c72c08 = AddPixelShader_007e6640(g_aucPixelShader_0669ec00,
                                                           sizeof(g_aucPixelShader_0669ec00));
        g_usPixelShader_02c72c0c = AddPixelShader_007e6640(g_aucPixelShader_066a0070,
                                                           sizeof(g_aucPixelShader_066a0070));
        g_usPixelShader_02c72c10 = AddPixelShader_007e6640(g_aucPixelShader_066a0e90,
                                                           sizeof(g_aucPixelShader_066a0e90));
        g_usPixelShader_02c72c14 = AddPixelShader_007e6640(g_aucPixelShader_066a2430,
                                                           sizeof(g_aucPixelShader_066a2430));
        g_usPixelShader_02c72c18 = AddPixelShader_007e6640(g_aucPixelShader_066a3360,
                                                           sizeof(g_aucPixelShader_066a3360));
        g_usPixelShader_02c72c1c = AddPixelShader_007e6640(g_aucPixelShader_066a49a0,
                                                           sizeof(g_aucPixelShader_066a49a0));
        g_usPixelShader_02c72c20 = AddPixelShader_007e6640(g_aucPixelShader_066a57f0,
                                                           sizeof(g_aucPixelShader_066a57f0));
        g_usVertexShader_02c72c30 = AddVertexShader_007e6640(g_aucVertexShader_066a64d8,
                                                             sizeof(g_aucVertexShader_066a64d8), 0x1);
        g_usVertexShader_02c72c34 = AddVertexShader_007e6640(g_aucVertexShader_066a74b0,
                                                             sizeof(g_aucVertexShader_066a74b0), 0xd);
        g_usPixelShader_02c72c38 = AddPixelShader_007e6640(g_aucPixelShader_066a92f0,
                                                           sizeof(g_aucPixelShader_066a92f0));
        g_usPixelShader_02c72c3c = AddPixelShader_007e6640(g_aucPixelShader_066aadc8,
                                                           sizeof(g_aucPixelShader_066aadc8));
        g_usPixelShader_02c72c40 = AddPixelShader_007e6640(g_aucPixelShader_066aee70,
                                                           sizeof(g_aucPixelShader_066aee70));
        g_usPixelShader_02c72c44 = AddPixelShader_007e6640(g_aucPixelShader_066b4d90,
                                                           sizeof(g_aucPixelShader_066b4d90));
        g_usPixelShader_02c72c48 = AddPixelShader_007e6640(g_aucPixelShader_066ba548,
                                                           sizeof(g_aucPixelShader_066ba548));
        g_usPixelShader_02c72c4c = AddPixelShader_007e6640(g_aucPixelShader_066bc3d8,
                                                           sizeof(g_aucPixelShader_066bc3d8));
        g_usVertexShader_02c72c5c = AddVertexShader_007e6640(g_aucVertexShader_066bcd40,
                                                             sizeof(g_aucVertexShader_066bcd40), 0x405);
        g_usPixelShader_02c72c60 = AddPixelShader_007e6640(g_aucPixelShader_066bd530,
                                                           sizeof(g_aucPixelShader_066bd530));
        g_usVertexShader_02c72c70 = AddVertexShader_007e6640(g_aucVertexShader_066bd9f0,
                                                             sizeof(g_aucVertexShader_066bd9f0), 0x5);
        g_usPixelShader_02c72c74 = AddPixelShader_007e6640(g_aucPixelShader_066bdde0,
                                                           sizeof(g_aucPixelShader_066bdde0));
        g_usPixelShader_02c72c78 = AddPixelShader_007e6640(g_aucPixelShader_066beb00,
                                                           sizeof(g_aucPixelShader_066beb00));
        g_usPixelShader_02c72c7c = AddPixelShader_007e6640(g_aucPixelShader_066bff78,
                                                           sizeof(g_aucPixelShader_066bff78));
        g_usPixelShader_02c72c80 = AddPixelShader_007e6640(g_aucPixelShader_066c2050,
                                                           sizeof(g_aucPixelShader_066c2050));
        break;
    case 9:
        g_usVertexShader_02c713fc = AddVertexShader_007e6640(g_aucVertexShader_0602b2a8,
                                                             sizeof(g_aucVertexShader_0602b2a8), 0xc3);
        g_usPixelShader_02c72400 = AddPixelShader_007e6640(g_aucPixelShader_0602ba28,
                                                           sizeof(g_aucPixelShader_0602ba28));
        g_usVertexShader_02c72410 = AddVertexShader_007e6640(g_aucVertexShader_0602c3e0,
                                                             sizeof(g_aucVertexShader_0602c3e0), 0x7);
        g_usVertexShader_02c72414 = AddVertexShader_007e6640(g_aucVertexShader_0602d798,
                                                             sizeof(g_aucVertexShader_0602d798), 0x507);
        g_usVertexShader_02c72418 = AddVertexShader_007e6640(g_aucVertexShader_0602ec70,
                                                             sizeof(g_aucVertexShader_0602ec70), 0x7);
        g_usVertexShader_02c7241c = AddVertexShader_007e6640(g_aucVertexShader_0602f7a8,
                                                             sizeof(g_aucVertexShader_0602f7a8), 0x7f);
        g_usVertexShader_02c72420 = AddVertexShader_007e6640(g_aucVertexShader_06030650,
                                                             sizeof(g_aucVertexShader_06030650), 0x7f);
        g_usVertexShader_02c72424 = AddVertexShader_007e6640(g_aucVertexShader_06031738,
                                                             sizeof(g_aucVertexShader_06031738), 0xd07);
        g_usVertexShader_02c72428 = AddVertexShader_007e6640(g_aucVertexShader_060332b8,
                                                             sizeof(g_aucVertexShader_060332b8), 0xd07);
        g_usPixelShader_02c7242c = AddPixelShader_007e6640(g_aucPixelShader_060347d8,
                                                           sizeof(g_aucPixelShader_060347d8));
        g_usPixelShader_02c72430 = AddPixelShader_007e6640(g_aucPixelShader_060361d0,
                                                           sizeof(g_aucPixelShader_060361d0));
        g_usPixelShader_02c72434 = AddPixelShader_007e6640(g_aucPixelShader_06037900,
                                                           sizeof(g_aucPixelShader_06037900));
        g_usPixelShader_02c72438 = AddPixelShader_007e6640(g_aucPixelShader_060387c0,
                                                           sizeof(g_aucPixelShader_060387c0));
        g_usPixelShader_02c7243c = AddPixelShader_007e6640(g_aucPixelShader_06039d98,
                                                           sizeof(g_aucPixelShader_06039d98));
        g_usVertexShader_02c7244c = AddVertexShader_007e6640(g_aucVertexShader_0603a0f0,
                                                             sizeof(g_aucVertexShader_0603a0f0), 0x5);
        g_usPixelShader_02c72450 = AddPixelShader_007e6640(g_aucPixelShader_0603ab28,
                                                           sizeof(g_aucPixelShader_0603ab28));
        g_usPixelShader_02c72454 = AddPixelShader_007e6640(g_aucPixelShader_0603c0e8,
                                                           sizeof(g_aucPixelShader_0603c0e8));
        g_usVertexShader_02c72464 = AddVertexShader_007e6640(g_aucVertexShader_0603dd60,
                                                             sizeof(g_aucVertexShader_0603dd60), 0x3507);
        g_usVertexShader_02c72468 = AddVertexShader_007e6640(g_aucVertexShader_06040010,
                                                             sizeof(g_aucVertexShader_06040010), 0x3507);
        g_usVertexShader_02c7246c = AddVertexShader_007e6640(g_aucVertexShader_06040fb0,
                                                             sizeof(g_aucVertexShader_06040fb0), 0x3507);
        g_usVertexShader_02c72470 = AddVertexShader_007e6640(g_aucVertexShader_060421b8,
                                                             sizeof(g_aucVertexShader_060421b8), 0x3507);
        g_usVertexShader_02c72474 = AddVertexShader_007e6640(g_aucVertexShader_06043c58,
                                                             sizeof(g_aucVertexShader_06043c58), 0x3507);
        g_usVertexShader_02c72478 = AddVertexShader_007e6640(g_aucVertexShader_06044f38,
                                                             sizeof(g_aucVertexShader_06044f38), 0x3507);
        g_usVertexShader_02c7247c = AddVertexShader_007e6640(g_aucVertexShader_060472f0,
                                                             sizeof(g_aucVertexShader_060472f0), 0x3507);
        g_usVertexShader_02c72480 = AddVertexShader_007e6640(g_aucVertexShader_06048e80,
                                                             sizeof(g_aucVertexShader_06048e80), 0x3507);
        g_usVertexShader_02c72484 = AddVertexShader_007e6640(g_aucVertexShader_0604a138,
                                                             sizeof(g_aucVertexShader_0604a138), 0x505);
        g_usVertexShader_02c72488 = AddVertexShader_007e6640(g_aucVertexShader_0604bb38,
                                                             sizeof(g_aucVertexShader_0604bb38), 0x505);
        g_usVertexShader_02c7248c = AddVertexShader_007e6640(g_aucVertexShader_0604c4e0,
                                                             sizeof(g_aucVertexShader_0604c4e0), 0x3507);
        g_usVertexShader_02c72490 = AddVertexShader_007e6640(g_aucVertexShader_0604d7b0,
                                                             sizeof(g_aucVertexShader_0604d7b0), 0x3507);
        g_usVertexShader_02c72494 = AddVertexShader_007e6640(g_aucVertexShader_0604fe68,
                                                             sizeof(g_aucVertexShader_0604fe68), 0x354f);
        g_usVertexShader_02c72498 = AddVertexShader_007e6640(g_aucVertexShader_06052360,
                                                             sizeof(g_aucVertexShader_06052360), 0x354f);
        g_usVertexShader_02c7249c = AddVertexShader_007e6640(g_aucVertexShader_06053d70,
                                                             sizeof(g_aucVertexShader_06053d70), 0x354f);
        g_usVertexShader_02c724a0 = AddVertexShader_007e6640(g_aucVertexShader_06055af8,
                                                             sizeof(g_aucVertexShader_06055af8), 0x354f);
        g_usVertexShader_02c724a4 = AddVertexShader_007e6640(g_aucVertexShader_06057118,
                                                             sizeof(g_aucVertexShader_06057118), 0x354f);
        g_usVertexShader_02c724a8 = AddVertexShader_007e6640(g_aucVertexShader_06058c08,
                                                             sizeof(g_aucVertexShader_06058c08), 0x354f);
        g_usVertexShader_02c724ac = AddVertexShader_007e6640(g_aucVertexShader_06059840,
                                                             sizeof(g_aucVertexShader_06059840), 0x354f);
        g_usVertexShader_02c724b0 = AddVertexShader_007e6640(g_aucVertexShader_0605aaf0,
                                                             sizeof(g_aucVertexShader_0605aaf0), 0x354f);
        g_usVertexShader_02c724b4 = AddVertexShader_007e6640(g_aucVertexShader_0605c638,
                                                             sizeof(g_aucVertexShader_0605c638), 0x354f);
        g_usVertexShader_02c724b8 = AddVertexShader_007e6640(g_aucVertexShader_0605d9c0,
                                                             sizeof(g_aucVertexShader_0605d9c0), 0x354f);
        g_usVertexShader_02c724bc = AddVertexShader_007e6640(g_aucVertexShader_0605fe20,
                                                             sizeof(g_aucVertexShader_0605fe20), 0x354f);
        g_usVertexShader_02c724c0 = AddVertexShader_007e6640(g_aucVertexShader_06061a58,
                                                             sizeof(g_aucVertexShader_06061a58), 0x354f);
        g_usVertexShader_02c724c4 = AddVertexShader_007e6640(g_aucVertexShader_06062e28,
                                                             sizeof(g_aucVertexShader_06062e28), 0x354f);
        g_usVertexShader_02c724c8 = AddVertexShader_007e6640(g_aucVertexShader_06064bd8,
                                                             sizeof(g_aucVertexShader_06064bd8), 0x354f);
        g_usVertexShader_02c724cc = AddVertexShader_007e6640(g_aucVertexShader_06066220,
                                                             sizeof(g_aucVertexShader_06066220), 0x354f);
        g_usVertexShader_02c724d0 = AddVertexShader_007e6640(g_aucVertexShader_06067d30,
                                                             sizeof(g_aucVertexShader_06067d30), 0x354f);
        g_usVertexShader_02c724d4 = AddVertexShader_007e6640(g_aucVertexShader_060697a8,
                                                             sizeof(g_aucVertexShader_060697a8), 0x351f);
        g_usVertexShader_02c724d8 = AddVertexShader_007e6640(g_aucVertexShader_0606c438,
                                                             sizeof(g_aucVertexShader_0606c438), 0x351f);
        g_usVertexShader_02c724dc = AddVertexShader_007e6640(g_aucVertexShader_0606da88,
                                                             sizeof(g_aucVertexShader_0606da88), 0x351f);
        g_usVertexShader_02c724e0 = AddVertexShader_007e6640(g_aucVertexShader_0606ed30,
                                                             sizeof(g_aucVertexShader_0606ed30), 0x351f);
        g_usVertexShader_02c724e4 = AddVertexShader_007e6640(g_aucVertexShader_06070880,
                                                             sizeof(g_aucVertexShader_06070880), 0x351f);
        g_usVertexShader_02c724e8 = AddVertexShader_007e6640(g_aucVertexShader_06071c00,
                                                             sizeof(g_aucVertexShader_06071c00), 0x351f);
        g_usVertexShader_02c724ec = AddVertexShader_007e6640(g_aucVertexShader_06074410,
                                                             sizeof(g_aucVertexShader_06074410), 0x351f);
        g_usVertexShader_02c724f0 = AddVertexShader_007e6640(g_aucVertexShader_06076b68,
                                                             sizeof(g_aucVertexShader_06076b68), 0x351f);
        g_usVertexShader_02c724f4 = AddVertexShader_007e6640(g_aucVertexShader_06077c48,
                                                             sizeof(g_aucVertexShader_06077c48), 0x5);
        g_usVertexShader_02c724f8 = AddVertexShader_007e6640(g_aucVertexShader_06078070,
                                                             sizeof(g_aucVertexShader_06078070), 0x5);
        g_usVertexShader_02c724fc = AddVertexShader_007e6640(g_aucVertexShader_06078458,
                                                             sizeof(g_aucVertexShader_06078458), 0x5);
        g_usVertexShader_02c72500 = AddVertexShader_007e6640(g_aucVertexShader_060788a0,
                                                             sizeof(g_aucVertexShader_060788a0), 0x5);
        g_usVertexShader_02c72504 = AddVertexShader_007e6640(g_aucVertexShader_06078d78,
                                                             sizeof(g_aucVertexShader_06078d78), 0x1);
        g_usPixelShader_02c72508 = AddPixelShader_007e6640(g_aucPixelShader_06083e28,
                                                           sizeof(g_aucPixelShader_06083e28));
        g_usPixelShader_02c7250c = AddPixelShader_007e6640(g_aucPixelShader_060a4690,
                                                           sizeof(g_aucPixelShader_060a4690));
        g_usPixelShader_02c72510 = AddPixelShader_007e6640(g_aucPixelShader_060af4a8,
                                                           sizeof(g_aucPixelShader_060af4a8));
        g_usPixelShader_02c72514 = AddPixelShader_007e6640(g_aucPixelShader_060af750,
                                                           sizeof(g_aucPixelShader_060af750));
        g_usPixelShader_02c72518 = AddPixelShader_007e6640(g_aucPixelShader_060afa48,
                                                           sizeof(g_aucPixelShader_060afa48));
        g_usPixelShader_02c7251c = AddPixelShader_007e6640(g_aucPixelShader_060afe88,
                                                           sizeof(g_aucPixelShader_060afe88));
        g_usPixelShader_02c72520 = AddPixelShader_007e6640(g_aucPixelShader_060b1720,
                                                           sizeof(g_aucPixelShader_060b1720));
        g_usPixelShader_02c72524 = AddPixelShader_007e6640(g_aucPixelShader_060b64d0,
                                                           sizeof(g_aucPixelShader_060b64d0));
        g_usPixelShader_02c72528 = AddPixelShader_007e6640(g_aucPixelShader_060bccf8,
                                                           sizeof(g_aucPixelShader_060bccf8));
        g_usPixelShader_02c7252c = AddPixelShader_007e6640(g_aucPixelShader_060c2b40,
                                                           sizeof(g_aucPixelShader_060c2b40));
        g_usPixelShader_02c72530 = AddPixelShader_007e6640(g_aucPixelShader_060c4108,
                                                           sizeof(g_aucPixelShader_060c4108));
        g_usPixelShader_02c72534 = AddPixelShader_007e6640(g_aucPixelShader_060c4558,
                                                           sizeof(g_aucPixelShader_060c4558));
        g_usPixelShader_02c72538 = AddPixelShader_007e6640(g_aucPixelShader_060cf6f8,
                                                           sizeof(g_aucPixelShader_060cf6f8));
        g_usPixelShader_02c7253c = AddPixelShader_007e6640(g_aucPixelShader_060f0060,
                                                           sizeof(g_aucPixelShader_060f0060));
        g_usPixelShader_02c72540 = AddPixelShader_007e6640(g_aucPixelShader_060faf90,
                                                           sizeof(g_aucPixelShader_060faf90));
        g_usPixelShader_02c72544 = AddPixelShader_007e6640(g_aucPixelShader_060fb568,
                                                           sizeof(g_aucPixelShader_060fb568));
        g_usPixelShader_02c72548 = AddPixelShader_007e6640(g_aucPixelShader_060fcf68,
                                                           sizeof(g_aucPixelShader_060fcf68));
        g_usPixelShader_02c7254c = AddPixelShader_007e6640(g_aucPixelShader_06101e58,
                                                           sizeof(g_aucPixelShader_06101e58));
        g_usPixelShader_02c72550 = AddPixelShader_007e6640(g_aucPixelShader_061087c0,
                                                           sizeof(g_aucPixelShader_061087c0));
        g_usPixelShader_02c72554 = AddPixelShader_007e6640(g_aucPixelShader_0610e748,
                                                           sizeof(g_aucPixelShader_0610e748));
        g_usPixelShader_02c72558 = AddPixelShader_007e6640(g_aucPixelShader_0610fdc8,
                                                           sizeof(g_aucPixelShader_0610fdc8));
        g_usPixelShader_02c7255c = AddPixelShader_007e6640(g_aucPixelShader_061102d8,
                                                           sizeof(g_aucPixelShader_061102d8));
        g_usPixelShader_02c72560 = AddPixelShader_007e6640(g_aucPixelShader_06110890,
                                                           sizeof(g_aucPixelShader_06110890));
        g_usPixelShader_02c72564 = AddPixelShader_007e6640(g_aucPixelShader_0611bb78,
                                                           sizeof(g_aucPixelShader_0611bb78));
        g_usPixelShader_02c72568 = AddPixelShader_007e6640(g_aucPixelShader_0613c6a0,
                                                           sizeof(g_aucPixelShader_0613c6a0));
        g_usPixelShader_02c7256c = AddPixelShader_007e6640(g_aucPixelShader_061476d0,
                                                           sizeof(g_aucPixelShader_061476d0));
        g_usPixelShader_02c72570 = AddPixelShader_007e6640(g_aucPixelShader_06147ca8,
                                                           sizeof(g_aucPixelShader_06147ca8));
        g_usPixelShader_02c72574 = AddPixelShader_007e6640(g_aucPixelShader_06149738,
                                                           sizeof(g_aucPixelShader_06149738));
        g_usPixelShader_02c72578 = AddPixelShader_007e6640(g_aucPixelShader_0614e7e8,
                                                           sizeof(g_aucPixelShader_0614e7e8));
        g_usPixelShader_02c7257c = AddPixelShader_007e6640(g_aucPixelShader_06155310,
                                                           sizeof(g_aucPixelShader_06155310));
        g_usPixelShader_02c72580 = AddPixelShader_007e6640(g_aucPixelShader_0615b458,
                                                           sizeof(g_aucPixelShader_0615b458));
        g_usPixelShader_02c72584 = AddPixelShader_007e6640(g_aucPixelShader_0615cb70,
                                                           sizeof(g_aucPixelShader_0615cb70));
        g_usPixelShader_02c72588 = AddPixelShader_007e6640(g_aucPixelShader_0615d0f0,
                                                           sizeof(g_aucPixelShader_0615d0f0));
        g_usPixelShader_02c7258c = AddPixelShader_007e6640(g_aucPixelShader_0615d728,
                                                           sizeof(g_aucPixelShader_0615d728));
        g_usPixelShader_02c72590 = AddPixelShader_007e6640(g_aucPixelShader_0615dce0,
                                                           sizeof(g_aucPixelShader_0615dce0));
        g_usPixelShader_02c72594 = AddPixelShader_007e6640(g_aucPixelShader_06165bf0,
                                                           sizeof(g_aucPixelShader_06165bf0));
        g_usPixelShader_02c72598 = AddPixelShader_007e6640(g_aucPixelShader_0617cc30,
                                                           sizeof(g_aucPixelShader_0617cc30));
        g_usPixelShader_02c7259c = AddPixelShader_007e6640(g_aucPixelShader_06185db0,
                                                           sizeof(g_aucPixelShader_06185db0));
        g_usPixelShader_02c725a0 = AddPixelShader_007e6640(g_aucPixelShader_0618ac78,
                                                           sizeof(g_aucPixelShader_0618ac78));
        g_usPixelShader_02c725a4 = AddPixelShader_007e6640(g_aucPixelShader_06191570,
                                                           sizeof(g_aucPixelShader_06191570));
        g_usPixelShader_02c725a8 = AddPixelShader_007e6640(g_aucPixelShader_06197480,
                                                           sizeof(g_aucPixelShader_06197480));
        g_usPixelShader_02c725ac = AddPixelShader_007e6640(g_aucPixelShader_061a0390,
                                                           sizeof(g_aucPixelShader_061a0390));
        g_usPixelShader_02c725b0 = AddPixelShader_007e6640(g_aucPixelShader_061b7250,
                                                           sizeof(g_aucPixelShader_061b7250));
        g_usPixelShader_02c725b4 = AddPixelShader_007e6640(g_aucPixelShader_061c02b8,
                                                           sizeof(g_aucPixelShader_061c02b8));
        g_usPixelShader_02c725b8 = AddPixelShader_007e6640(g_aucPixelShader_061c4fc0,
                                                           sizeof(g_aucPixelShader_061c4fc0));
        g_usPixelShader_02c725bc = AddPixelShader_007e6640(g_aucPixelShader_061cb700,
                                                           sizeof(g_aucPixelShader_061cb700));
        g_usPixelShader_02c725c0 = AddPixelShader_007e6640(g_aucPixelShader_061d1458,
                                                           sizeof(g_aucPixelShader_061d1458));
        g_usPixelShader_02c725c4 = AddPixelShader_007e6640(g_aucPixelShader_061da268,
                                                           sizeof(g_aucPixelShader_061da268));
        g_usPixelShader_02c725c8 = AddPixelShader_007e6640(g_aucPixelShader_061f0fe8,
                                                           sizeof(g_aucPixelShader_061f0fe8));
        g_usPixelShader_02c725cc = AddPixelShader_007e6640(g_aucPixelShader_061f9f78,
                                                           sizeof(g_aucPixelShader_061f9f78));
        g_usPixelShader_02c725d0 = AddPixelShader_007e6640(g_aucPixelShader_061feb40,
                                                           sizeof(g_aucPixelShader_061feb40));
        g_usPixelShader_02c725d4 = AddPixelShader_007e6640(g_aucPixelShader_06205140,
                                                           sizeof(g_aucPixelShader_06205140));
        g_usPixelShader_02c725d8 = AddPixelShader_007e6640(g_aucPixelShader_0620ad58,
                                                           sizeof(g_aucPixelShader_0620ad58));
        g_usPixelShader_02c725dc = AddPixelShader_007e6640(g_aucPixelShader_0620c1d0,
                                                           sizeof(g_aucPixelShader_0620c1d0));
        g_usPixelShader_02c725e0 = AddPixelShader_007e6640(g_aucPixelShader_06217130,
                                                           sizeof(g_aucPixelShader_06217130));
        g_usPixelShader_02c725e4 = AddPixelShader_007e6640(g_aucPixelShader_06237a40,
                                                           sizeof(g_aucPixelShader_06237a40));
        g_usPixelShader_02c725e8 = AddPixelShader_007e6640(g_aucPixelShader_06243e30,
                                                           sizeof(g_aucPixelShader_06243e30));
        g_usPixelShader_02c725ec = AddPixelShader_007e6640(g_aucPixelShader_06248c88,
                                                           sizeof(g_aucPixelShader_06248c88));
        g_usPixelShader_02c725f0 = AddPixelShader_007e6640(g_aucPixelShader_0624f558,
                                                           sizeof(g_aucPixelShader_0624f558));
        g_usPixelShader_02c725f4 = AddPixelShader_007e6640(g_aucPixelShader_06255448,
                                                           sizeof(g_aucPixelShader_06255448));
        g_usPixelShader_02c725f8 = AddPixelShader_007e6640(g_aucPixelShader_0625f600,
                                                           sizeof(g_aucPixelShader_0625f600));
        g_usPixelShader_02c725fc = AddPixelShader_007e6640(g_aucPixelShader_06279c60,
                                                           sizeof(g_aucPixelShader_06279c60));
        g_usPixelShader_02c72600 = AddPixelShader_007e6640(g_aucPixelShader_06283cd8,
                                                           sizeof(g_aucPixelShader_06283cd8));
        g_usPixelShader_02c72604 = AddPixelShader_007e6640(g_aucPixelShader_062883d0,
                                                           sizeof(g_aucPixelShader_062883d0));
        g_usPixelShader_02c72608 = AddPixelShader_007e6640(g_aucPixelShader_0628e550,
                                                           sizeof(g_aucPixelShader_0628e550));
        g_usPixelShader_02c7260c = AddPixelShader_007e6640(g_aucPixelShader_06293cb8,
                                                           sizeof(g_aucPixelShader_06293cb8));
        g_usPixelShader_02c72610 = AddPixelShader_007e6640(g_aucPixelShader_06295308,
                                                           sizeof(g_aucPixelShader_06295308));
        g_usPixelShader_02c72614 = AddPixelShader_007e6640(g_aucPixelShader_0629cc50,
                                                           sizeof(g_aucPixelShader_0629cc50));
        g_usPixelShader_02c72618 = AddPixelShader_007e6640(g_aucPixelShader_062b1fc8,
                                                           sizeof(g_aucPixelShader_062b1fc8));
        g_usPixelShader_02c7261c = AddPixelShader_007e6640(g_aucPixelShader_062b9fc0,
                                                           sizeof(g_aucPixelShader_062b9fc0));
        g_usPixelShader_02c72620 = AddPixelShader_007e6640(g_aucPixelShader_062bc760,
                                                           sizeof(g_aucPixelShader_062bc760));
        g_usPixelShader_02c72624 = AddPixelShader_007e6640(g_aucPixelShader_062beab0,
                                                           sizeof(g_aucPixelShader_062beab0));
        g_usPixelShader_02c72628 = AddPixelShader_007e6640(g_aucPixelShader_062c0920,
                                                           sizeof(g_aucPixelShader_062c0920));
        g_usPixelShader_02c7262c = AddPixelShader_007e6640(g_aucPixelShader_062c10d0,
                                                           sizeof(g_aucPixelShader_062c10d0));
        g_usPixelShader_02c72630 = AddPixelShader_007e6640(g_aucPixelShader_062c1998,
                                                           sizeof(g_aucPixelShader_062c1998));
        g_usPixelShader_02c72634 = AddPixelShader_007e6640(g_aucPixelShader_062cd3e8,
                                                           sizeof(g_aucPixelShader_062cd3e8));
        g_usPixelShader_02c72638 = AddPixelShader_007e6640(g_aucPixelShader_062e5530,
                                                           sizeof(g_aucPixelShader_062e5530));
        g_usPixelShader_02c7263c = AddPixelShader_007e6640(g_aucPixelShader_062ea070,
                                                           sizeof(g_aucPixelShader_062ea070));
        g_usPixelShader_02c72640 = AddPixelShader_007e6640(g_aucPixelShader_062f0640,
                                                           sizeof(g_aucPixelShader_062f0640));
        g_usPixelShader_02c72644 = AddPixelShader_007e6640(g_aucPixelShader_062f61f8,
                                                           sizeof(g_aucPixelShader_062f61f8));
        g_usPixelShader_02c72648 = AddPixelShader_007e6640(g_aucPixelShader_06300310,
                                                           sizeof(g_aucPixelShader_06300310));
        g_usPixelShader_02c7264c = AddPixelShader_007e6640(g_aucPixelShader_0631ab70,
                                                           sizeof(g_aucPixelShader_0631ab70));
        g_usPixelShader_02c72650 = AddPixelShader_007e6640(g_aucPixelShader_063243b8,
                                                           sizeof(g_aucPixelShader_063243b8));
        g_usPixelShader_02c72654 = AddPixelShader_007e6640(g_aucPixelShader_063262e0,
                                                           sizeof(g_aucPixelShader_063262e0));
        g_usPixelShader_02c72658 = AddPixelShader_007e6640(g_aucPixelShader_06328328,
                                                           sizeof(g_aucPixelShader_06328328));
        g_usPixelShader_02c7265c = AddPixelShader_007e6640(g_aucPixelShader_06329f10,
                                                           sizeof(g_aucPixelShader_06329f10));
        g_usPixelShader_02c72660 = AddPixelShader_007e6640(g_aucPixelShader_06336fd0,
                                                           sizeof(g_aucPixelShader_06336fd0));
        g_usPixelShader_02c72664 = AddPixelShader_007e6640(g_aucPixelShader_0635d608,
                                                           sizeof(g_aucPixelShader_0635d608));
        g_usPixelShader_02c72668 = AddPixelShader_007e6640(g_aucPixelShader_0636bb68,
                                                           sizeof(g_aucPixelShader_0636bb68));
        g_usPixelShader_02c7266c = AddPixelShader_007e6640(g_aucPixelShader_06371140,
                                                           sizeof(g_aucPixelShader_06371140));
        g_usPixelShader_02c72670 = AddPixelShader_007e6640(g_aucPixelShader_063781b0,
                                                           sizeof(g_aucPixelShader_063781b0));
        g_usPixelShader_02c72674 = AddPixelShader_007e6640(g_aucPixelShader_0637e810,
                                                           sizeof(g_aucPixelShader_0637e810));
        g_usPixelShader_02c72678 = AddPixelShader_007e6640(g_aucPixelShader_0638ccc0,
                                                           sizeof(g_aucPixelShader_0638ccc0));
        g_usPixelShader_02c7267c = AddPixelShader_007e6640(g_aucPixelShader_063b3438,
                                                           sizeof(g_aucPixelShader_063b3438));
        g_usPixelShader_02c72680 = AddPixelShader_007e6640(g_aucPixelShader_063c02a0,
                                                           sizeof(g_aucPixelShader_063c02a0));
        g_usPixelShader_02c72684 = AddPixelShader_007e6640(g_aucPixelShader_063c1f68,
                                                           sizeof(g_aucPixelShader_063c1f68));
        g_usPixelShader_02c72688 = AddPixelShader_007e6640(g_aucPixelShader_063c7680,
                                                           sizeof(g_aucPixelShader_063c7680));
        g_usPixelShader_02c7268c = AddPixelShader_007e6640(g_aucPixelShader_063ce830,
                                                           sizeof(g_aucPixelShader_063ce830));
        g_usPixelShader_02c72690 = AddPixelShader_007e6640(g_aucPixelShader_063d4fd0,
                                                           sizeof(g_aucPixelShader_063d4fd0));
        g_usPixelShader_02c72694 = AddPixelShader_007e6640(g_aucPixelShader_063e3568,
                                                           sizeof(g_aucPixelShader_063e3568));
        g_usPixelShader_02c72698 = AddPixelShader_007e6640(g_aucPixelShader_06409e60,
                                                           sizeof(g_aucPixelShader_06409e60));
        g_usPixelShader_02c7269c = AddPixelShader_007e6640(g_aucPixelShader_064184f0,
                                                           sizeof(g_aucPixelShader_064184f0));
        g_usPixelShader_02c726a0 = AddPixelShader_007e6640(g_aucPixelShader_0641dc48,
                                                           sizeof(g_aucPixelShader_0641dc48));
        g_usPixelShader_02c726a4 = AddPixelShader_007e6640(g_aucPixelShader_06424fb0,
                                                           sizeof(g_aucPixelShader_06424fb0));
        g_usPixelShader_02c726a8 = AddPixelShader_007e6640(g_aucPixelShader_0642b908,
                                                           sizeof(g_aucPixelShader_0642b908));
        g_usPixelShader_02c726ac = AddPixelShader_007e6640(g_aucPixelShader_064322e8,
                                                           sizeof(g_aucPixelShader_064322e8));
        g_usPixelShader_02c726b0 = AddPixelShader_007e6640(g_aucPixelShader_064417e0,
                                                           sizeof(g_aucPixelShader_064417e0));
        g_usPixelShader_02c726b4 = AddPixelShader_007e6640(g_aucPixelShader_06447160,
                                                           sizeof(g_aucPixelShader_06447160));
        g_usPixelShader_02c726b8 = AddPixelShader_007e6640(g_aucPixelShader_064487b0,
                                                           sizeof(g_aucPixelShader_064487b0));
        g_usPixelShader_02c726bc = AddPixelShader_007e6640(g_aucPixelShader_06449f48,
                                                           sizeof(g_aucPixelShader_06449f48));
        g_usPixelShader_02c726c0 = AddPixelShader_007e6640(g_aucPixelShader_0644b578,
                                                           sizeof(g_aucPixelShader_0644b578));
        g_usPixelShader_02c726c4 = AddPixelShader_007e6640(g_aucPixelShader_06450ea8,
                                                           sizeof(g_aucPixelShader_06450ea8));
        g_usPixelShader_02c726c8 = AddPixelShader_007e6640(g_aucPixelShader_06460f50,
                                                           sizeof(g_aucPixelShader_06460f50));
        g_usPixelShader_02c726cc = AddPixelShader_007e6640(g_aucPixelShader_06466f40,
                                                           sizeof(g_aucPixelShader_06466f40));
        g_usPixelShader_02c726d0 = AddPixelShader_007e6640(g_aucPixelShader_06468d18,
                                                           sizeof(g_aucPixelShader_06468d18));
        g_usPixelShader_02c726d4 = AddPixelShader_007e6640(g_aucPixelShader_0646ac00,
                                                           sizeof(g_aucPixelShader_0646ac00));
        g_usPixelShader_02c726d8 = AddPixelShader_007e6640(g_aucPixelShader_0646c700,
                                                           sizeof(g_aucPixelShader_0646c700));
        g_usPixelShader_02c726dc = AddPixelShader_007e6640(g_aucPixelShader_06475690,
                                                           sizeof(g_aucPixelShader_06475690));
        g_usPixelShader_02c726e0 = AddPixelShader_007e6640(g_aucPixelShader_0648f930,
                                                           sizeof(g_aucPixelShader_0648f930));
        g_usPixelShader_02c726e4 = AddPixelShader_007e6640(g_aucPixelShader_064996d0,
                                                           sizeof(g_aucPixelShader_064996d0));
        g_usPixelShader_02c726e8 = AddPixelShader_007e6640(g_aucPixelShader_0649d918,
                                                           sizeof(g_aucPixelShader_0649d918));
        g_usPixelShader_02c726ec = AddPixelShader_007e6640(g_aucPixelShader_064a3618,
                                                           sizeof(g_aucPixelShader_064a3618));
        g_usPixelShader_02c726f0 = AddPixelShader_007e6640(g_aucPixelShader_064b04b0,
                                                           sizeof(g_aucPixelShader_064b04b0));
        g_usPixelShader_02c726f4 = AddPixelShader_007e6640(g_aucPixelShader_064ca910,
                                                           sizeof(g_aucPixelShader_064ca910));
        g_usPixelShader_02c726f8 = AddPixelShader_007e6640(g_aucPixelShader_064d3740,
                                                           sizeof(g_aucPixelShader_064d3740));
        g_usPixelShader_02c726fc = AddPixelShader_007e6640(g_aucPixelShader_064d3f70,
                                                           sizeof(g_aucPixelShader_064d3f70));
        g_usPixelShader_02c72700 = AddPixelShader_007e6640(g_aucPixelShader_064d47a8,
                                                           sizeof(g_aucPixelShader_064d47a8));
        g_usPixelShader_02c72704 = AddPixelShader_007e6640(g_aucPixelShader_064d4d68,
                                                           sizeof(g_aucPixelShader_064d4d68));
        g_usPixelShader_02c72708 = AddPixelShader_007e6640(g_aucPixelShader_064de330,
                                                           sizeof(g_aucPixelShader_064de330));
        g_usPixelShader_02c7270c = AddPixelShader_007e6640(g_aucPixelShader_064f8a38,
                                                           sizeof(g_aucPixelShader_064f8a38));
        g_usPixelShader_02c72710 = AddPixelShader_007e6640(g_aucPixelShader_06502950,
                                                           sizeof(g_aucPixelShader_06502950));
        g_usPixelShader_02c72714 = AddPixelShader_007e6640(g_aucPixelShader_06506b98,
                                                           sizeof(g_aucPixelShader_06506b98));
        g_usPixelShader_02c72718 = AddPixelShader_007e6640(g_aucPixelShader_0650c898,
                                                           sizeof(g_aucPixelShader_0650c898));
        g_usPixelShader_02c7271c = AddPixelShader_007e6640(g_aucPixelShader_06519750,
                                                           sizeof(g_aucPixelShader_06519750));
        g_usPixelShader_02c72720 = AddPixelShader_007e6640(g_aucPixelShader_06533bc0,
                                                           sizeof(g_aucPixelShader_06533bc0));
        g_usPixelShader_02c72724 = AddPixelShader_007e6640(g_aucPixelShader_0653da68,
                                                           sizeof(g_aucPixelShader_0653da68));
        g_usPixelShader_02c72728 = AddPixelShader_007e6640(g_aucPixelShader_06541df0,
                                                           sizeof(g_aucPixelShader_06541df0));
        g_usPixelShader_02c7272c = AddPixelShader_007e6640(g_aucPixelShader_06547c30,
                                                           sizeof(g_aucPixelShader_06547c30));
        g_usPixelShader_02c72730 = AddPixelShader_007e6640(g_aucPixelShader_06554c08,
                                                           sizeof(g_aucPixelShader_06554c08));
        g_usPixelShader_02c72734 = AddPixelShader_007e6640(g_aucPixelShader_0656f168,
                                                           sizeof(g_aucPixelShader_0656f168));
        g_usPixelShader_02c72738 = AddPixelShader_007e6640(g_aucPixelShader_065790f8,
                                                           sizeof(g_aucPixelShader_065790f8));
        g_usPixelShader_02c7273c = AddPixelShader_007e6640(g_aucPixelShader_0657d638,
                                                           sizeof(g_aucPixelShader_0657d638));
        g_usPixelShader_02c72740 = AddPixelShader_007e6640(g_aucPixelShader_06583630,
                                                           sizeof(g_aucPixelShader_06583630));
        g_usPixelShader_02c72744 = AddPixelShader_007e6640(g_aucPixelShader_06587cb0,
                                                           sizeof(g_aucPixelShader_06587cb0));
        g_usPixelShader_02c72748 = AddPixelShader_007e6640(g_aucPixelShader_06588eb8,
                                                           sizeof(g_aucPixelShader_06588eb8));
        g_usPixelShader_02c7274c = AddPixelShader_007e6640(g_aucPixelShader_0658c360,
                                                           sizeof(g_aucPixelShader_0658c360));
        g_usPixelShader_02c72750 = AddPixelShader_007e6640(g_aucPixelShader_06591208,
                                                           sizeof(g_aucPixelShader_06591208));
        g_usPixelShader_02c72754 = AddPixelShader_007e6640(g_aucPixelShader_06594940,
                                                           sizeof(g_aucPixelShader_06594940));
        g_usPixelShader_02c72758 = AddPixelShader_007e6640(g_aucPixelShader_06595c88,
                                                           sizeof(g_aucPixelShader_06595c88));
        g_usPixelShader_02c7275c = AddPixelShader_007e6640(g_aucPixelShader_06599270,
                                                           sizeof(g_aucPixelShader_06599270));
        g_usPixelShader_02c72760 = AddPixelShader_007e6640(g_aucPixelShader_0659e258,
                                                           sizeof(g_aucPixelShader_0659e258));
        g_usPixelShader_02c72764 = AddPixelShader_007e6640(g_aucPixelShader_065a1ac8,
                                                           sizeof(g_aucPixelShader_065a1ac8));
        g_usPixelShader_02c72768 = AddPixelShader_007e6640(g_aucPixelShader_065a2f78,
                                                           sizeof(g_aucPixelShader_065a2f78));
        g_usPixelShader_02c7276c = AddPixelShader_007e6640(g_aucPixelShader_065a6720,
                                                           sizeof(g_aucPixelShader_065a6720));
        g_usPixelShader_02c72770 = AddPixelShader_007e6640(g_aucPixelShader_065ab8c0,
                                                           sizeof(g_aucPixelShader_065ab8c0));
        g_usPixelShader_02c72774 = AddPixelShader_007e6640(g_aucPixelShader_065af4b8,
                                                           sizeof(g_aucPixelShader_065af4b8));
        g_usPixelShader_02c72778 = AddPixelShader_007e6640(g_aucPixelShader_065b04a0,
                                                           sizeof(g_aucPixelShader_065b04a0));
        g_usPixelShader_02c7277c = AddPixelShader_007e6640(g_aucPixelShader_065b1830,
                                                           sizeof(g_aucPixelShader_065b1830));
        g_usPixelShader_02c72780 = AddPixelShader_007e6640(g_aucPixelShader_065b2b90,
                                                           sizeof(g_aucPixelShader_065b2b90));
        g_usPixelShader_02c72784 = AddPixelShader_007e6640(g_aucPixelShader_065b3038,
                                                           sizeof(g_aucPixelShader_065b3038));
        g_usPixelShader_02c72788 = AddPixelShader_007e6640(g_aucPixelShader_065b3940,
                                                           sizeof(g_aucPixelShader_065b3940));
        g_usPixelShader_02c7278c = AddPixelShader_007e6640(g_aucPixelShader_065b4f38,
                                                           sizeof(g_aucPixelShader_065b4f38));
        g_usPixelShader_02c72790 = AddPixelShader_007e6640(g_aucPixelShader_065b6348,
                                                           sizeof(g_aucPixelShader_065b6348));
        g_usPixelShader_02c72794 = AddPixelShader_007e6640(g_aucPixelShader_065b7148,
                                                           sizeof(g_aucPixelShader_065b7148));
        g_usPixelShader_02c72798 = AddPixelShader_007e6640(g_aucPixelShader_065b7660,
                                                           sizeof(g_aucPixelShader_065b7660));
        g_usPixelShader_02c7279c = AddPixelShader_007e6640(g_aucPixelShader_065b7b98,
                                                           sizeof(g_aucPixelShader_065b7b98));
        g_usPixelShader_02c727a0 = AddPixelShader_007e6640(g_aucPixelShader_065b8b28,
                                                           sizeof(g_aucPixelShader_065b8b28));
        g_usPixelShader_02c727a4 = AddPixelShader_007e6640(g_aucPixelShader_065ba890,
                                                           sizeof(g_aucPixelShader_065ba890));
        g_usPixelShader_02c727a8 = AddPixelShader_007e6640(g_aucPixelShader_065bb7e0,
                                                           sizeof(g_aucPixelShader_065bb7e0));
        g_usPixelShader_02c727ac = AddPixelShader_007e6640(g_aucPixelShader_065bc498,
                                                           sizeof(g_aucPixelShader_065bc498));
        g_usPixelShader_02c727b0 = AddPixelShader_007e6640(g_aucPixelShader_065bcae0,
                                                           sizeof(g_aucPixelShader_065bcae0));
        g_usPixelShader_02c727b4 = AddPixelShader_007e6640(g_aucPixelShader_065bce00,
                                                           sizeof(g_aucPixelShader_065bce00));
        g_usVertexShader_02c727c4 = AddVertexShader_007e6640(g_aucVertexShader_065bd428,
                                                             sizeof(g_aucVertexShader_065bd428), 0x3d);
        g_usPixelShader_02c727c8 = AddPixelShader_007e6640(g_aucPixelShader_065be0f8,
                                                           sizeof(g_aucPixelShader_065be0f8));
        g_usPixelShader_02c727cc = AddPixelShader_007e6640(g_aucPixelShader_065bec38,
                                                           sizeof(g_aucPixelShader_065bec38));
        g_usPixelShader_02c727d0 = AddPixelShader_007e6640(g_aucPixelShader_065bfa18,
                                                           sizeof(g_aucPixelShader_065bfa18));
        g_usPixelShader_02c727d4 = AddPixelShader_007e6640(g_aucPixelShader_065c0cb8,
                                                           sizeof(g_aucPixelShader_065c0cb8));
        g_usPixelShader_02c727d8 = AddPixelShader_007e6640(g_aucPixelShader_065c41c8,
                                                           sizeof(g_aucPixelShader_065c41c8));
        g_usPixelShader_02c727dc = AddPixelShader_007e6640(g_aucPixelShader_065cb3c8,
                                                           sizeof(g_aucPixelShader_065cb3c8));
        g_usPixelShader_02c727e0 = AddPixelShader_007e6640(g_aucPixelShader_065cff30,
                                                           sizeof(g_aucPixelShader_065cff30));
        g_usPixelShader_02c727e4 = AddPixelShader_007e6640(g_aucPixelShader_065d0de0,
                                                           sizeof(g_aucPixelShader_065d0de0));
        g_usPixelShader_02c727e8 = AddPixelShader_007e6640(g_aucPixelShader_065d1138,
                                                           sizeof(g_aucPixelShader_065d1138));
        g_usPixelShader_02c727ec = AddPixelShader_007e6640(g_aucPixelShader_065d16e8,
                                                           sizeof(g_aucPixelShader_065d16e8));
        g_usPixelShader_02c727f0 = AddPixelShader_007e6640(g_aucPixelShader_065d22b8,
                                                           sizeof(g_aucPixelShader_065d22b8));
        g_usVertexShader_02c72800 = AddVertexShader_007e6640(g_aucVertexShader_065d2ac0,
                                                             sizeof(g_aucVertexShader_065d2ac0), 0x5);
        g_usPixelShader_02c72804 = AddPixelShader_007e6640(g_aucPixelShader_065d2ec0,
                                                           sizeof(g_aucPixelShader_065d2ec0));
        g_usVertexShader_02c72814 = AddVertexShader_007e6640(g_aucVertexShader_065d32a8,
                                                             sizeof(g_aucVertexShader_065d32a8), 0x1);
        g_usPixelShader_02c72818 = AddPixelShader_007e6640(g_aucPixelShader_065d51e0,
                                                           sizeof(g_aucPixelShader_065d51e0));
        g_usPixelShader_02c7281c = AddPixelShader_007e6640(g_aucPixelShader_065db4f0,
                                                           sizeof(g_aucPixelShader_065db4f0));
        g_usPixelShader_02c72820 = AddPixelShader_007e6640(g_aucPixelShader_065e1c18,
                                                           sizeof(g_aucPixelShader_065e1c18));
        g_usPixelShader_02c72824 = AddPixelShader_007e6640(g_aucPixelShader_065e5a10,
                                                           sizeof(g_aucPixelShader_065e5a10));
        g_usPixelShader_02c72828 = AddPixelShader_007e6640(g_aucPixelShader_065ec410,
                                                           sizeof(g_aucPixelShader_065ec410));
        g_usVertexShader_02c72838 = AddVertexShader_007e6640(g_aucVertexShader_065f4478,
                                                             sizeof(g_aucVertexShader_065f4478), 0x1);
        g_usPixelShader_02c7283c = AddPixelShader_007e6640(g_aucPixelShader_065f4970,
                                                           sizeof(g_aucPixelShader_065f4970));
        g_usVertexShader_02c7284c = AddVertexShader_007e6640(g_aucVertexShader_065f4d88,
                                                             sizeof(g_aucVertexShader_065f4d88), 0x45);
        g_usVertexShader_02c72850 = AddVertexShader_007e6640(g_aucVertexShader_065f56d8,
                                                             sizeof(g_aucVertexShader_065f56d8), 0x45);
        g_usPixelShader_02c72854 = AddPixelShader_007e6640(g_aucPixelShader_065f67d8,
                                                           sizeof(g_aucPixelShader_065f67d8));
        g_usPixelShader_02c72858 = AddPixelShader_007e6640(g_aucPixelShader_065f7b78,
                                                           sizeof(g_aucPixelShader_065f7b78));
        g_usPixelShader_02c7285c = AddPixelShader_007e6640(g_aucPixelShader_065f8448,
                                                           sizeof(g_aucPixelShader_065f8448));
        g_usPixelShader_02c72860 = AddPixelShader_007e6640(g_aucPixelShader_065f9850,
                                                           sizeof(g_aucPixelShader_065f9850));
        g_usPixelShader_02c72864 = AddPixelShader_007e6640(g_aucPixelShader_065faee0,
                                                           sizeof(g_aucPixelShader_065faee0));
        g_usPixelShader_02c72868 = AddPixelShader_007e6640(g_aucPixelShader_065fbaa8,
                                                           sizeof(g_aucPixelShader_065fbaa8));
        g_usVertexShader_02c72878 = AddVertexShader_007e6640(g_aucVertexShader_065fcaf0,
                                                             sizeof(g_aucVertexShader_065fcaf0), 0x407);
        g_usPixelShader_02c7287c = AddPixelShader_007e6640(g_aucPixelShader_065fdc60,
                                                           sizeof(g_aucPixelShader_065fdc60));
        g_usPixelShader_02c72880 = AddPixelShader_007e6640(g_aucPixelShader_065ff638,
                                                           sizeof(g_aucPixelShader_065ff638));
        g_usPixelShader_02c72884 = AddPixelShader_007e6640(g_aucPixelShader_06600af8,
                                                           sizeof(g_aucPixelShader_06600af8));
        g_usVertexShader_02c72894 = AddVertexShader_007e6640(g_aucVertexShader_06601ae0,
                                                             sizeof(g_aucVertexShader_06601ae0), 0x30c7);
        g_usVertexShader_02c72898 = AddVertexShader_007e6640(g_aucVertexShader_066033b0,
                                                             sizeof(g_aucVertexShader_066033b0), 0x30c7);
        g_usPixelShader_02c7289c = AddPixelShader_007e6640(g_aucPixelShader_06604600,
                                                           sizeof(g_aucPixelShader_06604600));
        g_usPixelShader_02c728a0 = AddPixelShader_007e6640(g_aucPixelShader_06604b10,
                                                           sizeof(g_aucPixelShader_06604b10));
        g_usPixelShader_02c728a4 = AddPixelShader_007e6640(g_aucPixelShader_06605118,
                                                           sizeof(g_aucPixelShader_06605118));
        g_usPixelShader_02c728a8 = AddPixelShader_007e6640(g_aucPixelShader_066057c8,
                                                           sizeof(g_aucPixelShader_066057c8));
        g_usPixelShader_02c728ac = AddPixelShader_007e6640(g_aucPixelShader_06605e80,
                                                           sizeof(g_aucPixelShader_06605e80));
        g_usPixelShader_02c728b0 = AddPixelShader_007e6640(g_aucPixelShader_06606460,
                                                           sizeof(g_aucPixelShader_06606460));
        g_usPixelShader_02c728b4 = AddPixelShader_007e6640(g_aucPixelShader_06606aa8,
                                                           sizeof(g_aucPixelShader_06606aa8));
        g_usPixelShader_02c728b8 = AddPixelShader_007e6640(g_aucPixelShader_066070d8,
                                                           sizeof(g_aucPixelShader_066070d8));
        g_usPixelShader_02c728bc = AddPixelShader_007e6640(g_aucPixelShader_066078c0,
                                                           sizeof(g_aucPixelShader_066078c0));
        g_usPixelShader_02c728c0 = AddPixelShader_007e6640(g_aucPixelShader_066082c8,
                                                           sizeof(g_aucPixelShader_066082c8));
        g_usVertexShader_02c728d0 = AddVertexShader_007e6640(g_aucVertexShader_06608bf8,
                                                             sizeof(g_aucVertexShader_06608bf8), 0x47);
        g_usVertexShader_02c728d4 = AddVertexShader_007e6640(g_aucVertexShader_06609278,
                                                             sizeof(g_aucVertexShader_06609278), 0x47);
        g_usVertexShader_02c728d8 = AddVertexShader_007e6640(g_aucVertexShader_06609a10,
                                                             sizeof(g_aucVertexShader_06609a10), 0x7);
        g_usVertexShader_02c728dc = AddVertexShader_007e6640(g_aucVertexShader_0660a388,
                                                             sizeof(g_aucVertexShader_0660a388), 0x7);
        g_usVertexShader_02c728e0 = AddVertexShader_007e6640(g_aucVertexShader_0660acc8,
                                                             sizeof(g_aucVertexShader_0660acc8), 0x7);
        g_usVertexShader_02c728e4 = AddVertexShader_007e6640(g_aucVertexShader_0660b480,
                                                             sizeof(g_aucVertexShader_0660b480), 0x7);
        g_usVertexShader_02c728e8 = AddVertexShader_007e6640(g_aucVertexShader_0660bb90,
                                                             sizeof(g_aucVertexShader_0660bb90), 0x7);
        g_usVertexShader_02c728ec = AddVertexShader_007e6640(g_aucVertexShader_0660c5a0,
                                                             sizeof(g_aucVertexShader_0660c5a0), 0x7);
        g_usPixelShader_02c728f0 = AddPixelShader_007e6640(g_aucPixelShader_0660cf70,
                                                           sizeof(g_aucPixelShader_0660cf70));
        g_usPixelShader_02c728f4 = AddPixelShader_007e6640(g_aucPixelShader_0660d298,
                                                           sizeof(g_aucPixelShader_0660d298));
        g_usPixelShader_02c728f8 = AddPixelShader_007e6640(g_aucPixelShader_0660d6e8,
                                                           sizeof(g_aucPixelShader_0660d6e8));
        g_usPixelShader_02c728fc = AddPixelShader_007e6640(g_aucPixelShader_0660dc80,
                                                           sizeof(g_aucPixelShader_0660dc80));
        g_usPixelShader_02c72900 = AddPixelShader_007e6640(g_aucPixelShader_0660e058,
                                                           sizeof(g_aucPixelShader_0660e058));
        g_usPixelShader_02c72904 = AddPixelShader_007e6640(g_aucPixelShader_0660e448,
                                                           sizeof(g_aucPixelShader_0660e448));
        g_usPixelShader_02c72908 = AddPixelShader_007e6640(g_aucPixelShader_0660e838,
                                                           sizeof(g_aucPixelShader_0660e838));
        g_usPixelShader_02c7290c = AddPixelShader_007e6640(g_aucPixelShader_0660ebb0,
                                                           sizeof(g_aucPixelShader_0660ebb0));
        g_usPixelShader_02c72910 = AddPixelShader_007e6640(g_aucPixelShader_0660eef8,
                                                           sizeof(g_aucPixelShader_0660eef8));
        g_usPixelShader_02c72914 = AddPixelShader_007e6640(g_aucPixelShader_0660f428,
                                                           sizeof(g_aucPixelShader_0660f428));
        g_usVertexShader_02c72924 = AddVertexShader_007e6640(g_aucVertexShader_0660fbb8,
                                                             sizeof(g_aucVertexShader_0660fbb8), 0x7);
        g_usVertexShader_02c72928 = AddVertexShader_007e6640(g_aucVertexShader_066109d0,
                                                             sizeof(g_aucVertexShader_066109d0), 0x507);
        g_usPixelShader_02c7292c = AddPixelShader_007e6640(g_aucPixelShader_06612a10,
                                                           sizeof(g_aucPixelShader_06612a10));
        g_usPixelShader_02c72930 = AddPixelShader_007e6640(g_aucPixelShader_06615f18,
                                                           sizeof(g_aucPixelShader_06615f18));
        g_usPixelShader_02c72934 = AddPixelShader_007e6640(g_aucPixelShader_066186c8,
                                                           sizeof(g_aucPixelShader_066186c8));
        g_usPixelShader_02c72938 = AddPixelShader_007e6640(g_aucPixelShader_06619818,
                                                           sizeof(g_aucPixelShader_06619818));
        g_usPixelShader_02c7293c = AddPixelShader_007e6640(g_aucPixelShader_0661b390,
                                                           sizeof(g_aucPixelShader_0661b390));
        g_usPixelShader_02c72940 = AddPixelShader_007e6640(g_aucPixelShader_0661d988,
                                                           sizeof(g_aucPixelShader_0661d988));
        g_usPixelShader_02c72944 = AddPixelShader_007e6640(g_aucPixelShader_06620a58,
                                                           sizeof(g_aucPixelShader_06620a58));
        g_usPixelShader_02c72948 = AddPixelShader_007e6640(g_aucPixelShader_06623068,
                                                           sizeof(g_aucPixelShader_06623068));
        g_usPixelShader_02c7294c = AddPixelShader_007e6640(g_aucPixelShader_06623748,
                                                           sizeof(g_aucPixelShader_06623748));
        g_usPixelShader_02c72950 = AddPixelShader_007e6640(g_aucPixelShader_06624898,
                                                           sizeof(g_aucPixelShader_06624898));
        g_usPixelShader_02c72954 = AddPixelShader_007e6640(g_aucPixelShader_06626410,
                                                           sizeof(g_aucPixelShader_06626410));
        g_usPixelShader_02c72958 = AddPixelShader_007e6640(g_aucPixelShader_06628a08,
                                                           sizeof(g_aucPixelShader_06628a08));
        g_usPixelShader_02c7295c = AddPixelShader_007e6640(g_aucPixelShader_0662bad8,
                                                           sizeof(g_aucPixelShader_0662bad8));
        g_usVertexShader_02c7296c = AddVertexShader_007e6640(g_aucVertexShader_0662e358,
                                                             sizeof(g_aucVertexShader_0662e358), 0x445);
        g_usVertexShader_02c72970 = AddVertexShader_007e6640(g_aucVertexShader_0662ef40,
                                                             sizeof(g_aucVertexShader_0662ef40), 0x445);
        g_usPixelShader_02c72974 = AddPixelShader_007e6640(g_aucPixelShader_0662faf0,
                                                           sizeof(g_aucPixelShader_0662faf0));
        g_usPixelShader_02c72978 = AddPixelShader_007e6640(g_aucPixelShader_066301e8,
                                                           sizeof(g_aucPixelShader_066301e8));
        g_usVertexShader_02c72988 = AddVertexShader_007e6640(g_aucVertexShader_06630cc8,
                                                             sizeof(g_aucVertexShader_06630cc8), 0xc);
        g_usPixelShader_02c7298c = AddPixelShader_007e6640(g_aucPixelShader_06633900,
                                                           sizeof(g_aucPixelShader_06633900));
        g_usVertexShader_02c7299c = AddVertexShader_007e6640(g_aucVertexShader_06638028,
                                                             sizeof(g_aucVertexShader_06638028), 0x7);
        g_usPixelShader_02c729a0 = AddPixelShader_007e6640(g_aucPixelShader_06638820,
                                                           sizeof(g_aucPixelShader_06638820));
        g_usVertexShader_02c729c8 = AddVertexShader_007e6640(g_aucVertexShader_06645a20,
                                                             sizeof(g_aucVertexShader_06645a20), 0x5);
        g_usPixelShader_02c729d4 = AddPixelShader_007e6640(g_aucPixelShader_06646fd8,
                                                           sizeof(g_aucPixelShader_06646fd8));
        g_usVertexShader_02c729f8 = AddVertexShader_007e6640(g_aucVertexShader_0664ab90,
                                                             sizeof(g_aucVertexShader_0664ab90), 0x4d);
        g_usVertexShader_02c729fc = AddVertexShader_007e6640(g_aucVertexShader_0664b5f8,
                                                             sizeof(g_aucVertexShader_0664b5f8), 0x4d);
        g_usVertexShader_02c72a00 = AddVertexShader_007e6640(g_aucVertexShader_0664c230,
                                                             sizeof(g_aucVertexShader_0664c230), 0x4d);
        g_usPixelShader_02c72a04 = AddPixelShader_007e6640(g_aucPixelShader_0664d080,
                                                           sizeof(g_aucPixelShader_0664d080));
        g_usPixelShader_02c72a08 = AddPixelShader_007e6640(g_aucPixelShader_0664db98,
                                                           sizeof(g_aucPixelShader_0664db98));
        g_usPixelShader_02c72a0c = AddPixelShader_007e6640(g_aucPixelShader_0664e6d8,
                                                           sizeof(g_aucPixelShader_0664e6d8));
        g_usPixelShader_02c72a10 = AddPixelShader_007e6640(g_aucPixelShader_0664fe40,
                                                           sizeof(g_aucPixelShader_0664fe40));
        g_usPixelShader_02c72a14 = AddPixelShader_007e6640(g_aucPixelShader_06650f18,
                                                           sizeof(g_aucPixelShader_06650f18));
        g_usPixelShader_02c72a18 = AddPixelShader_007e6640(g_aucPixelShader_06651d38,
                                                           sizeof(g_aucPixelShader_06651d38));
        g_usPixelShader_02c72a1c = AddPixelShader_007e6640(g_aucPixelShader_06652ba0,
                                                           sizeof(g_aucPixelShader_06652ba0));
        g_usPixelShader_02c72a20 = AddPixelShader_007e6640(g_aucPixelShader_06654600,
                                                           sizeof(g_aucPixelShader_06654600));
        g_usVertexShader_02c72a30 = AddVertexShader_007e6640(g_aucVertexShader_066554a0,
                                                             sizeof(g_aucVertexShader_066554a0), 0x1);
        g_usVertexShader_02c72a34 = AddVertexShader_007e6640(g_aucVertexShader_06655ac8,
                                                             sizeof(g_aucVertexShader_06655ac8), 0x45);
        g_usVertexShader_02c72a38 = AddVertexShader_007e6640(g_aucVertexShader_066561c8,
                                                             sizeof(g_aucVertexShader_066561c8), 0x5);
        g_usVertexShader_02c72a3c = AddVertexShader_007e6640(g_aucVertexShader_06656810,
                                                             sizeof(g_aucVertexShader_06656810), 0x41);
        g_usVertexShader_02c72a40 = AddVertexShader_007e6640(g_aucVertexShader_06656e08,
                                                             sizeof(g_aucVertexShader_06656e08), 0xc);
        g_usVertexShader_02c72a44 = AddVertexShader_007e6640(g_aucVertexShader_066574f0,
                                                             sizeof(g_aucVertexShader_066574f0), 0x5);
        g_usPixelShader_02c72a48 = AddPixelShader_007e6640(g_aucPixelShader_06657950,
                                                           sizeof(g_aucPixelShader_06657950));
        g_usPixelShader_02c72a4c = AddPixelShader_007e6640(g_aucPixelShader_06657ec0,
                                                           sizeof(g_aucPixelShader_06657ec0));
        g_usPixelShader_02c72a50 = AddPixelShader_007e6640(g_aucPixelShader_066584b0,
                                                           sizeof(g_aucPixelShader_066584b0));
        g_usPixelShader_02c72a54 = AddPixelShader_007e6640(g_aucPixelShader_06658ad0,
                                                           sizeof(g_aucPixelShader_06658ad0));
        g_usPixelShader_02c72a58 = AddPixelShader_007e6640(g_aucPixelShader_06659090,
                                                           sizeof(g_aucPixelShader_06659090));
        g_usPixelShader_02c72a5c = AddPixelShader_007e6640(g_aucPixelShader_06659750,
                                                           sizeof(g_aucPixelShader_06659750));
        g_usPixelShader_02c72a60 = AddPixelShader_007e6640(g_aucPixelShader_06659f10,
                                                           sizeof(g_aucPixelShader_06659f10));
        g_usPixelShader_02c72a64 = AddPixelShader_007e6640(g_aucPixelShader_0665a4c0,
                                                           sizeof(g_aucPixelShader_0665a4c0));
        g_usPixelShader_02c72a68 = AddPixelShader_007e6640(g_aucPixelShader_0665a9b0,
                                                           sizeof(g_aucPixelShader_0665a9b0));
        g_usPixelShader_02c72a6c = AddPixelShader_007e6640(g_aucPixelShader_0665add8,
                                                           sizeof(g_aucPixelShader_0665add8));
        g_usPixelShader_02c72a70 = AddPixelShader_007e6640(g_aucPixelShader_0665b330,
                                                           sizeof(g_aucPixelShader_0665b330));
        g_usVertexShader_02c72a80 = AddVertexShader_007e6640(g_aucVertexShader_0665ba00,
                                                             sizeof(g_aucVertexShader_0665ba00), 0x47);
        g_usVertexShader_02c72a84 = AddVertexShader_007e6640(g_aucVertexShader_0665c3f8,
                                                             sizeof(g_aucVertexShader_0665c3f8), 0x41);
        g_usPixelShader_02c72a88 = AddPixelShader_007e6640(g_aucPixelShader_0665ca50,
                                                           sizeof(g_aucPixelShader_0665ca50));
        g_usPixelShader_02c72a8c = AddPixelShader_007e6640(g_aucPixelShader_0665cfa8,
                                                           sizeof(g_aucPixelShader_0665cfa8));
        g_usPixelShader_02c72a90 = AddPixelShader_007e6640(g_aucPixelShader_0665d508,
                                                           sizeof(g_aucPixelShader_0665d508));
        g_usPixelShader_02c72a94 = AddPixelShader_007e6640(g_aucPixelShader_0665da10,
                                                           sizeof(g_aucPixelShader_0665da10));
        g_usPixelShader_02c72a98 = AddPixelShader_007e6640(g_aucPixelShader_0665e038,
                                                           sizeof(g_aucPixelShader_0665e038));
        g_usPixelShader_02c72a9c = AddPixelShader_007e6640(g_aucPixelShader_0665e508,
                                                           sizeof(g_aucPixelShader_0665e508));
        g_usVertexShader_02c72aac = AddVertexShader_007e6640(g_aucVertexShader_0665ea20,
                                                             sizeof(g_aucVertexShader_0665ea20), 0x5);
        g_usVertexShader_02c72ab0 = AddVertexShader_007e6640(g_aucVertexShader_0665f128,
                                                             sizeof(g_aucVertexShader_0665f128), 0x5);
        g_usPixelShader_02c72ab4 = AddPixelShader_007e6640(g_aucPixelShader_0665f718,
                                                           sizeof(g_aucPixelShader_0665f718));
        g_usPixelShader_02c72ab8 = AddPixelShader_007e6640(g_aucPixelShader_0665fab8,
                                                           sizeof(g_aucPixelShader_0665fab8));
        g_usVertexShader_02c72ac8 = AddVertexShader_007e6640(g_aucVertexShader_06660150,
                                                             sizeof(g_aucVertexShader_06660150), 0x47);
        g_usPixelShader_02c72acc = AddPixelShader_007e6640(g_aucPixelShader_06660dc8,
                                                           sizeof(g_aucPixelShader_06660dc8));
        g_usVertexShader_02c72adc = AddVertexShader_007e6640(g_aucVertexShader_06661668,
                                                             sizeof(g_aucVertexShader_06661668), 0x5);
        g_usPixelShader_02c72ae0 = AddPixelShader_007e6640(g_aucPixelShader_06661de0,
                                                           sizeof(g_aucPixelShader_06661de0));
        g_usVertexShader_02c72af4 = AddVertexShader_007e6640(g_aucVertexShader_06662db0,
                                                             sizeof(g_aucVertexShader_06662db0), 0x7);
        g_usPixelShader_02c72af8 = AddPixelShader_007e6640(g_aucPixelShader_06663948,
                                                           sizeof(g_aucPixelShader_06663948));
        g_usVertexShader_02c72b08 = AddVertexShader_007e6640(g_aucVertexShader_066648e8,
                                                             sizeof(g_aucVertexShader_066648e8), 0x507);
        g_usPixelShader_02c72b0c = AddPixelShader_007e6640(g_aucPixelShader_06665f80,
                                                           sizeof(g_aucPixelShader_06665f80));
        g_usVertexShader_02c72b20 = AddVertexShader_007e6640(g_aucVertexShader_06666d80,
                                                             sizeof(g_aucVertexShader_06666d80), 0x7);
        g_usVertexShader_02c72b24 = AddVertexShader_007e6640(g_aucVertexShader_06667df8,
                                                             sizeof(g_aucVertexShader_06667df8), 0x7);
        g_usVertexShader_02c72b28 = AddVertexShader_007e6640(g_aucVertexShader_06668928,
                                                             sizeof(g_aucVertexShader_06668928), 0x7);
        g_usVertexShader_02c72b2c = AddVertexShader_007e6640(g_aucVertexShader_06668f98,
                                                             sizeof(g_aucVertexShader_06668f98), 0x7);
        g_usVertexShader_02c72b30 = AddVertexShader_007e6640(g_aucVertexShader_0666a4f0,
                                                             sizeof(g_aucVertexShader_0666a4f0), 0xc3d);
        g_usVertexShader_02c72b34 = AddVertexShader_007e6640(g_aucVertexShader_0666efd8,
                                                             sizeof(g_aucVertexShader_0666efd8), 0xc3d);
        g_usVertexShader_02c72b38 = AddVertexShader_007e6640(g_aucVertexShader_06674900,
                                                             sizeof(g_aucVertexShader_06674900), 0xc3d);
        g_usVertexShader_02c72b3c = AddVertexShader_007e6640(g_aucVertexShader_06675310,
                                                             sizeof(g_aucVertexShader_06675310), 0x7);
        g_usVertexShader_02c72b40 = AddVertexShader_007e6640(g_aucVertexShader_06675cc8,
                                                             sizeof(g_aucVertexShader_06675cc8), 0x7);
        g_usVertexShader_02c72b44 = AddVertexShader_007e6640(g_aucVertexShader_06676708,
                                                             sizeof(g_aucVertexShader_06676708), 0x5);
        g_usPixelShader_02c72b48 = AddPixelShader_007e6640(g_aucPixelShader_066778e8,
                                                           sizeof(g_aucPixelShader_066778e8));
        g_usPixelShader_02c72b4c = AddPixelShader_007e6640(g_aucPixelShader_066795f0,
                                                           sizeof(g_aucPixelShader_066795f0));
        g_usPixelShader_02c72b50 = AddPixelShader_007e6640(g_aucPixelShader_0667a818,
                                                           sizeof(g_aucPixelShader_0667a818));
        g_usPixelShader_02c72b54 = AddPixelShader_007e6640(g_aucPixelShader_0667b1c8,
                                                           sizeof(g_aucPixelShader_0667b1c8));
        g_usPixelShader_02c72b58 = AddPixelShader_007e6640(g_aucPixelShader_0667c478,
                                                           sizeof(g_aucPixelShader_0667c478));
        g_usPixelShader_02c72b5c = AddPixelShader_007e6640(g_aucPixelShader_0667d838,
                                                           sizeof(g_aucPixelShader_0667d838));
        g_usPixelShader_02c72b60 = AddPixelShader_007e6640(g_aucPixelShader_0667fa60,
                                                           sizeof(g_aucPixelShader_0667fa60));
        g_usPixelShader_02c72b64 = AddPixelShader_007e6640(g_aucPixelShader_066836e0,
                                                           sizeof(g_aucPixelShader_066836e0));
        g_usPixelShader_02c72b68 = AddPixelShader_007e6640(g_aucPixelShader_06686c80,
                                                           sizeof(g_aucPixelShader_06686c80));
        g_usPixelShader_02c72b6c = AddPixelShader_007e6640(g_aucPixelShader_066879b8,
                                                           sizeof(g_aucPixelShader_066879b8));
        g_usPixelShader_02c72b70 = AddPixelShader_007e6640(g_aucPixelShader_06687e48,
                                                           sizeof(g_aucPixelShader_06687e48));
        g_usPixelShader_02c72b74 = AddPixelShader_007e6640(g_aucPixelShader_06688328,
                                                           sizeof(g_aucPixelShader_06688328));
        g_usPixelShader_02c72b78 = AddPixelShader_007e6640(g_aucPixelShader_06688988,
                                                           sizeof(g_aucPixelShader_06688988));
        g_usPixelShader_02c72b7c = AddPixelShader_007e6640(g_aucPixelShader_06689280,
                                                           sizeof(g_aucPixelShader_06689280));
        g_usVertexShader_02c72b98 = AddVertexShader_007e6640(g_aucVertexShader_0668ac70,
                                                             sizeof(g_aucVertexShader_0668ac70), 0x45);
        g_usPixelShader_02c72b9c = AddPixelShader_007e6640(g_aucPixelShader_0668b2e8,
                                                           sizeof(g_aucPixelShader_0668b2e8));
        g_usVertexShader_02c72bac = AddVertexShader_007e6640(g_aucVertexShader_0668b8c0,
                                                             sizeof(g_aucVertexShader_0668b8c0), 0x45);
        g_usPixelShader_02c72bb0 = AddPixelShader_007e6640(g_aucPixelShader_0668bf58,
                                                           sizeof(g_aucPixelShader_0668bf58));
        g_usPixelShader_02c72bb4 = AddPixelShader_007e6640(g_aucPixelShader_0668c4d8,
                                                           sizeof(g_aucPixelShader_0668c4d8));
        g_usVertexShader_02c72bc4 = AddVertexShader_007e6640(g_aucVertexShader_0668cd68,
                                                             sizeof(g_aucVertexShader_0668cd68), 0x7);
        g_usVertexShader_02c72bc8 = AddVertexShader_007e6640(g_aucVertexShader_0668dc30,
                                                             sizeof(g_aucVertexShader_0668dc30), 0x507);
        g_usPixelShader_02c72bcc = AddPixelShader_007e6640(g_aucPixelShader_0668f010,
                                                           sizeof(g_aucPixelShader_0668f010));
        g_usPixelShader_02c72bd0 = AddPixelShader_007e6640(g_aucPixelShader_0668fd28,
                                                           sizeof(g_aucPixelShader_0668fd28));
        g_usVertexShader_02c72be0 = AddVertexShader_007e6640(g_aucVertexShader_066909b8,
                                                             sizeof(g_aucVertexShader_066909b8), 0x7);
        g_usVertexShader_02c72be4 = AddVertexShader_007e6640(g_aucVertexShader_06691968,
                                                             sizeof(g_aucVertexShader_06691968), 0x507);
        g_usVertexShader_02c72be8 = AddVertexShader_007e6640(g_aucVertexShader_06692be8,
                                                             sizeof(g_aucVertexShader_06692be8), 0x7);
        g_usVertexShader_02c72bec = AddVertexShader_007e6640(g_aucVertexShader_06693b20,
                                                             sizeof(g_aucVertexShader_06693b20), 0xd07);
        g_usVertexShader_02c72bf0 = AddVertexShader_007e6640(g_aucVertexShader_066955e0,
                                                             sizeof(g_aucVertexShader_066955e0), 0xd07);
        g_usPixelShader_02c72bf4 = AddPixelShader_007e6640(g_aucPixelShader_06696d38,
                                                           sizeof(g_aucPixelShader_06696d38));
        g_usPixelShader_02c72bf8 = AddPixelShader_007e6640(g_aucPixelShader_06698710,
                                                           sizeof(g_aucPixelShader_06698710));
        g_usPixelShader_02c72bfc = AddPixelShader_007e6640(g_aucPixelShader_0669a0f8,
                                                           sizeof(g_aucPixelShader_0669a0f8));
        g_usPixelShader_02c72c00 = AddPixelShader_007e6640(g_aucPixelShader_0669bb00,
                                                           sizeof(g_aucPixelShader_0669bb00));
        g_usPixelShader_02c72c04 = AddPixelShader_007e6640(g_aucPixelShader_0669d598,
                                                           sizeof(g_aucPixelShader_0669d598));
        g_usPixelShader_02c72c08 = AddPixelShader_007e6640(g_aucPixelShader_0669e9f8,
                                                           sizeof(g_aucPixelShader_0669e9f8));
        g_usPixelShader_02c72c0c = AddPixelShader_007e6640(g_aucPixelShader_0669f750,
                                                           sizeof(g_aucPixelShader_0669f750));
        g_usPixelShader_02c72c10 = AddPixelShader_007e6640(g_aucPixelShader_066a0c10,
                                                           sizeof(g_aucPixelShader_066a0c10));
        g_usPixelShader_02c72c14 = AddPixelShader_007e6640(g_aucPixelShader_066a1ac0,
                                                           sizeof(g_aucPixelShader_066a1ac0));
        g_usPixelShader_02c72c18 = AddPixelShader_007e6640(g_aucPixelShader_066a3090,
                                                           sizeof(g_aucPixelShader_066a3090));
        g_usPixelShader_02c72c1c = AddPixelShader_007e6640(g_aucPixelShader_066a4010,
                                                           sizeof(g_aucPixelShader_066a4010));
        g_usPixelShader_02c72c20 = AddPixelShader_007e6640(g_aucPixelShader_066a5598,
                                                           sizeof(g_aucPixelShader_066a5598));
        g_usVertexShader_02c72c30 = AddVertexShader_007e6640(g_aucVertexShader_066a5f90,
                                                             sizeof(g_aucVertexShader_066a5f90), 0x1);
        g_usVertexShader_02c72c34 = AddVertexShader_007e6640(g_aucVertexShader_066a6f68,
                                                             sizeof(g_aucVertexShader_066a6f68), 0xd);
        g_usPixelShader_02c72c38 = AddPixelShader_007e6640(g_aucPixelShader_066a8698,
                                                           sizeof(g_aucPixelShader_066a8698));
        g_usPixelShader_02c72c3c = AddPixelShader_007e6640(g_aucPixelShader_066aa6b0,
                                                           sizeof(g_aucPixelShader_066aa6b0));
        g_usPixelShader_02c72c40 = AddPixelShader_007e6640(g_aucPixelShader_066ad1f8,
                                                           sizeof(g_aucPixelShader_066ad1f8));
        g_usPixelShader_02c72c44 = AddPixelShader_007e6640(g_aucPixelShader_066b2c98,
                                                           sizeof(g_aucPixelShader_066b2c98));
        g_usPixelShader_02c72c48 = AddPixelShader_007e6640(g_aucPixelShader_066b8a38,
                                                           sizeof(g_aucPixelShader_066b8a38));
        g_usPixelShader_02c72c4c = AddPixelShader_007e6640(g_aucPixelShader_066bc228,
                                                           sizeof(g_aucPixelShader_066bc228));
        g_usVertexShader_02c72c5c = AddVertexShader_007e6640(g_aucVertexShader_066bc960,
                                                             sizeof(g_aucVertexShader_066bc960), 0x405);
        g_usPixelShader_02c72c60 = AddPixelShader_007e6640(g_aucPixelShader_066bd328,
                                                           sizeof(g_aucPixelShader_066bd328));
        g_usVertexShader_02c72c70 = AddVertexShader_007e6640(g_aucVertexShader_066bd890,
                                                             sizeof(g_aucVertexShader_066bd890), 0x5);
        g_usPixelShader_02c72c74 = AddPixelShader_007e6640(g_aucPixelShader_066bdc98,
                                                           sizeof(g_aucPixelShader_066bdc98));
        g_usPixelShader_02c72c78 = AddPixelShader_007e6640(g_aucPixelShader_066be530,
                                                           sizeof(g_aucPixelShader_066be530));
        g_usPixelShader_02c72c7c = AddPixelShader_007e6640(g_aucPixelShader_066bf820,
                                                           sizeof(g_aucPixelShader_066bf820));
        g_usPixelShader_02c72c80 = AddPixelShader_007e6640(g_aucPixelShader_066c13b0,
                                                           sizeof(g_aucPixelShader_066c13b0));
        break;
    default:
        g_usVertexShader_02c713fc = AddVertexShader_007e6640(g_aucVertexShader_0602b000,
                                                             sizeof(g_aucVertexShader_0602b000), 0xc3);
        g_usPixelShader_02c72400 = AddPixelShader_007e6640(g_aucPixelShader_0602b7f8,
                                                           sizeof(g_aucPixelShader_0602b7f8));
        g_usVertexShader_02c72410 = AddVertexShader_007e6640(g_aucVertexShader_0602be88,
                                                             sizeof(g_aucVertexShader_0602be88), 0x7);
        g_usVertexShader_02c72414 = AddVertexShader_007e6640(g_aucVertexShader_0602ce88,
                                                             sizeof(g_aucVertexShader_0602ce88), 0x507);
        g_usVertexShader_02c72418 = AddVertexShader_007e6640(g_aucVertexShader_0602e9b0,
                                                             sizeof(g_aucVertexShader_0602e9b0), 0x7);
        g_usVertexShader_02c7241c = AddVertexShader_007e6640(g_aucVertexShader_0602f1e8,
                                                             sizeof(g_aucVertexShader_0602f1e8), 0x7f);
        g_usVertexShader_02c72420 = AddVertexShader_007e6640(g_aucVertexShader_06030320,
                                                             sizeof(g_aucVertexShader_06030320), 0x7f);
        g_usVertexShader_02c72424 = AddVertexShader_007e6640(g_aucVertexShader_06030cb0,
                                                             sizeof(g_aucVertexShader_06030cb0), 0xd07);
        g_usVertexShader_02c72428 = AddVertexShader_007e6640(g_aucVertexShader_06032bb8,
                                                             sizeof(g_aucVertexShader_06032bb8), 0xd07);
        g_usPixelShader_02c7242c = AddPixelShader_007e6640(g_aucPixelShader_06034028,
                                                           sizeof(g_aucPixelShader_06034028));
        g_usPixelShader_02c72430 = AddPixelShader_007e6640(g_aucPixelShader_060356e8,
                                                           sizeof(g_aucPixelShader_060356e8));
        g_usPixelShader_02c72434 = AddPixelShader_007e6640(g_aucPixelShader_060376f8,
                                                           sizeof(g_aucPixelShader_060376f8));
        g_usPixelShader_02c72438 = AddPixelShader_007e6640(g_aucPixelShader_06037d00,
                                                           sizeof(g_aucPixelShader_06037d00));
        g_usPixelShader_02c7243c = AddPixelShader_007e6640(g_aucPixelShader_06039c98,
                                                           sizeof(g_aucPixelShader_06039c98));
        g_usVertexShader_02c7244c = AddVertexShader_007e6640(g_aucVertexShader_06039f90,
                                                             sizeof(g_aucVertexShader_06039f90), 0x5);
        g_usPixelShader_02c72450 = AddPixelShader_007e6640(g_aucPixelShader_0603a3b0,
                                                           sizeof(g_aucPixelShader_0603a3b0));
        g_usPixelShader_02c72454 = AddPixelShader_007e6640(g_aucPixelShader_0603b990,
                                                           sizeof(g_aucPixelShader_0603b990));
        g_usVertexShader_02c72464 = AddVertexShader_007e6640(g_aucVertexShader_0603cf18,
                                                             sizeof(g_aucVertexShader_0603cf18), 0x3507);
        g_usVertexShader_02c72468 = AddVertexShader_007e6640(g_aucVertexShader_0603f9d8,
                                                             sizeof(g_aucVertexShader_0603f9d8), 0x3507);
        g_usVertexShader_02c7246c = AddVertexShader_007e6640(g_aucVertexShader_06040c78,
                                                             sizeof(g_aucVertexShader_06040c78), 0x3507);
        g_usVertexShader_02c72470 = AddVertexShader_007e6640(g_aucVertexShader_06041618,
                                                             sizeof(g_aucVertexShader_06041618), 0x3507);
        g_usVertexShader_02c72474 = AddVertexShader_007e6640(g_aucVertexShader_060438d8,
                                                             sizeof(g_aucVertexShader_060438d8), 0x3507);
        g_usVertexShader_02c72478 = AddVertexShader_007e6640(g_aucVertexShader_06044350,
                                                             sizeof(g_aucVertexShader_06044350), 0x3507);
        g_usVertexShader_02c7247c = AddVertexShader_007e6640(g_aucVertexShader_060466e8,
                                                             sizeof(g_aucVertexShader_060466e8), 0x3507);
        g_usVertexShader_02c72480 = AddVertexShader_007e6640(g_aucVertexShader_06048ae0,
                                                             sizeof(g_aucVertexShader_06048ae0), 0x3507);
        g_usVertexShader_02c72484 = AddVertexShader_007e6640(g_aucVertexShader_060495b8,
                                                             sizeof(g_aucVertexShader_060495b8), 0x505);
        g_usVertexShader_02c72488 = AddVertexShader_007e6640(g_aucVertexShader_0604b820,
                                                             sizeof(g_aucVertexShader_0604b820), 0x505);
        g_usVertexShader_02c7248c = AddVertexShader_007e6640(g_aucVertexShader_0604c168,
                                                             sizeof(g_aucVertexShader_0604c168), 0x3507);
        g_usVertexShader_02c72490 = AddVertexShader_007e6640(g_aucVertexShader_0604cbd0,
                                                             sizeof(g_aucVertexShader_0604cbd0), 0x3507);
        g_usVertexShader_02c72494 = AddVertexShader_007e6640(g_aucVertexShader_0604ef58,
                                                             sizeof(g_aucVertexShader_0604ef58), 0x354f);
        g_usVertexShader_02c72498 = AddVertexShader_007e6640(g_aucVertexShader_06051c68,
                                                             sizeof(g_aucVertexShader_06051c68), 0x354f);
        g_usVertexShader_02c7249c = AddVertexShader_007e6640(g_aucVertexShader_06053150,
                                                             sizeof(g_aucVertexShader_06053150), 0x354f);
        g_usVertexShader_02c724a0 = AddVertexShader_007e6640(g_aucVertexShader_06055590,
                                                             sizeof(g_aucVertexShader_06055590), 0x354f);
        g_usVertexShader_02c724a4 = AddVertexShader_007e6640(g_aucVertexShader_060565c8,
                                                             sizeof(g_aucVertexShader_060565c8), 0x354f);
        g_usVertexShader_02c724a8 = AddVertexShader_007e6640(g_aucVertexShader_060587a0,
                                                             sizeof(g_aucVertexShader_060587a0), 0x354f);
        g_usVertexShader_02c724ac = AddVertexShader_007e6640(g_aucVertexShader_060594d0,
                                                             sizeof(g_aucVertexShader_060594d0), 0x354f);
        g_usVertexShader_02c724b0 = AddVertexShader_007e6640(g_aucVertexShader_06059f18,
                                                             sizeof(g_aucVertexShader_06059f18), 0x354f);
        g_usVertexShader_02c724b4 = AddVertexShader_007e6640(g_aucVertexShader_0605c280,
                                                             sizeof(g_aucVertexShader_0605c280), 0x354f);
        g_usVertexShader_02c724b8 = AddVertexShader_007e6640(g_aucVertexShader_0605cda0,
                                                             sizeof(g_aucVertexShader_0605cda0), 0x354f);
        g_usVertexShader_02c724bc = AddVertexShader_007e6640(g_aucVertexShader_0605f1e0,
                                                             sizeof(g_aucVertexShader_0605f1e0), 0x354f);
        g_usVertexShader_02c724c0 = AddVertexShader_007e6640(g_aucVertexShader_06061680,
                                                             sizeof(g_aucVertexShader_06061680), 0x354f);
        g_usVertexShader_02c724c4 = AddVertexShader_007e6640(g_aucVertexShader_06062200,
                                                             sizeof(g_aucVertexShader_06062200), 0x354f);
        g_usVertexShader_02c724c8 = AddVertexShader_007e6640(g_aucVertexShader_06064660,
                                                             sizeof(g_aucVertexShader_06064660), 0x354f);
        g_usVertexShader_02c724cc = AddVertexShader_007e6640(g_aucVertexShader_060656c0,
                                                             sizeof(g_aucVertexShader_060656c0), 0x354f);
        g_usVertexShader_02c724d0 = AddVertexShader_007e6640(g_aucVertexShader_060678c0,
                                                             sizeof(g_aucVertexShader_060678c0), 0x354f);
        g_usVertexShader_02c724d4 = AddVertexShader_007e6640(g_aucVertexShader_06068610,
                                                             sizeof(g_aucVertexShader_06068610), 0x351f);
        g_usVertexShader_02c724d8 = AddVertexShader_007e6640(g_aucVertexShader_0606bac0,
                                                             sizeof(g_aucVertexShader_0606bac0), 0x351f);
        g_usVertexShader_02c724dc = AddVertexShader_007e6640(g_aucVertexShader_0606d720,
                                                             sizeof(g_aucVertexShader_0606d720), 0x351f);
        g_usVertexShader_02c724e0 = AddVertexShader_007e6640(g_aucVertexShader_0606e150,
                                                             sizeof(g_aucVertexShader_0606e150), 0x351f);
        g_usVertexShader_02c724e4 = AddVertexShader_007e6640(g_aucVertexShader_060704d0,
                                                             sizeof(g_aucVertexShader_060704d0), 0x351f);
        g_usVertexShader_02c724e8 = AddVertexShader_007e6640(g_aucVertexShader_06070fd8,
                                                             sizeof(g_aucVertexShader_06070fd8), 0x351f);
        g_usVertexShader_02c724ec = AddVertexShader_007e6640(g_aucVertexShader_06073430,
                                                             sizeof(g_aucVertexShader_06073430), 0x351f);
        g_usVertexShader_02c724f0 = AddVertexShader_007e6640(g_aucVertexShader_060763b0,
                                                             sizeof(g_aucVertexShader_060763b0), 0x351f);
        g_usVertexShader_02c724f4 = AddVertexShader_007e6640(g_aucVertexShader_06077ad8,
                                                             sizeof(g_aucVertexShader_06077ad8), 0x5);
        g_usVertexShader_02c724f8 = AddVertexShader_007e6640(g_aucVertexShader_06077f20,
                                                             sizeof(g_aucVertexShader_06077f20), 0x5);
        g_usVertexShader_02c724fc = AddVertexShader_007e6640(g_aucVertexShader_06078308,
                                                             sizeof(g_aucVertexShader_06078308), 0x5);
        g_usVertexShader_02c72500 = AddVertexShader_007e6640(g_aucVertexShader_060786f0,
                                                             sizeof(g_aucVertexShader_060786f0), 0x5);
        g_usVertexShader_02c72504 = AddVertexShader_007e6640(g_aucVertexShader_06078c00,
                                                             sizeof(g_aucVertexShader_06078c00), 0x1);
        g_usPixelShader_02c72508 = AddPixelShader_007e6640(g_aucPixelShader_06079068,
                                                           sizeof(g_aucPixelShader_06079068));
        g_usPixelShader_02c7250c = AddPixelShader_007e6640(g_aucPixelShader_06099940,
                                                           sizeof(g_aucPixelShader_06099940));
        g_usPixelShader_02c72510 = AddPixelShader_007e6640(g_aucPixelShader_060af3b0,
                                                           sizeof(g_aucPixelShader_060af3b0));
        g_usPixelShader_02c72514 = AddPixelShader_007e6640(g_aucPixelShader_060af698,
                                                           sizeof(g_aucPixelShader_060af698));
        g_usPixelShader_02c72518 = AddPixelShader_007e6640(g_aucPixelShader_060af8b8,
                                                           sizeof(g_aucPixelShader_060af8b8));
        g_usPixelShader_02c7251c = AddPixelShader_007e6640(g_aucPixelShader_060afd68,
                                                           sizeof(g_aucPixelShader_060afd68));
        g_usPixelShader_02c72520 = AddPixelShader_007e6640(g_aucPixelShader_060b00c0,
                                                           sizeof(g_aucPixelShader_060b00c0));
        g_usPixelShader_02c72524 = AddPixelShader_007e6640(g_aucPixelShader_060b42d8,
                                                           sizeof(g_aucPixelShader_060b42d8));
        g_usPixelShader_02c72528 = AddPixelShader_007e6640(g_aucPixelShader_060ba780,
                                                           sizeof(g_aucPixelShader_060ba780));
        g_usPixelShader_02c7252c = AddPixelShader_007e6640(g_aucPixelShader_060c16a8,
                                                           sizeof(g_aucPixelShader_060c16a8));
        g_usPixelShader_02c72530 = AddPixelShader_007e6640(g_aucPixelShader_060c3fb0,
                                                           sizeof(g_aucPixelShader_060c3fb0));
        g_usPixelShader_02c72534 = AddPixelShader_007e6640(g_aucPixelShader_060c43b0,
                                                           sizeof(g_aucPixelShader_060c43b0));
        g_usPixelShader_02c72538 = AddPixelShader_007e6640(g_aucPixelShader_060c48a8,
                                                           sizeof(g_aucPixelShader_060c48a8));
        g_usPixelShader_02c7253c = AddPixelShader_007e6640(g_aucPixelShader_060e5320,
                                                           sizeof(g_aucPixelShader_060e5320));
        g_usPixelShader_02c72540 = AddPixelShader_007e6640(g_aucPixelShader_060fad68,
                                                           sizeof(g_aucPixelShader_060fad68));
        g_usPixelShader_02c72544 = AddPixelShader_007e6640(g_aucPixelShader_060fb3c8,
                                                           sizeof(g_aucPixelShader_060fb3c8));
        g_usPixelShader_02c72548 = AddPixelShader_007e6640(g_aucPixelShader_060fb898,
                                                           sizeof(g_aucPixelShader_060fb898));
        g_usPixelShader_02c7254c = AddPixelShader_007e6640(g_aucPixelShader_060ffbf0,
                                                           sizeof(g_aucPixelShader_060ffbf0));
        g_usPixelShader_02c72550 = AddPixelShader_007e6640(g_aucPixelShader_061061d8,
                                                           sizeof(g_aucPixelShader_061061d8));
        g_usPixelShader_02c72554 = AddPixelShader_007e6640(g_aucPixelShader_0610d240,
                                                           sizeof(g_aucPixelShader_0610d240));
        g_usPixelShader_02c72558 = AddPixelShader_007e6640(g_aucPixelShader_0610fc20,
                                                           sizeof(g_aucPixelShader_0610fc20));
        g_usPixelShader_02c7255c = AddPixelShader_007e6640(g_aucPixelShader_06110108,
                                                           sizeof(g_aucPixelShader_06110108));
        g_usPixelShader_02c72560 = AddPixelShader_007e6640(g_aucPixelShader_06110668,
                                                           sizeof(g_aucPixelShader_06110668));
        g_usPixelShader_02c72564 = AddPixelShader_007e6640(g_aucPixelShader_06110cc8,
                                                           sizeof(g_aucPixelShader_06110cc8));
        g_usPixelShader_02c72568 = AddPixelShader_007e6640(g_aucPixelShader_06131860,
                                                           sizeof(g_aucPixelShader_06131860));
        g_usPixelShader_02c7256c = AddPixelShader_007e6640(g_aucPixelShader_061474a8,
                                                           sizeof(g_aucPixelShader_061474a8));
        g_usPixelShader_02c72570 = AddPixelShader_007e6640(g_aucPixelShader_06147b08,
                                                           sizeof(g_aucPixelShader_06147b08));
        g_usPixelShader_02c72574 = AddPixelShader_007e6640(g_aucPixelShader_06147fd8,
                                                           sizeof(g_aucPixelShader_06147fd8));
        g_usPixelShader_02c72578 = AddPixelShader_007e6640(g_aucPixelShader_0614c4e8,
                                                           sizeof(g_aucPixelShader_0614c4e8));
        g_usPixelShader_02c7257c = AddPixelShader_007e6640(g_aucPixelShader_06152c90,
                                                           sizeof(g_aucPixelShader_06152c90));
        g_usPixelShader_02c72580 = AddPixelShader_007e6640(g_aucPixelShader_06159eb8,
                                                           sizeof(g_aucPixelShader_06159eb8));
        g_usPixelShader_02c72584 = AddPixelShader_007e6640(g_aucPixelShader_0615c9c8,
                                                           sizeof(g_aucPixelShader_0615c9c8));
        g_usPixelShader_02c72588 = AddPixelShader_007e6640(g_aucPixelShader_0615ceb0,
                                                           sizeof(g_aucPixelShader_0615ceb0));
        g_usPixelShader_02c7258c = AddPixelShader_007e6640(g_aucPixelShader_0615d558,
                                                           sizeof(g_aucPixelShader_0615d558));
        g_usPixelShader_02c72590 = AddPixelShader_007e6640(g_aucPixelShader_0615dab8,
                                                           sizeof(g_aucPixelShader_0615dab8));
        g_usPixelShader_02c72594 = AddPixelShader_007e6640(g_aucPixelShader_0615e118,
                                                           sizeof(g_aucPixelShader_0615e118));
        g_usPixelShader_02c72598 = AddPixelShader_007e6640(g_aucPixelShader_06175110,
                                                           sizeof(g_aucPixelShader_06175110));
        g_usPixelShader_02c7259c = AddPixelShader_007e6640(g_aucPixelShader_061846f8,
                                                           sizeof(g_aucPixelShader_061846f8));
        g_usPixelShader_02c725a0 = AddPixelShader_007e6640(g_aucPixelShader_06188a28,
                                                           sizeof(g_aucPixelShader_06188a28));
        g_usPixelShader_02c725a4 = AddPixelShader_007e6640(g_aucPixelShader_0618efb0,
                                                           sizeof(g_aucPixelShader_0618efb0));
        g_usPixelShader_02c725a8 = AddPixelShader_007e6640(g_aucPixelShader_06195f90,
                                                           sizeof(g_aucPixelShader_06195f90));
        g_usPixelShader_02c725ac = AddPixelShader_007e6640(g_aucPixelShader_06198938,
                                                           sizeof(g_aucPixelShader_06198938));
        g_usPixelShader_02c725b0 = AddPixelShader_007e6640(g_aucPixelShader_061af7b0,
                                                           sizeof(g_aucPixelShader_061af7b0));
        g_usPixelShader_02c725b4 = AddPixelShader_007e6640(g_aucPixelShader_061bec98,
                                                           sizeof(g_aucPixelShader_061bec98));
        g_usPixelShader_02c725b8 = AddPixelShader_007e6640(g_aucPixelShader_061c2e08,
                                                           sizeof(g_aucPixelShader_061c2e08));
        g_usPixelShader_02c725bc = AddPixelShader_007e6640(g_aucPixelShader_061c91d0,
                                                           sizeof(g_aucPixelShader_061c91d0));
        g_usPixelShader_02c725c0 = AddPixelShader_007e6640(g_aucPixelShader_061cfff8,
                                                           sizeof(g_aucPixelShader_061cfff8));
        g_usPixelShader_02c725c4 = AddPixelShader_007e6640(g_aucPixelShader_061d2880,
                                                           sizeof(g_aucPixelShader_061d2880));
        g_usPixelShader_02c725c8 = AddPixelShader_007e6640(g_aucPixelShader_061e95b8,
                                                           sizeof(g_aucPixelShader_061e95b8));
        g_usPixelShader_02c725cc = AddPixelShader_007e6640(g_aucPixelShader_061f89c8,
                                                           sizeof(g_aucPixelShader_061f89c8));
        g_usPixelShader_02c725d0 = AddPixelShader_007e6640(g_aucPixelShader_061fc9f8,
                                                           sizeof(g_aucPixelShader_061fc9f8));
        g_usPixelShader_02c725d4 = AddPixelShader_007e6640(g_aucPixelShader_06202c80,
                                                           sizeof(g_aucPixelShader_06202c80));
        g_usPixelShader_02c725d8 = AddPixelShader_007e6640(g_aucPixelShader_06209968,
                                                           sizeof(g_aucPixelShader_06209968));
        g_usPixelShader_02c725dc = AddPixelShader_007e6640(g_aucPixelShader_0620c118,
                                                           sizeof(g_aucPixelShader_0620c118));
        g_usPixelShader_02c725e0 = AddPixelShader_007e6640(g_aucPixelShader_0620c338,
                                                           sizeof(g_aucPixelShader_0620c338));
        g_usPixelShader_02c725e4 = AddPixelShader_007e6640(g_aucPixelShader_0622ccb8,
                                                           sizeof(g_aucPixelShader_0622ccb8));
        g_usPixelShader_02c725e8 = AddPixelShader_007e6640(g_aucPixelShader_06242798,
                                                           sizeof(g_aucPixelShader_06242798));
        g_usPixelShader_02c725ec = AddPixelShader_007e6640(g_aucPixelShader_06246a58,
                                                           sizeof(g_aucPixelShader_06246a58));
        g_usPixelShader_02c725f0 = AddPixelShader_007e6640(g_aucPixelShader_0624cfa8,
                                                           sizeof(g_aucPixelShader_0624cfa8));
        g_usPixelShader_02c725f4 = AddPixelShader_007e6640(g_aucPixelShader_06253f78,
                                                           sizeof(g_aucPixelShader_06253f78));
        g_usPixelShader_02c725f8 = AddPixelShader_007e6640(g_aucPixelShader_062568f0,
                                                           sizeof(g_aucPixelShader_062568f0));
        g_usPixelShader_02c725fc = AddPixelShader_007e6640(g_aucPixelShader_06270fd8,
                                                           sizeof(g_aucPixelShader_06270fd8));
        g_usPixelShader_02c72600 = AddPixelShader_007e6640(g_aucPixelShader_062828c8,
                                                           sizeof(g_aucPixelShader_062828c8));
        g_usPixelShader_02c72604 = AddPixelShader_007e6640(g_aucPixelShader_06286408,
                                                           sizeof(g_aucPixelShader_06286408));
        g_usPixelShader_02c72608 = AddPixelShader_007e6640(g_aucPixelShader_0628c228,
                                                           sizeof(g_aucPixelShader_0628c228));
        g_usPixelShader_02c7260c = AddPixelShader_007e6640(g_aucPixelShader_06292a70,
                                                           sizeof(g_aucPixelShader_06292a70));
        g_usPixelShader_02c72610 = AddPixelShader_007e6640(g_aucPixelShader_06294ee0,
                                                           sizeof(g_aucPixelShader_06294ee0));
        g_usPixelShader_02c72614 = AddPixelShader_007e6640(g_aucPixelShader_06295b20,
                                                           sizeof(g_aucPixelShader_06295b20));
        g_usPixelShader_02c72618 = AddPixelShader_007e6640(g_aucPixelShader_062aae88,
                                                           sizeof(g_aucPixelShader_062aae88));
        g_usPixelShader_02c7261c = AddPixelShader_007e6640(g_aucPixelShader_062b90f8,
                                                           sizeof(g_aucPixelShader_062b90f8));
        g_usPixelShader_02c72620 = AddPixelShader_007e6640(g_aucPixelShader_062bbcb8,
                                                           sizeof(g_aucPixelShader_062bbcb8));
        g_usPixelShader_02c72624 = AddPixelShader_007e6640(g_aucPixelShader_062bdc70,
                                                           sizeof(g_aucPixelShader_062bdc70));
        g_usPixelShader_02c72628 = AddPixelShader_007e6640(g_aucPixelShader_062c06e8,
                                                           sizeof(g_aucPixelShader_062c06e8));
        g_usPixelShader_02c7262c = AddPixelShader_007e6640(g_aucPixelShader_062c0d78,
                                                           sizeof(g_aucPixelShader_062c0d78));
        g_usPixelShader_02c72630 = AddPixelShader_007e6640(g_aucPixelShader_062c1770,
                                                           sizeof(g_aucPixelShader_062c1770));
        g_usPixelShader_02c72634 = AddPixelShader_007e6640(g_aucPixelShader_062c1de0,
                                                           sizeof(g_aucPixelShader_062c1de0));
        g_usPixelShader_02c72638 = AddPixelShader_007e6640(g_aucPixelShader_062e3fb0,
                                                           sizeof(g_aucPixelShader_062e3fb0));
        g_usPixelShader_02c7263c = AddPixelShader_007e6640(g_aucPixelShader_062e7f38,
                                                           sizeof(g_aucPixelShader_062e7f38));
        g_usPixelShader_02c72640 = AddPixelShader_007e6640(g_aucPixelShader_062ee1a0,
                                                           sizeof(g_aucPixelShader_062ee1a0));
        g_usPixelShader_02c72644 = AddPixelShader_007e6640(g_aucPixelShader_062f4e38,
                                                           sizeof(g_aucPixelShader_062f4e38));
        g_usPixelShader_02c72648 = AddPixelShader_007e6640(g_aucPixelShader_062f7590,
                                                           sizeof(g_aucPixelShader_062f7590));
        g_usPixelShader_02c7264c = AddPixelShader_007e6640(g_aucPixelShader_06311de8,
                                                           sizeof(g_aucPixelShader_06311de8));
        g_usPixelShader_02c72650 = AddPixelShader_007e6640(g_aucPixelShader_063238e8,
                                                           sizeof(g_aucPixelShader_063238e8));
        g_usPixelShader_02c72654 = AddPixelShader_007e6640(g_aucPixelShader_06325938,
                                                           sizeof(g_aucPixelShader_06325938));
        g_usPixelShader_02c72658 = AddPixelShader_007e6640(g_aucPixelShader_06327610,
                                                           sizeof(g_aucPixelShader_06327610));
        g_usPixelShader_02c7265c = AddPixelShader_007e6640(g_aucPixelShader_06329d38,
                                                           sizeof(g_aucPixelShader_06329d38));
        g_usPixelShader_02c72660 = AddPixelShader_007e6640(g_aucPixelShader_0632a2c0,
                                                           sizeof(g_aucPixelShader_0632a2c0));
        g_usPixelShader_02c72664 = AddPixelShader_007e6640(g_aucPixelShader_06350978,
                                                           sizeof(g_aucPixelShader_06350978));
        g_usPixelShader_02c72668 = AddPixelShader_007e6640(g_aucPixelShader_0636a260,
                                                           sizeof(g_aucPixelShader_0636a260));
        g_usPixelShader_02c7266c = AddPixelShader_007e6640(g_aucPixelShader_0636ec78,
                                                           sizeof(g_aucPixelShader_0636ec78));
        g_usPixelShader_02c72670 = AddPixelShader_007e6640(g_aucPixelShader_06375988,
                                                           sizeof(g_aucPixelShader_06375988));
        g_usPixelShader_02c72674 = AddPixelShader_007e6640(g_aucPixelShader_0637d0b8,
                                                           sizeof(g_aucPixelShader_0637d0b8));
        g_usPixelShader_02c72678 = AddPixelShader_007e6640(g_aucPixelShader_0637ff40,
                                                           sizeof(g_aucPixelShader_0637ff40));
        g_usPixelShader_02c7267c = AddPixelShader_007e6640(g_aucPixelShader_063a6738,
                                                           sizeof(g_aucPixelShader_063a6738));
        g_usPixelShader_02c72680 = AddPixelShader_007e6640(g_aucPixelShader_063c00f8,
                                                           sizeof(g_aucPixelShader_063c00f8));
        g_usPixelShader_02c72684 = AddPixelShader_007e6640(g_aucPixelShader_063c05f0,
                                                           sizeof(g_aucPixelShader_063c05f0));
        g_usPixelShader_02c72688 = AddPixelShader_007e6640(g_aucPixelShader_063c5148,
                                                           sizeof(g_aucPixelShader_063c5148));
        g_usPixelShader_02c7268c = AddPixelShader_007e6640(g_aucPixelShader_063cbf98,
                                                           sizeof(g_aucPixelShader_063cbf98));
        g_usPixelShader_02c72690 = AddPixelShader_007e6640(g_aucPixelShader_063d3808,
                                                           sizeof(g_aucPixelShader_063d3808));
        g_usPixelShader_02c72694 = AddPixelShader_007e6640(g_aucPixelShader_063d6768,
                                                           sizeof(g_aucPixelShader_063d6768));
        g_usPixelShader_02c72698 = AddPixelShader_007e6640(g_aucPixelShader_063fd0e0,
                                                           sizeof(g_aucPixelShader_063fd0e0));
        g_usPixelShader_02c7269c = AddPixelShader_007e6640(g_aucPixelShader_06416ba0,
                                                           sizeof(g_aucPixelShader_06416ba0));
        g_usPixelShader_02c726a0 = AddPixelShader_007e6640(g_aucPixelShader_0641b680,
                                                           sizeof(g_aucPixelShader_0641b680));
        g_usPixelShader_02c726a4 = AddPixelShader_007e6640(g_aucPixelShader_06422688,
                                                           sizeof(g_aucPixelShader_06422688));
        g_usPixelShader_02c726a8 = AddPixelShader_007e6640(g_aucPixelShader_0642a0b0,
                                                           sizeof(g_aucPixelShader_0642a0b0));
        g_usPixelShader_02c726ac = AddPixelShader_007e6640(g_aucPixelShader_0642d130,
                                                           sizeof(g_aucPixelShader_0642d130));
        g_usPixelShader_02c726b0 = AddPixelShader_007e6640(g_aucPixelShader_0643c628,
                                                           sizeof(g_aucPixelShader_0643c628));
        g_usPixelShader_02c726b4 = AddPixelShader_007e6640(g_aucPixelShader_06446980,
                                                           sizeof(g_aucPixelShader_06446980));
        g_usPixelShader_02c726b8 = AddPixelShader_007e6640(g_aucPixelShader_064480f0,
                                                           sizeof(g_aucPixelShader_064480f0));
        g_usPixelShader_02c726bc = AddPixelShader_007e6640(g_aucPixelShader_06449500,
                                                           sizeof(g_aucPixelShader_06449500));
        g_usPixelShader_02c726c0 = AddPixelShader_007e6640(g_aucPixelShader_0644b3a8,
                                                           sizeof(g_aucPixelShader_0644b3a8));
        g_usPixelShader_02c726c4 = AddPixelShader_007e6640(g_aucPixelShader_0644b908,
                                                           sizeof(g_aucPixelShader_0644b908));
        g_usPixelShader_02c726c8 = AddPixelShader_007e6640(g_aucPixelShader_0645b9b0,
                                                           sizeof(g_aucPixelShader_0645b9b0));
        g_usPixelShader_02c726cc = AddPixelShader_007e6640(g_aucPixelShader_064664d8,
                                                           sizeof(g_aucPixelShader_064664d8));
        g_usPixelShader_02c726d0 = AddPixelShader_007e6640(g_aucPixelShader_064683e0,
                                                           sizeof(g_aucPixelShader_064683e0));
        g_usPixelShader_02c726d4 = AddPixelShader_007e6640(g_aucPixelShader_06469f58,
                                                           sizeof(g_aucPixelShader_06469f58));
        g_usPixelShader_02c726d8 = AddPixelShader_007e6640(g_aucPixelShader_0646c518,
                                                           sizeof(g_aucPixelShader_0646c518));
        g_usPixelShader_02c726dc = AddPixelShader_007e6640(g_aucPixelShader_0646cac0,
                                                           sizeof(g_aucPixelShader_0646cac0));
        g_usPixelShader_02c726e0 = AddPixelShader_007e6640(g_aucPixelShader_06486de8,
                                                           sizeof(g_aucPixelShader_06486de8));
        g_usPixelShader_02c726e4 = AddPixelShader_007e6640(g_aucPixelShader_06498458,
                                                           sizeof(g_aucPixelShader_06498458));
        g_usPixelShader_02c726e8 = AddPixelShader_007e6640(g_aucPixelShader_0649bae0,
                                                           sizeof(g_aucPixelShader_0649bae0));
        g_usPixelShader_02c726ec = AddPixelShader_007e6640(g_aucPixelShader_064a1460,
                                                           sizeof(g_aucPixelShader_064a1460));
        g_usPixelShader_02c726f0 = AddPixelShader_007e6640(g_aucPixelShader_064a7860,
                                                           sizeof(g_aucPixelShader_064a7860));
        g_usPixelShader_02c726f4 = AddPixelShader_007e6640(g_aucPixelShader_064c1cf8,
                                                           sizeof(g_aucPixelShader_064c1cf8));
        g_usPixelShader_02c726f8 = AddPixelShader_007e6640(g_aucPixelShader_064d3500,
                                                           sizeof(g_aucPixelShader_064d3500));
        g_usPixelShader_02c726fc = AddPixelShader_007e6640(g_aucPixelShader_064d3ba8,
                                                           sizeof(g_aucPixelShader_064d3ba8));
        g_usPixelShader_02c72700 = AddPixelShader_007e6640(g_aucPixelShader_064d46e8,
                                                           sizeof(g_aucPixelShader_064d46e8));
        g_usPixelShader_02c72704 = AddPixelShader_007e6640(g_aucPixelShader_064d4920,
                                                           sizeof(g_aucPixelShader_064d4920));
        g_usPixelShader_02c72708 = AddPixelShader_007e6640(g_aucPixelShader_064d55e8,
                                                           sizeof(g_aucPixelShader_064d55e8));
        g_usPixelShader_02c7270c = AddPixelShader_007e6640(g_aucPixelShader_064efd70,
                                                           sizeof(g_aucPixelShader_064efd70));
        g_usPixelShader_02c72710 = AddPixelShader_007e6640(g_aucPixelShader_065016d8,
                                                           sizeof(g_aucPixelShader_065016d8));
        g_usPixelShader_02c72714 = AddPixelShader_007e6640(g_aucPixelShader_06504d60,
                                                           sizeof(g_aucPixelShader_06504d60));
        g_usPixelShader_02c72718 = AddPixelShader_007e6640(g_aucPixelShader_0650a6e0,
                                                           sizeof(g_aucPixelShader_0650a6e0));
        g_usPixelShader_02c7271c = AddPixelShader_007e6640(g_aucPixelShader_06510ae0,
                                                           sizeof(g_aucPixelShader_06510ae0));
        g_usPixelShader_02c72720 = AddPixelShader_007e6640(g_aucPixelShader_0652afd8,
                                                           sizeof(g_aucPixelShader_0652afd8));
        g_usPixelShader_02c72724 = AddPixelShader_007e6640(g_aucPixelShader_0653c780,
                                                           sizeof(g_aucPixelShader_0653c780));
        g_usPixelShader_02c72728 = AddPixelShader_007e6640(g_aucPixelShader_0653ff48,
                                                           sizeof(g_aucPixelShader_0653ff48));
        g_usPixelShader_02c7272c = AddPixelShader_007e6640(g_aucPixelShader_06545a08,
                                                           sizeof(g_aucPixelShader_06545a08));
        g_usPixelShader_02c72730 = AddPixelShader_007e6640(g_aucPixelShader_0654bf48,
                                                           sizeof(g_aucPixelShader_0654bf48));
        g_usPixelShader_02c72734 = AddPixelShader_007e6640(g_aucPixelShader_06566530,
                                                           sizeof(g_aucPixelShader_06566530));
        g_usPixelShader_02c72738 = AddPixelShader_007e6640(g_aucPixelShader_06577d78,
                                                           sizeof(g_aucPixelShader_06577d78));
        g_usPixelShader_02c7273c = AddPixelShader_007e6640(g_aucPixelShader_0657b700,
                                                           sizeof(g_aucPixelShader_0657b700));
        g_usPixelShader_02c72740 = AddPixelShader_007e6640(g_aucPixelShader_06581378,
                                                           sizeof(g_aucPixelShader_06581378));
        g_usPixelShader_02c72744 = AddPixelShader_007e6640(g_aucPixelShader_06587a70,
                                                           sizeof(g_aucPixelShader_06587a70));
        g_usPixelShader_02c72748 = AddPixelShader_007e6640(g_aucPixelShader_06588118,
                                                           sizeof(g_aucPixelShader_06588118));
        g_usPixelShader_02c7274c = AddPixelShader_007e6640(g_aucPixelShader_0658a8e8,
                                                           sizeof(g_aucPixelShader_0658a8e8));
        g_usPixelShader_02c72750 = AddPixelShader_007e6640(g_aucPixelShader_0658f730,
                                                           sizeof(g_aucPixelShader_0658f730));
        g_usPixelShader_02c72754 = AddPixelShader_007e6640(g_aucPixelShader_06594690,
                                                           sizeof(g_aucPixelShader_06594690));
        g_usPixelShader_02c72758 = AddPixelShader_007e6640(g_aucPixelShader_06594e78,
                                                           sizeof(g_aucPixelShader_06594e78));
        g_usPixelShader_02c7275c = AddPixelShader_007e6640(g_aucPixelShader_06597788,
                                                           sizeof(g_aucPixelShader_06597788));
        g_usPixelShader_02c72760 = AddPixelShader_007e6640(g_aucPixelShader_0659c710,
                                                           sizeof(g_aucPixelShader_0659c710));
        g_usPixelShader_02c72764 = AddPixelShader_007e6640(g_aucPixelShader_065a17b0,
                                                           sizeof(g_aucPixelShader_065a17b0));
        g_usPixelShader_02c72768 = AddPixelShader_007e6640(g_aucPixelShader_065a20d8,
                                                           sizeof(g_aucPixelShader_065a20d8));
        g_usPixelShader_02c7276c = AddPixelShader_007e6640(g_aucPixelShader_065a4ba0,
                                                           sizeof(g_aucPixelShader_065a4ba0));
        g_usPixelShader_02c72770 = AddPixelShader_007e6640(g_aucPixelShader_065a9ce8,
                                                           sizeof(g_aucPixelShader_065a9ce8));
        g_usPixelShader_02c72774 = AddPixelShader_007e6640(g_aucPixelShader_065aef40,
                                                           sizeof(g_aucPixelShader_065aef40));
        g_usPixelShader_02c72778 = AddPixelShader_007e6640(g_aucPixelShader_065aff28,
                                                           sizeof(g_aucPixelShader_065aff28));
        g_usPixelShader_02c7277c = AddPixelShader_007e6640(g_aucPixelShader_065b0f10,
                                                           sizeof(g_aucPixelShader_065b0f10));
        g_usPixelShader_02c72780 = AddPixelShader_007e6640(g_aucPixelShader_065b2988,
                                                           sizeof(g_aucPixelShader_065b2988));
        g_usPixelShader_02c72784 = AddPixelShader_007e6640(g_aucPixelShader_065b2f80,
                                                           sizeof(g_aucPixelShader_065b2f80));
        g_usPixelShader_02c72788 = AddPixelShader_007e6640(g_aucPixelShader_065b31a0,
                                                           sizeof(g_aucPixelShader_065b31a0));
        g_usPixelShader_02c7278c = AddPixelShader_007e6640(g_aucPixelShader_065b4838,
                                                           sizeof(g_aucPixelShader_065b4838));
        g_usPixelShader_02c72790 = AddPixelShader_007e6640(g_aucPixelShader_065b5d00,
                                                           sizeof(g_aucPixelShader_065b5d00));
        g_usPixelShader_02c72794 = AddPixelShader_007e6640(g_aucPixelShader_065b6fa0,
                                                           sizeof(g_aucPixelShader_065b6fa0));
        g_usPixelShader_02c72798 = AddPixelShader_007e6640(g_aucPixelShader_065b7488,
                                                           sizeof(g_aucPixelShader_065b7488));
        g_usPixelShader_02c7279c = AddPixelShader_007e6640(g_aucPixelShader_065b79f8,
                                                           sizeof(g_aucPixelShader_065b79f8));
        g_usPixelShader_02c727a0 = AddPixelShader_007e6640(g_aucPixelShader_065b7ec8,
                                                           sizeof(g_aucPixelShader_065b7ec8));
        g_usPixelShader_02c727a4 = AddPixelShader_007e6640(g_aucPixelShader_065ba350,
                                                           sizeof(g_aucPixelShader_065ba350));
        g_usPixelShader_02c727a8 = AddPixelShader_007e6640(g_aucPixelShader_065bb2a0,
                                                           sizeof(g_aucPixelShader_065bb2a0));
        g_usPixelShader_02c727ac = AddPixelShader_007e6640(g_aucPixelShader_065bc1f0,
                                                           sizeof(g_aucPixelShader_065bc1f0));
        g_usPixelShader_02c727b0 = AddPixelShader_007e6640(g_aucPixelShader_065bc9b0,
                                                           sizeof(g_aucPixelShader_065bc9b0));
        g_usPixelShader_02c727b4 = AddPixelShader_007e6640(g_aucPixelShader_065bcd30,
                                                           sizeof(g_aucPixelShader_065bcd30));
        g_usVertexShader_02c727c4 = AddVertexShader_007e6640(g_aucVertexShader_065bcfa0,
                                                             sizeof(g_aucVertexShader_065bcfa0), 0x3d);
        g_usPixelShader_02c727c8 = AddPixelShader_007e6640(g_aucPixelShader_065bdd30,
                                                           sizeof(g_aucPixelShader_065bdd30));
        g_usPixelShader_02c727cc = AddPixelShader_007e6640(g_aucPixelShader_065be840,
                                                           sizeof(g_aucPixelShader_065be840));
        g_usPixelShader_02c727d0 = AddPixelShader_007e6640(g_aucPixelShader_065bf3e0,
                                                           sizeof(g_aucPixelShader_065bf3e0));
        g_usPixelShader_02c727d4 = AddPixelShader_007e6640(g_aucPixelShader_065c0660,
                                                           sizeof(g_aucPixelShader_065c0660));
        g_usPixelShader_02c727d8 = AddPixelShader_007e6640(g_aucPixelShader_065c1948,
                                                           sizeof(g_aucPixelShader_065c1948));
        g_usPixelShader_02c727dc = AddPixelShader_007e6640(g_aucPixelShader_065c90e0,
                                                           sizeof(g_aucPixelShader_065c90e0));
        g_usPixelShader_02c727e0 = AddPixelShader_007e6640(g_aucPixelShader_065cf860,
                                                           sizeof(g_aucPixelShader_065cf860));
        g_usPixelShader_02c727e4 = AddPixelShader_007e6640(g_aucPixelShader_065d0c90,
                                                           sizeof(g_aucPixelShader_065d0c90));
        g_usPixelShader_02c727e8 = AddPixelShader_007e6640(g_aucPixelShader_065d1080,
                                                           sizeof(g_aucPixelShader_065d1080));
        g_usPixelShader_02c727ec = AddPixelShader_007e6640(g_aucPixelShader_065d12a0,
                                                           sizeof(g_aucPixelShader_065d12a0));
        g_usPixelShader_02c727f0 = AddPixelShader_007e6640(g_aucPixelShader_065d1f40,
                                                           sizeof(g_aucPixelShader_065d1f40));
        g_usVertexShader_02c72800 = AddVertexShader_007e6640(g_aucVertexShader_065d2970,
                                                             sizeof(g_aucVertexShader_065d2970), 0x5);
        g_usPixelShader_02c72804 = AddPixelShader_007e6640(g_aucPixelShader_065d2d58,
                                                           sizeof(g_aucPixelShader_065d2d58));
        g_usVertexShader_02c72814 = AddVertexShader_007e6640(g_aucVertexShader_065d3180,
                                                             sizeof(g_aucVertexShader_065d3180), 0x1);
        g_usPixelShader_02c72818 = AddPixelShader_007e6640(g_aucPixelShader_065d34f0,
                                                           sizeof(g_aucPixelShader_065d34f0));
        g_usPixelShader_02c7281c = AddPixelShader_007e6640(g_aucPixelShader_065d8bd8,
                                                           sizeof(g_aucPixelShader_065d8bd8));
        g_usPixelShader_02c72820 = AddPixelShader_007e6640(g_aucPixelShader_065e0908,
                                                           sizeof(g_aucPixelShader_065e0908));
        g_usPixelShader_02c72824 = AddPixelShader_007e6640(g_aucPixelShader_065e4298,
                                                           sizeof(g_aucPixelShader_065e4298));
        g_usPixelShader_02c72828 = AddPixelShader_007e6640(g_aucPixelShader_065e8650,
                                                           sizeof(g_aucPixelShader_065e8650));
        g_usVertexShader_02c72838 = AddVertexShader_007e6640(g_aucVertexShader_065f4258,
                                                             sizeof(g_aucVertexShader_065f4258), 0x1);
        g_usPixelShader_02c7283c = AddPixelShader_007e6640(g_aucPixelShader_065f48b8,
                                                           sizeof(g_aucPixelShader_065f48b8));
        g_usVertexShader_02c7284c = AddVertexShader_007e6640(g_aucVertexShader_065f4ad8,
                                                             sizeof(g_aucVertexShader_065f4ad8), 0x45);
        g_usVertexShader_02c72850 = AddVertexShader_007e6640(g_aucVertexShader_065f52e0,
                                                             sizeof(g_aucVertexShader_065f52e0), 0x45);
        g_usPixelShader_02c72854 = AddPixelShader_007e6640(g_aucPixelShader_065f5ec8,
                                                           sizeof(g_aucPixelShader_065f5ec8));
        g_usPixelShader_02c72858 = AddPixelShader_007e6640(g_aucPixelShader_065f7990,
                                                           sizeof(g_aucPixelShader_065f7990));
        g_usPixelShader_02c7285c = AddPixelShader_007e6640(g_aucPixelShader_065f7f30,
                                                           sizeof(g_aucPixelShader_065f7f30));
        g_usPixelShader_02c72860 = AddPixelShader_007e6640(g_aucPixelShader_065f8e48,
                                                           sizeof(g_aucPixelShader_065f8e48));
        g_usPixelShader_02c72864 = AddPixelShader_007e6640(g_aucPixelShader_065fac00,
                                                           sizeof(g_aucPixelShader_065fac00));
        g_usPixelShader_02c72868 = AddPixelShader_007e6640(g_aucPixelShader_065fb490,
                                                           sizeof(g_aucPixelShader_065fb490));
        g_usVertexShader_02c72878 = AddVertexShader_007e6640(g_aucVertexShader_065fc6a0,
                                                             sizeof(g_aucVertexShader_065fc6a0), 0x407);
        g_usPixelShader_02c7287c = AddPixelShader_007e6640(g_aucPixelShader_065fd388,
                                                           sizeof(g_aucPixelShader_065fd388));
        g_usPixelShader_02c72880 = AddPixelShader_007e6640(g_aucPixelShader_065fed90,
                                                           sizeof(g_aucPixelShader_065fed90));
        g_usPixelShader_02c72884 = AddPixelShader_007e6640(g_aucPixelShader_06600708,
                                                           sizeof(g_aucPixelShader_06600708));
        g_usVertexShader_02c72894 = AddVertexShader_007e6640(g_aucVertexShader_066012a8,
                                                             sizeof(g_aucVertexShader_066012a8), 0x30c7);
        g_usVertexShader_02c72898 = AddVertexShader_007e6640(g_aucVertexShader_06602b50,
                                                             sizeof(g_aucVertexShader_06602b50), 0x30c7);
        g_usPixelShader_02c7289c = AddPixelShader_007e6640(g_aucPixelShader_06604468,
                                                           sizeof(g_aucPixelShader_06604468));
        g_usPixelShader_02c728a0 = AddPixelShader_007e6640(g_aucPixelShader_06604918,
                                                           sizeof(g_aucPixelShader_06604918));
        g_usPixelShader_02c728a4 = AddPixelShader_007e6640(g_aucPixelShader_06604ef0,
                                                           sizeof(g_aucPixelShader_06604ef0));
        g_usPixelShader_02c728a8 = AddPixelShader_007e6640(g_aucPixelShader_06605550,
                                                           sizeof(g_aucPixelShader_06605550));
        g_usPixelShader_02c728ac = AddPixelShader_007e6640(g_aucPixelShader_06605ca0,
                                                           sizeof(g_aucPixelShader_06605ca0));
        g_usPixelShader_02c728b0 = AddPixelShader_007e6640(g_aucPixelShader_06606230,
                                                           sizeof(g_aucPixelShader_06606230));
        g_usPixelShader_02c728b4 = AddPixelShader_007e6640(g_aucPixelShader_066068b0,
                                                           sizeof(g_aucPixelShader_066068b0));
        g_usPixelShader_02c728b8 = AddPixelShader_007e6640(g_aucPixelShader_06606e80,
                                                           sizeof(g_aucPixelShader_06606e80));
        g_usPixelShader_02c728bc = AddPixelShader_007e6640(g_aucPixelShader_06607578,
                                                           sizeof(g_aucPixelShader_06607578));
        g_usPixelShader_02c728c0 = AddPixelShader_007e6640(g_aucPixelShader_06607f30,
                                                           sizeof(g_aucPixelShader_06607f30));
        g_usVertexShader_02c728d0 = AddVertexShader_007e6640(g_aucVertexShader_066089d8,
                                                             sizeof(g_aucVertexShader_066089d8), 0x47);
        g_usVertexShader_02c728d4 = AddVertexShader_007e6640(g_aucVertexShader_06609038,
                                                             sizeof(g_aucVertexShader_06609038), 0x47);
        g_usVertexShader_02c728d8 = AddVertexShader_007e6640(g_aucVertexShader_066096f0,
                                                             sizeof(g_aucVertexShader_066096f0), 0x7);
        g_usVertexShader_02c728dc = AddVertexShader_007e6640(g_aucVertexShader_0660a050,
                                                             sizeof(g_aucVertexShader_0660a050), 0x7);
        g_usVertexShader_02c728e0 = AddVertexShader_007e6640(g_aucVertexShader_0660a9f8,
                                                             sizeof(g_aucVertexShader_0660a9f8), 0x7);
        g_usVertexShader_02c728e4 = AddVertexShader_007e6640(g_aucVertexShader_0660b260,
                                                             sizeof(g_aucVertexShader_0660b260), 0x7);
        g_usVertexShader_02c728e8 = AddVertexShader_007e6640(g_aucVertexShader_0660b8b8,
                                                             sizeof(g_aucVertexShader_0660b8b8), 0x7);
        g_usVertexShader_02c728ec = AddVertexShader_007e6640(g_aucVertexShader_0660c140,
                                                             sizeof(g_aucVertexShader_0660c140), 0x7);
        g_usPixelShader_02c728f0 = AddPixelShader_007e6640(g_aucPixelShader_0660ce60,
                                                           sizeof(g_aucPixelShader_0660ce60));
        g_usPixelShader_02c728f4 = AddPixelShader_007e6640(g_aucPixelShader_0660d188,
                                                           sizeof(g_aucPixelShader_0660d188));
        g_usPixelShader_02c728f8 = AddPixelShader_007e6640(g_aucPixelShader_0660d4b0,
                                                           sizeof(g_aucPixelShader_0660d4b0));
        g_usPixelShader_02c728fc = AddPixelShader_007e6640(g_aucPixelShader_0660db38,
                                                           sizeof(g_aucPixelShader_0660db38));
        g_usPixelShader_02c72900 = AddPixelShader_007e6640(g_aucPixelShader_0660df08,
                                                           sizeof(g_aucPixelShader_0660df08));
        g_usPixelShader_02c72904 = AddPixelShader_007e6640(g_aucPixelShader_0660e2f8,
                                                           sizeof(g_aucPixelShader_0660e2f8));
        g_usPixelShader_02c72908 = AddPixelShader_007e6640(g_aucPixelShader_0660e6e8,
                                                           sizeof(g_aucPixelShader_0660e6e8));
        g_usPixelShader_02c7290c = AddPixelShader_007e6640(g_aucPixelShader_0660ead8,
                                                           sizeof(g_aucPixelShader_0660ead8));
        g_usPixelShader_02c72910 = AddPixelShader_007e6640(g_aucPixelShader_0660ed60,
                                                           sizeof(g_aucPixelShader_0660ed60));
        g_usPixelShader_02c72914 = AddPixelShader_007e6640(g_aucPixelShader_0660f210,
                                                           sizeof(g_aucPixelShader_0660f210));
        g_usVertexShader_02c72924 = AddVertexShader_007e6640(g_aucVertexShader_0660f838,
                                                             sizeof(g_aucVertexShader_0660f838), 0x7);
        g_usVertexShader_02c72928 = AddVertexShader_007e6640(g_aucVertexShader_066102b8,
                                                             sizeof(g_aucVertexShader_066102b8), 0x507);
        g_usPixelShader_02c7292c = AddPixelShader_007e6640(g_aucPixelShader_06611800,
                                                           sizeof(g_aucPixelShader_06611800));
        g_usPixelShader_02c72930 = AddPixelShader_007e6640(g_aucPixelShader_06614d08,
                                                           sizeof(g_aucPixelShader_06614d08));
        g_usPixelShader_02c72934 = AddPixelShader_007e6640(g_aucPixelShader_06618210,
                                                           sizeof(g_aucPixelShader_06618210));
        g_usPixelShader_02c72938 = AddPixelShader_007e6640(g_aucPixelShader_06618ff0,
                                                           sizeof(g_aucPixelShader_06618ff0));
        g_usPixelShader_02c7293c = AddPixelShader_007e6640(g_aucPixelShader_0661a7e0,
                                                           sizeof(g_aucPixelShader_0661a7e0));
        g_usPixelShader_02c72940 = AddPixelShader_007e6640(g_aucPixelShader_0661ca30,
                                                           sizeof(g_aucPixelShader_0661ca30));
        g_usPixelShader_02c72944 = AddPixelShader_007e6640(g_aucPixelShader_0661f738,
                                                           sizeof(g_aucPixelShader_0661f738));
        g_usPixelShader_02c72948 = AddPixelShader_007e6640(g_aucPixelShader_06622f50,
                                                           sizeof(g_aucPixelShader_06622f50));
        g_usPixelShader_02c7294c = AddPixelShader_007e6640(g_aucPixelShader_06623290,
                                                           sizeof(g_aucPixelShader_06623290));
        g_usPixelShader_02c72950 = AddPixelShader_007e6640(g_aucPixelShader_06624070,
                                                           sizeof(g_aucPixelShader_06624070));
        g_usPixelShader_02c72954 = AddPixelShader_007e6640(g_aucPixelShader_06625860,
                                                           sizeof(g_aucPixelShader_06625860));
        g_usPixelShader_02c72958 = AddPixelShader_007e6640(g_aucPixelShader_06627ab0,
                                                           sizeof(g_aucPixelShader_06627ab0));
        g_usPixelShader_02c7295c = AddPixelShader_007e6640(g_aucPixelShader_0662a7b8,
                                                           sizeof(g_aucPixelShader_0662a7b8));
        g_usVertexShader_02c7296c = AddVertexShader_007e6640(g_aucVertexShader_0662dfd0,
                                                             sizeof(g_aucVertexShader_0662dfd0), 0x445);
        g_usVertexShader_02c72970 = AddVertexShader_007e6640(g_aucVertexShader_0662ea68,
                                                             sizeof(g_aucVertexShader_0662ea68), 0x445);
        g_usPixelShader_02c72974 = AddPixelShader_007e6640(g_aucPixelShader_0662f8e8,
                                                           sizeof(g_aucPixelShader_0662f8e8));
        g_usPixelShader_02c72978 = AddPixelShader_007e6640(g_aucPixelShader_0662fed8,
                                                           sizeof(g_aucPixelShader_0662fed8));
        g_usVertexShader_02c72988 = AddVertexShader_007e6640(g_aucVertexShader_066307e8,
                                                             sizeof(g_aucVertexShader_066307e8), 0xc);
        g_usPixelShader_02c7298c = AddPixelShader_007e6640(g_aucPixelShader_06631688,
                                                           sizeof(g_aucPixelShader_06631688));
        g_usVertexShader_02c7299c = AddVertexShader_007e6640(g_aucVertexShader_06637cf0,
                                                             sizeof(g_aucVertexShader_06637cf0), 0x7);
        g_usPixelShader_02c729a0 = AddPixelShader_007e6640(g_aucPixelShader_06638698,
                                                           sizeof(g_aucPixelShader_06638698));
        g_usVertexShader_02c729b0 = AddVertexShader_007e6640(g_aucVertexShader_06638b18,
                                                             sizeof(g_aucVertexShader_06638b18), 0x5);
        g_usPixelShader_02c729b4 = AddPixelShader_007e6640(g_aucPixelShader_06638c78,
                                                           sizeof(g_aucPixelShader_06638c78));
        g_usPixelShader_02c729b8 = AddPixelShader_007e6640(g_aucPixelShader_066406e0,
                                                           sizeof(g_aucPixelShader_066406e0));
        g_usVertexShader_02c729c8 = AddVertexShader_007e6640(g_aucVertexShader_066458c0,
                                                             sizeof(g_aucVertexShader_066458c0), 0x5);
        g_usPixelShader_02c729cc = AddPixelShader_007e6640(g_aucPixelShader_06645ce0,
                                                           sizeof(g_aucPixelShader_06645ce0));
        g_usPixelShader_02c729d0 = AddPixelShader_007e6640(g_aucPixelShader_066461e8,
                                                           sizeof(g_aucPixelShader_066461e8));
        g_usPixelShader_02c729d4 = AddPixelShader_007e6640(g_aucPixelShader_06646e28,
                                                           sizeof(g_aucPixelShader_06646e28));
        g_usPixelShader_02c729d8 = AddPixelShader_007e6640(g_aucPixelShader_06647310,
                                                           sizeof(g_aucPixelShader_06647310));
        g_usPixelShader_02c729dc = AddPixelShader_007e6640(g_aucPixelShader_066479a0,
                                                           sizeof(g_aucPixelShader_066479a0));
        g_usPixelShader_02c729e0 = AddPixelShader_007e6640(g_aucPixelShader_06648900,
                                                           sizeof(g_aucPixelShader_06648900));
        g_usPixelShader_02c729e4 = AddPixelShader_007e6640(g_aucPixelShader_066495b8,
                                                           sizeof(g_aucPixelShader_066495b8));
        g_usPixelShader_02c729e8 = AddPixelShader_007e6640(g_aucPixelShader_06649e68,
                                                           sizeof(g_aucPixelShader_06649e68));
        g_usVertexShader_02c729f8 = AddVertexShader_007e6640(g_aucVertexShader_0664a840,
                                                             sizeof(g_aucVertexShader_0664a840), 0x4d);
        g_usVertexShader_02c729fc = AddVertexShader_007e6640(g_aucVertexShader_0664b228,
                                                             sizeof(g_aucVertexShader_0664b228), 0x4d);
        g_usVertexShader_02c72a00 = AddVertexShader_007e6640(g_aucVertexShader_0664bd98,
                                                             sizeof(g_aucVertexShader_0664bd98), 0x4d);
        g_usPixelShader_02c72a04 = AddPixelShader_007e6640(g_aucPixelShader_0664cb60,
                                                           sizeof(g_aucPixelShader_0664cb60));
        g_usPixelShader_02c72a08 = AddPixelShader_007e6640(g_aucPixelShader_0664da88,
                                                           sizeof(g_aucPixelShader_0664da88));
        g_usPixelShader_02c72a0c = AddPixelShader_007e6640(g_aucPixelShader_0664ddb0,
                                                           sizeof(g_aucPixelShader_0664ddb0));
        g_usPixelShader_02c72a10 = AddPixelShader_007e6640(g_aucPixelShader_0664f8c8,
                                                           sizeof(g_aucPixelShader_0664f8c8));
        g_usPixelShader_02c72a14 = AddPixelShader_007e6640(g_aucPixelShader_06650900,
                                                           sizeof(g_aucPixelShader_06650900));
        g_usPixelShader_02c72a18 = AddPixelShader_007e6640(g_aucPixelShader_06651b18,
                                                           sizeof(g_aucPixelShader_06651b18));
        g_usPixelShader_02c72a1c = AddPixelShader_007e6640(g_aucPixelShader_06652178,
                                                           sizeof(g_aucPixelShader_06652178));
        g_usPixelShader_02c72a20 = AddPixelShader_007e6640(g_aucPixelShader_06653f88,
                                                           sizeof(g_aucPixelShader_06653f88));
        g_usVertexShader_02c72a30 = AddVertexShader_007e6640(g_aucVertexShader_066552b8,
                                                             sizeof(g_aucVertexShader_066552b8), 0x1);
        g_usVertexShader_02c72a34 = AddVertexShader_007e6640(g_aucVertexShader_06655870,
                                                             sizeof(g_aucVertexShader_06655870), 0x45);
        g_usVertexShader_02c72a38 = AddVertexShader_007e6640(g_aucVertexShader_06655f70,
                                                             sizeof(g_aucVertexShader_06655f70), 0x5);
        g_usVertexShader_02c72a3c = AddVertexShader_007e6640(g_aucVertexShader_06656678,
                                                             sizeof(g_aucVertexShader_06656678), 0x41);
        g_usVertexShader_02c72a40 = AddVertexShader_007e6640(g_aucVertexShader_06656b38,
                                                             sizeof(g_aucVertexShader_06656b38), 0xc);
        g_usVertexShader_02c72a44 = AddVertexShader_007e6640(g_aucVertexShader_066573a0,
                                                             sizeof(g_aucVertexShader_066573a0), 0x5);
        g_usPixelShader_02c72a48 = AddPixelShader_007e6640(g_aucPixelShader_06657788,
                                                           sizeof(g_aucPixelShader_06657788));
        g_usPixelShader_02c72a4c = AddPixelShader_007e6640(g_aucPixelShader_06657cd0,
                                                           sizeof(g_aucPixelShader_06657cd0));
        g_usPixelShader_02c72a50 = AddPixelShader_007e6640(g_aucPixelShader_06658290,
                                                           sizeof(g_aucPixelShader_06658290));
        g_usPixelShader_02c72a54 = AddPixelShader_007e6640(g_aucPixelShader_066588e0,
                                                           sizeof(g_aucPixelShader_066588e0));
        g_usPixelShader_02c72a58 = AddPixelShader_007e6640(g_aucPixelShader_06658ea0,
                                                           sizeof(g_aucPixelShader_06658ea0));
        g_usPixelShader_02c72a5c = AddPixelShader_007e6640(g_aucPixelShader_06659460,
                                                           sizeof(g_aucPixelShader_06659460));
        g_usPixelShader_02c72a60 = AddPixelShader_007e6640(g_aucPixelShader_06659d28,
                                                           sizeof(g_aucPixelShader_06659d28));
        g_usPixelShader_02c72a64 = AddPixelShader_007e6640(g_aucPixelShader_0665a2d0,
                                                           sizeof(g_aucPixelShader_0665a2d0));
        g_usPixelShader_02c72a68 = AddPixelShader_007e6640(g_aucPixelShader_0665a890,
                                                           sizeof(g_aucPixelShader_0665a890));
        g_usPixelShader_02c72a6c = AddPixelShader_007e6640(g_aucPixelShader_0665abe8,
                                                           sizeof(g_aucPixelShader_0665abe8));
        g_usPixelShader_02c72a70 = AddPixelShader_007e6640(g_aucPixelShader_0665b1a8,
                                                           sizeof(g_aucPixelShader_0665b1a8));
        g_usVertexShader_02c72a80 = AddVertexShader_007e6640(g_aucVertexShader_0665b630,
                                                             sizeof(g_aucVertexShader_0665b630), 0x47);
        g_usVertexShader_02c72a84 = AddVertexShader_007e6640(g_aucVertexShader_0665c1a0,
                                                             sizeof(g_aucVertexShader_0665c1a0), 0x41);
        g_usPixelShader_02c72a88 = AddPixelShader_007e6640(g_aucPixelShader_0665c8a8,
                                                           sizeof(g_aucPixelShader_0665c8a8));
        g_usPixelShader_02c72a8c = AddPixelShader_007e6640(g_aucPixelShader_0665cda0,
                                                           sizeof(g_aucPixelShader_0665cda0));
        g_usPixelShader_02c72a90 = AddPixelShader_007e6640(g_aucPixelShader_0665d3a8,
                                                           sizeof(g_aucPixelShader_0665d3a8));
        g_usPixelShader_02c72a94 = AddPixelShader_007e6640(g_aucPixelShader_0665d7c8,
                                                           sizeof(g_aucPixelShader_0665d7c8));
        g_usPixelShader_02c72a98 = AddPixelShader_007e6640(g_aucPixelShader_0665de78,
                                                           sizeof(g_aucPixelShader_0665de78));
        g_usPixelShader_02c72a9c = AddPixelShader_007e6640(g_aucPixelShader_0665e3a8,
                                                           sizeof(g_aucPixelShader_0665e3a8));
        g_usVertexShader_02c72aac = AddVertexShader_007e6640(g_aucVertexShader_0665e7c0,
                                                             sizeof(g_aucVertexShader_0665e7c0), 0x5);
        g_usVertexShader_02c72ab0 = AddVertexShader_007e6640(g_aucVertexShader_0665eed8,
                                                             sizeof(g_aucVertexShader_0665eed8), 0x5);
        g_usPixelShader_02c72ab4 = AddPixelShader_007e6640(g_aucPixelShader_0665f5c8,
                                                           sizeof(g_aucPixelShader_0665f5c8));
        g_usPixelShader_02c72ab8 = AddPixelShader_007e6640(g_aucPixelShader_0665f9a0,
                                                           sizeof(g_aucPixelShader_0665f9a0));
        g_usVertexShader_02c72ac8 = AddVertexShader_007e6640(g_aucVertexShader_0665fce8,
                                                             sizeof(g_aucVertexShader_0665fce8), 0x47);
        g_usPixelShader_02c72acc = AddPixelShader_007e6640(g_aucPixelShader_06660a20,
                                                           sizeof(g_aucPixelShader_06660a20));
        g_usVertexShader_02c72adc = AddVertexShader_007e6640(g_aucVertexShader_06661508,
                                                             sizeof(g_aucVertexShader_06661508), 0x5);
        g_usPixelShader_02c72ae0 = AddPixelShader_007e6640(g_aucPixelShader_06661928,
                                                           sizeof(g_aucPixelShader_06661928));
        g_usPixelShader_02c72ae4 = AddPixelShader_007e6640(g_aucPixelShader_066626d0,
                                                           sizeof(g_aucPixelShader_066626d0));
        g_usVertexShader_02c72af4 = AddVertexShader_007e6640(g_aucVertexShader_06662950,
                                                             sizeof(g_aucVertexShader_06662950), 0x7);
        g_usPixelShader_02c72af8 = AddPixelShader_007e6640(g_aucPixelShader_06663670,
                                                           sizeof(g_aucPixelShader_06663670));
        g_usVertexShader_02c72b08 = AddVertexShader_007e6640(g_aucVertexShader_06663ed8,
                                                             sizeof(g_aucVertexShader_06663ed8), 0x507);
        g_usPixelShader_02c72b0c = AddPixelShader_007e6640(g_aucPixelShader_06665ce8,
                                                           sizeof(g_aucPixelShader_06665ce8));
        g_usVertexShader_02c72b1c = AddVertexShader_007e6640(g_aucVertexShader_06666490,
                                                             sizeof(g_aucVertexShader_06666490), 0x0);
        g_usVertexShader_02c72b20 = AddVertexShader_007e6640(g_aucVertexShader_06666798,
                                                             sizeof(g_aucVertexShader_06666798), 0x7);
        g_usVertexShader_02c72b24 = AddVertexShader_007e6640(g_aucVertexShader_06667940,
                                                             sizeof(g_aucVertexShader_06667940), 0x7);
        g_usVertexShader_02c72b28 = AddVertexShader_007e6640(g_aucVertexShader_06668760,
                                                             sizeof(g_aucVertexShader_06668760), 0x7);
        g_usVertexShader_02c72b2c = AddVertexShader_007e6640(g_aucVertexShader_06668cb8,
                                                             sizeof(g_aucVertexShader_06668cb8), 0x7);
        g_usVertexShader_02c72b30 = AddVertexShader_007e6640(g_aucVertexShader_06669550,
                                                             sizeof(g_aucVertexShader_06669550), 0xc3d);
        g_usVertexShader_02c72b34 = AddVertexShader_007e6640(g_aucVertexShader_0666c430,
                                                             sizeof(g_aucVertexShader_0666c430), 0xc3d);
        g_usVertexShader_02c72b38 = AddVertexShader_007e6640(g_aucVertexShader_06674590,
                                                             sizeof(g_aucVertexShader_06674590), 0xc3d);
        g_usVertexShader_02c72b3c = AddVertexShader_007e6640(g_aucVertexShader_06674fd8,
                                                             sizeof(g_aucVertexShader_06674fd8), 0x7);
        g_usVertexShader_02c72b40 = AddVertexShader_007e6640(g_aucVertexShader_06675978,
                                                             sizeof(g_aucVertexShader_06675978), 0x7);
        g_usVertexShader_02c72b44 = AddVertexShader_007e6640(g_aucVertexShader_06676360,
                                                             sizeof(g_aucVertexShader_06676360), 0x5);
        g_usPixelShader_02c72b48 = AddPixelShader_007e6640(g_aucPixelShader_06676e58,
                                                           sizeof(g_aucPixelShader_06676e58));
        g_usPixelShader_02c72b4c = AddPixelShader_007e6640(g_aucPixelShader_06678d68,
                                                           sizeof(g_aucPixelShader_06678d68));
        g_usPixelShader_02c72b50 = AddPixelShader_007e6640(g_aucPixelShader_0667a680,
                                                           sizeof(g_aucPixelShader_0667a680));
        g_usPixelShader_02c72b54 = AddPixelShader_007e6640(g_aucPixelShader_0667ab30,
                                                           sizeof(g_aucPixelShader_0667ab30));
        g_usPixelShader_02c72b58 = AddPixelShader_007e6640(g_aucPixelShader_0667be78,
                                                           sizeof(g_aucPixelShader_0667be78));
        g_usPixelShader_02c72b5c = AddPixelShader_007e6640(g_aucPixelShader_0667d018,
                                                           sizeof(g_aucPixelShader_0667d018));
        g_usPixelShader_02c72b60 = AddPixelShader_007e6640(g_aucPixelShader_0667e7f0,
                                                           sizeof(g_aucPixelShader_0667e7f0));
        g_usPixelShader_02c72b64 = AddPixelShader_007e6640(g_aucPixelShader_06681e40,
                                                           sizeof(g_aucPixelShader_06681e40));
        g_usPixelShader_02c72b68 = AddPixelShader_007e6640(g_aucPixelShader_06686698,
                                                           sizeof(g_aucPixelShader_06686698));
        g_usPixelShader_02c72b6c = AddPixelShader_007e6640(g_aucPixelShader_06687830,
                                                           sizeof(g_aucPixelShader_06687830));
        g_usPixelShader_02c72b70 = AddPixelShader_007e6640(g_aucPixelShader_06687cb0,
                                                           sizeof(g_aucPixelShader_06687cb0));
        g_usPixelShader_02c72b74 = AddPixelShader_007e6640(g_aucPixelShader_06688160,
                                                           sizeof(g_aucPixelShader_06688160));
        g_usPixelShader_02c72b78 = AddPixelShader_007e6640(g_aucPixelShader_066886a0,
                                                           sizeof(g_aucPixelShader_066886a0));
        g_usPixelShader_02c72b7c = AddPixelShader_007e6640(g_aucPixelShader_06688f30,
                                                           sizeof(g_aucPixelShader_06688f30));
        g_usHullShader_02c72b84 = AddHullShader_007e6640(g_aucHullShader_066898f0, sizeof(g_aucHullShader_066898f0));
        g_usHullShader_02c72b88 = AddHullShader_007e6640(g_aucHullShader_06689cb8, sizeof(g_aucHullShader_06689cb8));
        g_usDomainShader_02c72b90 = AddDomainShader_007e6640(g_aucDomainShader_0668a080,
                                                             sizeof(g_aucDomainShader_0668a080));
        g_usVertexShader_02c72b98 = AddVertexShader_007e6640(g_aucVertexShader_0668aa08,
                                                             sizeof(g_aucVertexShader_0668aa08), 0x45);
        g_usPixelShader_02c72b9c = AddPixelShader_007e6640(g_aucPixelShader_0668b138,
                                                           sizeof(g_aucPixelShader_0668b138));
        g_usVertexShader_02c72bac = AddVertexShader_007e6640(g_aucVertexShader_0668b630,
                                                             sizeof(g_aucVertexShader_0668b630), 0x45);
        g_usPixelShader_02c72bb0 = AddPixelShader_007e6640(g_aucPixelShader_0668bdd8,
                                                           sizeof(g_aucPixelShader_0668bdd8));
        g_usPixelShader_02c72bb4 = AddPixelShader_007e6640(g_aucPixelShader_0668c250,
                                                           sizeof(g_aucPixelShader_0668c250));
        g_usVertexShader_02c72bc4 = AddVertexShader_007e6640(g_aucVertexShader_0668c9e8,
                                                             sizeof(g_aucVertexShader_0668c9e8), 0x7);
        g_usVertexShader_02c72bc8 = AddVertexShader_007e6640(g_aucVertexShader_0668d468,
                                                             sizeof(g_aucVertexShader_0668d468), 0x507);
        g_usPixelShader_02c72bcc = AddPixelShader_007e6640(g_aucPixelShader_0668eba0,
                                                           sizeof(g_aucPixelShader_0668eba0));
        g_usPixelShader_02c72bd0 = AddPixelShader_007e6640(g_aucPixelShader_0668f8b8,
                                                           sizeof(g_aucPixelShader_0668f8b8));
        g_usVertexShader_02c72be0 = AddVertexShader_007e6640(g_aucVertexShader_066905d0,
                                                             sizeof(g_aucVertexShader_066905d0), 0x7);
        g_usVertexShader_02c72be4 = AddVertexShader_007e6640(g_aucVertexShader_06691180,
                                                             sizeof(g_aucVertexShader_06691180), 0x507);
        g_usVertexShader_02c72be8 = AddVertexShader_007e6640(g_aucVertexShader_06692938,
                                                             sizeof(g_aucVertexShader_06692938), 0x7);
        g_usVertexShader_02c72bec = AddVertexShader_007e6640(g_aucVertexShader_06693140,
                                                             sizeof(g_aucVertexShader_06693140), 0xd07);
        g_usVertexShader_02c72bf0 = AddVertexShader_007e6640(g_aucVertexShader_06694e48,
                                                             sizeof(g_aucVertexShader_06694e48), 0xd07);
        g_usPixelShader_02c72bf4 = AddPixelShader_007e6640(g_aucPixelShader_06696478,
                                                           sizeof(g_aucPixelShader_06696478));
        g_usPixelShader_02c72bf8 = AddPixelShader_007e6640(g_aucPixelShader_06697e50,
                                                           sizeof(g_aucPixelShader_06697e50));
        g_usPixelShader_02c72bfc = AddPixelShader_007e6640(g_aucPixelShader_06699828,
                                                           sizeof(g_aucPixelShader_06699828));
        g_usPixelShader_02c72c00 = AddPixelShader_007e6640(g_aucPixelShader_0669b230,
                                                           sizeof(g_aucPixelShader_0669b230));
        g_usPixelShader_02c72c04 = AddPixelShader_007e6640(g_aucPixelShader_0669cc38,
                                                           sizeof(g_aucPixelShader_0669cc38));
        g_usPixelShader_02c72c08 = AddPixelShader_007e6640(g_aucPixelShader_0669e7f0,
                                                           sizeof(g_aucPixelShader_0669e7f0));
        g_usPixelShader_02c72c0c = AddPixelShader_007e6640(g_aucPixelShader_0669ee00,
                                                           sizeof(g_aucPixelShader_0669ee00));
        g_usPixelShader_02c72c10 = AddPixelShader_007e6640(g_aucPixelShader_066a0988,
                                                           sizeof(g_aucPixelShader_066a0988));
        g_usPixelShader_02c72c14 = AddPixelShader_007e6640(g_aucPixelShader_066a1108,
                                                           sizeof(g_aucPixelShader_066a1108));
        g_usPixelShader_02c72c18 = AddPixelShader_007e6640(g_aucPixelShader_066a2da0,
                                                           sizeof(g_aucPixelShader_066a2da0));
        g_usPixelShader_02c72c1c = AddPixelShader_007e6640(g_aucPixelShader_066a3630,
                                                           sizeof(g_aucPixelShader_066a3630));
        g_usPixelShader_02c72c20 = AddPixelShader_007e6640(g_aucPixelShader_066a5328,
                                                           sizeof(g_aucPixelShader_066a5328));
        g_usVertexShader_02c72c30 = AddVertexShader_007e6640(g_aucVertexShader_066a5a48,
                                                             sizeof(g_aucVertexShader_066a5a48), 0x1);
        g_usVertexShader_02c72c34 = AddVertexShader_007e6640(g_aucVertexShader_066a6a20,
                                                             sizeof(g_aucVertexShader_066a6a20), 0xd);
        g_usPixelShader_02c72c38 = AddPixelShader_007e6640(g_aucPixelShader_066a79f0,
                                                           sizeof(g_aucPixelShader_066a79f0));
        g_usPixelShader_02c72c3c = AddPixelShader_007e6640(g_aucPixelShader_066a9f60,
                                                           sizeof(g_aucPixelShader_066a9f60));
        g_usPixelShader_02c72c40 = AddPixelShader_007e6640(g_aucPixelShader_066ab500,
                                                           sizeof(g_aucPixelShader_066ab500));
        g_usPixelShader_02c72c44 = AddPixelShader_007e6640(g_aucPixelShader_066b0b00,
                                                           sizeof(g_aucPixelShader_066b0b00));
        g_usPixelShader_02c72c48 = AddPixelShader_007e6640(g_aucPixelShader_066b6ea0,
                                                           sizeof(g_aucPixelShader_066b6ea0));
        g_usPixelShader_02c72c4c = AddPixelShader_007e6640(g_aucPixelShader_066bc078,
                                                           sizeof(g_aucPixelShader_066bc078));
        g_usVertexShader_02c72c5c = AddVertexShader_007e6640(g_aucVertexShader_066bc580,
                                                             sizeof(g_aucVertexShader_066bc580), 0x405);
        g_usPixelShader_02c72c60 = AddPixelShader_007e6640(g_aucPixelShader_066bd118,
                                                           sizeof(g_aucPixelShader_066bd118));
        g_usVertexShader_02c72c70 = AddVertexShader_007e6640(g_aucVertexShader_066bd730,
                                                             sizeof(g_aucVertexShader_066bd730), 0x5);
        g_usPixelShader_02c72c74 = AddPixelShader_007e6640(g_aucPixelShader_066bdb50,
                                                           sizeof(g_aucPixelShader_066bdb50));
        g_usPixelShader_02c72c78 = AddPixelShader_007e6640(g_aucPixelShader_066bdf20,
                                                           sizeof(g_aucPixelShader_066bdf20));
        g_usPixelShader_02c72c7c = AddPixelShader_007e6640(g_aucPixelShader_066bf0c8,
                                                           sizeof(g_aucPixelShader_066bf0c8));
        g_usPixelShader_02c72c80 = AddPixelShader_007e6640(g_aucPixelShader_066c06d0,
                                                           sizeof(g_aucPixelShader_066c06d0));
        break;
    }
    g_kShaders_05baf480.m_akPairs[0].Set(g_usVertexShader_02c713fc, g_usPixelShader_02c72400);
    g_kShaders_05baf480.m_iPairs = 1;
    g_kShaders_05baf9a0.m_akPairs[0].Set(g_usVertexShader_02c72410, g_usPixelShader_02c7242c);
    g_kShaders_05baf9a0.Create(0x40);
    g_kShaders_05baf9a0.m_iPairs = 1;
    g_kShaders_05bafec0.m_akPairs[0].Set(g_usVertexShader_02c72414, g_usPixelShader_02c7242c);
    g_kShaders_05bafec0.Create(0x600);
    g_kShaders_05bafec0.m_iPairs = 1;
    g_kShaders_05bb03e0.m_akPairs[0].Set(g_usVertexShader_02c72410, g_usPixelShader_02c72430);
    g_kShaders_05bb03e0.Create(0x40);
    g_kShaders_05bb03e0.m_akPairs[1].Set(g_usVertexShader_02c72418, g_usPixelShader_02c72434);
    g_kShaders_05bb03e0.m_iPairs = 2;
    g_kShaders_05bb0900.m_akPairs[0].Set(g_usVertexShader_02c7241c, g_usPixelShader_02c72430);
    g_kShaders_05bb0900.m_akPairs[1].Set(g_usVertexShader_02c72420, g_usPixelShader_02c72434);
    g_kShaders_05bb0900.m_iPairs = 2;
    g_kShaders_05bb0e20.m_akPairs[0].Set(g_usVertexShader_02c7241c, g_usPixelShader_02c72438);
    g_kShaders_05bb0e20.m_akPairs[1].Set(g_usVertexShader_02c72420, g_usPixelShader_02c7243c);
    g_kShaders_05bb0e20.m_iPairs = 2;
    g_kShaders_05bb1340.m_akPairs[0].Set(g_usVertexShader_02c72424, g_usPixelShader_02c72430);
    g_kShaders_05bb1340.m_akPairs[1].Set(g_usVertexShader_02c72428, g_usPixelShader_02c72434);
    g_kShaders_05bb1340.m_iPairs = 2;
    g_kShaders_05bb1860.m_akPairs[0].Set(g_usVertexShader_02c7244c, g_usPixelShader_02c72450);
    g_kShaders_05bb1860.Create(0x40);
    g_kShaders_05bb1860.m_akPairs[1].Set(g_usVertexShader_02c7244c, g_usPixelShader_02c72454);
    g_kShaders_05bb1860.m_iPairs = 2;
    g_kShaders_05bb1d80.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72508);
    g_kShaders_05bb1d80.Create(0xc80);
    g_kShaders_05bb1d80.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72508);
    g_kShaders_05bb1d80.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7250c);
    g_kShaders_05bb1d80.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7250c);
    g_kShaders_05bb1d80.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb1d80.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb1d80.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb1d80.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb1d80.m_akPairs[8].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb1d80.m_akPairs[9].Set(g_usVertexShader_02c72470, g_usPixelShader_02c72518);
    g_kShaders_05bb1d80.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb1d80.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb1d80.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72520);
    g_kShaders_05bb1d80.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72520);
    g_kShaders_05bb1d80.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72524);
    g_kShaders_05bb1d80.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72524);
    g_kShaders_05bb1d80.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72528);
    g_kShaders_05bb1d80.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72528);
    g_kShaders_05bb1d80.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7252c);
    g_kShaders_05bb1d80.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7252c);
    g_kShaders_05bb1d80.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72514);
    g_kShaders_05bb1d80.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72514);
    g_kShaders_05bb1d80.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb1d80.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb1d80.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb1d80.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb1d80.m_iPairs = 26;
    g_kShaders_05bb22a0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72538);
    g_kShaders_05bb22a0.Create(0xc80);
    g_kShaders_05bb22a0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72538);
    g_kShaders_05bb22a0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7253c);
    g_kShaders_05bb22a0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7253c);
    g_kShaders_05bb22a0.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb22a0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb22a0.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb22a0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb22a0.m_akPairs[8].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72540);
    g_kShaders_05bb22a0.m_akPairs[9].Set(g_usVertexShader_02c72490, g_usPixelShader_02c72540);
    g_kShaders_05bb22a0.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72544);
    g_kShaders_05bb22a0.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c72544);
    g_kShaders_05bb22a0.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72548);
    g_kShaders_05bb22a0.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72548);
    g_kShaders_05bb22a0.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7254c);
    g_kShaders_05bb22a0.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7254c);
    g_kShaders_05bb22a0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72550);
    g_kShaders_05bb22a0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72550);
    g_kShaders_05bb22a0.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72554);
    g_kShaders_05bb22a0.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72554);
    g_kShaders_05bb22a0.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72558);
    g_kShaders_05bb22a0.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72558);
    g_kShaders_05bb22a0.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7255c);
    g_kShaders_05bb22a0.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7255c);
    g_kShaders_05bb22a0.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72560);
    g_kShaders_05bb22a0.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72560);
    g_kShaders_05bb22a0.m_iPairs = 26;
    g_kShaders_05bb27c0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72564);
    g_kShaders_05bb27c0.Create(0xc80);
    g_kShaders_05bb27c0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72564);
    g_kShaders_05bb27c0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72568);
    g_kShaders_05bb27c0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72568);
    g_kShaders_05bb27c0.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb27c0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb27c0.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb27c0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb27c0.m_akPairs[8].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c7256c);
    g_kShaders_05bb27c0.m_akPairs[9].Set(g_usVertexShader_02c72490, g_usPixelShader_02c7256c);
    g_kShaders_05bb27c0.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72570);
    g_kShaders_05bb27c0.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c72570);
    g_kShaders_05bb27c0.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72574);
    g_kShaders_05bb27c0.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72574);
    g_kShaders_05bb27c0.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72578);
    g_kShaders_05bb27c0.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72578);
    g_kShaders_05bb27c0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7257c);
    g_kShaders_05bb27c0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7257c);
    g_kShaders_05bb27c0.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72580);
    g_kShaders_05bb27c0.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72580);
    g_kShaders_05bb27c0.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72584);
    g_kShaders_05bb27c0.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72584);
    g_kShaders_05bb27c0.m_akPairs[22].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72588);
    g_kShaders_05bb27c0.m_akPairs[23].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72588);
    g_kShaders_05bb27c0.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7258c);
    g_kShaders_05bb27c0.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7258c);
    g_kShaders_05bb27c0.m_akPairs[26].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72590);
    g_kShaders_05bb27c0.m_akPairs[27].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72590);
    g_kShaders_05bb27c0.m_iPairs = 28;
    g_kShaders_05bb2ce0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72594);
    g_kShaders_05bb2ce0.Create(0xc80);
    g_kShaders_05bb2ce0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72594);
    g_kShaders_05bb2ce0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72598);
    g_kShaders_05bb2ce0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72598);
    g_kShaders_05bb2ce0.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb2ce0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb2ce0.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb2ce0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb2ce0.m_akPairs[8].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c7256c);
    g_kShaders_05bb2ce0.m_akPairs[9].Set(g_usVertexShader_02c72490, g_usPixelShader_02c7256c);
    g_kShaders_05bb2ce0.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72570);
    g_kShaders_05bb2ce0.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c72570);
    g_kShaders_05bb2ce0.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7259c);
    g_kShaders_05bb2ce0.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7259c);
    g_kShaders_05bb2ce0.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725a0);
    g_kShaders_05bb2ce0.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725a0);
    g_kShaders_05bb2ce0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725a4);
    g_kShaders_05bb2ce0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725a4);
    g_kShaders_05bb2ce0.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725a8);
    g_kShaders_05bb2ce0.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725a8);
    g_kShaders_05bb2ce0.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72584);
    g_kShaders_05bb2ce0.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72584);
    g_kShaders_05bb2ce0.m_akPairs[22].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72588);
    g_kShaders_05bb2ce0.m_akPairs[23].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72588);
    g_kShaders_05bb2ce0.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7258c);
    g_kShaders_05bb2ce0.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7258c);
    g_kShaders_05bb2ce0.m_akPairs[26].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72590);
    g_kShaders_05bb2ce0.m_akPairs[27].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72590);
    g_kShaders_05bb2ce0.m_iPairs = 28;
    g_kShaders_05bb3200.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725ac);
    g_kShaders_05bb3200.Create(0xc80);
    g_kShaders_05bb3200.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725ac);
    g_kShaders_05bb3200.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725b0);
    g_kShaders_05bb3200.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725b0);
    g_kShaders_05bb3200.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb3200.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb3200.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb3200.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb3200.m_akPairs[8].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72540);
    g_kShaders_05bb3200.m_akPairs[9].Set(g_usVertexShader_02c72490, g_usPixelShader_02c72540);
    g_kShaders_05bb3200.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72544);
    g_kShaders_05bb3200.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c72544);
    g_kShaders_05bb3200.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725b4);
    g_kShaders_05bb3200.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725b4);
    g_kShaders_05bb3200.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725b8);
    g_kShaders_05bb3200.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725b8);
    g_kShaders_05bb3200.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725bc);
    g_kShaders_05bb3200.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725bc);
    g_kShaders_05bb3200.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725c0);
    g_kShaders_05bb3200.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725c0);
    g_kShaders_05bb3200.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72558);
    g_kShaders_05bb3200.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72558);
    g_kShaders_05bb3200.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7255c);
    g_kShaders_05bb3200.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7255c);
    g_kShaders_05bb3200.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72560);
    g_kShaders_05bb3200.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72560);
    g_kShaders_05bb3200.m_iPairs = 26;
    g_kShaders_05bb3720.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725c4);
    g_kShaders_05bb3720.Create(0xc80);
    g_kShaders_05bb3720.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725c4);
    g_kShaders_05bb3720.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725c8);
    g_kShaders_05bb3720.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725c8);
    g_kShaders_05bb3720.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb3720.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb3720.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb3720.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb3720.m_akPairs[8].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb3720.m_akPairs[9].Set(g_usVertexShader_02c72470, g_usPixelShader_02c72518);
    g_kShaders_05bb3720.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb3720.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb3720.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725cc);
    g_kShaders_05bb3720.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725cc);
    g_kShaders_05bb3720.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725d0);
    g_kShaders_05bb3720.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725d0);
    g_kShaders_05bb3720.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725d4);
    g_kShaders_05bb3720.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725d4);
    g_kShaders_05bb3720.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c725d8);
    g_kShaders_05bb3720.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c725d8);
    g_kShaders_05bb3720.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c725dc);
    g_kShaders_05bb3720.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb3720.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb3720.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb3720.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb3720.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb3720.m_iPairs = 26;
    g_kShaders_05bb3c40.m_akPairs[0].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725e0);
    g_kShaders_05bb3c40.Create(0xc80);
    g_kShaders_05bb3c40.m_akPairs[1].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725e0);
    g_kShaders_05bb3c40.m_akPairs[2].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725e4);
    g_kShaders_05bb3c40.m_akPairs[3].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725e4);
    g_kShaders_05bb3c40.m_akPairs[4].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725e8);
    g_kShaders_05bb3c40.m_akPairs[5].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725e8);
    g_kShaders_05bb3c40.m_akPairs[6].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725ec);
    g_kShaders_05bb3c40.m_akPairs[7].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725ec);
    g_kShaders_05bb3c40.m_akPairs[8].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725f0);
    g_kShaders_05bb3c40.m_akPairs[9].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725f0);
    g_kShaders_05bb3c40.m_akPairs[10].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725f4);
    g_kShaders_05bb3c40.m_akPairs[11].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725f4);
    g_kShaders_05bb3c40.m_akPairs[12].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725f8);
    g_kShaders_05bb3c40.m_akPairs[13].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725f8);
    g_kShaders_05bb3c40.m_akPairs[14].Set(g_usVertexShader_02c72494, g_usPixelShader_02c725fc);
    g_kShaders_05bb3c40.m_akPairs[15].Set(g_usVertexShader_02c72498, g_usPixelShader_02c725fc);
    g_kShaders_05bb3c40.m_akPairs[16].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72600);
    g_kShaders_05bb3c40.m_akPairs[17].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72600);
    g_kShaders_05bb3c40.m_akPairs[18].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72604);
    g_kShaders_05bb3c40.m_akPairs[19].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72604);
    g_kShaders_05bb3c40.m_akPairs[20].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72608);
    g_kShaders_05bb3c40.m_akPairs[21].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72608);
    g_kShaders_05bb3c40.m_akPairs[22].Set(g_usVertexShader_02c72498, g_usPixelShader_02c7260c);
    g_kShaders_05bb3c40.m_akPairs[23].Set(g_usVertexShader_02c72494, g_usPixelShader_02c7260c);
    g_kShaders_05bb3c40.m_akPairs[24].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72610);
    g_kShaders_05bb3c40.m_akPairs[25].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72610);
    g_kShaders_05bb3c40.m_akPairs[26].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c72614);
    g_kShaders_05bb3c40.m_akPairs[27].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c72614);
    g_kShaders_05bb3c40.m_akPairs[28].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c72618);
    g_kShaders_05bb3c40.m_akPairs[29].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c72618);
    g_kShaders_05bb3c40.m_akPairs[30].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c7261c);
    g_kShaders_05bb3c40.m_akPairs[31].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c7261c);
    g_kShaders_05bb3c40.m_akPairs[32].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c72620);
    g_kShaders_05bb3c40.m_akPairs[33].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c72620);
    g_kShaders_05bb3c40.m_akPairs[34].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c72624);
    g_kShaders_05bb3c40.m_akPairs[35].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c72624);
    g_kShaders_05bb3c40.m_akPairs[36].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c7261c);
    g_kShaders_05bb3c40.m_akPairs[37].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c7261c);
    g_kShaders_05bb3c40.m_akPairs[38].Set(g_usVertexShader_02c7249c, g_usPixelShader_02c72628);
    g_kShaders_05bb3c40.m_akPairs[39].Set(g_usVertexShader_02c724a0, g_usPixelShader_02c72628);
    g_kShaders_05bb3c40.m_akPairs[40].Set(g_usVertexShader_02c724a4, g_usPixelShader_02c7262c);
    g_kShaders_05bb3c40.m_akPairs[41].Set(g_usVertexShader_02c724a8, g_usPixelShader_02c7262c);
    g_kShaders_05bb3c40.m_akPairs[42].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72630);
    g_kShaders_05bb3c40.m_akPairs[43].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72630);
    g_kShaders_05bb3c40.m_akPairs[44].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72510);
    g_kShaders_05bb3c40.m_akPairs[45].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72510);
    g_kShaders_05bb3c40.m_akPairs[46].Set(g_usVertexShader_02c72494, g_usPixelShader_02c72514);
    g_kShaders_05bb3c40.m_akPairs[47].Set(g_usVertexShader_02c72498, g_usPixelShader_02c72514);
    g_kShaders_05bb3c40.m_akPairs[48].Set(g_usVertexShader_02c724ac, g_usPixelShader_02c72518);
    g_kShaders_05bb3c40.m_akPairs[49].Set(g_usVertexShader_02c724b0, g_usPixelShader_02c72518);
    g_kShaders_05bb3c40.m_akPairs[50].Set(g_usVertexShader_02c724b4, g_usPixelShader_02c7251c);
    g_kShaders_05bb3c40.m_akPairs[51].Set(g_usVertexShader_02c724b8, g_usPixelShader_02c7251c);
    g_kShaders_05bb3c40.m_akPairs[52].Set(g_usVertexShader_02c724bc, g_usPixelShader_02c725dc);
    g_kShaders_05bb3c40.m_akPairs[53].Set(g_usVertexShader_02c724c0, g_usPixelShader_02c725dc);
    g_kShaders_05bb3c40.m_akPairs[54].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb3c40.m_akPairs[55].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb3c40.m_akPairs[56].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb3c40.m_akPairs[57].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb3c40.m_iPairs = 58;
    g_kShaders_05bb4160.m_akPairs[0].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c72614);
    g_kShaders_05bb4160.Create(0xc80);
    g_kShaders_05bb4160.m_akPairs[1].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c72614);
    g_kShaders_05bb4160.m_akPairs[2].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c72618);
    g_kShaders_05bb4160.m_akPairs[3].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c72618);
    g_kShaders_05bb4160.m_akPairs[4].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c7261c);
    g_kShaders_05bb4160.m_akPairs[5].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c7261c);
    g_kShaders_05bb4160.m_akPairs[6].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c72620);
    g_kShaders_05bb4160.m_akPairs[7].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c72620);
    g_kShaders_05bb4160.m_akPairs[8].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c72624);
    g_kShaders_05bb4160.m_akPairs[9].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c72624);
    g_kShaders_05bb4160.m_akPairs[10].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c7261c);
    g_kShaders_05bb4160.m_akPairs[11].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c7261c);
    g_kShaders_05bb4160.m_akPairs[12].Set(g_usVertexShader_02c724c4, g_usPixelShader_02c72628);
    g_kShaders_05bb4160.m_akPairs[13].Set(g_usVertexShader_02c724c8, g_usPixelShader_02c72628);
    g_kShaders_05bb4160.m_akPairs[14].Set(g_usVertexShader_02c724cc, g_usPixelShader_02c7262c);
    g_kShaders_05bb4160.m_akPairs[15].Set(g_usVertexShader_02c724d0, g_usPixelShader_02c7262c);
    g_kShaders_05bb4160.m_iPairs = 16;
    g_kShaders_05bb4680.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72634);
    g_kShaders_05bb4680.Create(0xc80);
    g_kShaders_05bb4680.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72634);
    g_kShaders_05bb4680.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb4680.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb4680.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb4680.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb4680.m_akPairs[6].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb4680.m_akPairs[7].Set(g_usVertexShader_02c72470, g_usPixelShader_02c72518);
    g_kShaders_05bb4680.m_akPairs[8].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb4680.m_akPairs[9].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb4680.m_akPairs[10].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72638);
    g_kShaders_05bb4680.m_akPairs[11].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72638);
    g_kShaders_05bb4680.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7263c);
    g_kShaders_05bb4680.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7263c);
    g_kShaders_05bb4680.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72640);
    g_kShaders_05bb4680.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72640);
    g_kShaders_05bb4680.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72644);
    g_kShaders_05bb4680.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72644);
    g_kShaders_05bb4680.m_akPairs[18].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c725dc);
    g_kShaders_05bb4680.m_akPairs[19].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb4680.m_akPairs[20].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb4680.m_akPairs[21].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb4680.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb4680.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb4680.m_iPairs = 24;
    g_kShaders_05bb4ba0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72648);
    g_kShaders_05bb4ba0.Create(0xc80);
    g_kShaders_05bb4ba0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72648);
    g_kShaders_05bb4ba0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7264c);
    g_kShaders_05bb4ba0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7264c);
    g_kShaders_05bb4ba0.m_akPairs[4].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72650);
    g_kShaders_05bb4ba0.m_akPairs[5].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72650);
    g_kShaders_05bb4ba0.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72654);
    g_kShaders_05bb4ba0.m_akPairs[7].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72654);
    g_kShaders_05bb4ba0.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72658);
    g_kShaders_05bb4ba0.m_akPairs[9].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72658);
    g_kShaders_05bb4ba0.m_akPairs[10].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72514);
    g_kShaders_05bb4ba0.m_akPairs[11].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72514);
    g_kShaders_05bb4ba0.m_akPairs[12].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb4ba0.m_akPairs[13].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb4ba0.m_akPairs[14].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb4ba0.m_akPairs[15].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb4ba0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7265c);
    g_kShaders_05bb4ba0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7265c);
    g_kShaders_05bb4ba0.m_iPairs = 18;
    g_kShaders_05bb50c0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72660);
    g_kShaders_05bb50c0.Create(0xc80);
    g_kShaders_05bb50c0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72660);
    g_kShaders_05bb50c0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72664);
    g_kShaders_05bb50c0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72664);
    g_kShaders_05bb50c0.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb50c0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb50c0.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb50c0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb50c0.m_akPairs[8].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb50c0.m_akPairs[9].Set(g_usVertexShader_02c72470, g_usPixelShader_02c72518);
    g_kShaders_05bb50c0.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb50c0.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb50c0.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72668);
    g_kShaders_05bb50c0.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72668);
    g_kShaders_05bb50c0.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7266c);
    g_kShaders_05bb50c0.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7266c);
    g_kShaders_05bb50c0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72670);
    g_kShaders_05bb50c0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72670);
    g_kShaders_05bb50c0.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72674);
    g_kShaders_05bb50c0.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72674);
    g_kShaders_05bb50c0.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72514);
    g_kShaders_05bb50c0.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72514);
    g_kShaders_05bb50c0.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72530);
    g_kShaders_05bb50c0.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb50c0.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72534);
    g_kShaders_05bb50c0.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb50c0.m_iPairs = 26;
    g_kShaders_05bb55e0.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72678);
    g_kShaders_05bb55e0.Create(0xc80);
    g_kShaders_05bb55e0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72678);
    g_kShaders_05bb55e0.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7267c);
    g_kShaders_05bb55e0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7267c);
    g_kShaders_05bb55e0.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72510);
    g_kShaders_05bb55e0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb55e0.m_akPairs[6].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb55e0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb55e0.m_akPairs[8].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72680);
    g_kShaders_05bb55e0.m_akPairs[9].Set(g_usVertexShader_02c72490, g_usPixelShader_02c72680);
    g_kShaders_05bb55e0.m_akPairs[10].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb55e0.m_akPairs[11].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb55e0.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72684);
    g_kShaders_05bb55e0.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72684);
    g_kShaders_05bb55e0.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72688);
    g_kShaders_05bb55e0.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72688);
    g_kShaders_05bb55e0.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7268c);
    g_kShaders_05bb55e0.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7268c);
    g_kShaders_05bb55e0.m_akPairs[18].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72690);
    g_kShaders_05bb55e0.m_akPairs[19].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72690);
    g_kShaders_05bb55e0.m_akPairs[20].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72514);
    g_kShaders_05bb55e0.m_akPairs[21].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72514);
    g_kShaders_05bb55e0.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7255c);
    g_kShaders_05bb55e0.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7255c);
    g_kShaders_05bb55e0.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72560);
    g_kShaders_05bb55e0.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72560);
    g_kShaders_05bb55e0.m_iPairs = 26;
    g_kShaders_05bb5b00.m_akPairs[0].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72694);
    g_kShaders_05bb5b00.Create(0xc80);
    g_kShaders_05bb5b00.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72694);
    g_kShaders_05bb5b00.m_akPairs[2].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72698);
    g_kShaders_05bb5b00.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72698);
    g_kShaders_05bb5b00.m_akPairs[4].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72514);
    g_kShaders_05bb5b00.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb5b00.m_akPairs[6].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72680);
    g_kShaders_05bb5b00.m_akPairs[7].Set(g_usVertexShader_02c72490, g_usPixelShader_02c72680);
    g_kShaders_05bb5b00.m_akPairs[8].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb5b00.m_akPairs[9].Set(g_usVertexShader_02c72478, g_usPixelShader_02c7251c);
    g_kShaders_05bb5b00.m_akPairs[10].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7269c);
    g_kShaders_05bb5b00.m_akPairs[11].Set(g_usVertexShader_02c72464, g_usPixelShader_02c7269c);
    g_kShaders_05bb5b00.m_akPairs[12].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726a0);
    g_kShaders_05bb5b00.m_akPairs[13].Set(g_usVertexShader_02c72464, g_usPixelShader_02c726a0);
    g_kShaders_05bb5b00.m_akPairs[14].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726a4);
    g_kShaders_05bb5b00.m_akPairs[15].Set(g_usVertexShader_02c72464, g_usPixelShader_02c726a4);
    g_kShaders_05bb5b00.m_akPairs[16].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726a8);
    g_kShaders_05bb5b00.m_akPairs[17].Set(g_usVertexShader_02c72464, g_usPixelShader_02c726a8);
    g_kShaders_05bb5b00.m_akPairs[18].Set(g_usVertexShader_02c7247c, g_usPixelShader_02c72514);
    g_kShaders_05bb5b00.m_akPairs[19].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72514);
    g_kShaders_05bb5b00.m_akPairs[20].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72588);
    g_kShaders_05bb5b00.m_akPairs[21].Set(g_usVertexShader_02c72464, g_usPixelShader_02c72588);
    g_kShaders_05bb5b00.m_akPairs[22].Set(g_usVertexShader_02c72484, g_usPixelShader_02c7258c);
    g_kShaders_05bb5b00.m_akPairs[23].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7258c);
    g_kShaders_05bb5b00.m_akPairs[24].Set(g_usVertexShader_02c72484, g_usPixelShader_02c72590);
    g_kShaders_05bb5b00.m_akPairs[25].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72590);
    g_kShaders_05bb5b00.m_iPairs = 26;
    g_kShaders_05bb6020.m_akPairs[0].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726ac);
    g_kShaders_05bb6020.Create(0x790);
    g_kShaders_05bb6020.m_akPairs[1].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726ac);
    g_kShaders_05bb6020.m_akPairs[2].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726b0);
    g_kShaders_05bb6020.m_akPairs[3].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726b0);
    g_kShaders_05bb6020.m_akPairs[4].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c72514);
    g_kShaders_05bb6020.m_akPairs[5].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c72514);
    g_kShaders_05bb6020.m_akPairs[6].Set(g_usVertexShader_02c724dc, g_usPixelShader_02c72518);
    g_kShaders_05bb6020.m_akPairs[7].Set(g_usVertexShader_02c724e0, g_usPixelShader_02c72518);
    g_kShaders_05bb6020.m_akPairs[8].Set(g_usVertexShader_02c724e4, g_usPixelShader_02c7251c);
    g_kShaders_05bb6020.m_akPairs[9].Set(g_usVertexShader_02c724e8, g_usPixelShader_02c7251c);
    g_kShaders_05bb6020.m_akPairs[10].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726b4);
    g_kShaders_05bb6020.m_akPairs[11].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726b4);
    g_kShaders_05bb6020.m_akPairs[12].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726b8);
    g_kShaders_05bb6020.m_akPairs[13].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726b8);
    g_kShaders_05bb6020.m_akPairs[14].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726bc);
    g_kShaders_05bb6020.m_akPairs[15].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726bc);
    g_kShaders_05bb6020.m_akPairs[16].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c726c0);
    g_kShaders_05bb6020.m_akPairs[17].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c726c0);
    g_kShaders_05bb6020.m_akPairs[18].Set(g_usVertexShader_02c724d4, g_usPixelShader_02c72514);
    g_kShaders_05bb6020.m_akPairs[19].Set(g_usVertexShader_02c724d8, g_usPixelShader_02c72514);
    g_kShaders_05bb6020.m_iPairs = 20;
    g_kShaders_05bb6540.m_akPairs[0].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726c4);
    g_kShaders_05bb6540.Create(0x790);
    g_kShaders_05bb6540.m_akPairs[1].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726c4);
    g_kShaders_05bb6540.m_akPairs[2].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726c8);
    g_kShaders_05bb6540.m_akPairs[3].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726c8);
    g_kShaders_05bb6540.m_akPairs[4].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c72514);
    g_kShaders_05bb6540.m_akPairs[5].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c72514);
    g_kShaders_05bb6540.m_akPairs[6].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726cc);
    g_kShaders_05bb6540.m_akPairs[7].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726cc);
    g_kShaders_05bb6540.m_akPairs[8].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726d0);
    g_kShaders_05bb6540.m_akPairs[9].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726d0);
    g_kShaders_05bb6540.m_akPairs[10].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726d4);
    g_kShaders_05bb6540.m_akPairs[11].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726d4);
    g_kShaders_05bb6540.m_akPairs[12].Set(g_usVertexShader_02c724f0, g_usPixelShader_02c726d8);
    g_kShaders_05bb6540.m_akPairs[13].Set(g_usVertexShader_02c724ec, g_usPixelShader_02c726d8);
    g_kShaders_05bb6540.m_iPairs = 14;
    g_kShaders_05bb6a60.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726dc);
    g_kShaders_05bb6a60.Create(0xc80);
    g_kShaders_05bb6a60.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e0);
    g_kShaders_05bb6a60.m_akPairs[2].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb6a60.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb6a60.m_akPairs[4].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb6a60.m_akPairs[5].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb6a60.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e4);
    g_kShaders_05bb6a60.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e8);
    g_kShaders_05bb6a60.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726ec);
    g_kShaders_05bb6a60.m_akPairs[9].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb6a60.m_akPairs[10].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb6a60.m_akPairs[11].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb6a60.m_iPairs = 12;
    g_kShaders_05bb6f80.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726f0);
    g_kShaders_05bb6f80.Create(0xc80);
    g_kShaders_05bb6f80.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726f4);
    g_kShaders_05bb6f80.m_akPairs[2].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb6f80.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb6f80.m_akPairs[4].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb6f80.m_akPairs[5].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb6f80.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e4);
    g_kShaders_05bb6f80.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e8);
    g_kShaders_05bb6f80.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726ec);
    g_kShaders_05bb6f80.m_akPairs[9].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb6f80.m_akPairs[10].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb6f80.m_akPairs[11].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb6f80.m_iPairs = 12;
    g_kShaders_05bb74a0.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726f8);
    g_kShaders_05bb74a0.Create(0xc80);
    g_kShaders_05bb74a0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726fc);
    g_kShaders_05bb74a0.m_akPairs[2].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb74a0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb74a0.m_akPairs[4].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb74a0.m_akPairs[5].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb74a0.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e4);
    g_kShaders_05bb74a0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726e8);
    g_kShaders_05bb74a0.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c726ec);
    g_kShaders_05bb74a0.m_akPairs[9].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb74a0.m_akPairs[10].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72700);
    g_kShaders_05bb74a0.m_akPairs[11].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72704);
    g_kShaders_05bb74a0.m_akPairs[12].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb74a0.m_akPairs[13].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb74a0.m_iPairs = 14;
    g_kShaders_05bb79c0.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72708);
    g_kShaders_05bb79c0.Create(0xc80);
    g_kShaders_05bb79c0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7270c);
    g_kShaders_05bb79c0.m_akPairs[2].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb79c0.m_akPairs[3].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb79c0.m_akPairs[4].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72710);
    g_kShaders_05bb79c0.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72714);
    g_kShaders_05bb79c0.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72718);
    g_kShaders_05bb79c0.m_akPairs[7].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb79c0.m_akPairs[8].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb79c0.m_akPairs[9].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb79c0.m_iPairs = 10;
    g_kShaders_05bb7ee0.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7271c);
    g_kShaders_05bb7ee0.Create(0xc80);
    g_kShaders_05bb7ee0.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72720);
    g_kShaders_05bb7ee0.m_akPairs[2].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb7ee0.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb7ee0.m_akPairs[4].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72540);
    g_kShaders_05bb7ee0.m_akPairs[5].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72544);
    g_kShaders_05bb7ee0.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72724);
    g_kShaders_05bb7ee0.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72728);
    g_kShaders_05bb7ee0.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7272c);
    g_kShaders_05bb7ee0.m_akPairs[9].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72558);
    g_kShaders_05bb7ee0.m_akPairs[10].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7255c);
    g_kShaders_05bb7ee0.m_akPairs[11].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72560);
    g_kShaders_05bb7ee0.m_iPairs = 12;
    g_kShaders_05bb8400.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72730);
    g_kShaders_05bb8400.Create(0xc80);
    g_kShaders_05bb8400.m_akPairs[1].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72734);
    g_kShaders_05bb8400.m_akPairs[2].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72510);
    g_kShaders_05bb8400.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72514);
    g_kShaders_05bb8400.m_akPairs[4].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c7256c);
    g_kShaders_05bb8400.m_akPairs[5].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72570);
    g_kShaders_05bb8400.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72738);
    g_kShaders_05bb8400.m_akPairs[7].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7273c);
    g_kShaders_05bb8400.m_akPairs[8].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72740);
    g_kShaders_05bb8400.m_akPairs[9].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72584);
    g_kShaders_05bb8400.m_akPairs[10].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72588);
    g_kShaders_05bb8400.m_akPairs[11].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7258c);
    g_kShaders_05bb8400.m_akPairs[12].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72590);
    g_kShaders_05bb8400.m_iPairs = 13;
    g_kShaders_05bb8920.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72744);
    g_kShaders_05bb8920.Create(0xc80);
    g_kShaders_05bb8920.m_akPairs[1].Set(g_usVertexShader_02c7246c, g_usPixelShader_02c72518);
    g_kShaders_05bb8920.m_akPairs[2].Set(g_usVertexShader_02c72474, g_usPixelShader_02c7251c);
    g_kShaders_05bb8920.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72748);
    g_kShaders_05bb8920.m_akPairs[4].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7274c);
    g_kShaders_05bb8920.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72750);
    g_kShaders_05bb8920.m_akPairs[6].Set(g_usVertexShader_02c72480, g_usPixelShader_02c725dc);
    g_kShaders_05bb8920.m_akPairs[7].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72530);
    g_kShaders_05bb8920.m_akPairs[8].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72534);
    g_kShaders_05bb8920.m_iPairs = 9;
    g_kShaders_05bb8e40.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72754);
    g_kShaders_05bb8e40.Create(0xc80);
    g_kShaders_05bb8e40.m_akPairs[1].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c72540);
    g_kShaders_05bb8e40.m_akPairs[2].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72544);
    g_kShaders_05bb8e40.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72758);
    g_kShaders_05bb8e40.m_akPairs[4].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7275c);
    g_kShaders_05bb8e40.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72760);
    g_kShaders_05bb8e40.m_akPairs[6].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72558);
    g_kShaders_05bb8e40.m_akPairs[7].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7255c);
    g_kShaders_05bb8e40.m_akPairs[8].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72560);
    g_kShaders_05bb8e40.m_iPairs = 9;
    g_kShaders_05bb9360.m_akPairs[0].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72764);
    g_kShaders_05bb9360.Create(0xc80);
    g_kShaders_05bb9360.m_akPairs[1].Set(g_usVertexShader_02c7248c, g_usPixelShader_02c7256c);
    g_kShaders_05bb9360.m_akPairs[2].Set(g_usVertexShader_02c72474, g_usPixelShader_02c72570);
    g_kShaders_05bb9360.m_akPairs[3].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72768);
    g_kShaders_05bb9360.m_akPairs[4].Set(g_usVertexShader_02c72468, g_usPixelShader_02c7276c);
    g_kShaders_05bb9360.m_akPairs[5].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72770);
    g_kShaders_05bb9360.m_akPairs[6].Set(g_usVertexShader_02c72468, g_usPixelShader_02c72588);
    g_kShaders_05bb9360.m_akPairs[7].Set(g_usVertexShader_02c72480, g_usPixelShader_02c72584);
    g_kShaders_05bb9360.m_akPairs[8].Set(g_usVertexShader_02c72488, g_usPixelShader_02c7258c);
    g_kShaders_05bb9360.m_akPairs[9].Set(g_usVertexShader_02c72488, g_usPixelShader_02c72590);
    g_kShaders_05bb9360.m_iPairs = 10;
    g_kShaders_05bb9880.m_akPairs[0].Set(g_usVertexShader_02c724f4, g_usPixelShader_02c72774);
    g_kShaders_05bb9880.Create(0x40);
    g_kShaders_05bb9880.m_akPairs[1].Set(g_usVertexShader_02c724f4, g_usPixelShader_02c72778);
    g_kShaders_05bb9880.m_akPairs[2].Set(g_usVertexShader_02c724f4, g_usPixelShader_02c7277c);
    g_kShaders_05bb9880.m_iPairs = 3;
    g_kShaders_05bb9da0.m_akPairs[0].Set(g_usVertexShader_02c724f8, g_usPixelShader_02c72780);
    g_kShaders_05bb9da0.m_akPairs[1].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c72700);
    g_kShaders_05bb9da0.m_akPairs[2].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c72784);
    g_kShaders_05bb9da0.m_akPairs[3].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c72788);
    g_kShaders_05bb9da0.m_akPairs[4].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c7278c);
    g_kShaders_05bb9da0.m_akPairs[5].Set(g_usVertexShader_02c72500, g_usPixelShader_02c72790);
    g_kShaders_05bb9da0.m_akPairs[6].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c725dc);
    g_kShaders_05bb9da0.m_akPairs[7].Set(g_usVertexShader_02c72500, g_usPixelShader_02c72794);
    g_kShaders_05bb9da0.m_akPairs[8].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c72798);
    g_kShaders_05bb9da0.m_akPairs[9].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c7279c);
    g_kShaders_05bb9da0.m_akPairs[10].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c727a0);
    g_kShaders_05bb9da0.m_akPairs[11].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c727a4);
    g_kShaders_05bb9da0.m_akPairs[12].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c727a8);
    g_kShaders_05bb9da0.m_akPairs[13].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c727ac);
    g_kShaders_05bb9da0.m_akPairs[14].Set(g_usVertexShader_02c724fc, g_usPixelShader_02c727b0);
    g_kShaders_05bb9da0.m_iPairs = 15;
    g_kShaders_05bba2c0.m_akPairs[0].Set(g_usVertexShader_02c72504, g_usPixelShader_02c727b4);
    g_kShaders_05bba2c0.Create(0x50);
    g_kShaders_05bba2c0.m_iPairs = 1;
    g_kShaders_05bba7e0.m_akPairs[0].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727c8);
    g_kShaders_05bba7e0.Create(0x40);
    g_kShaders_05bba7e0.m_akPairs[1].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727cc);
    g_kShaders_05bba7e0.m_iPairs = 2;
    g_kShaders_05bbad00.m_akPairs[0].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727d0);
    g_kShaders_05bbad00.Create(0x40);
    g_kShaders_05bbad00.m_akPairs[1].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727d4);
    g_kShaders_05bbad00.m_iPairs = 2;
    g_kShaders_05bbb220.m_akPairs[0].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727d8);
    g_kShaders_05bbb220.Create(0x40);
    g_kShaders_05bbb220.m_akPairs[1].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727dc);
    g_kShaders_05bbb220.m_iPairs = 2;
    g_kShaders_05bbb740.m_akPairs[0].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727e0);
    g_kShaders_05bbb740.Create(0x40);
    g_kShaders_05bbb740.m_akPairs[1].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727e4);
    g_kShaders_05bbb740.m_akPairs[2].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727e8);
    g_kShaders_05bbb740.m_akPairs[3].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727e8);
    g_kShaders_05bbb740.m_iPairs = 4;
    g_kShaders_05bbbc60.m_akPairs[0].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727ec);
    g_kShaders_05bbbc60.Create(0x40);
    g_kShaders_05bbbc60.m_akPairs[1].Set(g_usVertexShader_02c727c4, g_usPixelShader_02c727f0);
    g_kShaders_05bbbc60.m_iPairs = 2;
    g_kShaders_05bbc180.m_akPairs[0].Set(g_usVertexShader_02c72800, g_usPixelShader_02c72804);
    g_kShaders_05bbc180.m_iPairs = 1;
    g_kShaders_05bbc6a0.m_akPairs[0].Set(g_usVertexShader_02c72814, g_usPixelShader_02c72818);
    g_kShaders_05bbc6a0.Create(0x10);
    g_kShaders_05bbc6a0.m_akPairs[1].Set(g_usVertexShader_02c72814, g_usPixelShader_02c7281c);
    g_kShaders_05bbc6a0.m_akPairs[2].Set(g_usVertexShader_02c72814, g_usPixelShader_02c72820);
    g_kShaders_05bbc6a0.m_akPairs[3].Set(g_usVertexShader_02c72814, g_usPixelShader_02c72824);
    g_kShaders_05bbc6a0.m_akPairs[4].Set(g_usVertexShader_02c72814, g_usPixelShader_02c72828);
    g_kShaders_05bbc6a0.m_iPairs = 5;
    g_kShaders_05bbcbc0.m_akPairs[0].Set(g_usVertexShader_02c72838, g_usPixelShader_02c7283c);
    g_kShaders_05bbcbc0.Create(0x40);
    g_kShaders_05bbcbc0.m_iPairs = 1;
    g_kShaders_05bbd0e0.m_akPairs[0].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c72854);
    g_kShaders_05bbd0e0.Create(0x90);
    g_kShaders_05bbd0e0.m_akPairs[1].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c72858);
    g_kShaders_05bbd0e0.m_akPairs[2].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c7285c);
    g_kShaders_05bbd0e0.m_akPairs[3].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c72860);
    g_kShaders_05bbd0e0.m_akPairs[4].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c72864);
    g_kShaders_05bbd0e0.m_akPairs[5].Set(g_usVertexShader_02c7284c, g_usPixelShader_02c72868);
    g_kShaders_05bbd0e0.m_akPairs[6].Set(g_usVertexShader_02c72850, g_usPixelShader_02c72854);
    g_kShaders_05bbd0e0.m_akPairs[7].Set(g_usVertexShader_02c72850, g_usPixelShader_02c72858);
    g_kShaders_05bbd0e0.m_akPairs[8].Set(g_usVertexShader_02c72850, g_usPixelShader_02c7285c);
    g_kShaders_05bbd0e0.m_iPairs = 9;
    g_kShaders_05bbd600.m_akPairs[0].Set(g_usVertexShader_02c72878, g_usPixelShader_02c7287c);
    g_kShaders_05bbd600.m_akPairs[1].Set(g_usVertexShader_02c72878, g_usPixelShader_02c72880);
    g_kShaders_05bbd600.m_akPairs[2].Set(g_usVertexShader_02c72878, g_usPixelShader_02c72884);
    g_kShaders_05bbd600.m_iPairs = 3;
    g_kShaders_05bbdb20.m_akPairs[0].Set(g_usVertexShader_02c72894, g_usPixelShader_02c7289c);
    g_kShaders_05bbdb20.m_akPairs[1].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728a0);
    g_kShaders_05bbdb20.m_iPairs = 2;
    g_kShaders_05bbe040.m_akPairs[0].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728a4);
    g_kShaders_05bbe040.m_akPairs[1].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728a8);
    g_kShaders_05bbe040.m_iPairs = 2;
    g_kShaders_05bbe560.m_akPairs[0].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728ac);
    g_kShaders_05bbe560.m_akPairs[1].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728b0);
    g_kShaders_05bbe560.m_iPairs = 2;
    g_kShaders_05bbea80.m_akPairs[0].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728b4);
    g_kShaders_05bbea80.m_akPairs[1].Set(g_usVertexShader_02c72894, g_usPixelShader_02c728b8);
    g_kShaders_05bbea80.m_iPairs = 2;
    g_kShaders_05bbefa0.m_akPairs[0].Set(g_usVertexShader_02c72898, g_usPixelShader_02c728bc);
    g_kShaders_05bbefa0.m_akPairs[1].Set(g_usVertexShader_02c72898, g_usPixelShader_02c728c0);
    g_kShaders_05bbefa0.m_iPairs = 2;
    g_kShaders_05bbf4c0.m_akPairs[0].Set(g_usVertexShader_02c728d0, g_usPixelShader_02c728f0);
    g_kShaders_05bbf4c0.Create(0x40);
    g_kShaders_05bbf4c0.m_akPairs[1].Set(g_usVertexShader_02c728d4, g_usPixelShader_02c728f4);
    g_kShaders_05bbf4c0.m_iPairs = 2;
    g_kShaders_05bbf9e0.m_akPairs[0].Set(g_usVertexShader_02c728d8, g_usPixelShader_02c728f8);
    g_kShaders_05bbf9e0.Create(0x90);
    g_kShaders_05bbf9e0.m_akPairs[1].Set(g_usVertexShader_02c728dc, g_usPixelShader_02c728fc);
    g_kShaders_05bbf9e0.m_iPairs = 2;
    g_kShaders_05bbff00.m_akPairs[0].Set(g_usVertexShader_02c728e0, g_usPixelShader_02c72900);
    g_kShaders_05bbff00.Create(0x600);
    g_kShaders_05bbff00.m_akPairs[1].Set(g_usVertexShader_02c728e0, g_usPixelShader_02c72904);
    g_kShaders_05bbff00.m_akPairs[2].Set(g_usVertexShader_02c728e0, g_usPixelShader_02c72908);
    g_kShaders_05bbff00.m_akPairs[3].Set(g_usVertexShader_02c728e4, g_usPixelShader_02c7290c);
    g_kShaders_05bbff00.m_akPairs[4].Set(g_usVertexShader_02c728e8, g_usPixelShader_02c72910);
    g_kShaders_05bbff00.m_iPairs = 5;
    g_kShaders_05bc0420.m_akPairs[0].Set(g_usVertexShader_02c728ec, g_usPixelShader_02c72914);
    g_kShaders_05bc0420.Create(0xc50);
    g_kShaders_05bc0420.m_iPairs = 1;
    g_kShaders_05bc0940.m_akPairs[0].Set(g_usVertexShader_02c72924, g_usPixelShader_02c7292c);
    g_kShaders_05bc0940.Create(0x60);
    g_kShaders_05bc0940.m_iPairs = 1;
    g_kShaders_05bc0e60.m_akPairs[0].Set(g_usVertexShader_02c72928, g_usPixelShader_02c72930);
    g_kShaders_05bc0e60.Create(0x620);
    g_kShaders_05bc0e60.m_iPairs = 1;
    g_kShaders_05bc1380.m_akPairs[0].Set(g_usVertexShader_02c72924, g_usPixelShader_02c72934);
    g_kShaders_05bc1380.Create(0x60);
    g_kShaders_05bc1380.m_akPairs[1].Set(g_usVertexShader_02c72924, g_usPixelShader_02c72938);
    g_kShaders_05bc1380.m_akPairs[2].Set(g_usVertexShader_02c72924, g_usPixelShader_02c7293c);
    g_kShaders_05bc1380.m_akPairs[3].Set(g_usVertexShader_02c72924, g_usPixelShader_02c72940);
    g_kShaders_05bc1380.m_akPairs[4].Set(g_usVertexShader_02c72924, g_usPixelShader_02c72944);
    g_kShaders_05bc1380.m_akPairs[5].Set(g_usVertexShader_02c72924, g_usPixelShader_02c72948);
    g_kShaders_05bc1380.m_iPairs = 6;
    g_kShaders_05bc18a0.m_akPairs[0].Set(g_usVertexShader_02c72928, g_usPixelShader_02c7294c);
    g_kShaders_05bc18a0.Create(0x620);
    g_kShaders_05bc18a0.m_akPairs[1].Set(g_usVertexShader_02c72928, g_usPixelShader_02c72950);
    g_kShaders_05bc18a0.m_akPairs[2].Set(g_usVertexShader_02c72928, g_usPixelShader_02c72954);
    g_kShaders_05bc18a0.m_akPairs[3].Set(g_usVertexShader_02c72928, g_usPixelShader_02c72958);
    g_kShaders_05bc18a0.m_akPairs[4].Set(g_usVertexShader_02c72928, g_usPixelShader_02c7295c);
    g_kShaders_05bc18a0.m_akPairs[5].Set(g_usVertexShader_02c72928, g_usPixelShader_02c72948);
    g_kShaders_05bc18a0.m_iPairs = 6;
    g_kShaders_05bc1dc0.m_akPairs[0].Set(g_usVertexShader_02c7296c, g_usPixelShader_02c72974);
    g_kShaders_05bc1dc0.Create(0x160);
    g_kShaders_05bc1dc0.m_akPairs[1].Set(g_usVertexShader_02c7296c, g_usPixelShader_02c72978);
    g_kShaders_05bc1dc0.m_akPairs[2].Set(g_usVertexShader_02c72970, g_usPixelShader_02c72974);
    g_kShaders_05bc1dc0.m_iPairs = 3;
    g_kShaders_05bc22e0.m_akPairs[0].Set(g_usVertexShader_02c72988, g_usPixelShader_02c7298c);
    g_kShaders_05bc22e0.m_iPairs = 1;
    g_kShaders_05bc2800.m_akPairs[0].Set(g_usVertexShader_02c7299c, g_usPixelShader_02c729a0);
    g_kShaders_05bc2800.Create(0x30);
    g_kShaders_05bc2800.m_iPairs = 1;
    g_kShaders_05bc2d20.m_akPairs[0].Set(g_usVertexShader_02c7299c, g_usPixelShader_02c729a0);
    g_kShaders_05bc2d20.Create(0x30);
    g_kShaders_05bc2d20.m_iPairs = 1;
    g_kShaders_05bc3240.m_akPairs[0].Set(g_usVertexShader_02c7299c, g_usPixelShader_02c729a0);
    g_kShaders_05bc3240.Create(0x30);
    g_kShaders_05bc3240.m_iPairs = 1;
    g_kShaders_05bc3760.m_akPairs[0].Set(g_usVertexShader_02c729b0, g_usPixelShader_02c729b4);
    g_kShaders_05bc3760.Create(0x80);
    g_kShaders_05bc3760.m_akPairs[1].Set(g_usVertexShader_02c729b0, g_usPixelShader_02c729b8);
    g_kShaders_05bc3760.m_iPairs = 2;
    g_kShaders_05bc3c80.m_akPairs[0].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729cc);
    g_kShaders_05bc3c80.Create(0x90);
    g_kShaders_05bc3c80.m_akPairs[1].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729d0);
    g_kShaders_05bc3c80.m_akPairs[2].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729d4);
    g_kShaders_05bc3c80.m_akPairs[3].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729d8);
    g_kShaders_05bc3c80.m_akPairs[4].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729dc);
    g_kShaders_05bc3c80.m_akPairs[5].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729e0);
    g_kShaders_05bc3c80.m_akPairs[6].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729e4);
    g_kShaders_05bc3c80.m_akPairs[7].Set(g_usVertexShader_02c729c8, g_usPixelShader_02c729e8);
    g_kShaders_05bc3c80.m_iPairs = 8;
    g_kShaders_05bc41a0.m_akPairs[0].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a04);
    g_kShaders_05bc41a0.Create(0xf0);
    g_kShaders_05bc41a0.m_akPairs[1].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a08);
    g_kShaders_05bc41a0.m_akPairs[2].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a0c);
    g_kShaders_05bc41a0.m_akPairs[3].Set(g_usVertexShader_02c729fc, g_usPixelShader_02c72a10);
    g_kShaders_05bc41a0.m_akPairs[4].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a14);
    g_kShaders_05bc41a0.m_akPairs[5].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a18);
    g_kShaders_05bc41a0.m_akPairs[6].Set(g_usVertexShader_02c729f8, g_usPixelShader_02c72a1c);
    g_kShaders_05bc41a0.m_akPairs[7].Set(g_usVertexShader_02c729fc, g_usPixelShader_02c72a20);
    g_kShaders_05bc41a0.m_akPairs[8].Set(g_usVertexShader_02c72a00, g_usPixelShader_02c72a04);
    g_kShaders_05bc41a0.m_iPairs = 9;
    g_kShaders_05bc46c0.m_akPairs[0].Set(g_usVertexShader_02c72a30, g_usPixelShader_02c72a48);
    g_kShaders_05bc46c0.Create(0x20);
    g_kShaders_05bc46c0.m_akPairs[1].Set(g_usVertexShader_02c72a30, g_usPixelShader_02c72a4c);
    g_kShaders_05bc46c0.m_akPairs[2].Set(g_usVertexShader_02c72a30, g_usPixelShader_02c72a50);
    g_kShaders_05bc46c0.m_akPairs[3].Set(g_usVertexShader_02c72a30, g_usPixelShader_02c72a54);
    g_kShaders_05bc46c0.m_akPairs[4].Set(g_usVertexShader_02c72a30, g_usPixelShader_02c72a58);
    g_kShaders_05bc46c0.m_akPairs[5].Set(g_usVertexShader_02c72a34, g_usPixelShader_02c72a5c);
    g_kShaders_05bc46c0.m_akPairs[6].Set(g_usVertexShader_02c72a34, g_usPixelShader_02c72a60);
    g_kShaders_05bc46c0.m_akPairs[7].Set(g_usVertexShader_02c72a38, g_usPixelShader_02c72a64);
    g_kShaders_05bc46c0.m_akPairs[8].Set(g_usVertexShader_02c72a3c, g_usPixelShader_02c72a68);
    g_kShaders_05bc46c0.m_akPairs[9].Set(g_usVertexShader_02c72a40, g_usPixelShader_02c72a6c);
    g_kShaders_05bc46c0.m_akPairs[10].Set(g_usVertexShader_02c72a44, g_usPixelShader_02c72a70);
    g_kShaders_05bc46c0.m_iPairs = 11;
    g_kShaders_05bc4be0.m_akPairs[0].Set(g_usVertexShader_02c72a80, g_usPixelShader_02c72a88);
    g_kShaders_05bc4be0.Create(0xe0);
    g_kShaders_05bc4be0.m_akPairs[1].Set(g_usVertexShader_02c72a80, g_usPixelShader_02c72a8c);
    g_kShaders_05bc4be0.m_akPairs[2].Set(g_usVertexShader_02c72a84, g_usPixelShader_02c72a90);
    g_kShaders_05bc4be0.m_akPairs[3].Set(g_usVertexShader_02c72a80, g_usPixelShader_02c72a94);
    g_kShaders_05bc4be0.m_akPairs[4].Set(g_usVertexShader_02c72a80, g_usPixelShader_02c72a98);
    g_kShaders_05bc4be0.m_akPairs[5].Set(g_usVertexShader_02c72a80, g_usPixelShader_02c72a9c);
    g_kShaders_05bc4be0.m_iPairs = 6;
    g_kShaders_05bc5100.m_akPairs[0].Set(g_usVertexShader_02c72aac, g_usPixelShader_02c72ab4);
    g_kShaders_05bc5100.Create(0x20);
    g_kShaders_05bc5100.m_akPairs[1].Set(g_usVertexShader_02c72ab0, g_usPixelShader_02c72ab8);
    g_kShaders_05bc5100.m_iPairs = 2;
    g_kShaders_05bc5620.m_akPairs[0].Set(g_usVertexShader_02c72ac8, g_usPixelShader_02c72acc);
    g_kShaders_05bc5620.Create(0x60);
    g_kShaders_05bc5620.m_iPairs = 1;
    g_kShaders_05bc5b40.m_akPairs[0].Set(g_usVertexShader_02c72adc, g_usPixelShader_02c72ae0);
    g_kShaders_05bc5b40.m_akPairs[1].Set(g_usVertexShader_02c72adc, g_usPixelShader_02c72ae4);
    g_kShaders_05bc5b40.m_iPairs = 2;
    g_kShaders_05bc6060.m_akPairs[0].Set(g_usVertexShader_02c72af4, g_usPixelShader_02c72af8);
    g_kShaders_05bc6060.Create(0x50);
    g_kShaders_05bc6060.m_iPairs = 1;
    g_kShaders_05bc6580.m_akPairs[0].Set(g_usVertexShader_02c72b08, g_usPixelShader_02c72b0c);
    g_kShaders_05bc6580.Create(0x850);
    g_kShaders_05bc6580.m_iPairs = 1;
    g_kShaders_05bc6aa0.m_akPairs[0].Set(g_usVertexShader_02c72b1c, g_usPixelShader_02c72b48, g_usHullShader_02c72b84,
                                         g_usDomainShader_02c72b90);
    g_kShaders_05bc6aa0.Create(0x70);
    g_kShaders_05bc6aa0.m_akPairs[1].Set(g_usVertexShader_02c72b1c, g_usPixelShader_02c72b4c, g_usHullShader_02c72b84,
                                         g_usDomainShader_02c72b90);
    g_kShaders_05bc6aa0.m_akPairs[2].Set(g_usVertexShader_02c72b1c, g_usPixelShader_02c72b50, g_usHullShader_02c72b88,
                                         g_usDomainShader_02c72b90);
    g_kShaders_05bc6aa0.m_akPairs[3].Set(g_usVertexShader_02c72b20, g_usPixelShader_02c72b48);
    g_kShaders_05bc6aa0.m_akPairs[4].Set(g_usVertexShader_02c72b20, g_usPixelShader_02c72b4c);
    g_kShaders_05bc6aa0.m_akPairs[5].Set(g_usVertexShader_02c72b20, g_usPixelShader_02c72b50);
    g_kShaders_05bc6aa0.m_akPairs[6].Set(g_usVertexShader_02c72b24, g_usPixelShader_02c72b4c);
    g_kShaders_05bc6aa0.m_akPairs[7].Set(g_usVertexShader_02c72b24, g_usPixelShader_02c72b50);
    g_kShaders_05bc6aa0.m_iPairs = 8;
    g_kShaders_05bc6fc0.m_akPairs[0].Set(g_usVertexShader_02c72b28, g_usPixelShader_02c72b54);
    g_kShaders_05bc6fc0.m_iPairs = 1;
    g_kShaders_05bc74e0.m_akPairs[0].Set(g_usVertexShader_02c72b2c, g_usPixelShader_02c72b58);
    g_kShaders_05bc74e0.m_akPairs[1].Set(g_usVertexShader_02c72b2c, g_usPixelShader_02c72b5c);
    g_kShaders_05bc74e0.m_iPairs = 2;
    g_kShaders_05bc7a00.m_akPairs[0].Set(g_usVertexShader_02c72b30, g_usPixelShader_02c72b60);
    g_kShaders_05bc7a00.Create(0x4c0);
    g_kShaders_05bc7a00.m_akPairs[1].Set(g_usVertexShader_02c72b34, g_usPixelShader_02c72b64);
    g_kShaders_05bc7a00.m_akPairs[2].Set(g_usVertexShader_02c72b30, g_usPixelShader_02c72b64);
    g_kShaders_05bc7a00.m_akPairs[3].Set(g_usVertexShader_02c72b38, g_usPixelShader_02c72b68);
    g_kShaders_05bc7a00.m_akPairs[4].Set(g_usVertexShader_02c72b28, g_usPixelShader_02c72b6c);
    g_kShaders_05bc7a00.m_iPairs = 5;
    g_kShaders_05bc7f20.m_akPairs[0].Set(g_usVertexShader_02c72b3c, g_usPixelShader_02c72b70);
    g_kShaders_05bc7f20.Create(0x50);
    g_kShaders_05bc7f20.m_akPairs[1].Set(g_usVertexShader_02c72b40, g_usPixelShader_02c72b74);
    g_kShaders_05bc7f20.m_iPairs = 2;
    g_kShaders_05bc8440.m_akPairs[0].Set(g_usVertexShader_02c72b44, g_usPixelShader_02c72b78);
    g_kShaders_05bc8440.Create(0x70);
    g_kShaders_05bc8440.m_akPairs[1].Set(g_usVertexShader_02c72b44, g_usPixelShader_02c72b7c);
    g_kShaders_05bc8440.m_iPairs = 2;
    g_kShaders_05bc8960.m_akPairs[0].Set(g_usVertexShader_02c72b98, g_usPixelShader_02c72b9c);
    g_kShaders_05bc8960.m_iPairs = 1;
    g_kShaders_05bc8e80.m_akPairs[0].Set(g_usVertexShader_02c72bac, g_usPixelShader_02c72bb0);
    g_kShaders_05bc8e80.Create(0x30);
    g_kShaders_05bc8e80.m_akPairs[1].Set(g_usVertexShader_02c72bac, g_usPixelShader_02c72bb4);
    g_kShaders_05bc8e80.m_iPairs = 2;
    g_kShaders_05bc93a0.m_akPairs[0].Set(g_usVertexShader_02c72bc4, g_usPixelShader_02c72bcc);
    g_kShaders_05bc93a0.Create(0x40);
    g_kShaders_05bc93a0.m_iPairs = 1;
    g_kShaders_05bc98c0.m_akPairs[0].Set(g_usVertexShader_02c72bc8, g_usPixelShader_02c72bd0);
    g_kShaders_05bc98c0.Create(0x800);
    g_kShaders_05bc98c0.m_iPairs = 1;
    g_kShaders_05bc9de0.m_akPairs[0].Set(g_usVertexShader_02c72be0, g_usPixelShader_02c72bf4);
    g_kShaders_05bc9de0.Create(0x50);
    g_kShaders_05bc9de0.m_iPairs = 1;
    g_kShaders_05bca300.m_akPairs[0].Set(g_usVertexShader_02c72be4, g_usPixelShader_02c72bf8);
    g_kShaders_05bca300.Create(0x620);
    g_kShaders_05bca300.m_iPairs = 1;
    g_kShaders_05bca820.m_akPairs[0].Set(g_usVertexShader_02c72be0, g_usPixelShader_02c72bfc);
    g_kShaders_05bca820.Create(0x50);
    g_kShaders_05bca820.m_iPairs = 1;
    g_kShaders_05bcad40.m_akPairs[0].Set(g_usVertexShader_02c72be4, g_usPixelShader_02c72c00);
    g_kShaders_05bcad40.Create(0x620);
    g_kShaders_05bcad40.m_iPairs = 1;
    g_kShaders_05bcb260.m_akPairs[0].Set(g_usVertexShader_02c72be0, g_usPixelShader_02c72c04);
    g_kShaders_05bcb260.Create(0x50);
    g_kShaders_05bcb260.m_akPairs[1].Set(g_usVertexShader_02c72be8, g_usPixelShader_02c72c08);
    g_kShaders_05bcb260.m_iPairs = 2;
    g_kShaders_05bcb780.m_akPairs[0].Set(g_usVertexShader_02c72be0, g_usPixelShader_02c72c0c);
    g_kShaders_05bcb780.Create(0x50);
    g_kShaders_05bcb780.m_akPairs[1].Set(g_usVertexShader_02c72be8, g_usPixelShader_02c72c10);
    g_kShaders_05bcb780.m_iPairs = 2;
    g_kShaders_05bcbca0.m_akPairs[0].Set(g_usVertexShader_02c72bec, g_usPixelShader_02c72c14);
    g_kShaders_05bcbca0.m_akPairs[1].Set(g_usVertexShader_02c72bf0, g_usPixelShader_02c72c18);
    g_kShaders_05bcbca0.m_iPairs = 2;
    g_kShaders_05bcc1c0.m_akPairs[0].Set(g_usVertexShader_02c72bec, g_usPixelShader_02c72c1c);
    g_kShaders_05bcc1c0.m_akPairs[1].Set(g_usVertexShader_02c72bf0, g_usPixelShader_02c72c20);
    g_kShaders_05bcc1c0.m_iPairs = 2;
    g_kShaders_05bcc6e0.m_akPairs[0].Set(g_usVertexShader_02c72c30, g_usPixelShader_02c72c38);
    g_kShaders_05bcc6e0.Create(0x80);
    g_kShaders_05bcc6e0.m_akPairs[1].Set(g_usVertexShader_02c72c34, g_usPixelShader_02c72c3c);
    g_kShaders_05bcc6e0.m_akPairs[2].Set(g_usVertexShader_02c72c30, g_usPixelShader_02c72c40);
    g_kShaders_05bcc6e0.m_akPairs[3].Set(g_usVertexShader_02c72c30, g_usPixelShader_02c72c44);
    g_kShaders_05bcc6e0.m_akPairs[4].Set(g_usVertexShader_02c72c34, g_usPixelShader_02c72c48);
    g_kShaders_05bcc6e0.m_akPairs[5].Set(g_usVertexShader_02c72c30, g_usPixelShader_02c72c4c);
    g_kShaders_05bcc6e0.m_iPairs = 6;
    g_kShaders_05bccc00.m_akPairs[0].Set(g_usVertexShader_02c72c5c, g_usPixelShader_02c72c60);
    g_kShaders_05bccc00.Create(0xf80);
    g_kShaders_05bccc00.m_iPairs = 1;
    g_kShaders_05bcd120.m_akPairs[0].Set(g_usVertexShader_02c72c70, g_usPixelShader_02c72c74);
    g_kShaders_05bcd120.m_akPairs[1].Set(g_usVertexShader_02c72c70, g_usPixelShader_02c72c78);
    g_kShaders_05bcd120.m_akPairs[2].Set(g_usVertexShader_02c72c70, g_usPixelShader_02c72c7c);
    g_kShaders_05bcd120.m_akPairs[3].Set(g_usVertexShader_02c72c70, g_usPixelShader_02c72c80);
    g_kShaders_05bcd120.m_iPairs = 4;
    ((Shaders_0082df00*)g_pkTextures_0044d0f0)->Finish();
    ((Resources_007e6640*)g_pkTextures_0044d0f0)->m_iState = 0x5e;
}
