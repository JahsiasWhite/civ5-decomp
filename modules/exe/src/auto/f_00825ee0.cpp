// c5d-cflags: -/EHsc -/GL
// c5d-review: the closing loop is a do-while that reads the next pass's target through a byte offset from this pass's (iToNext); a plain for loop over pNext->m_aiTargets[i] gives the same code but swaps base and index register in one compare.
// Draws a whole pass of a target: sets what it draws into, clears it, sets its states, hands over its draws, with equal
// neighbours joined into one instanced draw, and closes the pass. Passes of other kinds only copy or update textures.
#include <string.h>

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
struct D3D11_VIEWPORT
{
    float TopLeftX;  // src: GUESS (confidence: low)
    float TopLeftY;  // src: GUESS (confidence: low)
    float Width;  // src: GUESS (confidence: low)
    float Height;  // src: GUESS (confidence: low)
    float MinDepth;  // src: GUESS (confidence: low)
    float MaxDepth;  // src: GUESS (confidence: low)
};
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
struct Program_00825ee0
{
    unsigned int m_auiCounts[3];  // src: GUESS (confidence: low)
    int m_iShader;  // src: GUESS (confidence: low)
    unsigned short m_aus10[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04adb058]
extern const Program_00825ee0 g_akPrograms_00825ee0[];
// src: GUESS (confidence: low)
struct ShaderGroup_00825ee0
{
    int m_ai000[0x518 / 4];  // src: GUESS (confidence: low)
    unsigned int m_uiInstanceSize;  // src: GUESS (confidence: low)
    unsigned int m_uiInstanceData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05baf480]
extern const ShaderGroup_00825ee0 g_akShaders_00825ee0[];
// src: GUESS (confidence: low)
struct Record_00825670
{
    int m_ai00[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02fced48]
extern const Record_00825670 g_akRecords_00825ee0[];
// src: GUESS (confidence: low)
struct Constant_00825ee0
{
    float m_af00[4];  // src: GUESS (confidence: low)
};
// One use of a mesh part's program.
// src: GUESS (confidence: low)
struct Part_00825ee0
{
    int m_iRecord;  // src: GUESS (confidence: low)
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
    unsigned short m_usSet;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_iProgram;  // src: GUESS (confidence: low)
    const Constant_00825ee0* m_pConstants;  // src: GUESS (confidence: low)
    unsigned short m_usConstants;  // src: GUESS (confidence: low)
    int m_i1c;  // src: GUESS (confidence: low)
    unsigned int m_uiView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Unk_00821450
{
public:
    // src: GUESS (confidence: low) [0x00821450]
    void Reset();
};
// src: GUESS (confidence: low)
struct DeviceState_00825670 : public Unk_00821450
{
    int m_ai00[0xe4 / 4];  // src: GUESS (confidence: low)
    unsigned int m_auiBuffers[256];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02d31ec8]
extern DeviceState_00825670 g_akDeviceStates_00825ee0[];
// src: GUESS (confidence: low)
struct Views_00821e20
{
    ID3D11ShaderResourceView* m_pView;  // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pSrgbView;  // src: GUESS (confidence: low)
    ID3D11UnorderedAccessView* m_pAccess;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x03fdd208]
extern Views_00821e20 g_akViews_00821e20[];
// src: GUESS (confidence: low)
struct Texture_00825ee0
{
    int m_ai000[0x28c / 4];  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    unsigned int m_uiLevels;  // src: GUESS (confidence: low)
    int m_iSlices;  // src: GUESS (confidence: low)
    int m_ai29c[2];  // src: GUESS (confidence: low)
    int m_iUses;  // src: GUESS (confidence: low)
    int m_ai2a8[5];  // src: GUESS (confidence: low)
    ID3D11RenderTargetView* m_apTargets[54];  // src: GUESS (confidence: low)
    int m_iDepthView;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x04001a40]
extern Texture_00825ee0 g_akTextures_00825ee0[];
// src: GUESS (confidence: low) [0x02ea0e10]
extern const D3D11_VIEWPORT g_akViewports_00825ee0[];
// src: GUESS (confidence: low) [0x04aca2c8]
extern ID3D11DepthStencilView* g_apDepthViews_0082cbe0[];
// src: GUESS (confidence: low) [0x02cdae9c]
extern int g_iDepthView_00827f70;
// src: GUESS (confidence: low) [0x02e96d74]
extern ID3D11RenderTargetView* g_pBackBufferView_00825ee0;
// src: GUESS (confidence: low)
struct SwapDesc_00825ee0
{
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02e96dec]
extern SwapDesc_00825ee0 g_kSwapDesc_00825ee0;
// src: GUESS (confidence: low) [0x02e96e08]
extern unsigned int g_uiSamples_02e96e08;
// src: GUESS (confidence: low) [0x02ea144e]
extern bool g_bSli_02ea144e;
// src: GUESS (confidence: low)
struct Query_00825ee0
{
    ID3D11Asynchronous* m_apQueries[4];  // src: GUESS (confidence: low)
    unsigned int m_uiFrame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x05c538dc]
extern Query_00825ee0 g_akQueries_00825ee0[];
// src: GUESS (confidence: low)
struct Color_00825ee0
{
    float m_af[4];  // src: GUESS (confidence: low)
};
// How a pass is set up: what it draws into, what it clears, and which draws belong to it.
// src: GUESS (confidence: low)
struct Pass_00825ee0
{
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    unsigned short m_usTargets;  // src: GUESS (confidence: low)
    unsigned short m_usAccess;  // src: GUESS (confidence: low)
    int m_aiTargets[4];  // src: GUESS (confidence: low)
    unsigned char m_aucSlices[4];  // src: GUESS (confidence: low)
    unsigned char m_aucLevels[4];  // src: GUESS (confidence: low)
    int m_aiAccess[4];  // src: GUESS (confidence: low)
    int m_iDepthView;  // src: GUESS (confidence: low)
    int m_iBlend;  // src: GUESS (confidence: low)
    int m_iRaster;  // src: GUESS (confidence: low)
    unsigned char m_ucStencil;  // src: GUESS (confidence: low)
    unsigned char m_ucClearStencil;  // src: GUESS (confidence: low)
    const unsigned int* m_puiBuffers;  // src: GUESS (confidence: low)
    const unsigned int* m_puiValues;  // src: GUESS (confidence: low)
    unsigned int m_uiValues;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiEnd;  // src: GUESS (confidence: low)
    Color_00825ee0 m_kColor;  // src: GUESS (confidence: low)
    float m_fDepth;  // src: GUESS (confidence: low)
    int m_iQuery;  // src: GUESS (confidence: low)
    int m_iViewport;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Blend_00825ee0
{
    ID3D11BlendState* m_pState;  // src: GUESS (confidence: low)
    Color_00825ee0 m_kFactor;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Raster_00825ee0
{
    ID3D11RasterizerState* m_apStates[4];  // src: GUESS (confidence: low)
    ID3D11DepthStencilState* m_pDepth;  // src: GUESS (confidence: low)
    bool m_bDepth;  // src: GUESS (confidence: low)
};
// A target to draw into in place of the back buffer.
// src: GUESS (confidence: low)
struct Screen_00825ee0
{
    ID3D11RenderTargetView* m_pView;  // src: GUESS (confidence: low)
    D3D11_VIEWPORT m_kViewport;  // src: GUESS (confidence: low)
};
// The parts of an instanced mesh.
// src: GUESS (confidence: low)
struct Model_00825ee0
{
    int m_ai00[9];  // src: GUESS (confidence: low)
    const Constant_00825ee0* m_pConstants;  // src: GUESS (confidence: low), +0x24
    const Part_00825ee0* m_pParts;  // src: GUESS (confidence: low)
    int m_i2c;  // src: GUESS (confidence: low)
    unsigned int m_uiParts;  // src: GUESS (confidence: low), +0x30
    int m_i34;  // src: GUESS (confidence: low)
};
// Where the data of a mesh's instances is: whole structures in one buffer, or numbers of entries of a view in another.
// src: GUESS (confidence: low)
struct Instances_00825ee0
{
    const Model_00825ee0* m_pModel;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned short m_usBuffer;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    unsigned int m_uiOffset;  // src: GUESS (confidence: low), +0x10
    unsigned short m_usDataBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiFirstData;  // src: GUESS (confidence: low), +0x18
};
// One entry of a target's list of draws.
// src: GUESS (confidence: low)
struct Draw_00825ee0
{
    int m_iRecord;  // src: GUESS (confidence: low)
    unsigned int m_uiMask;  // src: GUESS (confidence: low)
    unsigned short m_usSet;  // src: GUESS (confidence: low)
    int m_iMesh;  // src: GUESS (confidence: low)
    int m_iProgram;  // src: GUESS (confidence: low)
    const Constant_00825ee0* m_pConstants;  // src: GUESS (confidence: low)
    unsigned short m_usConstants;  // src: GUESS (confidence: low)
    const Instances_00825ee0* m_pInstances;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_00825ee0
{
    int m_ai0000[8];  // src: GUESS (confidence: low)
    int m_i0020;  // src: GUESS (confidence: low)
    int m_ai0024[(0x2068 - 0x24) / 4];  // src: GUESS (confidence: low)
    const Constant_00825ee0* m_pConstants;  // src: GUESS (confidence: low), +0x2068
    int m_i206c;  // src: GUESS (confidence: low)
    const Draw_00825ee0* m_pDraws;  // src: GUESS (confidence: low), +0x2070
};
// The buffers that hold the instances' structures.
// src: GUESS (confidence: low) [0x02ea1450]
extern ID3D11Buffer* g_apInstanceBuffers_00825ee0[];
// The buffers that hold the numbers of the instances' entries.
// src: GUESS (confidence: low) [0x02ea1850]
extern ID3D11Buffer* g_apInstanceDataBuffers_00825ee0[];
// The views of the instances' entries.
// src: GUESS (confidence: low) [0x02ea18d0]
extern ID3D11ShaderResourceView* g_apInstanceViews_00825ee0[];
// Whether equal neighbours are joined.
// src: GUESS (confidence: low) [0x00b30f35]
extern bool g_bJoinInstances_00825ee0;
// src: GUESS (confidence: low)
class Renderer_00825670
{
public:
    // iState is the number of the drawing thread; each has its own device state.
    // src: GUESS (confidence: low) [0x00825ee0]
    void DrawPass(int iState, const Target_00825ee0* pTarget, const Pass_00825ee0* pPass, const Pass_00825ee0* pNext,
                  ID3D11DeviceContext_00825670* pContext, const Screen_00825ee0* pScreen);
    // src: GUESS (confidence: low) [0x00825670]
    void DrawRecord(ID3D11DeviceContext_00825670* pContext, const Record_00825670* pRecord, const void* pConstants,
                    unsigned int uiConstants, unsigned int uiInstances, unsigned int uiInstanceOffset,
                    ID3D11Buffer* pInstances, unsigned int uiFirstConstant, unsigned int uiUnused,
                    ID3D11ShaderResourceView* pInstanceView, int iProgram, int iSet, int iFrame,
                    DeviceState_00825670* pState);
    // src: GUESS (confidence: low) [0x00823540]
    void Resolve(ID3D11DeviceContext_00825670* pContext, const Pass_00825ee0* pPass);
    // src: GUESS (confidence: low) [0x00823300]
    void Copy(ID3D11DeviceContext_00825670* pContext, const Pass_00825ee0* pPass);
    // src: GUESS (confidence: low) [0x008233a0]
    void CopyLevels(ID3D11DeviceContext_00825670* pContext, const Pass_00825ee0* pPass);
    // src: GUESS (confidence: low) [0x00823600]
    void GenerateMips(ID3D11DeviceContext_00825670* pContext, const Pass_00825ee0* pPass);
    // src: GUESS (confidence: low) [0x00823490]
    void Update(ID3D11DeviceContext_00825670* pContext, const Pass_00825ee0* pPass);

    char m_ac00000[0x30964];     // src: GUESS (confidence: low)
    Blend_00825ee0 m_akBlends[128];  // src: GUESS (confidence: low), +0x30964
    Raster_00825ee0 m_akRasters[(0x33f74 - 0x31364) / 24];  // src: GUESS (confidence: low), +0x31364
    unsigned int m_uiFrame;      // src: GUESS (confidence: low), +0x33f74
};

void Renderer_00825670::DrawPass(int iState, const Target_00825ee0* pTarget, const Pass_00825ee0* pPass,
                                 const Pass_00825ee0* pNext, ID3D11DeviceContext_00825670* pContext,
                                 const Screen_00825ee0* pScreen)
{
    switch (pPass->m_uiFlags >> 28)
    {
    case 2:
        GenerateMips(pContext, pPass);
        return;
    case 1:
        Resolve(pContext, pPass);
        return;
    case 3:
        Copy(pContext, pPass);
        return;
    case 4:
        CopyLevels(pContext, pPass);
        return;
    case 5:
        Update(pContext, pPass);
        return;
    }
    DeviceState_00825670* pState = &g_akDeviceStates_00825ee0[iState];
    pState->Reset();
    ID3D11RenderTargetView* apTargets[8];
    memset(apTargets, 0, sizeof(apTargets));
    ID3D11UnorderedAccessView* apAccess[8];
    memset(apAccess, 0, sizeof(apAccess));
    ID3D11ShaderResourceView* apNone[26];
    memset(apNone, 0, sizeof(apNone));
    pContext->PSSetShaderResources(0, 26, apNone);
    pContext->VSSetShaderResources(0, 26, apNone);
    pContext->OMSetRenderTargets(8, apTargets, 0);
    pContext->IASetPrimitiveTopology(4);
    ID3D11DepthStencilView* pDepth;
    if (pPass->m_usTargets && pPass->m_aiTargets[0] == 0)
    {
        if (pPass->m_iViewport)
        {
            pContext->RSSetViewports(1, &g_akViewports_00825ee0[pPass->m_iViewport]);
            apTargets[0] = g_pBackBufferView_00825ee0;
        }
        else if (pScreen)
        {
            pContext->RSSetViewports(1, &pScreen->m_kViewport);
            apTargets[0] = pScreen->m_pView;
        }
        else
        {
            D3D11_VIEWPORT kViewport;
            kViewport.Width = (float)g_kSwapDesc_00825ee0.m_uiWidth;
            kViewport.Height = (float)g_kSwapDesc_00825ee0.m_uiHeight;
            kViewport.MinDepth = 0.0f;
            kViewport.MaxDepth = 1.0f;
            kViewport.TopLeftX = 0.0f;
            kViewport.TopLeftY = 0.0f;
            pContext->RSSetViewports(1, &kViewport);
            apTargets[0] = g_pBackBufferView_00825ee0;
        }
        pDepth = g_apDepthViews_0082cbe0[g_iDepthView_00827f70];
    }
    else
    {
        if (pPass->m_iDepthView)
            pDepth = g_apDepthViews_0082cbe0[pPass->m_iDepthView];
        else if (pPass->m_usTargets)
            pDepth = g_apDepthViews_0082cbe0[g_akTextures_00825ee0[pPass->m_aiTargets[0]].m_iDepthView];
        else
            pDepth = 0;
        if (pPass->m_iViewport)
            pContext->RSSetViewports(1, &g_akViewports_00825ee0[pPass->m_iViewport]);
        else
        {
            const Texture_00825ee0& kTexture = g_akTextures_00825ee0[pPass->m_aiTargets[0]];
            D3D11_VIEWPORT kViewport;
            kViewport.MinDepth = 0.0f;
            kViewport.MaxDepth = 1.0f;
            kViewport.TopLeftX = 0.0f;
            kViewport.TopLeftY = 0.0f;
            kViewport.Width = (float)(kTexture.m_uiWidth >> pPass->m_aucLevels[0]);
            kViewport.Height = (float)(kTexture.m_uiHeight >> pPass->m_aucLevels[0]);
            pContext->RSSetViewports(1, &kViewport);
        }
        for (unsigned int i = 0; i < pPass->m_usTargets; ++i)
        {
            Texture_00825ee0& kTexture = g_akTextures_00825ee0[pPass->m_aiTargets[i]];
            kTexture.m_iUses++;
            apTargets[i] = kTexture.m_apTargets[pPass->m_aucLevels[i] * kTexture.m_iSlices + pPass->m_aucSlices[i]];
        }
        for (unsigned int i = 0; i < pPass->m_usAccess; ++i)
            apAccess[i] = g_akViews_00821e20[pPass->m_aiAccess[i]].m_pAccess;
    }
    if (!m_akRasters[pPass->m_iRaster].m_bDepth)
        pDepth = 0;
    if (pPass->m_usAccess)
        pContext->OMSetRenderTargetsAndUnorderedAccessViews(pPass->m_usTargets, apTargets, pDepth, pPass->m_usTargets,
                                                            pPass->m_usAccess, apAccess, 0);
    else
        pContext->OMSetRenderTargets(pPass->m_usTargets, apTargets, pDepth);
    unsigned int uiClear = 0;
    if ((pPass->m_uiFlags & 2) || ((pPass->m_uiFlags & 0x40) && g_bSli_02ea144e))
        uiClear |= 1;
    if ((pPass->m_uiFlags & 8) || ((pPass->m_uiFlags & 0x100) && g_bSli_02ea144e))
        uiClear |= 2;
    if (uiClear && pDepth)
        pContext->ClearDepthStencilView(pDepth, uiClear, pPass->m_fDepth, pPass->m_ucClearStencil);
    if ((pPass->m_uiFlags & 4) || ((pPass->m_uiFlags & 0x80) && g_bSli_02ea144e))
    {
        const Color_00825ee0 kColor = pPass->m_kColor;
        for (unsigned int i = 0; i < pPass->m_usTargets; ++i)
            pContext->ClearRenderTargetView(apTargets[i], kColor.m_af);
    }
    pContext->OMSetDepthStencilState(m_akRasters[pPass->m_iRaster].m_pDepth, pPass->m_ucStencil);
    int iRaster = 0;
    if (pPass->m_uiFlags & 0x10)
        iRaster = 1;
    if (g_uiSamples_02e96e08 > 1 && pPass->m_aiTargets[0] == 0)
        iRaster += 2;
    pContext->RSSetState(m_akRasters[pPass->m_iRaster].m_apStates[iRaster]);
    const Color_00825ee0 kFactor = m_akBlends[pPass->m_iBlend].m_kFactor;
    pContext->OMSetBlendState(m_akBlends[pPass->m_iBlend].m_pState, kFactor.m_af, 0xffffffff);
    for (unsigned int i = 0; i < pPass->m_uiValues; ++i)
        pState->m_auiBuffers[pPass->m_puiBuffers[i]] = pPass->m_puiValues[i];
    if (pPass->m_iQuery)
    {
        Query_00825ee0* pQuery = &g_akQueries_00825ee0[pPass->m_iQuery];
        pQuery->m_uiFrame = m_uiFrame;
        pContext->Begin(pQuery->m_apQueries[pQuery->m_uiFrame & 3]);
    }
    for (unsigned int i = pPass->m_uiFirst; i < pPass->m_uiEnd; ++i)
    {
        if (pTarget->m_pDraws[i].m_iMesh)
        {
            const Draw_00825ee0* pDraw = &pTarget->m_pDraws[i];
            const Instances_00825ee0* pInstances = pDraw->m_pInstances;
            const unsigned int uiMask = pDraw->m_uiMask;
            const Model_00825ee0* pModel = pInstances->m_pModel;
            const Part_00825ee0* pPart = pModel->m_pParts;
            const Part_00825ee0* pEnd = pPart + pModel->m_uiParts;
            ID3D11Buffer* pBuffer = g_apInstanceBuffers_00825ee0[pInstances->m_usBuffer];
            unsigned int uiOffset = pInstances->m_uiOffset;
            unsigned int uiData = pInstances->m_uiFirstData;
            ID3D11Buffer* pDataBuffer = g_apInstanceDataBuffers_00825ee0[pInstances->m_usDataBuffer];
            while (pPart != pEnd && !(pPart->m_uiMask & uiMask))
                ++pPart;
            while (pPart != pEnd)
            {
                const int iProgram = pPart->m_iProgram;
                const int iRecord = pPart->m_iRecord;
                const int iSet = pPart->m_usSet;
                const Constant_00825ee0* pConstants = pPart->m_pConstants;
                const unsigned int uiConstants = pPart->m_usConstants;
                const ShaderGroup_00825ee0& kShader = g_akShaders_00825ee0[g_akPrograms_00825ee0[iProgram].m_iShader];
                const Record_00825670* pRecord = &g_akRecords_00825ee0[iRecord];
                if (kShader.m_uiInstanceData)
                {
                    const unsigned int uiView = pPart->m_uiView;
                    ID3D11ShaderResourceView* pView = g_apInstanceViews_00825ee0[uiView];
                    unsigned int uiCount = 0;
                    do
                    {
                        ++uiCount;
                        do
                            ++pPart;
                        while (pPart != pEnd && !(pPart->m_uiMask & uiMask));
                    } while (g_bJoinInstances_00825ee0 && pPart != pEnd && pPart->m_uiView == uiView
                             && pPart->m_iRecord == iRecord && pPart->m_iProgram == iProgram && pPart->m_usSet == iSet);
                    DrawRecord(pContext, pRecord, pConstants, uiConstants, uiCount, uiData * 4, pDataBuffer, 0,
                               pModel->m_i34, pView, iProgram, iSet, iState, pState);
                    uiData += uiCount;
                }
                else if (kShader.m_uiInstanceSize)
                {
                    unsigned int uiCount = 0;
                    do
                    {
                        ++uiCount;
                        do
                            ++pPart;
                        while (pPart != pEnd && !(pPart->m_uiMask & uiMask));
                    } while (g_bJoinInstances_00825ee0 && pPart != pEnd && pPart->m_iRecord == iRecord
                             && pPart->m_iProgram == iProgram && pPart->m_usSet == iSet);
                    DrawRecord(pContext, pRecord, pConstants, uiConstants, uiCount, uiOffset, pBuffer,
                               ((unsigned int)pConstants - (unsigned int)pModel->m_pConstants) / 16, pModel->m_i34, 0,
                               iProgram, iSet, iState, pState);
                    uiOffset += kShader.m_uiInstanceSize * uiCount;
                }
                else if (pPart->m_uiMask)
                {
                    DrawRecord(pContext, pRecord, pConstants, uiConstants, 1, 0, 0,
                               ((unsigned int)pConstants - (unsigned int)pModel->m_pConstants) / 16, pModel->m_i34, 0,
                               iProgram, iSet, iState, pState);
                    do
                        ++pPart;
                    while (pPart != pEnd && !(pPart->m_uiMask & uiMask));
                }
            }
        }
        else
        {
            const Draw_00825ee0* pDraw = &pTarget->m_pDraws[i];
            DrawRecord(pContext, &g_akRecords_00825ee0[pDraw->m_iRecord], pDraw->m_pConstants, pDraw->m_usConstants, 1, 0,
                       0, ((unsigned int)pDraw->m_pConstants - (unsigned int)pTarget->m_pConstants) / 16,
                       pTarget->m_i0020, 0, pDraw->m_iProgram, pDraw->m_usSet, iState, pState);
        }
    }
    if (pPass->m_iQuery)
    {
        const Query_00825ee0& kQuery = g_akQueries_00825ee0[pPass->m_iQuery];
        pContext->End(kQuery.m_apQueries[kQuery.m_uiFrame & 3]);
    }
    const bool bEnds = !(pPass->m_uiFlags & 0x20);
    if (pPass->m_aiTargets[0] && bEnds)
    {
        unsigned int i = 0;
        if (i < pPass->m_usTargets)
        {
            const ptrdiff_t iToNext = (const char*)pNext - (const char*)pPass;
            do
            {
            if (!pNext || pPass->m_aiTargets[i] != *(const int*)((const char*)&pPass->m_aiTargets[i] + iToNext))
            {
                if (g_akTextures_00825ee0[pPass->m_aiTargets[i]].m_uiLevels != 1)
                    pContext->GenerateMips(g_akViews_00821e20[pPass->m_aiTargets[i]].m_pView);
            }
                ++i;
            } while (i < pPass->m_usTargets);
        }
    }
}
