// c5d-cflags: +/GS- -/GL -/arch:SSE2 +/arch:SSE
// Sets the minimap up: its renderer, shader and targets, the view, the ground pictures and the buffers.
// src: GUESS (confidence: low)
class Textures_0044d0f0;
// src: GUESS (confidence: low)
class Textures_00829030
{
public:
    // src: GUESS (confidence: low) [0x0082c5e0]
    int Load(const char* szFile);
};
// src: GUESS (confidence: low)
class Renderer_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0082c6f0]
    int AddTarget(int i0, int i1, int i2, int i3, const char* szName, int i5, int i6);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class Renderer_00823180;
// src: GUESS (confidence: low)
class Shader_007f7760;
// src: GUESS (confidence: low)
struct Params_00821c40
{
    // src: GUESS (confidence: low)
    float a;
    // src: GUESS (confidence: low)
    float b;
    // src: GUESS (confidence: low)
    float c;
    // src: GUESS (confidence: low)
    float d;
    // src: GUESS (confidence: low)
    float e;
    // src: GUESS (confidence: low)
    float f;
};
// src: GUESS (confidence: low) [0x00823180]
Renderer_00823180* __stdcall CreateRenderer_00823180(int iFirst, int iSecond, int iThird, int iFourth);
// src: GUESS (confidence: low) [0x007f7760]
Shader_007f7760* MakeShader_007f7760(unsigned int uiShader, void* pMemory);
// src: GUESS (confidence: low) [0x00821be0]
int __stdcall AddParams_00821be0(const Params_00821c40* p);
// src: GUESS (confidence: low) [0x0082c280]
int __stdcall CreateDynamicVertexBuffer_0082c280(int iFormat, int iVertices, int iUsage);
// src: GUESS (confidence: low) [0x0082c390]
int __stdcall CreateFilledIndexBuffer_0082c390(int iUsage, int iIndices, const void* pData, int b32Bit, int iUnused);
// The original calls these as member functions (it sets ecx); their own files have them as plain stdcall functions.
// src: GUESS (confidence: low)
typedef Renderer_00823180* (__thiscall *CreateRenderer_005dbdf0)(Textures_0044d0f0*, int, int, int, int);
// src: GUESS (confidence: low)
typedef int (__thiscall *AddParams_005dbdf0)(Textures_0044d0f0*, const Params_00821c40*);
// src: GUESS (confidence: low)
typedef int (__thiscall *CreateVertices_005dbdf0)(Textures_0044d0f0*, int, int, int);
// src: GUESS (confidence: low)
typedef int (__thiscall *CreateIndices_005dbdf0)(Textures_0044d0f0*, int, int, const void*, int, int);
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;
// src: GUESS (confidence: low) [0x00964d80]
extern const unsigned short g_ausIndices_00964d80[48];
// src: GUESS (confidence: low)
struct Setup_005dbdf0
{
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    float m_f08;
    // src: GUESS (confidence: low)
    float m_f0c;
    // src: GUESS (confidence: low)
    float m_f10;
    // src: GUESS (confidence: low)
    float m_f14;
};
// src: GUESS (confidence: low)
class Map_005e4100
{
public:
    // src: GUESS (confidence: low) [0x005dbdf0]
    void Set(const int& iSetup);
    // src: GUESS (confidence: low)
    int m_iTarget;
    // src: GUESS (confidence: low)
    int m_iSampledTarget;
    // src: GUESS (confidence: low)
    Renderer_00823180* m_pkRenderer;
    // src: GUESS (confidence: low)
    char m_acShader[0x30];
    // src: GUESS (confidence: low)
    int m_iGrass;
    // src: GUESS (confidence: low)
    int m_iWater;
    // src: GUESS (confidence: low)
    int m_iFog;
    // src: GUESS (confidence: low)
    int m_iCulture;
    // src: GUESS (confidence: low)
    int m_iShallowWater;
    // src: GUESS (confidence: low)
    int m_iMountain;
    // src: GUESS (confidence: low)
    int m_iIce;
    // src: GUESS (confidence: low)
    char m_ac58[0x9c];
    // src: GUESS (confidence: low)
    int m_iVertices;
    // src: GUESS (confidence: low)
    int m_iIndices;
    // src: GUESS (confidence: low)
    float m_fShape;
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    int m_iView;
    // src: GUESS (confidence: low)
    int m_i10c;
    // src: GUESS (confidence: low)
    unsigned int m_ui110;
    // src: GUESS (confidence: low)
    float m_f114;
    // src: GUESS (confidence: low)
    float m_f118;
    // src: GUESS (confidence: low)
    float m_f11c;
    // src: GUESS (confidence: low)
    float m_f120;
    // src: GUESS (confidence: low)
    char m_ac124[0x1e8];
    // src: GUESS (confidence: low)
    float m_f30c;
    // src: GUESS (confidence: low)
    int m_i310;
};

// src: GUESS (confidence: low) [0x005dbdf0]
void Map_005e4100::Set(const int& iSetup)
{
    const Setup_005dbdf0& kSetup = (const Setup_005dbdf0&)iSetup;
    const unsigned int uiWidth = kSetup.m_uiWidth;
    const unsigned int uiHeight = kSetup.m_uiHeight;
    m_f118 = kSetup.m_f08;
    m_f11c = kSetup.m_f0c;
    m_f120 = kSetup.m_f10;
    m_f30c = kSetup.m_f14;
    m_pkRenderer = ((CreateRenderer_005dbdf0)CreateRenderer_00823180)(g_pkTextures_0044d0f0, 0x400, 0x20, 0x4000, 0);
    MakeShader_007f7760(0x42, m_acShader);
    m_iTarget = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->AddTarget(uiWidth, uiHeight, 1, 0x102, "Minimap", 1, 0);
    const float fWidth = (float)uiWidth;
    const float fHeight = (float)uiHeight;
    m_fShape = fWidth / fHeight;
    m_f114 = m_fShape;
    m_uiWidth = uiWidth;
    m_uiHeight = uiHeight;
    m_i10c = 0;
    m_ui110 = uiWidth;
    Params_00821c40 kView;
    kView.a = 0.0f;
    kView.b = 0.0f;
    kView.c = fWidth;
    kView.d = fHeight;
    kView.e = 0.0f;
    kView.f = 1.0f;
    m_iView = ((AddParams_005dbdf0)AddParams_00821be0)(g_pkTextures_0044d0f0, &kView);
    if (g_uiSamples_00c16534 > 1)
        m_iSampledTarget = ((Renderer_004b8280*)g_pkTextures_0044d0f0)->AddTarget(uiWidth, uiHeight, 1, 0x102,
                "Minimap_AA", g_uiSamples_00c16534, 0);
    m_iGrass = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapGrass.dds");
    m_iWater = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapWater.dds");
    m_iFog = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapFog.dds");
    m_iCulture = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapCulture.dds");
    m_iShallowWater = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapShallowWater.dds");
    m_iMountain = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapMountain.dds");
    m_iIce = ((Textures_00829030*)g_pkTextures_0044d0f0)->Load("assets\\Minimap\\MiniMapIce.dds");
    m_iVertices = ((CreateVertices_005dbdf0)CreateDynamicVertexBuffer_0082c280)(g_pkTextures_0044d0f0, 5, 0x24, 0);
    unsigned short ausIndices[3 * 48];
    for (unsigned int uiPart = 0; uiPart < 3; ++uiPart)
    {
        for (unsigned int ui = 0; ui < 48; ++ui)
            ausIndices[uiPart * 48 + ui] = (unsigned short)(g_ausIndices_00964d80[ui] + uiPart * 12);
    }
    m_iIndices = ((CreateIndices_005dbdf0)CreateFilledIndexBuffer_0082c390)(g_pkTextures_0044d0f0, 0, 3 * 48,
            ausIndices, 0, 0);
}
