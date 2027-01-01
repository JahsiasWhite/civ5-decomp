#pragma once

extern unsigned int g_uStatesC_02ea20e4;           // src: GUESS (confidence: low) [0x02ea20e4]

// src: LIB (d3d11.h)
struct D3D11_BUFFER_DESC
{
    unsigned int ByteWidth;
    int Usage;
    unsigned int BindFlags;
    unsigned int CPUAccessFlags;
    unsigned int MiscFlags;
    unsigned int StructureByteStride;
};
// src: LIB (d3d11.h)
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    int Format;
    int ViewDimension;
    unsigned int FirstElement;
    unsigned int NumElements;
    unsigned int Unused[2];
};
struct IUnknown_00823f40;
// Only what this needs of Direct3D 11's interface.
// src: LIB (d3d11.h)
struct ID3D11Device
{
    virtual void __stdcall V00();
    virtual void __stdcall V01();
    virtual void __stdcall V02();
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC* pDesc, const void* pInitialData,
                                        IUnknown_00823f40** ppBuffer);
    virtual void __stdcall V04();
    virtual void __stdcall V05();
    virtual void __stdcall V06();
    virtual long __stdcall CreateShaderResourceView(IUnknown_00823f40* pResource,
                                                    const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc,
                                                    IUnknown_00823f40** ppView);
};
extern ID3D11Device* g_pDevice_02ea143c;          // src: GUESS (confidence: low) [0x02ea143c]
extern IUnknown_00823f40* g_apStatesD_02ea1cd0[];  // src: GUESS (confidence: low) [0x02ea1cd0]
extern IUnknown_00823f40* g_apStatesC_02ea18d0[];  // src: GUESS (confidence: low) [0x02ea18d0]

// Makes one of the shared buffers and the view that the shaders read it through.
// src: GUESS (confidence: low) [0x00821230]
static void CreateState_00821230(unsigned int uiState)
{
    D3D11_BUFFER_DESC kBuffer;
    kBuffer.BindFlags = 8;
    kBuffer.ByteWidth = 0x40000;
    kBuffer.CPUAccessFlags = 0x10000;
    kBuffer.MiscFlags = 0;
    kBuffer.StructureByteStride = 0;
    kBuffer.Usage = 2;
    g_pDevice_02ea143c->CreateBuffer(&kBuffer, 0, &g_apStatesD_02ea1cd0[uiState]);
    D3D11_SHADER_RESOURCE_VIEW_DESC kView;
    kView.Format = 2;
    kView.FirstElement = 0;
    kView.NumElements = 0x4000;
    kView.ViewDimension = 1;
    g_pDevice_02ea143c->CreateShaderResourceView(g_apStatesD_02ea1cd0[uiState], &kView, &g_apStatesC_02ea18d0[uiState]);
}
