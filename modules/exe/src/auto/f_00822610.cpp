// c5d-cflags: -/GL
// Creates a structured buffer with a shader-resource view and an unordered-access view for a
// resource slot, then fills in the slot's record. Fails when structured buffers are unsupported.
#include <string.h>

// src: SDK (D3D11)
struct ID3D11Buffer;
// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct ID3D11UnorderedAccessView;

// src: SDK (D3D11)
struct D3D11_BUFFER_DESC
{
    unsigned int ByteWidth;  // src: GUESS (confidence: low)
    int Usage;  // src: GUESS (confidence: low)
    unsigned int BindFlags;  // src: GUESS (confidence: low)
    unsigned int CPUAccessFlags;  // src: GUESS (confidence: low)
    unsigned int MiscFlags;  // src: GUESS (confidence: low)
    unsigned int StructureByteStride;  // src: GUESS (confidence: low)
};

// src: SDK (D3D11)
struct D3D11_SUBRESOURCE_DATA
{
    const void* pSysMem;  // src: GUESS (confidence: low)
    unsigned int SysMemPitch;  // src: GUESS (confidence: low)
    unsigned int SysMemSlicePitch;  // src: GUESS (confidence: low)
};

// Only the buffer case of the view descriptions is spelled out; the union keeps its size.
// src: SDK (D3D11)
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    int Format;  // src: GUESS (confidence: low)
    int ViewDimension;  // src: GUESS (confidence: low)
    unsigned int FirstElement;  // src: GUESS (confidence: low)
    unsigned int NumElements;  // src: GUESS (confidence: low)
    unsigned int Flags;  // src: GUESS (confidence: low)
    unsigned int Unused;  // src: GUESS (confidence: low)
};

// src: SDK (D3D11)
struct D3D11_UNORDERED_ACCESS_VIEW_DESC
{
    int Format;  // src: GUESS (confidence: low)
    int ViewDimension;  // src: GUESS (confidence: low)
    unsigned int FirstElement;  // src: GUESS (confidence: low)
    unsigned int NumElements;  // src: GUESS (confidence: low)
    unsigned int Flags;  // src: GUESS (confidence: low)
};

// Only the slots this file calls are named; the rest keep the vtable layout.
// src: SDK (D3D11)
struct ID3D11Device
{
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot00() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot01() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot02() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC* desc, const D3D11_SUBRESOURCE_DATA* data,
                                        ID3D11Buffer** buffer) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot04() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot05() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot06() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateShaderResourceView(ID3D11Resource* resource,
                                                    const D3D11_SHADER_RESOURCE_VIEW_DESC* desc,
                                                    ID3D11ShaderResourceView** view) = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateUnorderedAccessView(ID3D11Resource* resource,
                                                     const D3D11_UNORDERED_ACCESS_VIEW_DESC* desc,
                                                     ID3D11UnorderedAccessView** view) = 0;
};

// src: GUESS (confidence: medium) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low) [0x02df6cfd]
extern bool g_bStructuredBuffers_02df6cfd;

// src: GUESS (confidence: low)
struct TableEntry_00823220
{
    // src: GUESS (confidence: low)
    unsigned int m_uiValue;         // +0x00 shader-resource view
    // src: GUESS (confidence: low)
    unsigned int m_uiAltValue;      // +0x04
    unsigned int m_ui08;            // src: GUESS (confidence: low), +0x08 unordered-access view
};

// src: GUESS (confidence: low) [0x03fdd208]

// src: GUESS (confidence: low)
struct TextureSlot_00823490
{
    bool m_b000;                    // src: GUESS (confidence: low), +0x000
    bool m_b001;  // src: GUESS (confidence: low)
    bool m_b002;                    // src: GUESS (confidence: low), +0x002
    int m_ai004[54];                // src: GUESS (confidence: low), +0x004
    unsigned char m_pad0dc[0x28c - 0xdc];  // src: GUESS (confidence: low)
    unsigned int m_uWidth;          // src: GUESS (confidence: low), +0x28c
    unsigned int m_uHeight;         // src: GUESS (confidence: low), +0x290
    unsigned int m_uDepth;          // src: GUESS (confidence: low), +0x294
    unsigned int m_uMips;           // src: GUESS (confidence: low), +0x298
    unsigned int m_uBytes;          // src: GUESS (confidence: low), +0x29c
    int m_i2a0;                     // src: GUESS (confidence: low), +0x2a0
    int m_ai2a4[2];  // src: GUESS (confidence: low)
    int m_iKind;                    // src: GUESS (confidence: low), +0x2ac
    int m_i2b0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uFormat;         // +0x2b4
    ID3D11Buffer* m_pBuffer;        // src: GUESS (confidence: low), +0x2b8
    unsigned char m_ac2bc[0xd8];    // src: GUESS (confidence: low), +0x2bc
    int m_ai394[1];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x04001a40]
struct Tables_03fdd208
{
    TableEntry_00823220 m_akViews[12288];  // src: GUESS (confidence: low)
    char m_ac24000[0x838];  // src: GUESS (confidence: low)
    TextureSlot_00823490 m_akTextures[12288];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Tables_03fdd208 g_kTables_03fdd208;

// src: GUESS (confidence: low) [0x00822610]
bool __stdcall CreateStructuredBuffer_00822610(unsigned int uSlot, const void* pData, unsigned int uStride,
                                               unsigned int uCount)
{
    if (!g_bStructuredBuffers_02df6cfd)
        return false;
    ID3D11Buffer* pBuffer = 0;
    ID3D11UnorderedAccessView* pUAV = 0;
    ID3D11ShaderResourceView* pSRV = 0;
    D3D11_BUFFER_DESC kDesc;
    memset(&kDesc, 0, sizeof(kDesc));
    kDesc.BindFlags = 0x88;
    kDesc.MiscFlags = 0x40;
    kDesc.ByteWidth = (uCount * uStride);
    kDesc.StructureByteStride = uStride;
    D3D11_SUBRESOURCE_DATA kInit;
    if (pData)
    {
        kInit.pSysMem = pData;
        g_pDevice_02ea143c->CreateBuffer(&kDesc, &kInit, &pBuffer);
    }
    else
        g_pDevice_02ea143c->CreateBuffer(&kDesc, 0, &pBuffer);
    D3D11_UNORDERED_ACCESS_VIEW_DESC kUavDesc;
    memset(&kUavDesc, 0, sizeof(kUavDesc));
    kUavDesc.Format = 0;
    kUavDesc.ViewDimension = 1;
    kUavDesc.FirstElement = 0;
    kUavDesc.NumElements = uCount;
    g_pDevice_02ea143c->CreateUnorderedAccessView((ID3D11Resource*)pBuffer, &kUavDesc, &pUAV);
    D3D11_SHADER_RESOURCE_VIEW_DESC kSrvDesc;
    memset(&kSrvDesc, 0, sizeof(kSrvDesc));
    kSrvDesc.Format = 0;
    kSrvDesc.ViewDimension = 11;
    kSrvDesc.FirstElement = 0;
    kSrvDesc.NumElements = uCount;
    g_pDevice_02ea143c->CreateShaderResourceView((ID3D11Resource*)pBuffer, &kSrvDesc, &pSRV);
    g_kTables_03fdd208.m_akViews[uSlot].m_ui08 = (unsigned int)pUAV;
    g_kTables_03fdd208.m_akViews[uSlot].m_uiValue = (unsigned int)pSRV;
    g_kTables_03fdd208.m_akViews[uSlot].m_uiAltValue = 0;
    TextureSlot_00823490& kSlot = g_kTables_03fdd208.m_akTextures[uSlot];
    kSlot.m_uWidth = uCount;
    kSlot.m_uFormat = 0;
    kSlot.m_uHeight = 1;
    kSlot.m_uDepth = 1;
    kSlot.m_i2a0 = 0;
    kSlot.m_iKind = 5;
    kSlot.m_b000 = false;
    kSlot.m_pBuffer = pBuffer;
    memset(kSlot.m_ac2bc, 0, sizeof(kSlot.m_ac2bc));
    kSlot.m_uMips = 1;
    kSlot.m_uBytes = (uCount * uStride);
    kSlot.m_b002 = false;
    for (int i = 54; i != 0;)
    {
        --i;
        kSlot.m_ai004[i] = 0;
    }
    return true;
}
