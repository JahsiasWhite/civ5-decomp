// c5d-cflags: -/GL
// Makes a texture slot that shows a single mip level of another slot's texture.

// src: SDK (D3D11)
struct ID3D11Resource;
// src: SDK (D3D11)
struct ID3D11ShaderResourceView;
// src: SDK (D3D11)
struct ID3D11Buffer;
// src: SDK (D3D11)
struct ID3D11Texture1D;
// src: SDK (D3D11)
struct D3D11_SUBRESOURCE_DATA;
// src: SDK (D3D11)
struct D3D11_BUFFER_DESC;

// src: SDK (D3D11)
struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    unsigned int Format;  // src: GUESS (confidence: low)
    unsigned int ViewDimension;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    struct
    {
        unsigned int MostDetailedMip;  // src: GUESS (confidence: low)
        unsigned int MipLevels;  // src: GUESS (confidence: low)
    } Texture2D;
    unsigned int Unused[2];  // src: GUESS (confidence: low)
};

// src: SDK (D3D11)
struct ID3D11Texture2D
{
    // src: GUESS (confidence: low)
    virtual long __stdcall QueryInterface(const void* riid, void** ppvObject) = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall AddRef() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release() = 0;
};

// src: SDK (D3D11)
struct ID3D11Device
{
    // src: GUESS (confidence: low)
    virtual long __stdcall QueryInterface(const void* riid, void** ppvObject) = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall AddRef() = 0;
    // src: GUESS (confidence: low)
    virtual unsigned long __stdcall Release() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateBuffer(const D3D11_BUFFER_DESC*, const D3D11_SUBRESOURCE_DATA*, ID3D11Buffer**) = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateTexture1D(const void*, const D3D11_SUBRESOURCE_DATA*, ID3D11Texture1D**) = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateTexture2D(const void*, const D3D11_SUBRESOURCE_DATA*, ID3D11Texture2D**) = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateTexture3D(const void*, const D3D11_SUBRESOURCE_DATA*, void**) = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CreateShaderResourceView(ID3D11Texture2D* pResource,
                                                    const D3D11_SHADER_RESOURCE_VIEW_DESC* pDesc,
        ID3D11ShaderResourceView** ppView) = 0;
};

// src: GUESS (confidence: low)
struct TextureSlot_00823490
{
    // src: GUESS (confidence: low)
    bool m_b000;
    char m_pad001[0x28c - 1];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // +0x28c
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x290
    // src: GUESS (confidence: low)
    unsigned int m_uiDepth;  // +0x294
    // src: GUESS (confidence: low)
    unsigned int m_uiNumMips;  // +0x298
    int m_i29c;  // src: GUESS (confidence: low)
    int m_i2a0;  // src: GUESS (confidence: low)
    int m_ai2a4[2];  // src: GUESS (confidence: low)
    int m_i2ac;  // src: GUESS (confidence: low)
    int m_i2b0;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uFormat;  // +0x2b4
    // src: GUESS (confidence: low)
    ID3D11Texture2D* m_pTexture;  // +0x2b8
    int m_ai2bc[54];  // src: GUESS (confidence: low)
    int m_i394;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct TableEntry_00823220
{
    // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pView;
    // src: GUESS (confidence: low)
    ID3D11ShaderResourceView* m_pAltView;
    unsigned int m_ui08;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x04001a40]
// src: GUESS (confidence: low) [0x03fdd208]
struct Tables_03fdd208
{
    TableEntry_00823220 m_akViews[12288];  // src: GUESS (confidence: low)
    char m_ac24000[0x838];  // src: GUESS (confidence: low)
    TextureSlot_00823490 m_akTextures[12288];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
extern Tables_03fdd208 g_kTables_03fdd208;
// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;

// src: GUESS (confidence: low)
inline unsigned int GetMipSize(unsigned int ui, unsigned int uiMip) { return ((ui - 1) >> uiMip) + 1; }
// src: GUESS (confidence: low)
class TextureManager_008227e0
{
public:
    // src: GUESS (confidence: low) [0x008227e0]
    bool MakeMipView(unsigned int uiSlot, unsigned int uiFromSlot, unsigned int uiMip);
};

bool TextureManager_008227e0::MakeMipView(unsigned int uiSlot, unsigned int uiFromSlot, unsigned int uiMip)
{
    TextureSlot_00823490& kFrom = g_kTables_03fdd208.m_akTextures[uiFromSlot];
    ID3D11Texture2D* pTexture = kFrom.m_pTexture;
    ID3D11ShaderResourceView* pView = 0;
    D3D11_SHADER_RESOURCE_VIEW_DESC kDesc;
    kDesc.Format = kFrom.m_uFormat;
    kDesc.ViewDimension = 4;
    kDesc.Texture2D.MipLevels = 1;
    kDesc.Texture2D.MostDetailedMip = uiMip;
    g_pDevice_02ea143c->CreateShaderResourceView(pTexture, &kDesc, &pView);
    pTexture->AddRef();
    g_kTables_03fdd208.m_akViews[uiSlot].m_pView = pView;
    g_kTables_03fdd208.m_akViews[uiSlot].m_pAltView = 0;
    g_kTables_03fdd208.m_akViews[uiSlot].m_ui08 = 0;
    TextureSlot_00823490& kSlot = g_kTables_03fdd208.m_akTextures[uiSlot];
    kSlot.m_uiWidth = ((kFrom.m_uiWidth - 1) >> uiMip) + 1;
    kSlot.m_uiHeight = ((kFrom.m_uiHeight - 1) >> uiMip) + 1;
    kSlot.m_uiDepth = 1;
    kSlot.m_uFormat = kFrom.m_uFormat;
    kSlot.m_i2a0 = kFrom.m_i2a0;
    kSlot.m_i2ac = kFrom.m_i2ac;
    kSlot.m_pTexture = pTexture;
    kSlot.m_b000 = false;
    kSlot.m_i29c = 0;
    for (int i = 0; 54 > i; ++i)
        kSlot.m_ai2bc[i] = 0;
    kSlot.m_uiNumMips = 1;
    return true;
}
