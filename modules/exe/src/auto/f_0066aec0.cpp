// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Switches what the map shows: the yields, the resources and the grid.

// src: GUESS (confidence: low)
struct Command_0066af40
{
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FrameAllocator_0066af40
{
public:
    // src: GUESS (confidence: low) [0x00668ec0]
    Command_0066af40* Allocate();
    char m_ac[0x800180];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x01893980]
extern int g_iFrame_0066af40;
// src: GUESS (confidence: low) [0x01894600]
extern FrameAllocator_0066af40 g_akFrames_0066af40[];
// src: GUESS (confidence: low) [0x004b7230]
void ApplySettings_004b7230(bool bSave);
// The settings, and what the settings' file has of them.
// src: GUESS (confidence: low) [0x00b4f5f0]
extern bool g_bYieldOn_00b4f5f0;
// src: GUESS (confidence: low) [0x00b4f6f8]
extern bool g_bYieldOn_Cached_00b4f6f8;
// src: GUESS (confidence: low) [0x00b4f5ef]
extern bool g_bResourceOn_00b4f5ef;
// src: GUESS (confidence: low) [0x00b4f6f7]
extern bool g_bResourceOn_Cached_00b4f6f7;
// src: GUESS (confidence: low) [0x00b4f5ec]
extern bool g_bGridOn_00b4f5ec;
// src: GUESS (confidence: low) [0x00b4f6f4]
extern bool g_bGridOn_Cached_00b4f6f4;
// src: GUESS (confidence: low) [0x004c4350]
void Trace_004c4350();
// src: GUESS (confidence: low) [0x004c43a0]
void Trace_004c43a0();

// src: GUESS (confidence: low)
class Screen_0066aec0
{
public:
    // src: GUESS (confidence: low) [0x0066aec0]
    void ShowYields();
    // src: GUESS (confidence: low) [0x0066af80]
    void ToggleGrid();
    // src: GUESS (confidence: low) [0x0066b7b0]
    void ToggleYields();
    // src: GUESS (confidence: low) [0x0066b810]
    void ToggleResources();
};

void Screen_0066aec0::ShowYields()
{
    if (g_bYieldOn_00b4f5f0)
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 0;
    else
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 1;
}

void Screen_0066aec0::ToggleGrid()
{
    const bool bOn = !g_bGridOn_00b4f5ec;
    g_bGridOn_Cached_00b4f6f4 = bOn;
    ApplySettings_004b7230(false);
    if (bOn)
        Trace_004c4350();
    else
        Trace_004c43a0();
}

void Screen_0066aec0::ToggleYields()
{
    const bool bOn = !g_bYieldOn_00b4f5f0;
    g_bYieldOn_Cached_00b4f6f8 = bOn;
    ApplySettings_004b7230(false);
    if (bOn)
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 0;
    else
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 1;
}

void Screen_0066aec0::ToggleResources()
{
    const bool bOn = !g_bResourceOn_00b4f5ef;
    g_bResourceOn_Cached_00b4f6f7 = bOn;
    ApplySettings_004b7230(false);
    if (bOn)
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 2;
    else
        g_akFrames_0066af40[g_iFrame_0066af40].Allocate()->m_iKind = 3;
}
