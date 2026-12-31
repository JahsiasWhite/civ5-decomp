// c5d-cflags: -/EHsc
// Starts the Miles sound system: the driver, the filter that fades sounds, and the functions the library calls.
// Texts that the program holds more than once.
extern const char g_szText_009d3430[];  // src: EXE [0x009d3430]

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x008893e0]
int MSS_AIL_set_redist_directory(void** ppvDirectory);
// src: GUESS (confidence: low) [0x00888a20]
int MSS_AIL_mem_use_malloc(void* pfnAllocate);
// src: GUESS (confidence: low) [0x00888a30]
int MSS_AIL_mem_use_free(void* pfnFree);
// src: GUESS (confidence: low) [0x008893a0]
void* OpenDigitalDriver_009237a0(unsigned int uiFrequency, int iBits, int iChannels);
// src: GUESS (confidence: low) [0x00888810]
int LookupCodePair_00888810(int iRate, int iFormat);
// src: GUESS (confidence: low) [0x00887780]
void* __stdcall Allocate_00887780(unsigned int uiSize);
// src: GUESS (confidence: low) [0x008877a0]
void __stdcall Free_008877a0(void* pvBlock);
// src: GUESS (confidence: low) [0x00885db0]
void __stdcall OnVoiceEnd_00885db0(void* hSound);
// src: GUESS (confidence: low) [0x00885e00]
void __stdcall OnWorldVoiceEnd_00885e00(void* hSound);
// src: GUESS (confidence: low) [0x00885e50]
void __stdcall OnStreamEnd_00885e50(void* hSound);
// src: GUESS (confidence: low) [0x00885ea0]
void __stdcall OnWorldStreamEnd_00885ea0(void* hSound);
// src: GUESS (confidence: low)
extern "C"
{
// src: SDK
__declspec(dllimport) int __stdcall AIL_find_filter(const char* szName, void** ppvFilter);
// src: SDK
__declspec(dllimport) void __stdcall AIL_digital_configuration(void* hDriver, int* piRate, int* piFormat,
                                                               char* szUnknown, int* piChannels);
}

// src: GUESS (confidence: low)
struct Settings_008877c0
{
    float m_fSpeed;       // src: GUESS (confidence: low)
    unsigned int m_uiFrequency;  // src: GUESS (confidence: low)
    int m_iBits;          // src: GUESS (confidence: low)
    int m_iChannels;      // src: GUESS (confidence: low)
    float m_fVolume;      // src: GUESS (confidence: low)
    float m_fDistance;    // src: GUESS (confidence: low)
    char* m_szDirectory;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Obj_00885370
{
public:
    // src: GUESS (confidence: low) [0x00885370]
    bool Init(int iSettings);
};
// src: GUESS (confidence: low)
class MilesDriver_008877c0
{
public:
    // src: GUESS (confidence: low)
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    // src: GUESS (confidence: low)
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    // src: GUESS (confidence: low)
    virtual void SetVolume(float fVolume);  // +0x20
    // src: GUESS (confidence: low)
    virtual void SetSpeed(float fSpeed);  // +0x24
    // src: GUESS (confidence: low)
    virtual void SetDistance(float fDistance);  // +0x28
    // src: GUESS (confidence: low) [0x008877c0]
    bool Start(Settings_008877c0* pkSettings);
    // src: GUESS (confidence: low)
    __forceinline void ReadChannels()
    {
        int iRate = 0;
        int iFormat = 0;
        AIL_digital_configuration(m_hDriver, &iRate, &iFormat, 0, &m_iChannels);
        if (m_iChannels == 0x10)
            m_iChannels = LookupCodePair_00888810(iRate, iFormat);
    }

    int m_ai04[0xd];                // src: GUESS (confidence: low)
    void* m_hDriver;                // +0x38, src: GUESS (confidence: low)
    void* m_pfnOnVoiceEnd;          // src: GUESS (confidence: low)
    void* m_pfnOnStreamEnd;         // src: GUESS (confidence: low)
    void* m_pfnOnWorldVoiceEnd;     // src: GUESS (confidence: low)
    void* m_pfnOnWorldStreamEnd;    // src: GUESS (confidence: low)
    void* m_pfnAllocate;            // src: GUESS (confidence: low)
    void* m_pfnFree;                // src: GUESS (confidence: low)
    void* m_pkVoices;               // +0x54, src: GUESS (confidence: low)
    void* m_pkWorldVoices;          // src: GUESS (confidence: low)
    void* m_pkStreams;              // src: GUESS (confidence: low)
    void* m_pkWorldStreams;         // src: GUESS (confidence: low)
    int m_i64;                      // src: GUESS (confidence: low)
    void* m_hRampFilter;            // src: GUESS (confidence: low)
    int m_iChannels;                // src: GUESS (confidence: low)
};

bool MilesDriver_008877c0::Start(Settings_008877c0* pkSettings)
{
    Log_00422eb0(2, "Initializing Miles Audio System...");
    m_hDriver = 0;
    m_pkVoices = 0;
    m_pkWorldVoices = 0;
    m_pkStreams = 0;
    m_pkWorldStreams = 0;
    m_i64 = 0;
    MSS_AIL_set_redist_directory((void**)&pkSettings->m_szDirectory);
    Log_00422eb0(2, "Redistribution directory: '%s'", pkSettings->m_szDirectory);
    m_pfnOnVoiceEnd = (void*)OnVoiceEnd_00885db0;
    m_pfnOnWorldVoiceEnd = (void*)OnWorldVoiceEnd_00885e00;
    m_pfnOnStreamEnd = (void*)OnStreamEnd_00885e50;
    m_pfnOnWorldStreamEnd = (void*)OnWorldStreamEnd_00885ea0;
    m_pfnAllocate = (void*)Allocate_00887780;
    m_pfnFree = (void*)Free_008877a0;
    MSS_AIL_mem_use_malloc((void*)Allocate_00887780);
    MSS_AIL_mem_use_free(m_pfnFree);
    Log_00422eb0(2, "Starting up Miles.");
    m_hDriver = OpenDigitalDriver_009237a0(pkSettings->m_uiFrequency, pkSettings->m_iBits, pkSettings->m_iChannels);
    if (!m_hDriver)
        return false;
    SetVolume(pkSettings->m_fVolume);
    SetDistance(pkSettings->m_fDistance);
    SetSpeed(pkSettings->m_fSpeed);
    if (!((Obj_00885370*)this)->Init((int)pkSettings))
    {
        Log_00422eb0(1, "Could not initialize the base audio system.");
        return false;
    }
    if (!AIL_find_filter("Volume Ramp Filter", &m_hRampFilter))
    {
        Log_00422eb0(1, g_szText_009d3430);
        return false;
    }
    ReadChannels();
    Log_00422eb0(2, "Successfully initialized Miles Audio System.");
    return true;
}
