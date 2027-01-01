// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Draws one frame of the strategic view, or the plain map behind it, and measures the frame rate.
#include <windows.h>
#include <math.h>

// src: EXE [0x0094d8bc]
extern const char g_szClear_0094d8bc[];
// src: EXE [0x0094d8c4]
extern const char g_szClear_0094d8c4[];
// src: GUESS (confidence: low) [0x0094e8c8]
extern const float g_fScale_0055c6b0;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iNoStencil_00581a10;
// src: GUESS (confidence: low) [0x00a2b688]
extern float g_fStereoConvergenceMin_00a2b688;
// src: GUESS (confidence: low) [0x00a2b68c]
extern float g_fStereoConvergenceMax_00a2b68c;
// src: GUESS (confidence: low) [0x008213d0]
void SetGlobalFloat_008213d0(float fValue);
// src: GUESS (confidence: low)
struct Vec3_008e4a50
{
    // src: GUESS (confidence: low)
    Vec3_008e4a50(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PointSet_008e4a50
{
public:
    // src: GUESS (confidence: low) [0x0084a9f0]
    void GetPoint(Vec3_008e4a50& out, int index) const;
    char m_ac00[0xec];  // src: GUESS (confidence: low)
    float m_fEC;  // src: GUESS (confidence: low)
    float m_fMin;  // src: GUESS (confidence: low)
    float m_fMax;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FJobSetImpl
{
public:
    // src: GUESS (confidence: low) [0x00468fc0]
    void Wait();
};
// src: GUESS (confidence: low) [0x00b8f260]
extern FJobSetImpl g_kJobs_00b8f260;
// src: GUESS (confidence: low)
class Map_005d7490
{
public:
    // src: GUESS (confidence: low) [0x005db770]
    void Prepare(int iPass);
};
// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01890328]
extern Banners_005dbc10 g_kObject_01890328;
// src: GUESS (confidence: low)
struct BatchVec4_008337a0
{
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(float fX, float fY, float fZ, float fW) : x(fX), y(fY), z(fZ), w(fW) {}
    // src: GUESS (confidence: low)
    BatchVec4_008337a0(const BatchVec4_008337a0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DrawBatchQueue_008337a0
{
public:
    // src: GUESS (confidence: low) [0x00833720]
    unsigned int BeginBatch(void* pTarget, unsigned int uiPass, unsigned int uiState, void* pFlags, void* pName,
                            BatchVec4_008337a0 kColor, float fDepth, bool b1, bool b2, unsigned int uiMore);
    // src: GUESS (confidence: low) [0x00833ba0]
    int Commit();
    // src: GUESS (confidence: low) [0x008334c0]
    void Enqueue(int iEntry);
};
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 llStart);
// src: GUESS (confidence: low)
class Timer_004c55d0
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Start()
    {
        QueryPerformanceCounter(&m_llStart);
        m_fTime = 0.0f;
    }
    // src: GUESS (confidence: low)
    __forceinline void Stop() { const __int64 ll = m_llStart.QuadPart; m_fTime = (float)ReadTimer_00790a20(ll); }
    // src: GUESS (confidence: low)
    __forceinline float Read() const { const __int64 ll = m_llStart.QuadPart; return (float)ReadTimer_00790a20(ll); }

    LARGE_INTEGER m_llStart;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    // src: GUESS (confidence: low)
    __forceinline bool ShowsNumbers() const { return (m_uiFlags >> 8) & 1; }
    char m_ac000[0x938];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Textures_0044d0f0
{
public:
    char m_ac00000[0x33f74];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetFrame() const { return m_uiFrame; }
    unsigned int m_uiFrame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;
// src: GUESS (confidence: low)
class View_004c2c10
{
public:
    // src: GUESS (confidence: low) [0x004c2c10]
    void ShowNumbers(int iTarget);
};
// src: GUESS (confidence: low)
class Screen_005066b0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004e1fe0
{
public:
    // src: GUESS (confidence: low) [0x004e0880]
    void Update_004e0880();
};
// src: GUESS (confidence: low)
class World_005ca2f0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Meshes_00663320
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Update_0085b020();
    // src: GUESS (confidence: low) [0x00662230]
    void Draw_00662230(int iTarget);
};
// src: GUESS (confidence: low)
class System_0059e070
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005c2d60
{
public:
    // src: GUESS (confidence: low) [0x005c2a00]
    void Update_005c2a00();
};
// src: GUESS (confidence: low)
class HandlerSet_005e4100
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005208d0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class View_005ad7d0
{
public:
    // src: GUESS (confidence: low) [0x005aba10]
    void SetShown_005aba10(bool bShown);
    // src: GUESS (confidence: low) [0x005ac6e0]
    void Draw_005ac6e0(int iTarget);
};
// src: GUESS (confidence: low)
class Scene_004fc590
{
public:
    // src: GUESS (confidence: low) [0x004fc290]
    void Prepare_004fc290();
};
// src: GUESS (confidence: low)
class Waves_005e7850
{
public:
    // src: GUESS (confidence: low) [0x005e59f0]
    void Draw_005e59f0(int iTarget);
};
// src: GUESS (confidence: low)
class Overlay_005c07b0
{
public:
    // src: GUESS (confidence: low) [0x005b8250]
    void Draw_005b8250(int iTarget);
};
// src: GUESS (confidence: low)
class Object_00599de0
{
public:
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005b3950
{
public:
    // src: GUESS (confidence: low) [0x005b3520]
    void Draw_005b3520(int iTarget);
};
// src: GUESS (confidence: low)
class View_00506f90
{
public:
    // src: GUESS (confidence: low) [0x00506f90]
    void Update();
};
// src: GUESS (confidence: low)
class World_005ca0f0
{
public:
    // src: GUESS (confidence: low) [0x005ca0f0]
    void Close();
};
// src: GUESS (confidence: low)
class Owner_0059c8f0
{
public:
    // src: GUESS (confidence: low) [0x0059c8f0]
    void Forward_0059c8f0();
};
// src: GUESS (confidence: low)
class Holder_005e12f0
{
public:
    // src: GUESS (confidence: low) [0x005e12f0]
    void Release();
};
// src: GUESS (confidence: low)
class World_0051b050
{
public:
    // src: GUESS (confidence: low) [0x0051b050]
    void Draw();
};
// src: GUESS (confidence: low)
class Camera_005ab100
{
public:
    // src: GUESS (confidence: low) [0x005ab100]
    void UpdateFrustum();
};
// src: GUESS (confidence: low)
class Owner_00505310
{
public:
    // src: GUESS (confidence: low) [0x00505310]
    void ResetPart();
};
// src: GUESS (confidence: low)
class Owner_004ddfd0
{
public:
    // src: GUESS (confidence: low) [0x004ddfd0]
    void ResetPart();
};
// src: GUESS (confidence: low)
class Owner_005c8ed0
{
public:
    // src: GUESS (confidence: low) [0x005c8ed0]
    void ResetPart();
};
// src: GUESS (confidence: low)
class Scene_0051af80
{
public:
    // src: GUESS (confidence: low) [0x0051af80]
    void Draw(int iTarget);
};
// src: GUESS (confidence: low)
class World_0051b020
{
public:
    // src: GUESS (confidence: low) [0x0051b020]
    void Update();
};
// src: GUESS (confidence: low)
class Pools_004ddfe0
{
public:
    // src: GUESS (confidence: low) [0x004ddfe0]
    void Create(int iTarget);
};
// src: GUESS (confidence: low)
class Layout_00598cf0
{
public:
    // src: GUESS (confidence: low) [0x00598cf0]
    void Build(int iTarget);
};
// src: GUESS (confidence: low)
class Landmarks_005c8ee0
{
public:
    // src: GUESS (confidence: low) [0x005c8ee0]
    void Draw(int iTarget);
};
// src: GUESS (confidence: low)
class Units_005051f0
{
public:
    // src: GUESS (confidence: low) [0x005051f0]
    void Create(int iTarget);
};
// src: GUESS (confidence: low)
class Units_00505240
{
public:
    // src: GUESS (confidence: low) [0x00505240]
    void DrawFailedDepth(int iTarget);
};
// src: GUESS (confidence: low)
class Panel_0059c900
{
public:
    // src: GUESS (confidence: low) [0x0059c900]
    void Show(int iTarget);
};
// src: GUESS (confidence: low)
class PathDrawer_005c0fd0
{
public:
    // src: GUESS (confidence: low) [0x005c0fd0]
    void Draw(void* pTarget);
};
// src: GUESS (confidence: low) [0x00b877b0]
extern Screen_005066b0 g_kObject_00b877b0;
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004e1fe0 g_kObject_00b562f8;
// src: GUESS (confidence: low) [0x00c36958]
extern World_005ca2f0 g_kObject_00c36958;
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;
// src: GUESS (confidence: low) [0x00c2e918]
extern System_0059e070 g_kObject_00c2e918;
// src: GUESS (confidence: low) [0x00c30a10]
extern Object_005c2d60 g_kObject_00c30a10;
// src: GUESS (confidence: low) [0x01891bf8]
extern HandlerSet_005e4100 g_kObject_01891bf8;
// src: GUESS (confidence: low) [0x00b9bb90]
extern Pool_005208d0 g_kObject_00b9bb90;
// src: GUESS (confidence: low) [0x00c2ea58]
extern View_005ad7d0 g_kObject_00c2ea58;
// src: GUESS (confidence: low) [0x00b76070]
extern Scene_004fc590 g_kObject_00b76070;
// src: GUESS (confidence: low) [0x01891c50]
extern Waves_005e7850 g_kObject_01891c50;
// src: GUESS (confidence: low) [0x00a2d3d8]
extern Overlay_005c07b0 g_kObject_00a2d3d8;
// src: GUESS (confidence: low) [0x00c2e748]
extern Object_00599de0 g_kObject_00c2e748;
// src: GUESS (confidence: low) [0x00c2ffa0]
extern Object_005b3950 g_kObject_00c2ffa0;
// src: GUESS (confidence: low)
class Mode_004cf080
{
public:
    // src: GUESS (confidence: low) [0x004c50f0]
    void DrawStrategicView(int iTarget);

private:
    // src: GUESS (confidence: low) [0x004bfb20]
    void PrepareFirst_004bfb20();
    // src: GUESS (confidence: low) [0x004bfd60]
    void PrepareSecond_004bfd60();
    char m_ac000[0x10];  // src: GUESS (confidence: low)
    DrawBatchQueue_008337a0* m_pkQueue;  // src: GUESS (confidence: low)
    float m_fFrameRate;  // src: GUESS (confidence: low)
    Timer_004c55d0 m_kTimer;  // src: GUESS (confidence: low)
    char m_ac028[0x20];  // src: GUESS (confidence: low)
    PointSet_008e4a50 m_kCamera;  // src: GUESS (confidence: low)
    char m_ac140[0x74];  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    unsigned int m_uiStarted;  // src: GUESS (confidence: low)
    bool m_bActive;  // src: GUESS (confidence: low)
    char m_ac1c1[0x597];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};

void Mode_004cf080::DrawStrategicView(int iTarget)
{
    if (!m_bActive)
        return;
    if (g_iNoStencil_00581a10)
    {
        float fAt = 0.0f;
        Vec3_008e4a50 kEye(0.0f, 0.0f, 0.0f);
        m_kCamera.GetPoint(kEye, 3);
        const float fUnit = m_kCamera.m_fEC;
        const float fHeight = kEye.z / fUnit;
        const float fZoom = (float)log(fHeight) * g_fScale_0055c6b0;
        const float fMin = m_kCamera.m_fMin;
        const float fRange = m_kCamera.m_fMax - fMin;
        if (fRange != 0.0f)
            fAt = (fZoom - fMin) / fRange;
        const float fSquare = fAt * fAt;
        const float fConvergence = (1.0f - fSquare) * g_fStereoConvergenceMin_00a2b688
                                   + g_fStereoConvergenceMax_00a2b68c * fSquare;
        SetGlobalFloat_008213d0(fConvergence);
    }
    if (m_iKind == 2 && (m_uiParts & 0x40000))
    {
        if (m_uiParts & 0x40)
            ((View_00506f90&)g_kObject_00b877b0).Update();
        ((Map_005d7490&)g_kObject_01890328).Prepare(iTarget);
        if (m_uiParts & 0x80000)
            ((Holder_005e12f0&)g_kObject_01891bf8).Release();
        if (m_uiParts & 0x40)
            g_kJobs_00b8f260.Wait();
    }
    else if (m_iKind == 1)
    {
        if (m_uiParts & 0x40)
            ((View_00506f90&)g_kObject_00b877b0).Update();
        if (m_uiParts & 0x20)
            g_kObject_00b562f8.Update_004e0880();
        if (m_uiParts & 0x2)
        {
            ((World_005ca0f0&)g_kObject_00c36958).Close();
            g_kObject_00b208c8.Update_0085b020();
        }
        if (m_uiParts & 0x1000)
            ((Owner_0059c8f0&)g_kObject_00c2e918).Forward_0059c8f0();
        if (m_uiParts & 0x800000)
            g_kObject_00c30a10.Update_005c2a00();
        if (m_uiParts & 0x80000)
            ((Holder_005e12f0&)g_kObject_01891bf8).Release();
        if (m_uiParts & 0x1)
            ((World_0051b050&)g_kObject_00b9bb90).Draw();
        if (m_uiParts & 0x8000)
            ((Camera_005ab100&)g_kObject_00c2ea58).UpdateFrustum();
        ((Owner_00505310&)g_kObject_00b877b0).ResetPart();
        ((Owner_004ddfd0&)g_kObject_00b562f8).ResetPart();
        ((Owner_005c8ed0&)g_kObject_00c36958).ResetPart();
        PrepareFirst_004bfb20();
        PrepareSecond_004bfd60();
        const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)iTarget, 8, 0, (void*)6, (void*)g_szClear_0094d8bc,
                                                           BatchVec4_008337a0(0.33f, 0.33f, 0.33f, 0.0f), 1.0f, false,
                                                           false, 0);
        m_pkQueue->Commit();
        m_pkQueue->Enqueue(uiBatch);
        if (m_uiParts & 0x4)
            g_kObject_00b76070.Prepare_004fc290();
        if (m_uiParts & 0x8000)
            g_kObject_00c2ea58.SetShown_005aba10(false);
        if (m_uiParts & 0x1)
        {
            ((Scene_0051af80&)g_kObject_00b9bb90).Draw(iTarget);
            ((World_0051b020&)g_kObject_00b9bb90).Update();
        }
        if (m_uiParts & 0x200000)
            g_kObject_01891c50.Draw_005e59f0(iTarget);
        if (m_uiParts & 0x20)
            ((Pools_004ddfe0&)g_kObject_00b562f8).Create(iTarget);
        if (m_uiParts & 0x400000)
            g_kObject_00a2d3d8.Draw_005b8250(iTarget);
        if (m_uiParts & 0x80)
            ((Layout_00598cf0&)g_kObject_00c2e748).Build(iTarget);
        if (m_uiParts & 0x2)
        {
            ((Landmarks_005c8ee0&)g_kObject_00c36958).Draw(iTarget);
            g_kObject_00b208c8.Draw_00662230(iTarget);
        }
        if (m_uiParts & 0x40)
        {
            ((Units_00505240&)g_kObject_00b877b0).DrawFailedDepth(iTarget);
            ((Units_005051f0&)g_kObject_00b877b0).Create(iTarget);
        }
        if (m_uiParts & 0x1000)
            ((Panel_0059c900&)g_kObject_00c2e918).Show(iTarget);
        if (m_uiParts & 0x4000)
            g_kObject_00c2ffa0.Draw_005b3520(iTarget);
        if (m_uiParts & 0x8000)
            g_kObject_00c2ea58.Draw_005ac6e0(iTarget);
        if (m_uiParts & 0x800000)
            ((PathDrawer_005c0fd0&)g_kObject_00c30a10).Draw((void*)iTarget);
    }
    else if (m_iKind == 0)
    {
        if (m_uiParts & 0x40)
            ((View_00506f90&)g_kObject_00b877b0).Update();
        if (m_uiParts & 0x80000)
            ((Holder_005e12f0&)g_kObject_01891bf8).Release();
        const unsigned int uiBatch = m_pkQueue->BeginBatch((void*)iTarget, 8, 0, (void*)6, (void*)g_szClear_0094d8c4,
                                                           BatchVec4_008337a0(0.33f, 0.33f, 0.33f, 0.0f), 1.0f, false,
                                                           false, 0);
        m_pkQueue->Commit();
        m_pkQueue->Enqueue(uiBatch);
        if (m_uiParts & 0x40)
            g_kJobs_00b8f260.Wait();
    }
    if (g_pEngineOwner_0076c1c0->ShowsNumbers())
        ((View_004c2c10*)this)->ShowNumbers(iTarget);
    if (!(g_pkTextures_0044d0f0->m_uiFrame % 10))
    {
        m_fFrameRate = 10.0f / m_kTimer.Read();
        m_kTimer.Stop();
        m_kTimer.Start();
    }
}
