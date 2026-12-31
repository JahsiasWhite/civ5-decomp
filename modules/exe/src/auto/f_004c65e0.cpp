// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The view of the game has moved: passes the new view on to the drawing thread, with the light above the middle of it
// and the time.
#include "MessageHandlers.h"

// src: GUESS (confidence: low)
struct D3DXVECTOR3
{
    // src: SDK
    __forceinline D3DXVECTOR3() {}
    // src: SDK
    __forceinline D3DXVECTOR3(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}

    float x;  // src: SDK
    float y;  // src: SDK
    float z;  // src: SDK
};
// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
// src: GUESS (confidence: low) [0x00a1bc50]
extern float g_float_009f72f4;
// src: GUESS (confidence: low)
struct Cell_004c65e0
{
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vec4_004c65e0
{
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c65e0(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ), w(g_float_009f72f4) {}
    // src: GUESS (confidence: low)
    __forceinline Vec4_004c65e0& operator=(const Vec4_004c65e0& k)
    {
        x = k.x;
        y = k.y;
        z = k.z;
        return *this;
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
    float w;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Projector_004c65e0
{
public:
    // src: GUESS (confidence: low) [0x005105a0]
    Vec4_004c65e0 Project(const Vec4_004c65e0& kPoint);
};
extern int g_iUnk_004c5090;     // src: GUESS (confidence: low) [0x00c16574]
// src: GUESS (confidence: low)
struct Clock_004c65e0
{
    char m_ac00[0x10];  // src: GUESS (confidence: low)
    double m_dTime;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Unk_05f54f38;
extern Unk_05f54f38* g_unk_05f54f38;  // src: GUESS (confidence: low) [0x05de5df8]

// src: GUESS (confidence: low)
struct Point_004c65e0
{
    // src: GUESS (confidence: low)
    __forceinline Point_004c65e0(const Cell_004c65e0& kCell)
        : x((float)kCell.m_iX), y((float)kCell.m_iY), z((float)kCell.m_iZ)
    {
    }

    float x;  // src: GUESS (confidence: low)
    float y;  // src: GUESS (confidence: low)
    float z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class DirectionalLight_004c0660
{
public:
    // src: GUESS (confidence: low) [0x004c0660]
    DirectionalLight_004c0660(const D3DXVECTOR3& kDirection, const D3DXVECTOR3& kPosition,
                              const D3DXMATRIX& kTransform, char cType, bool bEnabled);

    char m_ac00[0x90];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct View_004c0720;
// src: GUESS (confidence: low)
class Camera_004c0720
{
public:
    // src: GUESS (confidence: low) [0x004c0720]
    void SetView(const View_004c0720* pkView);
};
// src: GUESS (confidence: low)
struct ViewData_004c65e0
{
    int m_ai00[22];  // src: GUESS (confidence: low)
};
// What the message brings.
// src: GUESS (confidence: low)
struct ViewMoved_004c65e0
{
    ViewData_004c65e0 m_kView;  // src: GUESS (confidence: low)
    D3DXMATRIX m_kTransform;    // +0x58, src: GUESS (confidence: low)
    D3DXVECTOR3 m_kDirection;   // +0x98, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct FrameCommandH_004c4620
{
    // src: GUESS (confidence: low)
    __forceinline void Set(const ViewData_004c65e0& kView, float fScale)
    {
        m_kView = kView;
        m_fScale = fScale;
    }
    // src: GUESS (confidence: low) [0x004c5c40]
    void Fill_004c5c40(void* pvTrace, float fTime);

    ViewData_004c65e0 m_kView;  // src: GUESS (confidence: low)
    float m_fScale;             // +0x58, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FrameAllocator_004c4620
{
public:
    // src: GUESS (confidence: low) [0x004c4500]
    FrameCommandH_004c4620* AllocCommandH();

    char m_ac[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct TraceRing_00668db0;
extern TraceRing_00668db0 g_traceRings_00668db0[];  // src: GUESS (confidence: low) [0x01894600]
// src: GUESS (confidence: low) [0x004c4110]
void* AllocTrace_004c4110();

// src: GUESS (confidence: low)
class HandlerSet_004cd0c0
{
public:
    // src: GUESS (confidence: low) [0x004c65e0]
    void OnEvent_004c65e0(int iArg);

    char m_ac000[0x780];  // src: GUESS (confidence: low)
    Cell_004c65e0 m_kMiddle;  // src: GUESS (confidence: low)
};

void HandlerSet_004cd0c0::OnEvent_004c65e0(int iArg)
{
    const Point_004c65e0 kMiddle(m_kMiddle);
    Vec4_004c65e0 kPoint(kMiddle.x, kMiddle.y, kMiddle.z);
    const Vec4_004c65e0 kOut = ((Projector_004c65e0*)g_iUnk_004c5090)->Project(kPoint);
    kPoint = kOut;
    const ViewMoved_004c65e0* pkMoved = (const ViewMoved_004c65e0*)iArg;
    DirectionalLight_004c0660 kLight(pkMoved->m_kDirection, *(const D3DXVECTOR3*)&kPoint, pkMoved->m_kTransform,
                                     1, true);
    FrameCommandH_004c4620* pkCommand =
        ((FrameAllocator_004c4620*)g_traceRings_00668db0)[g_kMessageHandlers_01893980.m_iCurrent].AllocCommandH();
    pkCommand->Set(pkMoved->m_kView, g_float_009f72f4);
    ((Camera_004c0720*)pkCommand)->SetView((const View_004c0720*)&kLight);
    pkCommand->Fill_004c5c40(AllocTrace_004c4110(),
                             (float)((const Clock_004c65e0*)g_unk_05f54f38)->m_dTime / pkCommand->m_fScale);
}
