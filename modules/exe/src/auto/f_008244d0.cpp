// c5d-cflags: -/EHsc +/GS-
// Creates the nine blend states every material can choose from: colour only, alpha only, no writing, and the usual ways to mix.
#include <string.h>

// src: GUESS (confidence: low)
struct D3D11_RENDER_TARGET_BLEND_DESC
{
    // src: GUESS (confidence: low)
    int BlendEnable;
    // src: GUESS (confidence: low)
    int SrcBlend;
    // src: GUESS (confidence: low)
    int DestBlend;
    // src: GUESS (confidence: low)
    int BlendOp;
    // src: GUESS (confidence: low)
    int SrcBlendAlpha;
    // src: GUESS (confidence: low)
    int DestBlendAlpha;
    // src: GUESS (confidence: low)
    int BlendOpAlpha;
    // src: GUESS (confidence: low)
    unsigned char RenderTargetWriteMask;
};
// src: GUESS (confidence: low)
struct D3D11_BLEND_DESC
{
    // src: GUESS (confidence: low)
    int AlphaToCoverageEnable;
    // src: GUESS (confidence: low)
    int IndependentBlendEnable;
    // src: GUESS (confidence: low)
    D3D11_RENDER_TARGET_BLEND_DESC RenderTarget[8];
};
// src: GUESS (confidence: low)
struct ID3D11BlendState;
// src: GUESS (confidence: low)
struct ID3D11Device
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot01() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot03() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot07() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot08() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot09() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot10() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot11() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot12() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot13() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot14() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot15() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot16() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot17() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot18() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot19() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateBlendState(const D3D11_BLEND_DESC* pkDesc, ID3D11BlendState** ppkState) = 0;
};
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;
// src: GUESS (confidence: low)
struct Factor_008244d0
{
    // src: GUESS (confidence: low)
    float m_af[4];
};
// src: GUESS (confidence: low)
struct BlendState_008244d0
{
    // src: GUESS (confidence: low)
    ID3D11BlendState* m_pkState;
    // src: GUESS (confidence: low)
    Factor_008244d0 m_kFactor;
};
// src: GUESS (confidence: low)
class Renderer_008244d0
{
public:
    // src: GUESS (confidence: low) [0x008244d0]
    void CreateBlendStates();

    // src: GUESS (confidence: low)
    char m_ac00000[0x30964];
    // src: GUESS (confidence: low)
    BlendState_008244d0 m_akBlendStates[128];
    // src: GUESS (confidence: low)
    char m_ac31364[0x33f6c - 0x31364];
    // src: GUESS (confidence: low)
    int m_iBlendStates;
};

// src: GUESS (confidence: low)
void Renderer_008244d0::CreateBlendStates()
{
    memset(m_akBlendStates, 0, sizeof(m_akBlendStates));
    m_iBlendStates = 9;
    D3D11_RENDER_TARGET_BLEND_DESC akBlends[9] = {
        {0, 2, 1, 1, 2, 1, 1, 0xf},
        {0, 2, 1, 1, 1, 2, 1, 7},
        {0, 2, 1, 1, 2, 1, 1, 8},
        {0, 1, 2, 1, 1, 2, 1, 0},
        {1, 2, 2, 1, 2, 2, 1, 0xf},
        {1, 2, 2, 2, 2, 2, 2, 0xf},
        {1, 2, 2, 3, 2, 2, 3, 0xf},
        {1, 9, 1, 1, 7, 1, 1, 0xf},
        {1, 5, 6, 1, 2, 2, 1, 0xf}};
    Factor_008244d0 kFactor = {0.0f, 0.0f, 0.0f, 0.0f};
    for (int i = 0; i < 9; ++i)
    {
        D3D11_BLEND_DESC kDesc;
        memset(&kDesc, 0, sizeof(kDesc));
        kDesc.AlphaToCoverageEnable = 0;
        kDesc.IndependentBlendEnable = 0;
        kDesc.RenderTarget[0] = akBlends[i];
        g_pDevice_02ea143c->CreateBlendState(&kDesc, &m_akBlendStates[i].m_pkState);
        m_akBlendStates[i].m_kFactor = kFactor;
    }
}
