// c5d-cflags: -/EHsc
// The leader viewer: four of the functions behind its menu entries.

// src: GUESS (confidence: medium)
struct EngineOwner_0076c1c0
{
    char m_ac000[0x938];  // src: GUESS (confidence: low)
    int m_iQuit;          // src: GUESS (confidence: low)
};
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;  // src: GUESS (confidence: high) [0x00b49338]
// src: GUESS (confidence: low)
class StateBlock_005eea30
{
public:
    // src: GUESS (confidence: low) [0x005893f0]
    void Reset();
};
// src: GUESS (confidence: low)
class View_0058b130;
extern View_0058b130 g_kObject_00c27d00;  // src: GUESS (confidence: low) [0x00c27d00]
// src: GUESS (confidence: low)
class Owner_0058cbc0
{
public:
    // src: GUESS (confidence: low) [0x0058cbc0]
    void ApplyAll();
};
// src: GUESS (confidence: low)
class Textures_0057f100;
extern Textures_0057f100 g_kTextures_0057f100;  // src: GUESS (confidence: low) [0x00c2e140]
// src: GUESS (confidence: low) [0x00c2dd2b]
extern bool g_bColorKey_00c2dd2b;

// src: GUESS (confidence: medium)
class Viewer_004bf750
{
public:
    // src: GUESS (confidence: medium) [0x004bb370]
    void OnResetCamera(int iMouseX, int iMouseY);
    // src: GUESS (confidence: medium) [0x004bb610]
    void OnQuit(int iMouseX, int iMouseY);
    // src: GUESS (confidence: medium) [0x004bb730]
    void OnToggleColorKey(int iMouseX, int iMouseY);
    // src: GUESS (confidence: medium) [0x004bb750]
    void OnLoadColorKey(int iMouseX, int iMouseY);
};

void Viewer_004bf750::OnResetCamera(int iMouseX, int iMouseY)
{
    ((StateBlock_005eea30*)&g_kObject_00c27d00)->Reset();
}

void Viewer_004bf750::OnQuit(int iMouseX, int iMouseY)
{
    g_pEngineOwner_0076c1c0->m_iQuit = 1;
}

void Viewer_004bf750::OnToggleColorKey(int iMouseX, int iMouseY)
{
    g_bColorKey_00c2dd2b = !g_bColorKey_00c2dd2b;
}

void Viewer_004bf750::OnLoadColorKey(int iMouseX, int iMouseY)
{
    ((Owner_0058cbc0*)&g_kTextures_0057f100)->ApplyAll();
}
