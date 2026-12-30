// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: the update workaround's flag is static here, as if this were its own file; with an extern one it is cleared before the call is set up.
// Opens the graphics device: notes what the adapter is, tries the maker's own way first and the usual one after that,
// and looks at what the device can do.
// src: SDK (DXGI)
struct DXGI_ADAPTER_DESC
{
    // src: GUESS (confidence: low)
    wchar_t Description[128];
    // src: GUESS (confidence: low)
    unsigned int VendorId;
    // src: GUESS (confidence: low)
    unsigned int DeviceId;
    // src: GUESS (confidence: low)
    unsigned int SubSysId;
    // src: GUESS (confidence: low)
    unsigned int Revision;
    // src: GUESS (confidence: low)
    unsigned int DedicatedVideoMemory;
    // src: GUESS (confidence: low)
    unsigned int DedicatedSystemMemory;
    // src: GUESS (confidence: low)
    unsigned int SharedSystemMemory;
    // src: GUESS (confidence: low)
    unsigned int AdapterLuid[2];
};
// src: SDK (DXGI)
struct IDXGIAdapter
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
    virtual long __stdcall GetDesc(DXGI_ADAPTER_DESC* pDesc) = 0;
};
// src: SDK (D3D11)
struct D3D11_FEATURE_DATA_THREADING
{
    // src: GUESS (confidence: low)
    int DriverConcurrentCreates;
    // src: GUESS (confidence: low)
    int DriverCommandLists;
};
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
    virtual void __stdcall Slot20() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot21() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot22() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot23() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot24() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot25() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot26() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot27() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot28() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot29() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot30() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot31() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot32() = 0;
    // src: GUESS (confidence: low)
    virtual long __stdcall CheckFeatureSupport(int eFeature, void* pData, unsigned int uiSize) = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot34() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot35() = 0;
    // src: GUESS (confidence: low)
    virtual void __stdcall Slot36() = 0;
    // src: GUESS (confidence: low)
    virtual int __stdcall GetFeatureLevel() = 0;
};
// src: SDK (D3D11)
struct ID3D11DeviceContext;
// src: SDK (D3D11)
extern "C" long __stdcall D3D11CreateDevice(IDXGIAdapter* pkAdapter, int eDriver, void* hSoftware,
                                            unsigned int uiFlags, const int* peLevels, unsigned int uiLevels,
                                                unsigned int uiVersion, ID3D11Device** ppkDevice, int* peLevel,
                                                    ID3D11DeviceContext** ppkContext);
// src: SDK (NvAPI)
struct NV_GET_CURRENT_SLI_STATE
{
    // src: GUESS (confidence: low)
    unsigned int version;
    // src: GUESS (confidence: low)
    unsigned int maxNumAFRGroups;
    // src: GUESS (confidence: low)
    unsigned int numAFRGroups;
    // src: GUESS (confidence: low)
    unsigned int currentAFRIndex;
    // src: GUESS (confidence: low)
    unsigned int nextFrameAFRIndex;
    // src: GUESS (confidence: low)
    unsigned int previousFrameAFRIndex;
    // src: GUESS (confidence: low)
    unsigned int bIsCurAFRGroupNew;
};
// src: SDK (NvAPI)
extern "C" int __cdecl NvAPI_Initialize();
// src: SDK (NvAPI)
extern "C" int __cdecl NvAPI_D3D11_CreateDevice(IDXGIAdapter* pkAdapter, int eDriver, void* hSoftware,
                                                unsigned int uiFlags, const int* peLevels, unsigned int uiLevels,
                                                    unsigned int uiVersion, ID3D11Device** ppkDevice, int* peLevel,
                                                        ID3D11DeviceContext** ppkContext, int* peNvLevel);
// src: SDK (NvAPI)
extern "C" int __cdecl NvAPI_Stereo_IsEnabled(unsigned char* pbEnabled);
// src: SDK (NvAPI)
extern "C" int __cdecl NvAPI_Stereo_CreateHandleFromIUnknown(ID3D11Device* pkDevice, void** pHandle);
// src: SDK (NvAPI)
extern "C" int __cdecl NvAPI_D3D_GetCurrentSLIState(ID3D11Device* pkDevice, NV_GET_CURRENT_SLI_STATE* pkState);

// src: GUESS (confidence: low) [0x02ea143c]
extern ID3D11Device* g_pDevice_02ea143c;
// src: GUESS (confidence: low) [0x02ea1444]
extern ID3D11DeviceContext* g_pImmediateContext_02ea1444;
// src: GUESS (confidence: low) [0x02ea144c]
extern bool g_bNoDriver_02ea144c;
// src: GUESS (confidence: low) [0x02ea144e]
extern bool g_bSli_02ea144e;
// src: GUESS (confidence: low) [0x00b30f34]
static bool g_bUpdateSubresourceWorkaround_00b30f34 = true;
// src: GUESS (confidence: low) [0x02ea20ec]
extern void* g_unkObj_02ea20ec;
// src: GUESS (confidence: low) [0x02ea20f8]
extern int g_iHardwareCursor_0067cca0;
// src: GUESS (confidence: low) [0x02cdad90]
extern unsigned int g_uiSharedMemory_02cdad90;
// src: GUESS (confidence: low) [0x02cdad94]
extern unsigned int g_uiSystemMemory_02cdad94;
// src: GUESS (confidence: low) [0x02cdad98]
extern unsigned int g_uiVideoMemory_02cdad98;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iDirectXVersion_0051d860;
// src: GUESS (confidence: low) [0x02cdada0]
extern unsigned int g_uiDevice_02cdada0;
// src: GUESS (confidence: low) [0x02cdada4]
extern unsigned int g_uiVendor_02cdada4;
// src: GUESS (confidence: low) [0x02cdada8]
extern char g_acAdapter_02cdada8[128];

// src: GUESS (confidence: low) [0x008215c0]
bool OpenDevice_008215c0(IDXGIAdapter* pkAdapter);
// src: GUESS (confidence: low)
bool OpenDevice_008215c0(IDXGIAdapter* pkAdapter)
{
    DXGI_ADAPTER_DESC kDesc;
    pkAdapter->GetDesc(&kDesc);
    for (unsigned int i = 0; i < 128; ++i)
    {
        g_acAdapter_02cdada8[i] = (char)kDesc.Description[i];
        if (kDesc.Description[i] == 0)
            break;
    }
    g_acAdapter_02cdada8[127] = 0;
    g_uiSystemMemory_02cdad94 = kDesc.DedicatedSystemMemory;
    g_uiVideoMemory_02cdad98 = kDesc.DedicatedVideoMemory;
    g_uiSharedMemory_02cdad90 = kDesc.SharedSystemMemory;
    g_uiDevice_02cdada0 = kDesc.DeviceId;
    g_uiVendor_02cdada4 = kDesc.VendorId;
    int aeDrivers[1] = {1};
    int aeLevels[3] = {0xb000, 0xa100, 0xa000};
    int aeNvLevels[3] = {0xb000, 0xa100, 0xa000};
    const int* peDriver = aeDrivers;
    int aeNoDrivers[1] = {3};
    if (g_bNoDriver_02ea144c)
        peDriver = aeNoDrivers;
    if (g_pDevice_02ea143c == 0)
    {
        NvAPI_Initialize();
        int eLevel;
        int eNvLevel;
        if (g_uiVendor_02cdada4 == 0x10de &&
            NvAPI_D3D11_CreateDevice(0, *peDriver, 0, 0, aeNvLevels, 3, 7, &g_pDevice_02ea143c, &eLevel,
                                     &g_pImmediateContext_02ea1444, &eNvLevel) == 0)
        {
            switch (eNvLevel)
            {
            case -1:
                g_iDirectXVersion_0051d860 = 6;
                break;
            case 0:
                g_iDirectXVersion_0051d860 = 7;
                break;
            case 1:
                g_iDirectXVersion_0051d860 = 8;
                break;
            case 2:
                g_iDirectXVersion_0051d860 = 9;
                break;
            case 3:
                g_iDirectXVersion_0051d860 = 10;
                break;
            default:
                return false;
            }
        }
        else
        {
            if (D3D11CreateDevice(0, *peDriver, 0, 0, aeLevels, 3, 7, &g_pDevice_02ea143c, &eLevel,
                                  &g_pImmediateContext_02ea1444) != 0)
                return false;
            if (g_pDevice_02ea143c == 0)
                return false;
            switch (g_pDevice_02ea143c->GetFeatureLevel())
            {
            case 0x9300:
                g_iDirectXVersion_0051d860 = 6;
                break;
            case 0xa000:
                g_iDirectXVersion_0051d860 = 7;
                break;
            case 0xa100:
                g_iDirectXVersion_0051d860 = 9;
                break;
            case 0xb000:
                g_iDirectXVersion_0051d860 = 10;
                break;
            default:
                return false;
            }
        }
        D3D11_FEATURE_DATA_THREADING kThreading = {0, 0};
        g_bUpdateSubresourceWorkaround_00b30f34 = false;
        if (g_pDevice_02ea143c->CheckFeatureSupport(0, &kThreading,
                                                    sizeof(kThreading)) >= 0 && kThreading.DriverCommandLists == 0)
            g_bUpdateSubresourceWorkaround_00b30f34 = true;
        unsigned char bStereo = 0;
        NvAPI_Stereo_IsEnabled(&bStereo);
        g_iHardwareCursor_0067cca0 = bStereo;
        NvAPI_Stereo_CreateHandleFromIUnknown(g_pDevice_02ea143c, &g_unkObj_02ea20ec);
        NV_GET_CURRENT_SLI_STATE kSli;
        kSli.version = 0x1001c;
        if (NvAPI_D3D_GetCurrentSLIState(g_pDevice_02ea143c, &kSli) == 0)
            g_bSli_02ea144e = kSli.numAFRGroups > 1;
    }
    return true;
}
