// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// The descriptor of one shader, "MapShader" (the map): collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_00456460
{
    int m_aiPad00[2];  // src: GUESS (confidence: low)
    unsigned short m_usPad08;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned short m_usId;
    int m_aiPad0c[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Device_007e16f0
{
public:
    // src: GUESS (confidence: low) [0x00823150]
    int FindState(int iStage, int iFlags);
    // src: GUESS (confidence: low) [0x0082caf0]
    void* Create(const int* piConstants, const int* piOther, const int* piStates, int iFirstState,
                 int iConstants, int iArg5, int iArg6, int iType);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Device_007e16f0* g_pDevice_00456460;
// src: GUESS (confidence: low) [0x05f0310c]
extern const struct Resource_007e64b0* g_pkMapConstants_05f0310c;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_00456460 g_akStates_00456460[];

// src: GUESS (confidence: low)
inline const Resource_00456460* GetState_00456460(int iStage, int iFlags)
{
    return &g_akStates_00456460[g_pDevice_00456460->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_00456460
{
    ShaderBase_00456460() : m_pHandle(0), m_i08(0) {}

    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    void* m_pHandle;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    const char* m_szName;
};

// src: GUESS (confidence: low)
struct Shader_00456460 : public ShaderBase_00456460
{
    // src: GUESS (confidence: low) [0x00456460]
    Shader_00456460();

    // src: GUESS (confidence: low)
    const Resource_00456460* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_00456460* m_pState0;
};

Shader_00456460::Shader_00456460()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = (const Resource_00456460*)g_pkMapConstants_05f0310c;
    aiConstants[0] = m_pConstants0->m_usId;
    m_pState0 = GetState_00456460(0, 0x30);
    unsigned short usFirstState = m_pState0->m_usId;
    m_szName = "MapShader";
    m_iType = 0x81;
    m_pHandle = g_pDevice_00456460->Create(aiConstants, aiOther, aiStates, usFirstState, 1, 0, 0, 0x81);
}

// src: GUESS (confidence: low)
__declspec(dllexport) Shader_00456460* Make_00456460(Shader_00456460* pkPlace)
{
    pkPlace->Shader_00456460::Shader_00456460();
    return pkPlace;
}
