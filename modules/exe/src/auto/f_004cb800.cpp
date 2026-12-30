// c5d-cflags: -/EHsc -/GL
// c5d-review: `__declspec(noalias)` on State_004ce980::Fill_004c6410: it never looks at its argument, but the compiler of
// this file can't see that, and would keep the start time in memory for it.
// Starts the parts of the game view that the engine has switched on, and notes how long the roads and the shapes drawn on the
// fly took to start.
#include <windows.h>
#include <string.h>

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x940];     // src: GUESS (confidence: low)
    unsigned int m_b0 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b1 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b2 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b3 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b4 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b5 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b6 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b7 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b8 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b9 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b10 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b11 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b12 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b13 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b14 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b15 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b16 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b17 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b18 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b19 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b20 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b21 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b22 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b23 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b24 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b25 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b26 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b27 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b28 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b29 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b30 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b31 : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low) [0x01893980]
extern int g_kMessageHandlers_01893980;
// src: GUESS (confidence: low)
struct Block_00496210
{
    char m_acName[0x30];  // src: GUESS (confidence: low)
    LONGLONG m_llTime;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FrameBuffers_00496210
{
    // src: GUESS (confidence: low) [0x00496210]
    Block_00496210* NewBlock();
    char m_ac00[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01894600]
extern FrameBuffers_00496210 g_akFrameBuffers_004cb800[];
// src: GUESS (confidence: low)
class Object_004c0af0
{
public:
    // src: GUESS (confidence: low) [0x004c0af0]
    void UpdateCamera();
};
// src: GUESS (confidence: low) [0x029f8b68]
extern Object_004c0af0 g_kCamera_029f8b68;
// src: GUESS (confidence: low)
class Screen_004cb260
{
public:
    // src: GUESS (confidence: low) [0x004cb260]
    void RegisterHandlers();
};
// src: GUESS (confidence: low) [0x00a33090]
extern Screen_004cb260 g_kScreen_00a33090;
// src: GUESS (confidence: low)
class Object_004c0c20
{
public:
    // src: GUESS (confidence: low) [0x004c0c20]
    void Attach(void* pvObject);
};
// src: GUESS (confidence: low) [0x00a33d00]
extern Object_004c0c20 g_kRoads_00a33d00;
// src: GUESS (confidence: low)
class Terrain_0051f530;
// src: GUESS (confidence: low) [0x00a331e8]
extern Terrain_0051f530 g_kTerrain_00a331e8;
// src: GUESS (confidence: low)
class DynamicGeometryVis_00661cf0
{
public:
    // src: GUESS (confidence: low) [0x00661cf0]
    void CreateResources();
};
// src: GUESS (confidence: low)
class Meshes_00663320;
// src: GUESS (confidence: low) [0x00b208c8]
extern Meshes_00663320 g_kObject_00b208c8;

// src: GUESS (confidence: low)
struct Span_004cb800
{
    LONGLONG llFrom;  // src: GUESS (confidence: low)
    LONGLONG llTo;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class State_004ce980
{
public:
    // src: GUESS (confidence: low) [0x004c6410]
    __declspec(noalias) void Fill_004c6410(int iUnused);
private:
    // src: GUESS (confidence: low) [0x004cb800]
    void Load();

    char m_ac000[0x1b4];     // src: GUESS (confidence: low)
    unsigned int m_b0 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b1 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b2 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b3 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b4 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b5 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b6 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b7 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b8 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b9 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b10 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b11 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b12 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b13 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b14 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b15 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b16 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b17 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b18 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b19 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b20 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b21 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b22 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b23 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b24 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b25 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b26 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b27 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b28 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b29 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b30 : 1;  // src: GUESS (confidence: low)
    unsigned int m_b31 : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00a331e4]
extern State_004ce980 g_kMarks_00a331e4;

// src: GUESS (confidence: low) [0x004cb800]
void State_004ce980::Load()
{
    LARGE_INTEGER kFrequency;
    QueryPerformanceFrequency(&kFrequency);
    LARGE_INTEGER kNow;
    QueryPerformanceCounter(&kNow);
    Span_004cb800 kSpan;
    kSpan.llFrom = kNow.QuadPart;
    kFrequency.QuadPart /= 1000;
    m_b20 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b20)
        m_b20 = 0;
    m_b15 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b15)
        m_b15 = 0;
    m_b6 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b6)
        m_b6 = 0;
    m_b1 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b1)
        m_b1 = 0;
    else
    {
        g_kCamera_029f8b68.UpdateCamera();
        g_kScreen_00a33090.RegisterHandlers();
        g_kMarks_00a331e4.Fill_004c6410((int)&kSpan);
        g_kRoads_00a33d00.Attach(&g_kTerrain_00a331e8);
        Block_00496210* pkBlock = g_akFrameBuffers_004cb800[g_kMessageHandlers_01893980].NewBlock();
        strncpy_s(pkBlock->m_acName, sizeof(pkBlock->m_acName), "RoadLayout::GameView::Startup()", _TRUNCATE);
        QueryPerformanceCounter(&kNow);
        pkBlock->m_llTime = (kNow.QuadPart - kSpan.llFrom) / kFrequency.QuadPart;
        kSpan.llFrom = kNow.QuadPart;
        ((DynamicGeometryVis_00661cf0*)&g_kObject_00b208c8)->CreateResources();
        pkBlock = g_akFrameBuffers_004cb800[g_kMessageHandlers_01893980].NewBlock();
        strncpy_s(pkBlock->m_acName, sizeof(pkBlock->m_acName), "DynamicGeometryVisSystem::GameView::Startup()",
            _TRUNCATE);
        QueryPerformanceCounter(&kNow);
        pkBlock->m_llTime = (kNow.QuadPart - kSpan.llFrom) / kFrequency.QuadPart;
    }
    m_b2 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b2)
        m_b2 = 0;
    else
    {
        m_b3 = 1;
        if (!g_pEngineOwner_0076c1c0->m_b3)
            m_b3 = 0;
    }
    m_b4 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b4)
        m_b4 = 0;
    m_b5 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b5)
        m_b5 = 0;
    m_b7 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b7)
        m_b7 = 0;
    m_b9 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b9)
        m_b9 = 0;
    m_b11 = 1;
    m_b12 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b12)
        m_b12 = 0;
    m_b14 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b14)
        m_b14 = 0;
    m_b19 = 1;
    if (!g_pEngineOwner_0076c1c0->m_b19)
        m_b19 = 0;
}
