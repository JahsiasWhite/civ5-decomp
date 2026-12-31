// c5d-cflags: -/EHsc +/GS-
// c5d-review: the exported caller only stands in for the real one, so the linker picks the calling convention.
// The descriptor of one shader, "SVFontShader" (text on the strategic view): collects the constant sets and states it uses and
// creates it on the device.
#include <string.h>
// src: GUESS (confidence: low)
struct Resource_00456520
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
extern Device_007e16f0* g_pDevice_00456520;
// src: GUESS (confidence: low) [0x05f03108]
extern const struct Resource_007e64b0* g_pkFontConstants_05f03108;

// The resource records; the states are numbered by the device.
// src: GUESS (confidence: low) [0x04daec48]
extern const Resource_00456520 g_akStates_00456520[];

// src: GUESS (confidence: low)
inline const Resource_00456520* GetState_00456520(int iStage, int iFlags)
{
    return &g_akStates_00456520[g_pDevice_00456520->FindState(iStage, iFlags)];
}

// src: GUESS (confidence: low)
struct ShaderBase_00456520
{
    ShaderBase_00456520() : m_pHandle(0), m_i08(0) {}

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
struct Shader_00456520 : public ShaderBase_00456520
{
    // src: GUESS (confidence: low) [0x00456520]
    Shader_00456520();

    // src: GUESS (confidence: low)
    const Resource_00456520* m_pConstants0;
    // src: GUESS (confidence: low)
    const Resource_00456520* m_pState0;
};

Shader_00456520::Shader_00456520()
{
    int aiConstants[6];
    int aiOther[4];
    int aiStates[4];
    memset(aiConstants, 0, sizeof(aiConstants));
    memset(aiOther, 0, sizeof(aiOther));
    memset(aiStates, 0, sizeof(aiStates));
    m_pConstants0 = (const Resource_00456520*)g_pkFontConstants_05f03108;
    aiConstants[0] = m_pConstants0->m_usId;
    m_pState0 = GetState_00456520(0, 0x80);
    unsigned short usFirstState = m_pState0->m_usId;
    m_szName = "SVFontShader";
    m_iType = 0x82;
    m_pHandle = g_pDevice_00456520->Create(aiConstants, aiOther, aiStates, usFirstState, 1, 0, 0, 0x82);
}

// src: GUESS (confidence: low)
__declspec(dllexport) Shader_00456520* Make_00456520(Shader_00456520* pkPlace)
{
    pkPlace->Shader_00456520::Shader_00456520();
    return pkPlace;
}
