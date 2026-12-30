// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets the leader scene's renderer up: the view and its corners, the shaders, the states for depth, stencil and mixing colours,
// and the textures it draws to.

// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
// src: EXE [0x0095d144]
extern const char g_szFile_0095d144[];
// src: EXE [0x0095d16c]
extern const char g_szFile_0095d16c[];

// src: GUESS (confidence: low)
struct Params_00821c40
{
    float a;  // src: GUESS (confidence: low)
    float b;  // src: GUESS (confidence: low)
    float c;  // src: GUESS (confidence: low)
    float d;  // src: GUESS (confidence: low)
    float e;  // src: GUESS (confidence: low)
    float f;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Factors_00822ea0
{
    // src: GUESS (confidence: low)
    __forceinline Factors_00822ea0(float f0, float f1, float f2,
                                   float f3) { m_af[0] = f0; m_af[1] = f1; m_af[2] = f2; m_af[3] = f3; }

    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x00821be0]
    int AddView(Params_00821c40* pkParams);
    // src: GUESS (confidence: low) [0x0082c140]
    int NewEntry_0082c140();
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode,
                                         float fDepthBias,
                                         unsigned char ucRead, unsigned char ucWrite, int i7, int i8, int i9, int i10,
                                             int i11,
                                         int i12, int i13, int i14);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode,
                                         float fDepthBias);
    // src: GUESS (confidence: low)
    __forceinline unsigned int AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget,
                                             unsigned short usHow,
                                             unsigned short usSourceAlpha, unsigned short usTargetAlpha,
                                                 unsigned short usHowAlpha,
                                             unsigned char ucWriteMask, const Factors_00822ea0& kFactors);
};
// src: GUESS (confidence: low)
class Renderer_00822f90
{
public:
    // src: GUESS (confidence: low) [0x00822f90]
    unsigned int AddRenderStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode, float fDepthBias,
                                 unsigned char ucRead, unsigned char ucWrite, int i7, int i8, int i9, int i10,
                                     int i11, int i12,
                                 int i13, int i14);
};
// src: GUESS (confidence: low)
class Renderer_00822f30
{
public:
    // src: GUESS (confidence: low) [0x00822f30]
    unsigned int AddRenderStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode, float fDepthBias);
    // src: GUESS (confidence: low) [0x00822ea0]
    unsigned int AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget, unsigned short usHow,
                               unsigned short usSourceAlpha, unsigned short usTargetAlpha, unsigned short usHowAlpha,
                               unsigned char ucWriteMask, const Factors_00822ea0& kFactors);
};
unsigned int Textures_0044d0f0::AddStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode,
                                          float fDepthBias,
    unsigned char ucRead, unsigned char ucWrite, int i7, int i8, int i9, int i10, int i11, int i12, int i13, int i14)
{
    return ((Renderer_00822f90*)this)->AddRenderStates(bDepthEnable, bDepthWrite, eDepthFunc, eCullMode, fDepthBias,
                                                       ucRead, ucWrite,
        i7, i8, i9, i10, i11, i12, i13, i14);
}
unsigned int Textures_0044d0f0::AddStates(bool bDepthEnable, bool bDepthWrite, int eDepthFunc, int eCullMode,
                                          float fDepthBias)
{
    return ((Renderer_00822f30*)this)->AddRenderStates(bDepthEnable, bDepthWrite, eDepthFunc, eCullMode, fDepthBias);
}
unsigned int Textures_0044d0f0::AddBlendState(bool bEnable, unsigned short usSource, unsigned short usTarget,
                                              unsigned short usHow,
    unsigned short usSourceAlpha, unsigned short usTargetAlpha, unsigned short usHowAlpha, unsigned char ucWriteMask,
    const Factors_00822ea0& kFactors)
{
    return ((Renderer_00822f30*)this)->AddBlendState(bEnable, usSource, usTarget, usHow, usSourceAlpha, usTargetAlpha,
                                                     usHowAlpha,
        ucWriteMask, kFactors);
}
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_0051c970;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_0051c970;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iNoStencil_00581a10;
// src: GUESS (confidence: low) [0x00c16532]
extern bool g_bLinearize_00c16532;
// src: GUESS (confidence: low) [0x00c16534]
extern unsigned int g_uiSamples_00c16534;

// src: GUESS (confidence: low)
class UnkObj_00590a30
{
public:
    // src: GUESS (confidence: low) [0x00590a30]
    void UpdateLimit_00590a30();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Square_0057a870
{
public:
    // src: GUESS (confidence: low) [0x0057a870]
    void MakeCorners();
};
// src: GUESS (confidence: low)
class Quad_00579770
{
public:
    // src: GUESS (confidence: low) [0x00579770]
    void Build();
};
// src: GUESS (confidence: low)
class Owner_00579700
{
public:
    // src: GUESS (confidence: low) [0x00579700]
    void Init(bool bReset);
};
// src: GUESS (confidence: low)
class Renderer_00583450
{
public:
    // src: GUESS (confidence: low) [0x00583450]
    void SetSkinMode(int iQuality, int iSamples);
    // src: GUESS (confidence: low) [0x005810d0]
    void MakeBuffers(int i);
};
// src: GUESS (confidence: low)
class Target_00581060
{
public:
    // src: GUESS (confidence: low) [0x00581060]
    void Open(int iMode, int iSize);
};
// src: GUESS (confidence: low)
class Scene_0057d810
{
public:
    // src: GUESS (confidence: low) [0x0057d810]
    void CreateTargets(bool bA, bool bB, bool bC, bool bLinear, int i);
};
// src: GUESS (confidence: low)
class Blur_0057e880
{
public:
    // src: GUESS (confidence: low) [0x0057e880]
    void Setup();
};
// src: GUESS (confidence: low) [0x007f66d0]
void* CreateShader_007f66d0(int iKind);
// src: GUESS (confidence: low)
class Shader_007e4e70
{
public:
    // src: GUESS (confidence: low) [0x007e4e70]
    Shader_007e4e70();
    int m_ai[0xc];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Shader_007e4f30
{
public:
    // src: GUESS (confidence: low) [0x007e4f30]
    Shader_007e4f30();
    int m_ai[0xc];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_0058b130
{
public:
    // src: GUESS (confidence: low) [0x00583d90]
    void Initialize(bool bD, bool bHigh, int iMode, int iSize, int iQuality, int iSamples, bool bA, bool bB, bool bC);
    // src: GUESS (confidence: low) [0x005797e0]
    void MakeStates_005797e0(void* pvStates, bool bHigh);

    char m_ac0000[0x1c];  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    Params_00821c40 m_kViewport;  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    char m_ac0044[0x28];  // src: GUESS (confidence: low)
    void* m_pv6c;  // src: GUESS (confidence: low)
    void* m_pv70;  // src: GUESS (confidence: low)
    char m_ac0074[0x14];  // src: GUESS (confidence: low)
    unsigned int m_ui88;  // src: GUESS (confidence: low)
    unsigned int m_ui8c;  // src: GUESS (confidence: low)
    unsigned int m_ui90;  // src: GUESS (confidence: low)
    unsigned int m_ui94;  // src: GUESS (confidence: low)
    unsigned int m_ui98;  // src: GUESS (confidence: low)
    unsigned int m_ui9c;  // src: GUESS (confidence: low)
    unsigned int m_uia0;  // src: GUESS (confidence: low)
    unsigned int m_uia4;  // src: GUESS (confidence: low)
    unsigned int m_uia8;  // src: GUESS (confidence: low)
    unsigned int m_uiac;  // src: GUESS (confidence: low)
    unsigned int m_uib0;  // src: GUESS (confidence: low)
    unsigned int m_uib4;  // src: GUESS (confidence: low)
    unsigned int m_uib8;  // src: GUESS (confidence: low)
    unsigned int m_uibc;  // src: GUESS (confidence: low)
    unsigned int m_uic0;  // src: GUESS (confidence: low)
    unsigned int m_uic4;  // src: GUESS (confidence: low)
    unsigned int m_uic8;  // src: GUESS (confidence: low)
    unsigned int m_uicc;  // src: GUESS (confidence: low)
    unsigned int m_uid0;  // src: GUESS (confidence: low)
    unsigned int m_uid4;  // src: GUESS (confidence: low)
    unsigned int m_uid8;  // src: GUESS (confidence: low)
    char m_acdc[0x5e4];  // src: GUESS (confidence: low)
    UnkObj_00590a30 m_k6c0;  // src: GUESS (confidence: low)
    char m_ac06c4[0x5900];  // src: GUESS (confidence: low)
    bool m_b5fc4;  // src: GUESS (confidence: low)
    char m_ac5fc8[0x4];  // src: GUESS (confidence: low)
    int m_i5fcc;  // src: GUESS (confidence: low)
    char m_ac5fd0[0x8];  // src: GUESS (confidence: low)
    int m_i5fd8;  // src: GUESS (confidence: low)
    char m_ac5fdc[0xfc];  // src: GUESS (confidence: low)
    Shader_007e4e70* m_pk60d8;  // src: GUESS (confidence: low)
    Shader_007e4f30* m_pk60dc;  // src: GUESS (confidence: low)
    int m_i60e0;  // src: GUESS (confidence: low)
    int m_i60e4;  // src: GUESS (confidence: low)
    int m_i60e8;  // src: GUESS (confidence: low)
    int m_i60ec;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00583d90]
void Renderer_0058b130::Initialize(bool bD, bool bHigh, int iMode, int iSize, int iQuality, int iSamples, bool bA,
                                   bool bB, bool bC)
{
    m_k6c0.UpdateLimit_00590a30();
    m_iWidth = g_uiWidth_0051c970;
    m_iHeight = g_uiHeight_0051c970;
    Params_00821c40 kView;
    kView.a = 0.0f;
    kView.b = 0.0f;
    kView.c = (float)g_uiWidth_0051c970;
    kView.d = (float)g_uiHeight_0051c970;
    kView.e = 0.0f;
    kView.f = 1.0f;
    m_i20 = g_pkTextures_0044d0f0->AddView(&kView);
    m_i1c = g_pkTextures_0044d0f0->AddView(&kView);
    m_kViewport = kView;
    ((Square_0057a870*)this)->MakeCorners();
    ((Quad_00579770*)this)->Build();
    ((Owner_00579700*)this)->Init(bD);
    m_pv70 = CreateShader_007f66d0(0x20);
    m_pv6c = CreateShader_007f66d0(0x21);
    m_pk60d8 = new (1, g_szFile_0095d144, 0xc3, 0x2e, 0) Shader_007e4e70;
    m_pk60dc = new (1, g_szFile_0095d16c, 0xc4, 0x2e, 0) Shader_007e4f30;
    m_i60e0 = 1;
    kView.e = 0.0f;
    kView.b = 0.0f;
    kView.a = 0.0f;
    m_i60e8 = 1;
    m_i60e4 = 1;
    kView.f = 1.0f;
    kView.d = 1.0f;
    kView.c = 1.0f;
    m_i60ec = g_pkTextures_0044d0f0->AddView(&kView);
    if (!bD)
    {
        if (m_i5fcc == 0)
            m_i5fcc = g_pkTextures_0044d0f0->NewEntry_0082c140();
        m_b5fc4 = bHigh;
        MakeStates_005797e0(m_acdc, bHigh);
        ((Renderer_00583450*)this)->SetSkinMode(iQuality, iSamples);
        m_ui88 = g_pkTextures_0044d0f0->AddStates(true, true, 8, 1, 0.0f, 0xff, 0xff, 1, 1, 1, 6, 1, 1, 1, 6);
        m_ui8c = g_pkTextures_0044d0f0->AddStates(true, true, 4, 3, 0.0f, 0xff, 0xff, 1, 1, 1, 8, 1, 1, 1, 3);
        m_ui90 = g_pkTextures_0044d0f0->AddStates(true, true, 4, 2, 0.0f, 0xff, 0xff, 1, 1, 1, 3, 1, 1, 1, 3);
        m_ui94 = g_pkTextures_0044d0f0->AddStates(true, true, 4, 1, 0.0f, 0xff, 0xff, 1, 1, 1, 3, 1, 1, 1, 3);
        m_uia0 = g_pkTextures_0044d0f0->AddStates(true, true, 4, 3, 0.0f, 0xff, 0xff, 1, 1, 1, 8, 3, 1, 1, 8);
        m_ui98 = g_pkTextures_0044d0f0->AddStates(true, false, 3, 2, 0.0f, 0xff, 0xff, 1, 1, 1, 3, 1, 1, 1, 3);
        m_ui9c = g_pkTextures_0044d0f0->AddStates(true, false, 4, 1, 0.0f, 0xff, 0xff, 1, 1, 1, 3, 1, 1, 1, 3);
        m_uia4 = g_pkTextures_0044d0f0->AddStates(true, false, 3, 3, 0.0f);
        m_uic0 = g_pkTextures_0044d0f0->AddStates(true, false, 5, 1, 0.0f);
        m_uic4 = g_pkTextures_0044d0f0->AddStates(true, false, 4, 1, 0.0f, 0xff, 4, 3, 3, 1, 8, 3, 3, 1, 8);
        m_uia8 = g_pkTextures_0044d0f0->AddStates(false, false, 8, 2, 0.0f, 0xff, 1, 3, 3, 3, 8, 1, 1, 1, 8);
        m_uib0 = g_pkTextures_0044d0f0->AddStates(false, false, 8, 3, 0.0f, 0xff, 2, 1, 1, 1, 8, 3, 3, 3, 8);
        m_uiac = g_pkTextures_0044d0f0->AddStates(true, false, 2, 3, 0.0f, 0xff, 1, 1, 1, 1, 8, 3, 3, 3, 8);
        m_uib4 = g_pkTextures_0044d0f0->AddStates(true, false, 2, 3, 0.0f, 0xff, 2, 6, 1, 1, 8, 6, 1, 1, 8);
        if (g_iNoStencil_00581a10 == 0)
        {
            m_uib8 = g_pkTextures_0044d0f0->AddStates(true, false, 3, 3, 0.0f, 3, 0xff, 1, 1, 1, 3, 1, 1, 1, 3);
            m_uibc = g_pkTextures_0044d0f0->AddStates(true, false, 4, 1, 0.0f, 3, 4, 3, 1, 1, 3, 3, 1, 1, 3);
            m_uic8 = g_pkTextures_0044d0f0->AddStates(true, false, 8, 1, 0.0f, 4, 0xff, 2, 2, 1, 3, 2, 2, 1, 3);
        }
        else
        {
            m_uib8 = g_pkTextures_0044d0f0->AddStates(true, false, 3, 3, 0.0f);
            m_uibc = g_pkTextures_0044d0f0->AddStates(true, false, 4, 1, 0.0f, 0xff, 4, 3, 1, 1, 8, 3, 1, 1, 8);
            m_uic8 = g_pkTextures_0044d0f0->AddStates(true, false, 8, 1, 0.0f, 0xff, 0xff, 2, 1, 1, 3, 2, 1, 1, 3);
        }
        m_uid0 = g_pkTextures_0044d0f0->AddBlendState(true, 7, 5, 1, 1, 2, 1, 0xf, Factors_00822ea0(0.0f, 0.0f, 0.0f,
                0.0f));
        m_uicc = g_pkTextures_0044d0f0->AddBlendState(true, 9, 1, 1, 2, 1, 1, 0xf, Factors_00822ea0(0.0f, 0.0f, 0.0f,
                0.0f));
        m_uid4 = g_pkTextures_0044d0f0->AddBlendState(true, 7, 2, 1, 1, 5, 1, 0xf, Factors_00822ea0(0.0f, 0.0f, 0.0f,
                0.0f));
        m_uid8 = g_pkTextures_0044d0f0->AddBlendState(true, 2, 5, 1, 1, 2, 1, 0xf, Factors_00822ea0(0.0f, 0.0f, 0.0f,
                0.0f));
        ((Target_00581060*)this)->Open(iMode, iSize);
        ((Scene_0057d810*)this)->CreateTargets(bA, bB, bC, g_bLinearize_00c16532 && g_uiSamples_00c16534 > 1 ? 1 : 0,
            0);
        ((Renderer_00583450*)this)->MakeBuffers(m_i5fd8);
        ((Blur_0057e880*)this)->Setup();
    }
}
