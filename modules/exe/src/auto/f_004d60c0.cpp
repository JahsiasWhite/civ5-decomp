// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Clears an area by handing it to the UI manager.

// src: GUESS (confidence: low)
class UIManager_0067c9e0
{
public:
    // src: GUESS (confidence: low) [0x0067d1f0]
    void DrawClear(void* pVB);
};
// src: GUESS (confidence: low)
class UIManager_004d3970;
// src: GUESS (confidence: low) [0x02c5941c]
extern UIManager_004d3970* g_pUI_004d3970;
// src: GUESS (confidence: low)
class Drawer_004d60c0
{
public:
    // src: GUESS (confidence: low) [0x004d60c0]
    void DrawClear_004d60c0(void* pVB);
};

void Drawer_004d60c0::DrawClear_004d60c0(void* pVB)
{
    ((UIManager_0067c9e0*)g_pUI_004d3970)->DrawClear(pVB);
}
