// c5d-cflags: -/EHsc -/GL
// Gives the constants of every waiting object a place in the shared buffers: the parts that lie at the same place in
// the object's data get one place together, and buffers of the same size are filled one after the other.
#include <algorithm>

// src: GUESS (confidence: low)
struct KeyVal8
{
    // src: GUESS (confidence: low)
    bool operator<(const KeyVal8& rhs) const;

    unsigned int key;  // src: GUESS (confidence: low)
    unsigned int val;  // src: GUESS (confidence: low)
};
// Built in its own file.
// src: LIB [0x0082a430]
template <> void std::_Sort<KeyVal8*, int>(KeyVal8*, KeyVal8*, int);

// src: GUESS (confidence: low)
struct Key_0082ac50
{
    unsigned int m_uiOffset;  // src: GUESS (confidence: low)
    unsigned short m_usPart;  // src: GUESS (confidence: low)
    unsigned short m_usSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0082ac50
{
    unsigned int m_uiBuffer;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_0082ac50
{
    int m_ai00[4];               // src: GUESS (confidence: low)
    int m_iTable;                // src: GUESS (confidence: low)
    const char* m_pcData;        // src: GUESS (confidence: low)
    unsigned short m_usSize;     // src: GUESS (confidence: low)
    unsigned int m_uiPlace;      // src: GUESS (confidence: low)
    unsigned int m_uiBuffer;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00823a50
{
public:
    char m_ac00[0x24];          // src: GUESS (confidence: low)
    const char* m_pcData;       // src: GUESS (confidence: low)
    Part_0082ac50* m_pkParts;   // src: GUESS (confidence: low)
    int m_i2c;                  // src: GUESS (confidence: low)
    unsigned int m_uiNumParts;  // src: GUESS (confidence: low)
};
extern unsigned int g_uiNumB_00823a50;     // src: GUESS (confidence: low) [0x02ea20d4]
extern Object_00823a50* g_apB_00823a50[];  // src: GUESS (confidence: low) [0x02e76d00]
// src: GUESS (confidence: low)
struct TableA_00823010
{
    int m_index;      // src: GUESS (confidence: low)
    char m_04[0x2c];  // src: GUESS (confidence: low)
};
extern TableA_00823010 g_tableA_04adb064[];  // src: GUESS (confidence: low) [0x04adb064]
// src: GUESS (confidence: low)
struct ShaderGroup_007e6640
{
    char m_ac000[0x51c];    // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
extern ShaderGroup_007e6640 g_kShaders_05baf480;  // src: GUESS (confidence: low) [0x05baf480]
// src: GUESS (confidence: low)
struct SortEntry_00827d30
{
    unsigned short m_usBuffer;  // src: GUESS (confidence: low)
    unsigned short m_usSize;    // src: GUESS (confidence: low)
    unsigned int m_uiOffset;    // src: GUESS (confidence: low)
    const void* m_pData;        // src: GUESS (confidence: low)
};
extern SortEntry_00827d30 g_akUploads_02d36d08[];  // src: GUESS (confidence: low) [0x02d36d08]
extern unsigned int g_uiUploads_02ea20e8;          // src: GUESS (confidence: low) [0x02ea20e8]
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

// src: GUESS (confidence: low)
static __forceinline unsigned int Smaller_0082ac50(unsigned int a, unsigned int b) { return a < b ? a : b; }
// src: GUESS (confidence: low) [0x0082ac50]
void PlaceConstants_0082ac50()
{
    Buffer_0082ac50 akBuffers[0x1000] = {0};
    unsigned int uiBuffers = 0;
    g_uiUploads_02ea20e8 = 0;
    for (unsigned int i = 0; i < g_uiNumB_00823a50; ++i)
    {
        Key_0082ac50 akKeys[0x1000];
        Object_00823a50* pkObject = g_apB_00823a50[i];
        unsigned int uiKeys = 0;
        for (unsigned int uiPart = 0; uiPart < pkObject->m_uiNumParts; ++uiPart)
        {
            const Part_0082ac50& kPart = pkObject->m_pkParts[uiPart];
            const ShaderGroup_007e6640& kGroup = (&g_kShaders_05baf480)[g_tableA_04adb064[kPart.m_iTable].m_index];
            if (kGroup.m_uiSize != 0)
            {
                akKeys[uiKeys].m_uiOffset = kPart.m_pcData - pkObject->m_pcData;
                akKeys[uiKeys].m_usPart = (unsigned short)uiPart;
                akKeys[uiKeys].m_usSize = (unsigned short)kGroup.m_uiSize;
                ++uiKeys;
            }
        }
        if (uiKeys == 0)
            continue;
        std::sort((KeyVal8*)akKeys, (KeyVal8*)(akKeys + uiKeys));
        unsigned int uiKey = 0;
        SortEntry_00827d30* pkUpload = &g_akUploads_02d36d08[g_uiUploads_02ea20e8];
        do
        {
            const unsigned int uiOffset = akKeys[uiKey].m_uiOffset;
            const unsigned int uiSize = akKeys[uiKey].m_usSize;
            unsigned int uiUsed = akBuffers[uiSize].m_uiUsed;
            unsigned int uiBuffer = akBuffers[uiSize].m_uiBuffer;
            if (uiUsed + uiSize > 0x40000 || uiBuffer + uiUsed == 0)
            {
                uiBuffer = uiBuffers++;
                akBuffers[uiSize].m_uiBuffer = uiBuffer;
                uiUsed = 0;
            }
            akBuffers[uiSize].m_uiUsed = uiUsed + uiSize;
            unsigned int uiCopy = Smaller_0082ac50(pkObject->m_pkParts[akKeys[uiKey].m_usPart].m_usSize, uiSize);
            if (uiCopy == 0)
                uiCopy = uiSize;
            ++g_uiUploads_02ea20e8;
            SortEntry_00827d30& kUpload = *pkUpload++;
            kUpload.m_usBuffer = (unsigned short)uiBuffer;
            kUpload.m_pData = pkObject->m_pcData + uiOffset;
            kUpload.m_uiOffset = uiUsed;
            kUpload.m_usSize = (unsigned short)uiCopy;
            do
            {
                pkObject->m_pkParts[akKeys[uiKey].m_usPart].m_uiPlace = uiUsed;
                pkObject->m_pkParts[akKeys[uiKey].m_usPart].m_uiBuffer = uiBuffer;
                ++uiKey;
            } while (uiKey < uiKeys && akKeys[uiKey].m_uiOffset == uiOffset);
        } while (uiKey < uiKeys);
    }
    while (g_uStatesC_02ea20e4 < uiBuffers)
        CreateState_00821230(g_uStatesC_02ea20e4++);
}
