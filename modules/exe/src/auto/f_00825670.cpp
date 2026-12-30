// c5d-cflags: -/EHsc -/GL
// Draws one piece of a mesh: hands the device context only what differs from the draw before it (textures, samplers,
// buffers, shaders, input layout), uploads the draw's own constants and draws.

// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11Buffer;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct ID3D11SamplerState;
// src: SDK (D3D11)
struct ID3D11PixelShader;
// src: SDK (D3D11)
struct ID3D11VertexShader;
// src: SDK (D3D11)
struct ID3D11HullShader;
// src: SDK (D3D11)
struct ID3D11DomainShader;
// src: SDK (D3D11)
struct ID3D11InputLayout;
// src: SDK (D3D11)
struct ID3D11Asynchronous;
// src: SDK (D3D11)
struct ID3D11RenderTargetView;
// src: SDK (D3D11)
struct ID3D11DepthStencilView;
// src: SDK (D3D11)
struct ID3D11UnorderedAccessView;
// src: SDK (D3D11)
struct ID3D11BlendState;
// src: SDK (D3D11)
struct ID3D11DepthStencilState;
// src: SDK (D3D11)
struct ID3D11RasterizerState;
// src: SDK (D3D11)
struct D3D11_VIEWPORT;
// src: SDK (D3D11)
struct D3D11_MAPPED_SUBRESOURCE
{
    void* pData;  // src: GUESS (confidence: low)
    unsigned int RowPitch;  // src: GUESS (confidence: low)
    unsigned int DepthPitch;  // src: GUESS (confidence: low)
};
// Only the slots this file calls are named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11DeviceContext_00825670
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot00() = 0; virtual void __stdcall Slot01() = 0; virtual void __stdcall Slot02() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot03() = 0; virtual void __stdcall Slot04() = 0; virtual void __stdcall Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall VSSetConstantBuffers(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11Buffer* const* ppBuffers) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall PSSetShaderResources(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11ShaderResourceView* const* ppViews) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall PSSetShader(ID3D11PixelShader* pShader, void* const* ppInstances,
                                       unsigned int uiInstances) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall PSSetSamplers(unsigned int uiStart, unsigned int uiCount,
                                         ID3D11SamplerState* const* ppSamplers) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall VSSetShader(ID3D11VertexShader* pShader, void* const* ppInstances,
                                       unsigned int uiInstances) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot12() = 0; virtual void __stdcall Slot13() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall Map(ID3D11Resource* pResource, unsigned int uiSubresource, int eMap, unsigned int uiFlags,
                               D3D11_MAPPED_SUBRESOURCE* pMapped) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Unmap(ID3D11Resource* pResource, unsigned int uiSubresource) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall PSSetConstantBuffers(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11Buffer* const* ppBuffers) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall IASetInputLayout(ID3D11InputLayout* pLayout) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall IASetVertexBuffers(unsigned int uiStart, unsigned int uiCount,
                                              ID3D11Buffer* const* ppBuffers, const unsigned int* puiStrides,
                                                  const unsigned int* puiOffsets) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall IASetIndexBuffer(ID3D11Buffer* pBuffer, int eFormat, unsigned int uiOffset) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall DrawIndexedInstanced(unsigned int uiIndices, unsigned int uiInstances,
                                                unsigned int uiFirstIndex, int iBaseVertex,
                                                    unsigned int uiFirstInstance) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot21() = 0; virtual void __stdcall Slot22() = 0; virtual void __stdcall Slot23() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall IASetPrimitiveTopology(int eTopology) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall VSSetShaderResources(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11ShaderResourceView* const* ppViews) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall VSSetSamplers(unsigned int uiStart, unsigned int uiCount,
                                         ID3D11SamplerState* const* ppSamplers) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Begin(ID3D11Asynchronous* pQuery) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall End(ID3D11Asynchronous* pQuery) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot29() = 0; virtual void __stdcall Slot30() = 0; virtual void __stdcall Slot31() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot32() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall OMSetRenderTargets(unsigned int uiViews, ID3D11RenderTargetView* const* ppViews,
                                              ID3D11DepthStencilView* pDepth) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall OMSetRenderTargetsAndUnorderedAccessViews(unsigned int uiViews,
                                                                     ID3D11RenderTargetView* const* ppViews,
                                                                             ID3D11DepthStencilView* pDepth,
                                                                                     unsigned int uiStart,
                                                                                             unsigned int uiCount,
                                                                                                     ID3D11UnorderedAccessView* const* ppAccess, const unsigned int* puiCounts) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall OMSetBlendState(ID3D11BlendState* pState, const float* pfFactor, unsigned int uiMask) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall OMSetDepthStencilState(ID3D11DepthStencilState* pState, unsigned int uiStencil) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot37() = 0; virtual void __stdcall Slot38() = 0; virtual void __stdcall Slot39() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot40() = 0; virtual void __stdcall Slot41() = 0; virtual void __stdcall Slot42() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall RSSetState(ID3D11RasterizerState* pState) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall RSSetViewports(unsigned int uiCount, const D3D11_VIEWPORT* pViewports) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot45() = 0; virtual void __stdcall Slot46() = 0; virtual void __stdcall Slot47() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot48() = 0; virtual void __stdcall Slot49() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearRenderTargetView(ID3D11RenderTargetView* pView, const float* pfColor) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot51() = 0; virtual void __stdcall Slot52() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall ClearDepthStencilView(ID3D11DepthStencilView* pView, unsigned int uiFlags, float fDepth,
                                                 unsigned char ucStencil) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall GenerateMips(ID3D11ShaderResourceView* pView) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot55() = 0; virtual void __stdcall Slot56() = 0; virtual void __stdcall Slot57() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot58() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall HSSetShaderResources(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11ShaderResourceView* const* ppViews) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall HSSetShader(ID3D11HullShader* pShader, void* const* ppInstances,
                                       unsigned int uiInstances) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot61() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall HSSetConstantBuffers(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11Buffer* const* ppBuffers) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall DSSetShaderResources(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11ShaderResourceView* const* ppViews) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall DSSetShader(ID3D11DomainShader* pShader, void* const* ppInstances,
                                       unsigned int uiInstances) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot65() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall DSSetConstantBuffers(unsigned int uiStart, unsigned int uiCount,
                                                ID3D11Buffer* const* ppBuffers) = 0;
};

// src: GUESS (confidence: low)
struct Resource_007e64b0
{
    ID3D11Buffer* m_pBuffer;    // src: GUESS (confidence: low)
    int m_ai04[6];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_007e64b0 g_akStates_007e64b0[];
// src: GUESS (confidence: low)
struct Program_00825670
{
    unsigned int m_uiCountA;    // src: GUESS (confidence: low)
    unsigned int m_uiCountB;    // src: GUESS (confidence: low)
    unsigned int m_uiCountC;    // src: GUESS (confidence: low)
    int m_iShader;              // src: GUESS (confidence: low)
    unsigned short m_ausIdsA[6];  // src: GUESS (confidence: low)
    unsigned short m_ausIdsB[4];  // src: GUESS (confidence: low)
    unsigned short m_ausIdsC[4];  // src: GUESS (confidence: low)
    unsigned short m_usOwnConstants;  // src: GUESS (confidence: low)
    unsigned short m_us2e;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04adb058]
extern const Program_00825670 g_akPrograms_00825670[];
// The numbers of the shaders that are used together.
// src: GUESS (confidence: low)
struct ShaderSet_00825670
{
    int m_iVertex;              // src: GUESS (confidence: low)
    int m_iPixel;               // src: GUESS (confidence: low)
    int m_i08;                  // src: GUESS (confidence: low)
    int m_iHull;                // src: GUESS (confidence: low)
    int m_iDomain;              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct ShaderGroup_00825670
{
    ShaderSet_00825670 m_akSets[64];  // src: GUESS (confidence: low)
    int m_ai500[2];             // src: GUESS (confidence: low)
    ID3D11Buffer* m_pConstants;  // src: GUESS (confidence: low), +0x508
    int m_i50c;                 // src: GUESS (confidence: low)
    unsigned int m_uiConstants;  // src: GUESS (confidence: low), +0x510
    bool m_bTessellated;        // src: GUESS (confidence: low)
    unsigned int m_uiInstanceSize;  // src: GUESS (confidence: low), +0x518
    unsigned int m_uiInstanceData;  // src: GUESS (confidence: low), +0x51c
};
// src: GUESS (confidence: low) [0x05baf480]
extern const ShaderGroup_00825670 g_akShaders_00825670[];
// One draw as it was recorded.
// src: GUESS (confidence: low)
struct Record_00825670
{
    unsigned short m_us00;      // src: GUESS (confidence: low)
    unsigned short m_usPatches;  // src: GUESS (confidence: low)
    unsigned int m_uiIndexBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiVertexBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiPrimitives;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;  // src: GUESS (confidence: low), +0x10
    int m_iBaseVertex;          // src: GUESS (confidence: low)
    unsigned short m_ausTextures[26];  // src: GUESS (confidence: low), +0x18
    unsigned short m_ausSamplers[16];  // src: GUESS (confidence: low), +0x4c
    unsigned short m_ausVertexTextures[4];  // src: GUESS (confidence: low), +0x6c
    unsigned short m_ausVertexSamplers[4];  // src: GUESS (confidence: low), +0x74
    unsigned char m_ucTextures;  // src: GUESS (confidence: low), +0x7c
    unsigned char m_ucVertexTextures;  // src: GUESS (confidence: low)
    unsigned char m_ucSamplers;  // src: GUESS (confidence: low)
    unsigned char m_ucVertexSamplers;  // src: GUESS (confidence: low)
};
// What the device context was last given.
// src: GUESS (confidence: low)
struct DeviceState_00825670
{
    const Record_00825670* m_pRecord;  // src: GUESS (confidence: low)
    const ShaderGroup_00825670* m_pShader;  // src: GUESS (confidence: low)
    const Program_00825670* m_pProgram;  // src: GUESS (confidence: low)
    const ShaderSet_00825670* m_pSet;  // src: GUESS (confidence: low)
    int m_iPixel;               // src: GUESS (confidence: low), +0x10
    int m_iVertex;              // src: GUESS (confidence: low)
    int m_i18;                  // src: GUESS (confidence: low)
    int m_iHull;                // src: GUESS (confidence: low)
    int m_iDomain;              // src: GUESS (confidence: low), +0x20
    unsigned int m_uiIndexBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiVertexBuffer;  // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pInstanceView;  // src: GUESS (confidence: low)
    ID3D11InputLayout* m_pLayout;  // src: GUESS (confidence: low), +0x30
    ID3D11ShaderResourceView* m_apViews[26];  // src: GUESS (confidence: low), +0x34
    ID3D11SamplerState* m_apSamplers[16];  // src: GUESS (confidence: low), +0x9c
    const void* m_pConstants;   // src: GUESS (confidence: low), +0xdc
    unsigned int m_uiPatches;   // src: GUESS (confidence: low), +0xe0
    unsigned int m_auiBuffers[256];  // src: GUESS (confidence: low), +0xe4
};
// src: GUESS (confidence: low) [0x02effb88]
extern ID3D11Buffer* g_apBuffers_02effb88[];
// src: GUESS (confidence: low) [0x02eab5c8]
extern ID3D11Buffer* g_apBuffers_02eab5c8[];
// src: GUESS (confidence: low)
struct IndexBuffer_00825670
{
    int m_iBytes;               // src: GUESS (confidence: low)
    int m_ai04[10];             // src: GUESS (confidence: low)
    int m_iFormat;              // src: GUESS (confidence: low), +0x2c
};
// src: GUESS (confidence: low) [0x02f05cc0]
extern const IndexBuffer_00825670 g_akIndexBuffers_00825670[];
// src: GUESS (confidence: low)
struct VertexBuffer_00825670
{
    int m_iBytes;               // src: GUESS (confidence: low)
    int m_ai04[8];              // src: GUESS (confidence: low)
    int m_iFormat;              // src: GUESS (confidence: low), +0x24
    int m_ai28[2];              // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02eb1700]
extern const VertexBuffer_00825670 g_akVertexBuffers_00825670[];
// src: GUESS (confidence: low) [0x02cdae28]
extern int g_aiVertexSizes_02cdae28[];
// src: GUESS (confidence: low) [0x02e9ee28]
extern ID3D11PixelShader* g_apPixelShaders_00821cb0[0x400];
// src: GUESS (confidence: low) [0x02e9fe28]
extern ID3D11VertexShader* g_apVertexShaders_00821d00[0x400];
// src: GUESS (confidence: low) [0x02e9ce28]
extern ID3D11HullShader* g_apHullShaders_00821d80[0x400];
// src: GUESS (confidence: low) [0x02e9be28]
extern ID3D11DomainShader* g_apDomainShaders_00821dd0[0x400];
// src: GUESS (confidence: low)
struct Layout_00825670
{
    ID3D11InputLayout* m_pLayout;  // src: GUESS (confidence: low)
    int m_ai04[2];              // src: GUESS (confidence: low)
};
// The input layouts, by vertex shader and format of the vertices.
// src: GUESS (confidence: low) [0x02cdaea0]
extern const Layout_00825670 g_akLayouts_00825670[][29];
// src: GUESS (confidence: low) [0x02e96d78]
extern ID3D11InputLayout* g_apInstanceLayouts_00825670[];
// src: GUESS (confidence: low) [0x02e96d00]
extern ID3D11InputLayout* g_apDataLayouts_00825670[];
// src: GUESS (confidence: low) [0x02ea144d]
extern bool g_b_00825490;
// src: GUESS (confidence: low) [0x02ea2100]
extern void (__cdecl* g_pfnCopy_02ea2100)(void* dst, const void* src, unsigned int size);

// src: GUESS (confidence: low)
class Renderer_00825670
{
public:
    // src: GUESS (confidence: low) [0x00825670]
    void DrawRecord(ID3D11DeviceContext_00825670* pContext, const Record_00825670* pRecord, const void* pConstants,
                    unsigned int uiConstants, unsigned int uiInstances, unsigned int uiInstanceOffset,
                    ID3D11Buffer* pInstances, unsigned int uiFirstConstant, unsigned int uiUnused,
                    ID3D11ShaderResourceView* pInstanceView, int iProgram, int iSet, int iFrame,
                    DeviceState_00825670* pState);
    // src: GUESS (confidence: low) [0x00823220]
    void Translate(ID3D11ShaderResourceView** ppViews, ID3D11SamplerState** ppSamplers,
                   const unsigned short* pusTextures,
                   const unsigned short* pusSamplers, unsigned int uiTextures, unsigned int uiSamplers);
};

void Renderer_00825670::DrawRecord(ID3D11DeviceContext_00825670* pContext, const Record_00825670* pRecord,
                                   const void* pConstants, unsigned int uiConstants, unsigned int uiInstances,
                                   unsigned int uiInstanceOffset, ID3D11Buffer* pInstances,
                                       unsigned int uiFirstConstant,
                                   unsigned int uiUnused, ID3D11ShaderResourceView* pInstanceView, int iProgram,
                                       int iSet,
                                   int iFrame, DeviceState_00825670* pState)
{
    const Program_00825670* pProgram = &g_akPrograms_00825670[iProgram];
    const ShaderGroup_00825670* pShader = &g_akShaders_00825670[pProgram->m_iShader];
    const ShaderSet_00825670* pSet = &pShader->m_akSets[iSet];
    const bool bInstanced = pShader->m_uiInstanceSize > 0;
    const bool bData = pShader->m_uiInstanceData > 0;
    bool bStreams = bInstanced || bData;
    if (pRecord != pState->m_pRecord)
    {
        if (pState->m_uiPatches != pRecord->m_usPatches)
        {
            if (pRecord->m_usPatches == 1)
                pContext->IASetPrimitiveTopology(0x30);
            else
                pContext->IASetPrimitiveTopology(4);
            pState->m_uiPatches = pRecord->m_usPatches;
        }
        ID3D11ShaderResourceView* apViews[26];
        ID3D11SamplerState* apSamplers[26];
        if (pRecord->m_ucTextures)
        {
            const unsigned int uiTextures = pRecord->m_ucTextures;
            Translate(apViews, apSamplers, pRecord->m_ausTextures, pRecord->m_ausSamplers, uiTextures,
                pRecord->m_ucSamplers);
            unsigned int i = 0;
            while (i < uiTextures)
            {
                if (apViews[i] != pState->m_apViews[i])
                {
                    unsigned int uiEnd = i + 1;
                    while (uiEnd < uiTextures && pState->m_apViews[uiEnd] != apViews[uiEnd])
                        ++uiEnd;
                    pContext->PSSetShaderResources(i, uiEnd - i, &apViews[i]);
                    for (; i < uiEnd; ++i)
                        pState->m_apViews[i] = apViews[i];
                }
                else
                    ++i;
            }
            const unsigned int uiSamplers = pRecord->m_ucSamplers ? pRecord->m_ucSamplers : pRecord->m_ucTextures;
            i = 0;
            while (i < uiSamplers)
            {
                if (apSamplers[i] != pState->m_apSamplers[i])
                {
                    unsigned int uiEnd = i + 1;
                    while (uiEnd < uiSamplers && pState->m_apSamplers[uiEnd] != apSamplers[uiEnd])
                        ++uiEnd;
                    pContext->PSSetSamplers(i, uiEnd - i, &apSamplers[i]);
                    for (; i < uiEnd; ++i)
                        pState->m_apSamplers[i] = apSamplers[i];
                }
                else
                    ++i;
            }
        }
        if (pRecord->m_ucVertexTextures)
        {
            const unsigned int uiTextures = pRecord->m_ucVertexTextures;
            Translate(apViews, apSamplers, pRecord->m_ausVertexTextures, pRecord->m_ausVertexSamplers, uiTextures,
                      pRecord->m_ucSamplers);
            pContext->VSSetShaderResources(0, uiTextures, apViews);
            pContext->VSSetSamplers(0, pRecord->m_ucVertexSamplers ? pRecord->m_ucVertexSamplers
                : pRecord->m_ucVertexTextures,
                                    apSamplers);
        }
        if (pState->m_uiIndexBuffer != pRecord->m_uiIndexBuffer)
        {
            pContext->IASetIndexBuffer(g_apBuffers_02effb88[pRecord->m_uiIndexBuffer],
                                       g_akIndexBuffers_00825670[pRecord->m_uiIndexBuffer].m_iFormat, 0);
            pState->m_uiIndexBuffer = pRecord->m_uiIndexBuffer;
        }
        if (pState->m_uiVertexBuffer != pRecord->m_uiVertexBuffer)
            bStreams = true;
        if (pShader != pState->m_pShader)
        {
            if (pProgram->m_uiCountB)
            {
                ID3D11Buffer* apBuffers[4];
                for (unsigned int i = 0; i < pProgram->m_uiCountB; ++i)
                    apBuffers[i] = g_akStates_007e64b0[pProgram->m_ausIdsB[i]].m_pBuffer;
                pContext->VSSetConstantBuffers(11, pProgram->m_uiCountB, apBuffers);
                pContext->PSSetConstantBuffers(11, pProgram->m_uiCountB, apBuffers);
                if (pShader->m_bTessellated)
                {
                    pContext->HSSetConstantBuffers(11, pProgram->m_uiCountB, apBuffers);
                    pContext->DSSetConstantBuffers(11, pProgram->m_uiCountB, apBuffers);
                }
            }
            ID3D11Buffer* apBuffers[7];
            unsigned int uiFirst = 1;
            if (!g_b_00825490)
            {
                uiFirst = 0;
                apBuffers[0] = pShader->m_pConstants;
            }
            for (unsigned int i = 0; i < pProgram->m_uiCountA; ++i)
                apBuffers[i + 1 - uiFirst] = g_akStates_007e64b0[pState->m_auiBuffers[pProgram->m_ausIdsA[i]]].m_pBuffer;
            pContext->VSSetConstantBuffers(uiFirst, pProgram->m_uiCountA - uiFirst + 1, apBuffers);
            pContext->PSSetConstantBuffers(uiFirst, pProgram->m_uiCountA - uiFirst + 1, apBuffers);
            if (pShader->m_bTessellated)
            {
                pContext->HSSetConstantBuffers(uiFirst, pProgram->m_uiCountA - uiFirst + 1, apBuffers);
                pContext->DSSetConstantBuffers(uiFirst, pProgram->m_uiCountA - uiFirst + 1, apBuffers);
            }
            pState->m_pConstants = 0;
            pState->m_pShader = pShader;
        }
        pState->m_pRecord = pRecord;
    }
    if (pProgram != pState->m_pProgram)
    {
        if (pProgram->m_uiCountC)
        {
            ID3D11Buffer* apBuffers[4];
            for (unsigned int i = 0; i < pProgram->m_uiCountC; ++i)
                apBuffers[i] = g_akStates_007e64b0[pProgram->m_ausIdsC[i]].m_pBuffer;
            pContext->VSSetConstantBuffers(7, pProgram->m_uiCountC, apBuffers);
            pContext->PSSetConstantBuffers(7, pProgram->m_uiCountC, apBuffers);
            if (pShader->m_bTessellated)
            {
                pContext->HSSetConstantBuffers(7, pProgram->m_uiCountC, apBuffers);
                pContext->DSSetConstantBuffers(7, pProgram->m_uiCountC, apBuffers);
            }
        }
        pState->m_pProgram = pProgram;
    }
    if (pSet != pState->m_pSet)
    {
        const int iVertex = pSet->m_iVertex;
        const int iPixel = pSet->m_iPixel;
        const int iHull = pSet->m_iHull;
        const int iDomain = pSet->m_iDomain;
        if (iPixel != pState->m_iPixel)
        {
            pContext->PSSetShader(g_apPixelShaders_00821cb0[iPixel], 0, 0);
            pState->m_iPixel = iPixel;
        }
        if (iHull != pState->m_iHull)
        {
            pContext->HSSetShader(g_apHullShaders_00821d80[iHull], 0, 0);
            pState->m_iHull = iHull;
        }
        if (iDomain != pState->m_iDomain)
        {
            pContext->DSSetShader(g_apDomainShaders_00821dd0[iDomain], 0, 0);
            pState->m_iDomain = iDomain;
        }
        if (pState->m_iVertex != iVertex)
        {
            bStreams = true;
            pContext->VSSetShader(g_apVertexShaders_00821d00[iVertex], 0, 0);
            pState->m_iVertex = iVertex;
        }
        pState->m_pSet = pSet;
    }
    if (bStreams)
    {
        const int iVertexSet = pSet->m_iVertex;
        const int iFormat = g_akVertexBuffers_00825670[pRecord->m_uiVertexBuffer].m_iFormat;
        ID3D11Buffer* apBuffers[2] = { g_apBuffers_02eab5c8[pRecord->m_uiVertexBuffer], 0 };
        unsigned int auiStrides[2] = { g_aiVertexSizes_02cdae28[iFormat], 0 };
        unsigned int auiOffsets[2] = { 0, uiInstanceOffset };
        ID3D11InputLayout* pLayout;
        if (bInstanced)
        {
            apBuffers[1] = pInstances;
            auiStrides[1] = pShader->m_uiInstanceSize;
            pContext->IASetVertexBuffers(1, 1, &apBuffers[1], &auiStrides[1], &auiOffsets[1]);
            pLayout = g_apInstanceLayouts_00825670[iFormat];
        }
        else if (bData)
        {
            apBuffers[1] = pInstances;
            auiStrides[1] = 4;
            pContext->IASetVertexBuffers(1, 1, &apBuffers[1], &auiStrides[1], &auiOffsets[1]);
            pLayout = g_apDataLayouts_00825670[iFormat];
        }
        else
            pLayout = g_akLayouts_00825670[iVertexSet][iFormat].m_pLayout;
        if (pLayout != pState->m_pLayout)
        {
            pContext->IASetInputLayout(pLayout);
            pState->m_pLayout = pLayout;
        }
        if (pRecord->m_uiVertexBuffer != pState->m_uiVertexBuffer)
        {
            pContext->IASetVertexBuffers(0, 1, apBuffers, auiStrides, auiOffsets);
            pState->m_uiVertexBuffer = pRecord->m_uiVertexBuffer;
        }
    }
    if (bData && pState->m_pInstanceView != pInstanceView)
    {
        pContext->VSSetShaderResources(27, 1, &pInstanceView);
        pContext->PSSetShaderResources(27, 1, &pInstanceView);
        if (pShader->m_bTessellated)
        {
            pContext->HSSetShaderResources(27, 1, &pInstanceView);
            pContext->DSSetShaderResources(27, 1, &pInstanceView);
        }
        pState->m_pInstanceView = pInstanceView;
    }
    if (!bInstanced && !bData && pProgram->m_usOwnConstants && pConstants && pConstants != pState->m_pConstants)
    {
        pState->m_pConstants = pConstants;
        const unsigned int uiSize = uiConstants ? uiConstants : pShader->m_uiConstants;
        D3D11_MAPPED_SUBRESOURCE kMapped;
        if (pContext->Map((ID3D11Resource*)pShader->m_pConstants, 0, 4, 0, &kMapped) >= 0)
        {
            g_pfnCopy_02ea2100(kMapped.pData, pConstants, uiSize);
            pContext->Unmap((ID3D11Resource*)pShader->m_pConstants, 0);
        }
    }
    pContext->DrawIndexedInstanced(pRecord->m_uiPrimitives * (pRecord->m_usPatches == 1 ? 16 : 3), uiInstances,
                                   pRecord->m_uiFirstIndex, pRecord->m_iBaseVertex, 0);
}
