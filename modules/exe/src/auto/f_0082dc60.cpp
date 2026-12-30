// c5d-cflags: -/EHsc -/GL
// Makes the renderer: empties the tables of shaders and states, makes the views of the back buffer and of the depth buffers
// (ten smaller and smaller ones for the shadows), the standard states and a device context for each thread.
#include <string.h>

// src: GUESS (confidence: low)
struct Guid_00827f70
{
    unsigned long m_aulData[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Texture_00827f70
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: SDK
    virtual unsigned long __stdcall Release() = 0;
};
// src: GUESS (confidence: low)
struct View_00827f70;
// src: GUESS (confidence: low)
struct ViewDesc_0082dc60
{
    int Format;  // src: GUESS (confidence: low)
    int ViewDimension;  // src: GUESS (confidence: low)
    unsigned int MipSlice;  // src: GUESS (confidence: low)
    unsigned int m_auiRest[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Context_0082dc60;
// src: GUESS (confidence: low)
struct Device_0082dc60
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: SDK
    virtual long __stdcall CreateRenderTargetView(Texture_00827f70* pTexture, const ViewDesc_0082dc60* pDesc,
                                                  View_00827f70** ppView) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused10();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused11();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused12();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused13();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused14();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused15();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused16();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused17();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused18();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused19();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused1a();
    // src: SDK
    virtual long __stdcall CreateDeferredContext(unsigned int uiFlags, Context_0082dc60** ppContext) = 0;
};
// src: GUESS (confidence: low)
struct SwapDesc_00827f70
{
    unsigned int Width;  // src: GUESS (confidence: low)
    unsigned int Height;  // src: GUESS (confidence: low)
    unsigned int RefreshNumerator;  // src: GUESS (confidence: low)
    unsigned int RefreshDenominator;  // src: GUESS (confidence: low)
    int Format;  // src: GUESS (confidence: low)
    int ScanlineOrdering;  // src: GUESS (confidence: low)
    int Scaling;  // src: GUESS (confidence: low)
    unsigned int SampleCount;  // src: GUESS (confidence: low)
    unsigned int SampleQuality;  // src: GUESS (confidence: low)
    unsigned int BufferUsage;  // src: GUESS (confidence: low)
    unsigned int BufferCount;  // src: GUESS (confidence: low)
    void* OutputWindow;  // src: GUESS (confidence: low)
    int Windowed;  // src: GUESS (confidence: low)
    int SwapEffect;  // src: GUESS (confidence: low)
    unsigned int Flags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SwapChain_0082dc60
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08();
    // src: SDK
    virtual long __stdcall GetBuffer(unsigned int uiBuffer, const Guid_00827f70& kId, void** ppSurface) = 0;
};
// src: SDK [0x00a173f8]
extern const Guid_00827f70 g_kTexture2DId_00827f70;
// src: GUESS (confidence: low) [0x02e96dec]
extern SwapDesc_00827f70 g_kSwapDesc_00827f70;
// src: GUESS (confidence: low) [0x02ea1440]
extern SwapChain_0082dc60* g_pSwapChain_0082dc60;
// src: GUESS (confidence: low) [0x02ea143c]
extern Device_0082dc60* g_pDevice_0082dc60;
// src: GUESS (confidence: low) [0x02e96d74]
extern View_00827f70* g_pBackBufferView_00827f70;
// src: GUESS (confidence: low) [0x04aca2c8]
extern View_00827f70* g_apDepthViews_00827f70[];
// src: GUESS (confidence: low) [0x02cdae9c]
extern int g_iDepthView_00827f70;
// src: GUESS (confidence: low) [0x02ea20f0]
extern unsigned int g_uiBackWidth_00827f70;
// src: GUESS (confidence: low) [0x02ea20f4]
extern unsigned int g_uiBackHeight_00827f70;
// src: GUESS (confidence: low) [0x02ea1428]
extern unsigned int g_uiHeight_00827f70;
// src: GUESS (confidence: low) [0x02ea142c]
extern unsigned int g_uiWidth_00827f70;
// src: GUESS (confidence: low) [0x02df6cff]
extern bool g_bVSync_02df6cff;
// src: GUESS (confidence: low) [0x02e9fe28]
extern void* g_apVertexShaders_0082dc60[0x400];
// src: GUESS (confidence: low) [0x02e9ee28]
extern void* g_apPixelShaders_0082dc60[0x400];
// src: GUESS (confidence: low) [0x02e9de28]
extern void* g_apGeometryShaders_0082dc60[0x400];
// src: GUESS (confidence: low) [0x02e9ce28]
extern void* g_apHullShaders_0082dc60[0x400];
// src: GUESS (confidence: low) [0x02e9be28]
extern void* g_apDomainShaders_0082dc60[0x400];
// src: GUESS (confidence: low) [0x05baf480]
extern char g_acShaders_0082dc60[0xa4000];
// src: GUESS (confidence: low) [0x02cdaea0]
extern char g_acCells_0082dc60[0x57000];
// src: GUESS (confidence: low) [0x02d31ea0]
extern int g_aiShadowViews_0082dc60[10];
// src: GUESS (confidence: low) [0x04bacc00]
extern unsigned int g_uiConstants_00827340;
// src: GUESS (confidence: low)
class HandlePool_0082be00
{
public:
    // src: GUESS (confidence: low) [0x0082be00]
    int Allocate();
};
// src: GUESS (confidence: low) [0x04ac9a40]
extern HandlePool_0082be00 g_kDepthPool_0082dc60;
// src: GUESS (confidence: low) [0x008212d0]
void ResetStates_008212d0();
// src: GUESS (confidence: low)
class Renderer_008244d0
{
public:
    // src: GUESS (confidence: low) [0x008247c0]
    void CreateSamplerStates();
    // src: GUESS (confidence: low) [0x008244d0]
    void CreateBlendStates();
};
// src: GUESS (confidence: low)
class Renderer_008282d0
{
public:
    // src: GUESS (confidence: low) [0x008282d0]
    void CreateStandardStates();
};
// src: GUESS (confidence: low) [0x004690a0]
unsigned int GetLimit_004690a0();
// src: GUESS (confidence: low)
struct Elem_00828be0
{
    Context_0082dc60* m_pContext;  // src: GUESS (confidence: low)
};
// The device contexts, one for each thread.
// src: GUESS (confidence: low)
class Contexts_0082dc60
{
public:
    // src: GUESS (confidence: low) [0x00828be0]
    void GrowSize(unsigned int uiSize);
    // src: GUESS (confidence: low)
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiMaxSize < uiSize)
            GrowSize(uiSize);
        m_uiSize = uiSize;
    }
    Context_0082dc60** m_ppData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b30f40]
extern Contexts_0082dc60 g_kContexts_0082dc60;
// src: GUESS (confidence: low)
class String_0082dc60
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0082dc60() { m_szText = (char*)GetInitData() + 0x0c; }
    // src: SDK [0x0045e5c0]
    static void* GetInitData();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_0082dc60
{
public:
    // src: GUESS (confidence: low) [0x0082dc60]
    Renderer_0082dc60();
    // src: GUESS (confidence: low) [0x00825350]
    View_00827f70* CreateDepthStencil(unsigned int uiWidth, unsigned int uiHeight, int iFormat,
                                      unsigned int uiSamples, unsigned int uiQuality);
    // src: GUESS (confidence: low)
    __forceinline int AddDepthView(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiSamples)
    {
        const int iView = g_kDepthPool_0082dc60.Allocate();
        g_apDepthViews_00827f70[iView] = CreateDepthStencil(uiWidth, uiHeight, 0x2d, uiSamples, 0);
        return iView;
    }
    // src: GUESS (confidence: low) [0x0082d9c0]
    void Reset_0082d9c0();

    int m_i00;  // src: GUESS (confidence: low)
    char m_ac04[0x50];  // src: GUESS (confidence: low)
    char m_ac54[0x400];                // src: GUESS (confidence: low), +0x54
    int m_i454;  // src: GUESS (confidence: low)
    int m_i458;                        // src: GUESS (confidence: low), +0x458
    int m_i45c;  // src: GUESS (confidence: low)
    int m_i460;  // src: GUESS (confidence: low)
    int m_i464;  // src: GUESS (confidence: low)
    int m_i468;  // src: GUESS (confidence: low)
    char m_ac46c[0x30474 - 0x46c];  // src: GUESS (confidence: low)
    int m_i30474;                      // src: GUESS (confidence: low), +0x30474
    char m_ac30478[0x3054c - 0x30478];  // src: GUESS (confidence: low)
    String_0082dc60 m_strName;         // src: GUESS (confidence: low), +0x3054c
    char m_ac30550[0x33f70 - 0x30550];  // src: GUESS (confidence: low)
    int m_i33f70;                      // src: GUESS (confidence: low), +0x33f70
    int m_i33f74;  // src: GUESS (confidence: low)
    int m_i33f78;  // src: GUESS (confidence: low)
    bool m_b33f7c;                     // src: GUESS (confidence: low), +0x33f7c
    bool m_bThreaded;                  // src: GUESS (confidence: low), +0x33f7d
};

Renderer_0082dc60::Renderer_0082dc60() : m_b33f7c(true), m_bThreaded(true)
{
    memset(g_apVertexShaders_0082dc60, 0, sizeof(g_apVertexShaders_0082dc60));
    memset(g_apPixelShaders_0082dc60, 0, sizeof(g_apPixelShaders_0082dc60));
    memset(g_apGeometryShaders_0082dc60, 0, sizeof(g_apGeometryShaders_0082dc60));
    memset(g_acShaders_0082dc60, 0, sizeof(g_acShaders_0082dc60));
    memset(g_acCells_0082dc60, 0, sizeof(g_acCells_0082dc60));
    ViewDesc_0082dc60 kViewDesc;
    kViewDesc.Format = g_kSwapDesc_00827f70.Format;
    kViewDesc.ViewDimension = g_kSwapDesc_00827f70.SampleCount ? 6 : 4;
    kViewDesc.MipSlice = 0;
    Texture_00827f70* pTexture;
    if (g_pSwapChain_0082dc60)
    {
        g_pSwapChain_0082dc60->GetBuffer(0, g_kTexture2DId_00827f70, (void**)&pTexture);
        g_pDevice_0082dc60->CreateRenderTargetView(pTexture, &kViewDesc, &g_pBackBufferView_00827f70);
        pTexture->Release();
        g_uiWidth_00827f70 = g_kSwapDesc_00827f70.Width;
        g_uiHeight_00827f70 = g_kSwapDesc_00827f70.Height;
        g_bVSync_02df6cff = false;
        g_iDepthView_00827f70 = AddDepthView(g_kSwapDesc_00827f70.Width, g_kSwapDesc_00827f70.Height,
                                             g_kSwapDesc_00827f70.SampleCount);
        g_uiBackWidth_00827f70 = g_kSwapDesc_00827f70.Width;
        g_uiBackHeight_00827f70 = g_kSwapDesc_00827f70.Height;
    }
    unsigned int uiWidth = 0x800;
    unsigned int uiHeight = 0x800;
    for (unsigned int i = 0; i < 10; ++i)
    {
        g_aiShadowViews_0082dc60[i] = AddDepthView(uiWidth, uiHeight, 1);
        uiWidth >>= 1;
        uiHeight >>= 1;
    }
    m_i458 = 0;
    m_i45c = 0;
    memset(g_apGeometryShaders_0082dc60, 0, sizeof(g_apGeometryShaders_0082dc60));
    memset(g_apHullShaders_0082dc60, 0, sizeof(g_apHullShaders_0082dc60));
    memset(g_apDomainShaders_0082dc60, 0, sizeof(g_apDomainShaders_0082dc60));
    m_i460 = 1;
    m_i464 = 1;
    m_i468 = 1;
    m_i00 = 0;
    m_i33f74 = 1;
    g_uiConstants_00827340 = 0x100;
    m_i30474 = 0;
    m_i33f70 = 0;
    ResetStates_008212d0();
    ((Renderer_008244d0*)this)->CreateSamplerStates();
    ((Renderer_008244d0*)this)->CreateBlendStates();
    ((Renderer_008282d0*)this)->CreateStandardStates();
    Reset_0082d9c0();
    memset(m_ac54, 0, sizeof(m_ac54));
    const unsigned int uiThreads = GetLimit_004690a0();
    g_kContexts_0082dc60.SetSize(uiThreads);
    for (unsigned int ui = 0; ui < uiThreads; ++ui)
        g_pDevice_0082dc60->CreateDeferredContext(0, &g_kContexts_0082dc60.m_ppData[ui]);
}
