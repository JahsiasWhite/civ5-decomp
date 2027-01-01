// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2
// Ends a frame's drawing like f_0082cbe0.cpp, but leaves handing the command lists to the device to a job on another
// thread. It waits for the job of the frame before first and doesn't wait for its own.
// c5d-review: ResetItems' loop is written out with its pointer starting at the renderer itself and then moved on to the list: the
// original first copies the renderer and then adds to the one pointer. How the real code said that is unknown.
#include <stddef.h>
#include <string.h>

// src: SDK (D3D9)
extern "C" int __stdcall D3DPERF_EndEvent();

// src: GUESS (confidence: low)
struct ID3D11DeviceContext;
// src: GUESS (confidence: low)
struct ID3D11DepthStencilView;
// src: GUESS (confidence: low)
struct Draw_0082cbe0
{
    char m_ac00[0x50];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00833510]
    void Reset();
};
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
// src: GUESS (confidence: medium)
class Event_0081d6d0
{
public:
    void* m_handle;  // src: GUESS (confidence: medium)
};
// Signalled by the submission job when it is done with its command lists.
// src: GUESS (confidence: low) [0x02ea2104]
extern Event_0081d6d0 g_kSubmitted_0082cdb0;
// src: EXE
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468f20]
    void WaitAfterEvent(Event_0081d6d0* pEvent);
    // src: GUESS (confidence: low) [0x00468fa0]
    void AddJob(void* pJob, void* pContext, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea5110]
extern FJobSetImpl g_kDriverJobs_0082cdb0;
// src: GUESS (confidence: low)
struct Job_0082cdb0
{
    char m_ac00[0x14];
    int m_iFirst;         // +0x14, src: GUESS (confidence: low)
    int m_iEnd;           // +0x18, src: GUESS (confidence: low)
    Draw_0082cbe0* m_pkDraw;  // +0x1c, src: GUESS (confidence: low)
    int m_iView;          // +0x20, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05c55d40]
extern Job_0082cdb0 g_akJobs_0082cdb0[];
// src: GUESS (confidence: low) [0x02cd2d84]
extern unsigned int g_uiJobs_02cd2d84;
// The copy of the jobs the submission thread reads.
// src: GUESS (confidence: low) [0x05ce5d40]
extern Job_0082cdb0 g_akSubmitted_0082cdb0[];
// src: GUESS (confidence: low) [0x02cd2d80]
extern unsigned int g_uiCommands_00827130;
// src: GUESS (confidence: low)
struct DrawJob_0082cdb0
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    bool m_bExecute;  // src: GUESS (confidence: low)
    int m_iView;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b30f90]
extern DrawJob_0082cdb0 g_kDrawJob_0082cdb0;
// The object of f_00827130.cpp.
// src: GUESS (confidence: low)
struct SubmitJob_0082cdb0
{
    int m_ai00[4];    // src: GUESS (confidence: low)
    int m_iView;      // src: GUESS (confidence: low)
    bool m_bExecute;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b30fa8]
extern SubmitJob_0082cdb0 g_kSubmitJob_0082cdb0;
// "DriverSubmissionJob"; the exe has this text twice.
// src: EXE [0x009c8298]
extern const char g_szJob_009c8298[];
// src: EXE [0x009c82ac]
extern const char g_szJob_009c82ac[];
// src: GUESS (confidence: low) [0x00824010]
void BuildAll_00824010();

// src: GUESS (confidence: low)
class Renderer_0082cbe0
{
public:
    // src: GUESS (confidence: low) [0x0082cdb0]
    void FinishWithJob(int iView);
    // src: GUESS (confidence: low) [0x00823aa0]
    void RunJobs(int iView, int iUnused);
    // src: EXE [0x008255d0]
    bool Present();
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
    int m_i2046c;
    int m_aiFirst[0x4001];                   // src: GUESS (confidence: low), +0x20470
    unsigned int m_uiDraws;                  // src: GUESS (confidence: low), +0x30474
    char m_pad30478[0x3afc];  // src: GUESS (confidence: low)
    unsigned int m_uiEvents;                 // src: GUESS (confidence: low), +0x33f74
    int m_i33f78;
    bool m_bExecute;                         // src: GUESS (confidence: low), +0x33f7c
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_0082cbe0* g_pkRenderer_0082cdb0;

void Renderer_0082cbe0::FinishWithJob(int iView)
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
            const unsigned int uiNewHeight = uiHeight > g_uiBackHeight_00827f70 ? uiHeight : g_uiBackHeight_00827f70;
            ((HandlePool_00829540&)g_kDepthPool_0082dc60).Release(g_iDepthView_00827f70);
            g_iDepthView_00827f70 = AddDepthView(uiNewWidth, uiNewHeight, g_uiSamples_02e96e08);
            g_uiBackWidth_00827f70 = uiNewWidth;
            g_uiBackHeight_00827f70 = uiNewHeight;
        }
    }
    if (g_iSubmitMode_0082cbe0 == 1)
    {
        memcpy(m_apSorted, m_apDraws, m_uiDraws * sizeof(m_apDraws[0]));
        m_apSorted[m_uiDraws] = 0;
        RemoveFinished();
        g_kDriverJobs_0082cdb0.WaitAfterEvent(&g_kSubmitted_0082cdb0);
        g_pkRenderer_0082cdb0->Present();
        Collect();
        UpdateAll();
        UploadAll();
        PrepareConstants_0082af50();
        BuildAll_00824010();
        for (unsigned int i = 0; i < m_uiDraws; ++i)
        {
            Draw_0082cbe0* pkDraw = m_apDraws[i];
            Job_0082cdb0& kJob = g_akSubmitted_0082cdb0[i];
            kJob.m_iFirst = m_aiFirst[i];
            kJob.m_iEnd = m_aiFirst[i + 1];
            kJob.m_pkDraw = pkDraw;
            kJob.m_iView = iView;
        }
        const unsigned int uiCommands = m_uiDraws;
        g_kDrawJob_0082cdb0.m_iView = iView;
        g_kDrawJob_0082cdb0.m_bExecute = m_bExecute;
        g_uiCommands_00827130 = uiCommands;
        g_kDriverJobs_0082cdb0.AddJob(&g_kDrawJob_0082cdb0, (void*)g_szJob_009c8298, 0);
        // ResetItems again, in place here.
        Draw_0082cbe0** ppDraw = (Draw_0082cbe0**)g_pkRenderer_0082cdb0;
        Renderer_0082cbe0* const pkRenderer = (Renderer_0082cbe0*)ppDraw;
        ppDraw += offsetof(Renderer_0082cbe0, m_apSorted) / sizeof(Draw_0082cbe0*);
        while (*ppDraw)
        {
            if (!((*ppDraw)->m_ucFlags & 1))
                (*ppDraw)->Reset();
            ++ppDraw;
        }
        pkRenderer->m_uiDraws = 0;
    }
    else
    {
        memcpy(m_apSorted, m_apDraws, m_uiDraws * sizeof(m_apDraws[0]));
        m_apSorted[m_uiDraws] = 0;
        RemoveFinished();
        Collect();
        UpdateAll();
        PrepareConstants_0082af50();
        RunJobs(iView, 0);
        g_pkRenderer_0082cdb0->ResetItems();
        g_kDriverJobs_0082cdb0.WaitAfterEvent(&g_kSubmitted_0082cdb0);
        g_pkRenderer_0082cdb0->Present();
        UploadAll();
        ID3D11DeviceContext* const pContext = g_pImmediateContext_02ea1444;
        UploadConstants(pContext);
        UploadCounts(pContext);
        Upload(pContext);
        BuildAll_00824010();
        const unsigned int uiJobs = g_uiJobs_02cd2d84;
        memcpy(g_akSubmitted_0082cdb0, g_akJobs_0082cdb0, uiJobs * sizeof(g_akJobs_0082cdb0[0]));
        g_kSubmitJob_0082cdb0.m_iView = iView;
        g_kSubmitJob_0082cdb0.m_bExecute = m_bExecute;
        g_uiCommands_00827130 = uiJobs;
        g_kDriverJobs_0082cdb0.AddJob(&g_kSubmitJob_0082cdb0, (void*)g_szJob_009c82ac, 0);
    }
}
