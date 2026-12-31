// c5d-cflags: -/EHsc +/GS- -/arch:SSE2 +/arch:SSE
// The leader viewer's work for one frame: turns the leader, moves the camera and the effects on, and changes the
// leader when the demo mode asks for it.
#include "MessageHandlers.h"

// src: SDK
struct D3DXMATRIX
{
    float m[4][4];  // src: SDK
};
extern "C" D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float fAngle);  // src: SDK [0x0080e736]

// src: GUESS (confidence: low)
struct Matrix_00579360;
// src: GUESS (confidence: low)
class Skeleton_00579360
{
public:
    // src: GUESS (confidence: low) [0x00579360]
    void Transform(const Matrix_00579360* pkMatrix);
};
// src: GUESS (confidence: low)
struct Leader_004be680
{
    int m_ai00[3];                    // src: GUESS (confidence: low)
    Skeleton_00579360** m_ppkModels;  // src: GUESS (confidence: low)
    int m_iModels;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_005897f0
{
public:
    // src: GUESS (confidence: low) [0x005897f0]
    void Update(float fTime, bool bMove);
};
// src: GUESS (confidence: low)
class EventQueue_004958b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Process();
};
// src: GUESS (confidence: low)
class Der_004b9d30
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    Der_004b9d30();

    char m_ac00[0x84c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct View_00589920;
// src: GUESS (confidence: low)
class Scene_00589920
{
public:
    // src: GUESS (confidence: low) [0x00589920]
    void SetUpView(View_00589920* pkView);
};
// src: GUESS (confidence: low)
class Owner_0059c990
{
public:
    // src: GUESS (confidence: low) [0x0059c990]
    void Forward_0059c990(int iView);
};
// src: GUESS (confidence: low)
class Second_004bf980
{
public:
    // src: GUESS (confidence: low) [0x0064b410]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Panel_0059ce20
{
public:
    // src: GUESS (confidence: low) [0x0059ce20]
    void Update();
};
// src: GUESS (confidence: low)
class Panel_0059c8c0
{
public:
    // src: GUESS (confidence: low) [0x0059c8c0]
    void Update(float fTime);
};
// src: GUESS (confidence: low)
class Owner_0059c8e0
{
public:
    // src: GUESS (confidence: low) [0x0059c8e0]
    void Forward_0059c8e0();
};
// src: GUESS (confidence: low) [0x004bc030]
void Trace_004bc030();
// src: GUESS (confidence: low) [0x004ba530]
void* AllocTrace_00845d00();
// src: GUESS (confidence: low)
class View_0058b130;
extern View_0058b130 g_kObject_00c27d00;  // src: GUESS (confidence: low) [0x00c27d00]
// src: GUESS (confidence: low)
class System_0059e070;
extern System_0059e070 g_kObject_00c2e918;  // src: GUESS (confidence: low) [0x00c2e918]
// src: GUESS (confidence: low)
class CmdListOwner_0064b400;
extern CmdListOwner_0064b400 g_kObject_00b1fb10;  // src: GUESS (confidence: low) [0x00b1fb10]
// src: GUESS (confidence: low)
class View_004bb630
{
public:
    // src: GUESS (confidence: low) [0x004bb630]
    void ShowDemoMode(bool bDemo);
};
// src: GUESS (confidence: medium)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: medium) [0x004bd980]
    void OnDemoMode(int iMouseX, int iMouseY);
};

// src: GUESS (confidence: low)
struct ChangeTrace_004be680
{
    int m_iLeader;  // src: GUESS (confidence: low)
    bool m_b04;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Viewer_004be680
{
public:
    // src: GUESS (confidence: low)
    virtual void v00();
    // src: GUESS (confidence: low) [0x004be680]
    void Update(float fTime);

    char m_ac004[0x10];         // src: GUESS (confidence: low)
    Leader_004be680* m_pkLeader; // +0x14, src: GUESS (confidence: low)
    char m_ac018[0xb44];        // src: GUESS (confidence: low)
    float m_fTurn;              // +0xb5c, src: GUESS (confidence: low)
    bool m_bPaused;             // src: GUESS (confidence: low)
    char m_acb61[9];            // src: GUESS (confidence: low)
    bool m_bDemo;               // +0xb6a, src: GUESS (confidence: low)
    int m_iDemoFrames;          // src: GUESS (confidence: low)
    int m_ib70;                 // src: GUESS (confidence: low)
    bool m_bChange;             // src: GUESS (confidence: low)
    int m_iNextLeader;          // src: GUESS (confidence: low)
};

void Viewer_004be680::Update(float fTime)
{
    if (m_fTurn != 0.0f)
    {
        D3DXMATRIX kTurn;
        D3DXMatrixRotationZ(&kTurn, m_fTurn * 0.0436332313f);
        if (m_pkLeader != 0 && m_pkLeader->m_iModels != 0)
            m_pkLeader->m_ppkModels[0]->Transform((const Matrix_00579360*)&kTurn);
    }
    ((Cache_005897f0*)&g_kObject_00c27d00)->Update(fTime, !m_bPaused);
    ((EventQueue_004958b0*)&g_kMessageHandlers_01893980)->Process();
    Der_004b9d30 kView;
    ((Scene_00589920*)&g_kObject_00c27d00)->SetUpView((View_00589920*)&kView);
    ((Owner_0059c990*)&g_kObject_00c2e918)->Forward_0059c990((int)&kView);
    if (!m_bPaused)
    {
        Trace_004bc030();
        ((EventQueue_004958b0*)&g_kMessageHandlers_01893980)->Process();
        ((Second_004bf980*)&g_kObject_00b1fb10)->Update(fTime);
        ((Panel_0059ce20*)&g_kObject_00c2e918)->Update();
        ((Panel_0059c8c0*)&g_kObject_00c2e918)->Update(fTime);
        ((Owner_0059c8e0*)&g_kObject_00c2e918)->Forward_0059c8e0();
    }
    if (m_bDemo && !m_bPaused)
    {
        if (++m_iDemoFrames > 0)
            ((Viewer_004bf750*)this)->OnDemoMode(0, 0);
    }
    if (m_bChange)
    {
        const int iLeader = m_iNextLeader;
        ChangeTrace_004be680* pkTrace = (ChangeTrace_004be680*)AllocTrace_00845d00();
        pkTrace->m_iLeader = iLeader;
        pkTrace->m_b04 = false;
        m_bChange = false;
        m_ib70 = 1;
        m_iDemoFrames = 0;
        ((View_004bb630*)this)->ShowDemoMode(false);
        m_bDemo = false;
    }
}
