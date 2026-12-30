// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2
// Ends a frame's drawing: makes a larger depth buffer when the view needs one, prepares the queued draws, uploads their
// constants and hands them to the device in the way that is set.
#include <string.h>

// src: SDK (D3D9)
extern "C" int __stdcall D3DPERF_EndEvent();

// src: GUESS (confidence: low)
struct ID3D11DeviceContext;
// src: GUESS (confidence: low)
struct ID3D11DepthStencilView;
// src: GUESS (confidence: low)
struct Draw_0082cbe0;
// src: GUESS (confidence: low)
struct View_0082cbe0
{
    float m_fLeft;  // src: GUESS (confidence: low)
    float m_fTop;  // src: GUESS (confidence: low)
    float m_fDepth;  // src: GUESS (confidence: low)
    float m_fWidth;   // src: GUESS (confidence: low), +0xc
    float m_fHeight;  // src: GUESS (confidence: low), +0x10
};
// src: GUESS (confidence: low)
class HandlePool_00829540
{
public:
    // src: GUESS (confidence: low) [0x00829540]
    int Release(unsigned int uiHandle);
};
// src: GUESS (confidence: low)
class HandlePool_0082be00
{
public:
    // src: GUESS (confidence: low) [0x0082be00]
    int Allocate();
};
// src: GUESS (confidence: low) [0x04ac9a40]
extern HandlePool_0082be00 g_kDepthPool_0082dc60;
// src: GUESS (confidence: low) [0x04aca2c8]
extern ID3D11DepthStencilView* g_apDepthViews_0082cbe0[];
// src: GUESS (confidence: low) [0x02cdae9c]
extern int g_iDepthView_00827f70;
// src: GUESS (confidence: low) [0x02ea20f0]
extern unsigned int g_uiBackWidth_00827f70;
// src: GUESS (confidence: low) [0x02ea20f4]
extern unsigned int g_uiBackHeight_00827f70;
// src: GUESS (confidence: low) [0x02e96e08]
extern unsigned int g_uiSamples_02e96e08;
// src: GUESS (confidence: low) [0x02ea1434]
extern int g_iSubmitMode_0082cbe0;
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext* g_pImmediateContext_02ea1444;
// src: GUESS (confidence: low) [0x00824010]
void BuildAll_00824010();

// src: GUESS (confidence: low)
class Renderer_0082cbe0
{
public:
    // src: GUESS (confidence: low) [0x0082cbe0]
    void Finish(int iView);
    // src: GUESS (confidence: low) [0x00825350]
    ID3D11DepthStencilView* CreateDepthStencil(unsigned int uiWidth, unsigned int uiHeight, int iFormat,
                                               unsigned int uiSamples, unsigned int uiQuality);
    // src: GUESS (confidence: low) [0x00827280]
    void RemoveFinished();
    // src: GUESS (confidence: low) [0x00823670]
    void Collect();
    // src: GUESS (confidence: low) [0x00823a50]
    void UpdateAll();
    // src: GUESS (confidence: low) [0x0082af50]
    void PrepareConstants_0082af50();
    // src: GUESS (confidence: low) [0x00823790]
    void UploadConstants(ID3D11DeviceContext* pContext);
    // src: GUESS (confidence: low) [0x008238d0]
    void UploadCounts(ID3D11DeviceContext* pContext);
    // src: GUESS (confidence: low) [0x0082ae60]
    void Upload(ID3D11DeviceContext* pContext);
    // src: GUESS (confidence: low) [0x00827340]
    void UploadAll();
    // src: GUESS (confidence: low) [0x00828a10]
    void Submit_00828a10(int iView);
    // src: GUESS (confidence: low) [0x008278b0]
    void Submit_008278b0(int iView);
    // src: GUESS (confidence: low) [0x008275b0]
    void Submit_008275b0(int iView);
    // src: GUESS (confidence: low) [0x00827220]
    void DrawAll(int iView);
    // src: GUESS (confidence: low) [0x008231e0]
    void ResetItems();

private:
    // src: GUESS (confidence: low)
    __forceinline int AddDepthView(unsigned int uiWidth, unsigned int uiHeight, unsigned int uiSamples)
    {
        const int iView = g_kDepthPool_0082dc60.Allocate();
        g_apDepthViews_0082cbe0[iView] = CreateDepthStencil(uiWidth, uiHeight, 0x2d, uiSamples, 0);
        return iView;
    }

    char m_pad000[0x46c];  // src: GUESS (confidence: low)
    Draw_0082cbe0* m_apDraws[0x4000];        // src: GUESS (confidence: low), +0x46c
    Draw_0082cbe0* m_apSorted[0x4000];       // src: GUESS (confidence: low), +0x1046c
    char m_pad2046c[0x10008];  // src: GUESS (confidence: low)
    unsigned int m_uiDraws;                  // src: GUESS (confidence: low), +0x30474
    char m_pad30478[0x3afc];  // src: GUESS (confidence: low)
    unsigned int m_uiEvents;                 // src: GUESS (confidence: low), +0x33f74
};

void Renderer_0082cbe0::Finish(int iView)
{
    if (m_uiEvents > 1)
        D3DPERF_EndEvent();
    const View_0082cbe0* const pkView = (const View_0082cbe0*)iView;
    if (pkView)
    {
        const unsigned int uiWidth = (unsigned int)pkView->m_fWidth;
        const unsigned int uiHeight = (unsigned int)pkView->m_fHeight;
        if (uiWidth > g_uiBackWidth_00827f70 || uiHeight > g_uiBackHeight_00827f70)
        {
            const unsigned int uiNewWidth = uiWidth > g_uiBackWidth_00827f70 ? uiWidth : g_uiBackWidth_00827f70;
            unsigned int uiNewHeight = uiHeight;
            if (uiHeight <= g_uiBackHeight_00827f70)
                uiNewHeight = g_uiBackHeight_00827f70;
            ((HandlePool_00829540&)g_kDepthPool_0082dc60).Release(g_iDepthView_00827f70);
            g_iDepthView_00827f70 = AddDepthView(uiNewWidth, uiNewHeight, g_uiSamples_02e96e08);
            g_uiBackWidth_00827f70 = uiNewWidth;
            g_uiBackHeight_00827f70 = uiNewHeight;
        }
    }
    memcpy(m_apSorted, m_apDraws, m_uiDraws * sizeof(m_apDraws[0]));
    m_apSorted[m_uiDraws] = 0;
    RemoveFinished();
    Collect();
    UpdateAll();
    PrepareConstants_0082af50();
    ID3D11DeviceContext* const pContext = g_pImmediateContext_02ea1444;
    UploadConstants(pContext);
    UploadCounts(pContext);
    Upload(pContext);
    UploadAll();
    BuildAll_00824010();
    switch (g_iSubmitMode_0082cbe0)
    {
    case 1:
        DrawAll(iView);
        break;
    case 3:
        Submit_008275b0(iView);
        break;
    case 4:
        Submit_008278b0(iView);
        break;
    default:
        Submit_00828a10(iView);
        break;
    }
    ResetItems();
}
