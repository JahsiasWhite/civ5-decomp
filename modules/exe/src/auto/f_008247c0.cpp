// c5d-cflags: -/EHsc -/GL +/GS-
// Creates the thirteen sampler states that textures can be read with. The border colour is never set.
#include <float.h>
// src: SDK
struct D3D11_SAMPLER_DESC
{
    int Filter;  // src: SDK
    int AddressU;  // src: SDK
    int AddressV;  // src: SDK
    int AddressW;  // src: SDK
    float MipLODBias;  // src: SDK
    unsigned int MaxAnisotropy;  // src: SDK
    int ComparisonFunc;  // src: SDK
    float BorderColor[4];  // src: SDK
    float MinLOD;  // src: SDK
    float MaxLOD;  // src: SDK
};
// src: SDK
struct ID3D11SamplerState;
// src: SDK
struct ID3D11Device
{
    // src: SDK
    virtual void __stdcall Slot00() = 0;
    // src: SDK
    virtual void __stdcall Slot01() = 0;
    // src: SDK
    virtual void __stdcall Slot02() = 0;
    // src: SDK
    virtual void __stdcall Slot03() = 0;
    // src: SDK
    virtual void __stdcall Slot04() = 0;
    // src: SDK
    virtual void __stdcall Slot05() = 0;
    // src: SDK
    virtual void __stdcall Slot06() = 0;
    // src: SDK
    virtual void __stdcall Slot07() = 0;
    // src: SDK
    virtual void __stdcall Slot08() = 0;
    // src: SDK
    virtual void __stdcall Slot09() = 0;
    // src: SDK
    virtual void __stdcall Slot10() = 0;
    // src: SDK
    virtual void __stdcall Slot11() = 0;
    // src: SDK
    virtual void __stdcall Slot12() = 0;
    // src: SDK
    virtual void __stdcall Slot13() = 0;
    // src: SDK
    virtual void __stdcall Slot14() = 0;
    // src: SDK
    virtual void __stdcall Slot15() = 0;
    // src: SDK
    virtual void __stdcall Slot16() = 0;
    // src: SDK
    virtual void __stdcall Slot17() = 0;
    // src: SDK
    virtual void __stdcall Slot18() = 0;
    // src: SDK
    virtual void __stdcall Slot19() = 0;
    // src: SDK
    virtual void __stdcall Slot20() = 0;
    // src: SDK
    virtual void __stdcall Slot21() = 0;
    // src: SDK
    virtual void __stdcall Slot22() = 0;
    // src: SDK
    virtual long __stdcall CreateSamplerState(const D3D11_SAMPLER_DESC* pkDesc, ID3D11SamplerState** ppkSampler) = 0;
};
// src: GUESS (confidence: medium) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;
// src: GUESS (confidence: low)
struct Colour_008247c0
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SamplerState_008247c0
{
    ID3D11SamplerState* m_pkSampler;  // src: GUESS (confidence: low)
    int m_iFlag;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct SamplerDesc_008247c0
{
    int m_iFilter;  // src: GUESS (confidence: low)
    int m_iAddressU;  // src: GUESS (confidence: low)
    int m_iAddressV;  // src: GUESS (confidence: low)
    int m_iAddressW;  // src: GUESS (confidence: low)
    float m_fMipBias;  // src: GUESS (confidence: low)
    unsigned int m_uiMaxAnisotropy;  // src: GUESS (confidence: low)
    int m_iCompare;  // src: GUESS (confidence: low)
    Colour_008247c0 m_kBorder;  // src: GUESS (confidence: low)
    float m_fMinLOD;  // src: GUESS (confidence: low)
    float m_fMaxLOD;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Renderer_008244d0
{
public:
    // src: GUESS (confidence: low) [0x008247c0]
    void CreateSamplerStates();
private:
    // src: GUESS (confidence: low)
    __forceinline void CreateSampler(int iAt, int iFilter, int iAddress, unsigned int uiMaxAnisotropy, int iCompare,
                                     int iFlag, const Colour_008247c0& kBorder)
    {
        SamplerDesc_008247c0 kDesc;
        SamplerState_008247c0* pkSampler = &m_akSamplers[iAt];
        kDesc.m_iFilter = iFilter;
        kDesc.m_iAddressU = iAddress;
        kDesc.m_iAddressV = iAddress;
        kDesc.m_iAddressW = iAddress;
        kDesc.m_kBorder = kBorder;
        kDesc.m_iCompare = iCompare;
        kDesc.m_fMaxLOD = FLT_MAX;
        kDesc.m_uiMaxAnisotropy = uiMaxAnisotropy;
        kDesc.m_fMinLOD = 0.0f;
        pkSampler->m_iFlag = iFlag;
        kDesc.m_fMipBias = 0.0f;
        g_pDevice_02ea143c->CreateSamplerState((const D3D11_SAMPLER_DESC*)&kDesc, &pkSampler->m_pkSampler);
    }

    char m_ac00000[0x30564];  // src: GUESS (confidence: low)
    SamplerState_008247c0 m_akSamplers[128];  // src: GUESS (confidence: low)
    char m_ac30964[0x33f64 - 0x30964];  // src: GUESS (confidence: low)
    int m_iSamplers;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x008247c0]
void Renderer_008244d0::CreateSamplerStates()
{
    Colour_008247c0 kBorder;
    CreateSampler(0, 0x15, 1, 0, 1, 0, kBorder);
    CreateSampler(1, 0x14, 1, 0, 1, 0, kBorder);
    CreateSampler(2, 0x15, 1, 0, 1, 1, kBorder);
    CreateSampler(3, 0x15, 3, 0, 1, 1, kBorder);
    CreateSampler(4, 0x14, 3, 0, 1, 1, kBorder);
    CreateSampler(5, 0x15, 3, 0, 1, 0, kBorder);
    CreateSampler(6, 0x15, 1, 8, 1, 0, kBorder);
    CreateSampler(7, 0x15, 1, 8, 1, 1, kBorder);
    CreateSampler(8, 0x15, 3, 8, 1, 0, kBorder);
    CreateSampler(9, 0x0, 1, 0, 1, 0, kBorder);
    CreateSampler(10, 0x0, 3, 0, 1, 0, kBorder);
    CreateSampler(11, 0x0, 3, 0, 1, 1, kBorder);
    CreateSampler(12, 0x95, 3, 0, 4, 0, kBorder);
    m_iSamplers = 13;
}
