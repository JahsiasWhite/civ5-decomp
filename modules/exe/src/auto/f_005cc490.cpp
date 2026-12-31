// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// The terrain: what happens with its messages. Some of them switch layers of the map on and off.

// src: GUESS (confidence: low) [0x01891500]
extern unsigned int g_uiLayers_005d6cd0;

// src: GUESS (confidence: low)
struct WavesMessage_005cc530
{
    int m_i00;                // src: GUESS (confidence: low)
    int m_i04;                // src: GUESS (confidence: low)
    unsigned int m_uiCount;   // src: GUESS (confidence: low)
    int m_aiFirst[4];         // src: GUESS (confidence: low)
    int m_aiSecond[4];        // src: GUESS (confidence: low)
    int m_aiThird[4];         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_005cc4d0
{
    int m_iItems;  // src: GUESS (confidence: low)
    char m_ac04[0x184];
};
// src: GUESS (confidence: low)
class Terrain_005cc490
{
public:
    // src: GUESS (confidence: low) [0x005cc490]
    void OnShowWater(const void* pvMessage);
    // src: GUESS (confidence: low) [0x005cc4a0]
    void OnHideWater(const void* pvMessage);
    // src: GUESS (confidence: low) [0x005cc4b0]
    void OnFreeze(const void* pvMessage);
    // src: GUESS (confidence: low) [0x005cc4c0]
    void OnThaw(const void* pvMessage);
    // src: GUESS (confidence: low) [0x005cc4d0]
    void OnClearParts(const void* pvMessage);
    // src: GUESS (confidence: low) [0x005cc500]
    void OnSetFlag(const bool* pbFlag);
    // src: GUESS (confidence: low) [0x005cc530]
    void OnWaves(const WavesMessage_005cc530* pkMessage);

private:
    char m_ac00[0x44];
    unsigned int m_uiSide;    // +0x44, src: GUESS (confidence: low)
    char m_ac48[0x20];
    Part_005cc4d0 m_akParts[0x7fff];  // +0x68, src: GUESS (confidence: low)
    char m_acc3fee0[0x386];
    bool m_bFlag;             // +0xc40266, src: GUESS (confidence: low)
    char m_acc40267[0x189];
    WavesMessage_005cc530 m_kWaves;  // +0xc403f0, src: GUESS (confidence: low)
    bool m_bWavesChanged;     // +0xc4042c, src: GUESS (confidence: low)
    bool m_bFrozen;           // +0xc4042d, src: GUESS (confidence: low)
};

void Terrain_005cc490::OnShowWater(const void*)
{
    g_uiLayers_005d6cd0 |= 0x100000;
}

void Terrain_005cc490::OnHideWater(const void*)
{
    g_uiLayers_005d6cd0 &= ~0x100000;
}

void Terrain_005cc490::OnFreeze(const void*)
{
    m_bFrozen = true;
}

void Terrain_005cc490::OnThaw(const void*)
{
    m_bFrozen = false;
}

void Terrain_005cc490::OnClearParts(const void*)
{
    const unsigned int uiParts = m_uiSide * m_uiSide;
    for (unsigned int i = 0; i < uiParts; ++i)
        m_akParts[i].m_iItems = 0;
}

void Terrain_005cc490::OnSetFlag(const bool* pbFlag)
{
    m_bFlag = *pbFlag;
}

void Terrain_005cc490::OnWaves(const WavesMessage_005cc530* pkMessage)
{
    m_kWaves.m_i00 = pkMessage->m_i00;
    m_kWaves.m_i04 = pkMessage->m_i04;
    m_kWaves.m_uiCount = pkMessage->m_uiCount;
    unsigned int i = pkMessage->m_uiCount;
    while (i != 0)
    {
        --i;
        m_kWaves.m_aiFirst[i] = pkMessage->m_aiFirst[i];
        m_kWaves.m_aiSecond[i] = pkMessage->m_aiSecond[i];
        m_kWaves.m_aiThird[i] = pkMessage->m_aiThird[i];
    }
    m_bWavesChanged = true;
}

// The same number, layer by layer.
// src: GUESS (confidence: low)
struct Layers_005d5860
{
    unsigned int m_uiUnk0 : 6;
    unsigned int m_bB : 1;       // src: GUESS (confidence: low)
    unsigned int m_uiUnk7 : 1;
    unsigned int m_bA : 1;       // src: GUESS (confidence: low)
    unsigned int m_bC : 1;       // src: GUESS (confidence: low)
    unsigned int m_uiUnk10 : 12;
    unsigned int m_bD : 1;       // src: GUESS (confidence: low)
    unsigned int m_uiUnk23 : 9;
};
// src: GUESS (confidence: low)
__forceinline Layers_005d5860& GetLayers_005d5860() { return (Layers_005d5860&)g_uiLayers_005d6cd0; }

// The screens' sets of layers.
// src: GUESS (confidence: low) [0x005d5860]
void ShowAllLayers_005d5860()
{
    GetLayers_005d5860().m_bA = true;
    GetLayers_005d5860().m_bB = true;
    GetLayers_005d5860().m_bC = true;
    GetLayers_005d5860().m_bD = true;
}

// src: GUESS (confidence: low) [0x005d5870]
void HideAllLayers_005d5870()
{
    GetLayers_005d5860().m_bA = false;
    GetLayers_005d5860().m_bB = false;
    GetLayers_005d5860().m_bC = false;
    GetLayers_005d5860().m_bD = false;
}

// src: GUESS (confidence: low) [0x005d5880]
void ShowLayerA_005d5880()
{
    GetLayers_005d5860().m_bA = true;
    GetLayers_005d5860().m_bB = false;
    GetLayers_005d5860().m_bC = false;
    GetLayers_005d5860().m_bD = false;
}

// src: GUESS (confidence: low) [0x005d58a0]
void ShowLayerB_005d58a0()
{
    GetLayers_005d5860().m_bA = false;
    GetLayers_005d5860().m_bB = true;
    GetLayers_005d5860().m_bC = false;
    GetLayers_005d5860().m_bD = false;
}

// src: GUESS (confidence: low) [0x005d58c0]
void ShowLayerC_005d58c0()
{
    GetLayers_005d5860().m_bA = false;
    GetLayers_005d5860().m_bB = false;
    GetLayers_005d5860().m_bC = true;
    GetLayers_005d5860().m_bD = false;
}
