// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// c5d-review: #pragma comment keeps a function, which only other files call.
// Prepares the map's view for a frame: its three pulsing values, its tiles and its targets.
#include <math.h>
// src: GUESS (confidence: low)
class Camera_005d7490;
// src: GUESS (confidence: low)
struct View_005d7490
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    float m_fSlow;  // src: GUESS (confidence: low)
    float m_fPulse;  // src: GUESS (confidence: low)
    float m_fFast;  // src: GUESS (confidence: low)
    char m_ac14[0x94];  // src: GUESS (confidence: low)
    unsigned char m_bA : 1;  // src: GUESS (confidence: low)
    unsigned char m_bB : 1;  // src: GUESS (confidence: low)
    unsigned char m_bReady : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005db770
{
public:
    // src: GUESS (confidence: low) [0x0044d2b0]
    void Set(View_005d7490* pkView);
};
// src: GUESS (confidence: low) [0x0047eda0]
double ReadTimer_00790a20(__int64 iTimer);
// src: GUESS (confidence: low)
struct Camera_005db770
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Engine_005db770
{
    char m_ac00[0x44];  // src: GUESS (confidence: low)
    Camera_005db770 m_kCamera;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct EngineOwner_005db770
{
    char m_ac00[0xc0];  // src: GUESS (confidence: low)
    Engine_005db770* m_pkEngine;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_005db770* g_pEngineOwner_005db770;
// src: GUESS (confidence: low)
__forceinline float Lerp(const float& a, const float& b, const float& t) { return a + (b - a) * t; }
// src: GUESS (confidence: low)
__forceinline double Read_005db770(__int64 iTimer) { return ReadTimer_00790a20(iTimer); }
// src: GUESS (confidence: low)
class Map_005d7490
{
public:
    // src: GUESS (confidence: low) [0x005d7490]
    void UpdateView(const Camera_005d7490* pkCamera, View_005d7490* pkView) const;
    // src: GUESS (confidence: low) [0x005da000]
    void Prepare_005da000();
    // src: GUESS (confidence: low) [0x005da390]
    void Prepare_005da390();
    // src: GUESS (confidence: low) [0x005da590]
    void Prepare_005da590();
    // src: GUESS (confidence: low) [0x005d9870]
    void Prepare_005d9870();
    // src: GUESS (confidence: low) [0x005d88c0]
    void Prepare_005d88c0();
    // src: GUESS (confidence: low) [0x005d5ae0]
    void Update();
    // src: GUESS (confidence: low) [0x005db770]
    void Prepare(int iPass);
    // src: GUESS (confidence: low)
    __forceinline float GetPulse() const { return (sinf((float)Read_005db770(m_iTimer) * 3.14159f) + 1.0f) * 0.5f; }
    char m_ac0000[0x18];  // src: GUESS (confidence: low)
    __int64 m_iTimer;  // src: GUESS (confidence: low)
    char m_ac0020[0x11b8];  // src: GUESS (confidence: low)
    View_005d7490 m_kView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pass_005db770
{
public:
    // src: GUESS (confidence: low) [0x0044d2b0]
    void Start(int iPass);
};
// src: GUESS (confidence: low) [0x005db770]
void Map_005d7490::Prepare(int iPass)
{
    if (m_kView.m_bReady)
    {
        const Camera_005db770* pkCamera = &g_pEngineOwner_005db770->m_pkEngine->m_kCamera;
        if (pkCamera)
            UpdateView((const Camera_005d7490*)pkCamera, &m_kView);
    }
    m_kView.m_fSlow = Lerp(0.1f, 0.5f, GetPulse());
    const float fPulse = GetPulse();
    m_kView.m_fPulse = (fPulse + 1.0f) * 0.5f;
    m_kView.m_fFast = Lerp(0.2f, 0.9f, fPulse);
    Prepare_005da000();
    Prepare_005da390();
    Prepare_005da590();
    Prepare_005d9870();
    Prepare_005d88c0();
    Update();
    ((Pass_005db770*)&m_kView)->Start(iPass);
    m_kView.m_bReady = true;
}

#pragma comment(linker, "/include:?Prepare@Map_005d7490@@QAEXH@Z")
