// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// The map's overlays: shows a layer or hides it, clears one, and an empty rectangle.

// src: GUESS (confidence: low)
struct LayerChange_004ee160
{
    int m_iLayer;       // src: GUESS (confidence: low)
    bool m_bVisible;    // src: GUESS (confidence: low)
    float m_fStrength;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layers_004ee160
{
public:
    // src: GUESS (confidence: low) [0x004ee160]
    void OnChange(const LayerChange_004ee160* pkChange);

    char m_ac000[0x298];     // src: GUESS (confidence: low)
    bool m_abVisible[16];    // src: GUESS (confidence: low)
    float m_afStrength[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_004ee820
{
public:
    // src: GUESS (confidence: low) [0x004ee820]
    void Clear();

    int m_ai00[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Overlay_004eea30
{
public:
    // src: GUESS (confidence: low) [0x004eeb50]
    void OnClear_004eeb50(const int* piGrid);

    int m_ai00[6];            // src: GUESS (confidence: low)
    Grid_004ee820 m_akGrids[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Box_004ef6d0
{
    // src: GUESS (confidence: low) [0x004ef6d0]
    Box_004ef6d0();

    float m_af00[6];  // src: GUESS (confidence: low)
};

void Layers_004ee160::OnChange(const LayerChange_004ee160* pkChange)
{
    m_abVisible[pkChange->m_iLayer] = pkChange->m_bVisible;
    m_afStrength[pkChange->m_iLayer] = pkChange->m_fStrength;
}

void Overlay_004eea30::OnClear_004eeb50(const int* piGrid)
{
    m_akGrids[*piGrid].Clear();
}

Box_004ef6d0::Box_004ef6d0()
{
    m_af00[0] = 0.0f;
    m_af00[1] = 0.0f;
    m_af00[2] = 0.0f;
    m_af00[3] = 0.0f;
    m_af00[4] = 0.0f;
    m_af00[5] = 0.0f;
}
