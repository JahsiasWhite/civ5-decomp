// c5d-cflags: -/EHsc
// The sound system on top of the Miles library. A sound is known by its type (0 = sample, 1 = sample with a
// place in the world, 2 = stream, 3 = stream with a place) and its index in the table of that type. The
// function names come from the texts of the error messages.
#include "Unk_00920300.h"

class SaveString_007975e0;
struct Vec3_00888a70;
struct SoundEmitter_00888ab0;
struct _STREAM;
struct Vec3_00889060;
struct Vec3_00923490;
struct Vec3_008890c0;
struct Vec3_009234f0;
struct Vec3_008891e0;
// src: GUESS (confidence: low) [0x00888940]
bool SetSpeakers_00922d40(void*, float);
// src: GUESS (confidence: low) [0x00888960]
int MSS_AIL_register_falloff_function_callback(void*, void*);
// src: GUESS (confidence: low) [0x00888a70]
void SetListenerOrientation_00888a70(void*, const Vec3_00888a70*, const Vec3_00888a70*);
// src: GUESS (confidence: low) [0x00888ab0]
float CalculateChannelLevels_00888ab0(void*, SoundEmitter_00888ab0*, float*);
// src: GUESS (confidence: low) [0x00888b90]
void SetDistanceFactor_00922f90(void*, float);
// src: GUESS (confidence: low) [0x00888bb0]
void SetRolloffFactor_00922fb0(void*, float);
// src: GUESS (confidence: low) [0x00888bd0]
void SetDopplerFactor_00922fd0(void*, float);
// src: GUESS (confidence: low) [0x00888c10]
void SetDigitalMasterReverb_00888c10(void*, float, float, float);
// src: GUESS (confidence: low) [0x00888c40]
void MSS_SetMasterReverbLevels(void*, float, float);
// src: GUESS (confidence: low) [0x00888ca0]
const char* GetLastError_00888ca0(void);
// src: GUESS (confidence: low) [0x00888cc0]
int MSS_AIL_service_stream(void*, void*);
// src: GUESS (confidence: low) [0x00888ce0]
int MSS_AIL_start_sample(void*);
// src: GUESS (confidence: low) [0x00888cf0]
void MSS_AIL_stop_sample(void*);
// src: GUESS (confidence: low) [0x00888d00]
int MSS_AIL_pause_stream(void*);
// src: GUESS (confidence: low) [0x00888d50]
void MSS_AIL_start_stream(void*);
// src: GUESS (confidence: low) [0x00888d60]
bool MSS_SetSampleProcessor(void*, int, void*);
// src: GUESS (confidence: low) [0x00888d80]
int MSS_SetNamedSampleFile(void*, const void*, unsigned int, const char*);
// src: GUESS (confidence: low) [0x00888da0]
int MSS_AIL_register_EOS_callback(void*, void*);
// src: GUESS (confidence: low) [0x00888dc0]
int MSS_AIL_register_stream_callback(void*, void*);
// src: GUESS (confidence: low) [0x00888de0]
int MSS_AIL_set_sample_playback_rate(void*, void*);
// src: GUESS (confidence: low) [0x00888e00]
int SetStreamRate_00923200(void*, int);
// src: GUESS (confidence: low) [0x00888e20]
int MSS_AIL_sample_loop_count(void*);
// src: GUESS (confidence: low) [0x00888e30]
int MSS_AIL_stream_loop_count(void*);
// src: GUESS (confidence: low) [0x00888e40]
int MSS_AIL_set_sample_loop_count(void*, void*);
// src: GUESS (confidence: low) [0x00888e60]
int MSS_AIL_set_stream_loop_count(void*, void*);
// src: GUESS (confidence: low) [0x00888e80]
void AIL_SampleVolumePanThunk_00923280(void*, int, int);
// src: GUESS (confidence: low) [0x00888ea0]
void SetSampleVolume_009232a0(void*, int*);
// src: GUESS (confidence: low) [0x00888ec0]
void MSS_GetStreamVolumePan(void*, float*, float*);
// src: GUESS (confidence: low) [0x00888ee0]
void MSS_GetStreamVolume(void*, float*);
// src: GUESS (confidence: low) [0x00888f00]
void MSS_SetSampleVolumePan(void*, float, float);
// src: GUESS (confidence: low) [0x00888f20]
void MSS_SetSampleVolume_00923320(void*, float);
// src: GUESS (confidence: low) [0x00888f40]
void SetStreamVolumePan_00888f40(void*, float, float);
// src: GUESS (confidence: low) [0x00888f70]
void SetStreamVolume_00888f70(_STREAM*, float);
// src: GUESS (confidence: low) [0x00888fa0]
int GetSampleTotalMs_009233a0(void*);
// src: GUESS (confidence: low) [0x00888fc0]
int GetStreamTotalMs_009233c0(void*);
// src: GUESS (confidence: low) [0x00888fe0]
int GetSampleMsPos_009233e0(void*);
// src: GUESS (confidence: low) [0x00889000]
int GetStreamMsPos_00923400(void*);
// src: GUESS (confidence: low) [0x00889020]
int MSS_AIL_set_sample_ms_position(void*, void*);
// src: GUESS (confidence: low) [0x00889040]
int MSS_AIL_set_stream_ms_position(void*, void*);
// src: GUESS (confidence: low) [0x00889060]
void SetSample3DPosition_00889060(void*, const Vec3_00889060*);
// src: GUESS (confidence: low) [0x00889090]
void SetStream3D_00923490(void*, const Vec3_00923490*);
// src: GUESS (confidence: low) [0x008890c0]
void SetSample3DVelocityVector_008890c0(void*, const Vec3_008890c0*);
// src: GUESS (confidence: low) [0x008890f0]
void SetStream3D_009234f0(void*, const Vec3_009234f0*);
// src: GUESS (confidence: low) [0x00889120]
void MSS_SetSample3DDistances_00923520(void*, float, float);
// src: GUESS (confidence: low) [0x00889140]
void SetStream3DDistances_00889140(_STREAM*, float, float);
// src: GUESS (confidence: low) [0x00889170]
void SetSampleCone_00923570(void*, int, int, float);
// src: GUESS (confidence: low) [0x008891a0]
void SetStreamCone_009235a0(void*, int, int, float);
// src: GUESS (confidence: low) [0x008891e0]
void SetSampleOrientation_008891e0(void*, const Vec3_008891e0*, const Vec3_008891e0*);
// src: GUESS (confidence: low) [0x00889220]
void SetStreamOrientation_00889220(void*, const Vec3_008891e0*, const Vec3_008891e0*);
// src: GUESS (confidence: low) [0x00889270]
void AIL_SampleReverbLevelsThunk_00923670(void*, int, int);
// src: GUESS (confidence: low) [0x00889290]
void MSS_GetStreamReverbLevels(void*, float*, float*);
// src: GUESS (confidence: low) [0x008892b0]
void MSS_SetSampleReverbLevels(void*, float, float);
// src: GUESS (confidence: low) [0x008892d0]
void SetStreamReverbLevels_008892d0(void*, float, float);
// src: GUESS (confidence: low) [0x00889340]
bool SetStageValue_00889340(void*, const char*, float);
// src: GUESS (confidence: low) [0x00889370]
bool SetSampleStageProperty_00889370(void*, int, void*);
// src: GUESS (confidence: low) [0x00889410]
void AppendVolumes_00889410(void*, SaveString_007975e0&);
// src: GUESS (confidence: low) [0x00888ca0]
const char* GetLastError_00888ca0(void);

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0085b020]
void Ignore_0085b020(void* pState);
// src: GUESS (confidence: low) [0x00888ca0]
const char* GetLastError_00888ca0();
// src: GUESS (confidence: low) [0x00889340]
bool SetStageValue_00889340(void* hSample, const char* szName, float fValue);
// src: GUESS (confidence: low) [0x00885530]
float __stdcall CalcRatio_0091f9a0(int iValue1, float fValue2, float fValue3, float fValue4, int iValue5);
// src: GUESS (confidence: low) [0x00885440]
float __stdcall FadeFirst_0086cf30(int iValue1, float fValue2, float fValue3, float fValue4, float fValue5);
// src: GUESS (confidence: low) [0x008854f0]
float __stdcall interp8854F0(int iValue1, float fValue2, int iValue3, float fValue4, float fValue5);

extern "C" {
// src: LIB (Miles)
__declspec(dllimport) int __stdcall AIL_sample_playback_rate(void* hSample);
// src: LIB (Miles)
__declspec(dllimport) void __stdcall AIL_set_sample_low_pass_cut_off(void* hSample, int iChannel, float fCutOff);
}

// The second copies of three texts.
extern const char g_szText_009d359c[];  // src: EXE [0x009d359c]
extern const char g_szText_009d35a8[];  // src: EXE [0x009d35a8]
extern const char g_szText_009d4118[];  // src: EXE [0x009d4118]

// src: GUESS (confidence: low)
class SoundSystem_00886210
{
public:
    // src: GUESS (confidence: medium) [0x00886210]
    void* GetSampleHandle(int iType, int iIndex);
};
// src: GUESS (confidence: low)
struct Host_00885c40
{
    // src: GUESS (confidence: low) [0x00885c40]
    int TakeFinishedSlot();
};
// src: GUESS (confidence: low)
struct Host_00885c90
{
    // src: GUESS (confidence: low) [0x00885c90]
    int TakeFinishedSlot();
};
// src: GUESS (confidence: low)
struct UnkManager_00885ce0
{
    // src: GUESS (confidence: low) [0x00885ce0]
    int FindFirstActive_00885ce0();
};
// src: GUESS (confidence: low)
struct Auto_00885d10
{
    // src: GUESS (confidence: low) [0x00885d10]
    int f_00885d10();
};
// src: GUESS (confidence: low)
struct Host_00887550
{
    // src: GUESS (confidence: low) [0x00887550]
    void FreeSlot(int iIndex);
};
// src: GUESS (confidence: low)
struct Host_008875a0
{
    // src: GUESS (confidence: low) [0x008875a0]
    void FreeSlot(int iIndex);
};
// src: GUESS (confidence: low)
class Values_0091f7a0
{
public:
    // src: GUESS (confidence: low) [0x00885330]
    int Get(int index) const;
};

// src: GUESS (confidence: low)
struct SampleSlot_00885a50
{
    bool m_bFree;     // src: GUESS (confidence: low)
    void* m_hSample;  // src: GUESS (confidence: low)
    int m_i08;        // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct StreamSlot_00885a50
{
    bool m_bFree;         // src: GUESS (confidence: low)
    void* m_hStream;      // src: GUESS (confidence: low)
    char m_ac008[0x244];  // src: GUESS (confidence: low)
};

// The order of the functions is that of the class's table.
// src: GUESS (confidence: low)
class FAudioSystemMiles_00885a50
{
public:
    // src: GUESS (confidence: low) [0x008877c0]
    virtual bool Init(int* piSettings);
    virtual void Shutdown();      // src: GUESS (confidence: low)
    virtual void VirtualFunc2();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00885a50]
    virtual int VirtualFunc3(void* pState);
    // src: GUESS (confidence: low) [0x00885a70]
    virtual int GetSpeakerFlags(unsigned int uiSpeakers);
    // src: GUESS (confidence: low) [0x00888310]
    virtual int InitSound(int iType, const void* pData, unsigned int uiSize, const char* szName);
    virtual void End();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x008860a0]
    virtual bool SetDistanceFactor(float fFactor);
    // src: GUESS (confidence: low) [0x008860c0]
    virtual bool SetRolloffFactor(float fFactor);
    // src: GUESS (confidence: low) [0x008860f0]
    virtual bool SetDopplerFactor(float fFactor);
    // src: GUESS (confidence: low) [0x00885d90]
    virtual bool SetSpeed(float fSpeed);
    virtual void VirtualFunc11();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00886110]
    virtual bool SetMasterReverb(float fTime, float fPreDelay, float fDamping);
    // src: GUESS (confidence: low) [0x00886140]
    virtual bool SetMasterReverbLevels(float fDry, float fWet);
    // src: GUESS (confidence: low)
    virtual bool SetRoomType(int iType);
    // src: GUESS (confidence: low) [0x00885b40]
    virtual bool VirtualFunc15();
    virtual void VirtualFunc16();  // src: GUESS (confidence: low)
    virtual void VirtualFunc17();  // src: GUESS (confidence: low)
    virtual void VirtualFunc18();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x008861d0]
    virtual bool SetListenerOrientation(const Vec3_00888a70* pkForward, const Vec3_00888a70* pkUp);
    // src: GUESS (confidence: low) [0x008861f0]
    virtual float GetChannelLevels(SoundEmitter_00888ab0* pkEmitter, float* pfLevels);
    // src: EXE [0x00887ef0]
    virtual bool PlaySound(int iType, int iIndex);
    // src: EXE [0x008864b0]
    virtual bool StopSound(int iType, int iIndex);
    // src: EXE
    virtual bool PauseSound(int iType, int iIndex, bool bPause);
    // src: EXE [0x00886610]
    virtual bool RestartSound(int iType, int iIndex);
    // src: EXE [0x008866a0]
    virtual bool PrimeBuffer(int iType, int iIndex);
    // src: EXE [0x00886700]
    virtual bool GetPlaybackRate(int iType, int iIndex, int* piRate);
    // src: EXE [0x00886750]
    virtual bool SetPlaybackRate(int iType, int iIndex, int iRate);
    // src: EXE [0x008867f0]
    virtual bool GetSoundLooping(int iType, int iIndex, int* piLoops);
    // src: EXE [0x00886890]
    virtual bool SetSoundLooping(int iType, int iIndex, int iLoops);
    // src: EXE [0x00886930]
    virtual bool GetSoundVolume(int iType, int iIndex, float* pfVolume);
    // src: EXE [0x008869f0]
    virtual bool SetSoundVolume(int iType, int iIndex, float fVolume);
    // src: GUESS (confidence: low) [0x00887ec0]
    virtual bool SetLowPassCutOff(int iType, int iIndex, float fCutOff);
    // src: EXE [0x00886b20]
    virtual bool GetSoundPan(int iType, int iIndex, float* pfPan);
    // src: EXE [0x00886bb0]
    virtual bool SetSoundPan(int iType, int iIndex, float fPan, int iUnused);
    // src: EXE [0x00886c70]
    virtual bool GetSoundPlaybackPosition(int iType, int iIndex, int* piPosition);
    // src: EXE [0x00886d10]
    virtual bool SetSoundPlaybackPosition(int iType, int iIndex, int iPosition);
    // src: GUESS (confidence: low) [0x008876e0]
    virtual bool GetSoundLength(int iType, int iIndex, int* piLength);
    virtual void VirtualFunc38();  // src: GUESS (confidence: low)
    // src: EXE [0x00886db0]
    virtual bool Set3DSoundPosition(int iType, int iIndex, const void* pkPosition);
    virtual void VirtualFunc40();  // src: GUESS (confidence: low)
    // src: EXE [0x00886e30]
    virtual bool Set3DSoundVelocity(int iType, int iIndex, const void* pkVelocity);
    virtual void VirtualFunc42();  // src: GUESS (confidence: low)
    // src: EXE [0x00886eb0]
    virtual bool Set3DSoundDistanceValues(int iType, int iIndex, float fMaximum, float fMinimum);
    virtual void VirtualFunc44();  // src: GUESS (confidence: low)
    // src: EXE [0x00886f50]
    virtual bool Set3DSoundConeValues(int iType, int iIndex, int iInnerAngle, int iOuterAngle, float fOuterVolume);
    virtual void VirtualFunc46();  // src: GUESS (confidence: low)
    // src: EXE [0x00886ff0]
    virtual bool Set3DSoundOrientation(int iType, int iIndex, const Vec3_008891e0* pkForward,
                                       const Vec3_008891e0* pkUp);
    // src: EXE [0x00887080]
    virtual bool GetReverbLevels(int iType, int iIndex, float* pfDry, float* pfWet);
    // src: EXE [0x00887130]
    virtual bool SetReverbLevels(int iType, int iIndex, float fDry, float fWet);
    virtual void VirtualFunc50();  // src: GUESS (confidence: low)
    virtual void VirtualFunc51();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x008862a0]
    virtual bool AddVolumeRamp(int iType, int iIndex);
    // src: GUESS (confidence: low) [0x008862d0]
    virtual bool RampVolume(int iType, int iIndex, float fSeconds, float fVolume, bool bStart, float fStartVolume);
    // src: GUESS (confidence: low) [0x00886380]
    virtual bool GetRampVolume(int iType, int iIndex, void* pfVolume);
    virtual void VirtualFunc55();  // src: GUESS (confidence: low)
    virtual void VirtualFunc56();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00887650]
    virtual void SetFalloff(int iType, int iIndex, int iFalloff);
    // src: GUESS (confidence: low) [0x008876b0]
    virtual void SetSampleFlag(int iType, int iIndex, bool bFlag);
    // src: GUESS (confidence: low) [0x00885ef0]
    virtual bool HasSurroundSound();
    virtual bool CountVoices(int iUnused);  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00885b80]
    virtual bool MakeSounds(int iType);
    // src: GUESS (confidence: low) [0x00885be0]
    virtual bool ReleaseSounds(int iType);
    // src: GUESS (confidence: low) [0x00885d40]
    virtual int TakeIndex(int iType);
    // src: GUESS (confidence: low) [0x008875f0]
    virtual void FreeIndex(int iType, int iIndex);
    virtual bool Make2DSamples();     // src: GUESS (confidence: low)
    virtual bool Release2DSamples();  // src: GUESS (confidence: low)
    virtual bool Make3DSamples();     // src: GUESS (confidence: low)
    virtual bool Release3DSamples();  // src: GUESS (confidence: low)
    virtual bool Make2DStreams();     // src: GUESS (confidence: low)
    virtual bool Release2DStreams();  // src: GUESS (confidence: low)
    virtual bool Make3DStreams();     // src: GUESS (confidence: low)
    virtual bool Release3DStreams();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00885f40]
    virtual void AppendVolumes(int iIndex, SaveString_007975e0& strText);

    // src: GUESS (confidence: low) [0x00885ff0]
    int InitSample(int iType, const void* pData, unsigned int uiSize, const char* szName);
    // src: GUESS (confidence: low) [0x00888170]
    int InitStream(int iType, const void* pData, unsigned int uiSize, const char* szName);

    // src: GUESS (confidence: low)
    __forceinline void* Handle(int iType, int iIndex)
    {
        return reinterpret_cast<SoundSystem_00886210*>(this)->GetSampleHandle(iType, iIndex);
    }

    // src: GUESS (confidence: low)
    __forceinline void* GetDriver() const { return m_hDriver; }
    // src: GUESS (confidence: low)
    __forceinline void* Get2DStream(int iIndex) const { return m_pk2DStreams[iIndex].m_hStream; }
    // src: GUESS (confidence: low)
    __forceinline void* Get3DStream(int iIndex) const { return m_pk3DStreams[iIndex].m_hStream; }
    // src: GUESS (confidence: low)
    __forceinline void* Get2DSample(int iIndex) const
    {
        if (iIndex >= 0 && iIndex <= m_iNum2DSamples)
            return m_pk2DSamples[iIndex].m_hSample;
        return 0;
    }
    // src: GUESS (confidence: low)
    __forceinline void* Get3DSample(int iIndex) const
    {
        if (iIndex >= 0 && iIndex <= m_iNum3DSamples)
            return m_pk3DSamples[iIndex].m_hSample;
        return 0;
    }

    int m_iNum2DSamples;                 // src: GUESS (confidence: low)
    int m_iNum2DStreams;                 // src: GUESS (confidence: low)
    int m_iNum3DSamples;                 // src: GUESS (confidence: low)
    int m_iNum3DStreams;                 // src: GUESS (confidence: low)
    int m_iFree2DSamples;                // src: GUESS (confidence: low)
    int m_iFree3DSamples;                // src: GUESS (confidence: low)
    char m_ac1c[0x14];                   // src: GUESS (confidence: low)
    void* (*m_pfnAllocate)(unsigned);    // src: GUESS (confidence: low)
    void (*m_pfnFree)(void*);            // src: GUESS (confidence: low)
    void* m_hDriver;                     // src: GUESS (confidence: low)
    void* m_pfn2DSampleDone;             // src: GUESS (confidence: low)
    void* m_pfn2DStreamDone;             // src: GUESS (confidence: low)
    void* m_pfn3DSampleDone;             // src: GUESS (confidence: low)
    void* m_pfn3DStreamDone;             // src: GUESS (confidence: low)
    char m_ac4c[8];                      // src: GUESS (confidence: low)
    SampleSlot_00885a50* m_pk2DSamples;  // src: GUESS (confidence: low)
    SampleSlot_00885a50* m_pk3DSamples;  // src: GUESS (confidence: low)
    StreamSlot_00885a50* m_pk2DStreams;  // src: GUESS (confidence: low)
    StreamSlot_00885a50* m_pk3DStreams;  // src: GUESS (confidence: low)
    int m_i64;                           // src: GUESS (confidence: low)
    int m_iRampFilter;                   // src: GUESS (confidence: low)
    int m_iSpeakers;                     // src: GUESS (confidence: low)
    float m_fRolloff;                    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Engine_00665d50
{
public:
    char m_ac00[0x9c];                       // src: GUESS (confidence: low)
    FAudioSystemMiles_00885a50* m_pkSystem;  // src: GUESS (confidence: low)
};
extern Engine_00665d50* g_pkEngine_00665d50;  // src: GUESS (confidence: low) [0x05efc9b0]

#define SAMPLE_2D(INDEX) (void*)reinterpret_cast<Unk_00920300*>(this)->GetFirstValue(INDEX)
#define SAMPLE_3D(INDEX) (void*)reinterpret_cast<Unk_00920300*>(this)->GetSecondValue(INDEX)

#define CHECK_INDEX(NAME)                                                                                       \
    if (iIndex == -1)                                                                                           \
    {                                                                                                           \
        Log_00422eb0(1, "FAudioSystemMiles::" NAME ": Illegal index '%d' of type '%d'", iIndex, iType);         \
        return false;                                                                                           \
    }

int FAudioSystemMiles_00885a50::VirtualFunc3(void* pState)
{
    Ignore_0085b020(pState);
    return 0;
}

int FAudioSystemMiles_00885a50::GetSpeakerFlags(unsigned int uiSpeakers)
{
    switch (uiSpeakers)
    {
    case 0:
        return 1;
    case 2:
        return 0x10;
    case 3:
        return 0x20;
    case 4:
        return 0x30;
    case 5:
        return 0x40;
    case 6:
        return 0x50;
    case 7:
        return 0x60;
    case 8:
        return 0x70;
    case 9:
        return 0x80;
    case 10:
        return 0x90;
    case 11:
        return 0xa0;
    case 12:
    case 13:
        return 0xc0;
    case 14:
        return 0xd0;
    case 15:
        return 0xe0;
    default:
        return 2;
    }
}

bool FAudioSystemMiles_00885a50::VirtualFunc15()
{
    return true;
}

bool FAudioSystemMiles_00885a50::MakeSounds(int iType)
{
    switch (iType)
    {
    case 0:
        return Make2DSamples();
    case 1:
        return Make3DSamples();
    case 2:
        return Make2DStreams();
    case 3:
        return Make3DStreams();
    }
    return false;
}

bool FAudioSystemMiles_00885a50::ReleaseSounds(int iType)
{
    switch (iType)
    {
    case 0:
        return Release2DSamples();
    case 1:
        return Release3DSamples();
    case 2:
        return Release2DStreams();
    case 3:
        return Release3DStreams();
    }
    return false;
}

int FAudioSystemMiles_00885a50::TakeIndex(int iType)
{
    switch (iType)
    {
    case 0:
        return reinterpret_cast<Host_00885c40*>(this)->TakeFinishedSlot();
    case 1:
        return reinterpret_cast<Host_00885c90*>(this)->TakeFinishedSlot();
    case 2:
        return reinterpret_cast<UnkManager_00885ce0*>(this)->FindFirstActive_00885ce0();
    case 3:
        return reinterpret_cast<Auto_00885d10*>(this)->f_00885d10();
    }
    return -1;
}

bool FAudioSystemMiles_00885a50::SetSpeed(float fSpeed)
{
    return SetSpeakers_00922d40(m_hDriver, fSpeed);
}

// The library calls these when a sound has ended.
#define SOUND_DONE(ADDRESS, NUMBER, SLOTS, HANDLE, KIND)                                                 \
    void __stdcall OnSoundDone_##ADDRESS(void* hSound)                                                   \
    {                                                                                                    \
        FAudioSystemMiles_00885a50* pkSystem = g_pkEngine_00665d50->m_pkSystem;                          \
        int iIndex = -1;                                                                                 \
        for (int i = 0; i < pkSystem->NUMBER; ++i)                                                       \
        {                                                                                                \
            if (pkSystem->SLOTS[i].HANDLE == hSound)                                                     \
            {                                                                                            \
                iIndex = i;                                                                              \
                break;                                                                                   \
            }                                                                                            \
        }                                                                                                \
        if (iIndex != -1)                                                                                \
            ((void (*)(int))reinterpret_cast<Values_0091f7a0*>(pkSystem)->Get(KIND))(iIndex);            \
    }
SOUND_DONE(00885db0, m_iNum2DSamples, m_pk2DSamples, m_hSample, 0)
SOUND_DONE(00885e00, m_iNum3DSamples, m_pk3DSamples, m_hSample, 1)
SOUND_DONE(00885e50, m_iNum2DStreams, m_pk2DStreams, m_hStream, 2)
SOUND_DONE(00885ea0, m_iNum3DStreams, m_pk3DStreams, m_hStream, 3)

bool FAudioSystemMiles_00885a50::HasSurroundSound()
{
    return m_iSpeakers >= 0x60;
}

void FAudioSystemMiles_00885a50::AppendVolumes(int iIndex, SaveString_007975e0& strText)
{
    AppendVolumes_00889410(Get3DSample(iIndex), strText);
}

int FAudioSystemMiles_00885a50::InitSample(int iType, const void* pData, unsigned int uiSize, const char* szName)
{
    if (iType != 0 && iType != 1)
        return -1;
    int iIndex = TakeIndex(iType);
    if (iIndex != -1)
    {
        void* hSample = 0;
        if (iType == 0)
            hSample = Get2DSample(iIndex);
        else if (iType == 1)
            hSample = Get3DSample(iIndex);
        if (!MSS_SetNamedSampleFile(hSample, pData, uiSize, szName))
        {
            Log_00422eb0(1, "Could not setup sample with handleId %d: %s", iIndex, GetLastError_00888ca0());
            FreeIndex(iType, iIndex);
            iIndex = -1;
        }
    }
    return iIndex;
}

bool FAudioSystemMiles_00885a50::SetDistanceFactor(float fFactor)
{
    SetDistanceFactor_00922f90(m_hDriver, fFactor);
    return true;
}

bool FAudioSystemMiles_00885a50::SetRolloffFactor(float fFactor)
{
    m_fRolloff = fFactor;
    SetRolloffFactor_00922fb0(m_hDriver, fFactor);
    return true;
}

bool FAudioSystemMiles_00885a50::SetDopplerFactor(float fFactor)
{
    SetDopplerFactor_00922fd0(m_hDriver, fFactor);
    return true;
}

bool FAudioSystemMiles_00885a50::SetMasterReverb(float fTime, float fPreDelay, float fDamping)
{
    SetDigitalMasterReverb_00888c10(m_hDriver, fTime, fPreDelay, fDamping);
    return true;
}

bool FAudioSystemMiles_00885a50::SetMasterReverbLevels(float fDry, float fWet)
{
    MSS_SetMasterReverbLevels(m_hDriver, fDry, fWet);
    return true;
}

bool FAudioSystemMiles_00885a50::SetListenerOrientation(const Vec3_00888a70* pkForward, const Vec3_00888a70* pkUp)
{
    SetListenerOrientation_00888a70(m_hDriver, pkForward, pkUp);
    return true;
}

float FAudioSystemMiles_00885a50::GetChannelLevels(SoundEmitter_00888ab0* pkEmitter, float* pfLevels)
{
    return CalculateChannelLevels_00888ab0(GetDriver(), pkEmitter, pfLevels);
}

bool FAudioSystemMiles_00885a50::AddVolumeRamp(int iType, int iIndex)
{
    return MSS_SetSampleProcessor(Handle(iType, iIndex), 1, (void*)m_iRampFilter);
}

bool FAudioSystemMiles_00885a50::RampVolume(int iType, int iIndex, float fSeconds, float fVolume, bool bStart,
                                            float fStartVolume)
{
    if (bStart && fStartVolume == -1.0f)
        return false;
    void* hSample = Handle(iType, iIndex);
    bool bResult = true;
    if (bStart)
    {
        bResult &= SetStageValue_00889340(hSample, "Ramp Time", 0.0f);
        bResult &= SetStageValue_00889340(hSample, "Ramp To", fStartVolume);
    }
    bResult &= SetStageValue_00889340(hSample, g_szText_009d359c, fSeconds * 1000.0f);
    bResult &= SetStageValue_00889340(hSample, g_szText_009d35a8, fVolume);
    return bResult;
}

bool FAudioSystemMiles_00885a50::GetRampVolume(int iType, int iIndex, void* pfVolume)
{
    void* hSample = Handle(iType, iIndex);
    if (!hSample)
        return false;
    return SetSampleStageProperty_00889370(hSample, (int)"Ramp At", pfVolume);
}

bool FAudioSystemMiles_00885a50::StopSound(int iType, int iIndex)
{
    CHECK_INDEX("StopSound")
    switch (iType)
    {
    case 0:
        MSS_AIL_stop_sample(SAMPLE_2D(iIndex));
        break;
    case 1:
        MSS_AIL_stop_sample(SAMPLE_3D(iIndex));
        break;
    case 2:
        MSS_AIL_pause_stream(m_pk2DStreams[iIndex].m_hStream);
        break;
    case 3:
        MSS_AIL_pause_stream(m_pk3DStreams[iIndex].m_hStream);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::RestartSound(int iType, int iIndex)
{
    CHECK_INDEX("RestartSound")
    switch (iType)
    {
    case 0:
        MSS_AIL_start_sample(SAMPLE_2D(iIndex));
        break;
    case 1:
        MSS_AIL_start_sample(SAMPLE_3D(iIndex));
        break;
    case 2:
        MSS_AIL_start_stream(m_pk2DStreams[iIndex].m_hStream);
        break;
    case 3:
        MSS_AIL_start_stream(m_pk3DStreams[iIndex].m_hStream);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::PrimeBuffer(int iType, int iIndex)
{
    CHECK_INDEX("PrimeBuffer")
    switch (iType)
    {
    case 2:
        MSS_AIL_service_stream(m_pk2DStreams[iIndex].m_hStream, (void*)1);
        break;
    case 3:
        MSS_AIL_service_stream(m_pk3DStreams[iIndex].m_hStream, (void*)1);
        break;
    default:
        return false;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetPlaybackRate(int iType, int iIndex, int* piRate)
{
    CHECK_INDEX("GetPlaybackRate")
    *piRate = AIL_sample_playback_rate(Handle(iType, iIndex));
    return true;
}

bool FAudioSystemMiles_00885a50::SetPlaybackRate(int iType, int iIndex, int iRate)
{
    CHECK_INDEX("SetPlaybackRate")
    switch (iType)
    {
    case 0:
        MSS_AIL_set_sample_playback_rate(SAMPLE_2D(iIndex), (void*)iRate);
        break;
    case 1:
        MSS_AIL_set_sample_playback_rate(SAMPLE_3D(iIndex), (void*)iRate);
        break;
    case 2:
        SetStreamRate_00923200(m_pk2DStreams[iIndex].m_hStream, iRate);
        break;
    case 3:
        SetStreamRate_00923200(m_pk3DStreams[iIndex].m_hStream, iRate);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetSoundLooping(int iType, int iIndex, int* piLoops)
{
    CHECK_INDEX("GetSoundLooping")
    switch (iType)
    {
    case 0:
        *piLoops = MSS_AIL_sample_loop_count(SAMPLE_2D(iIndex));
        break;
    case 1:
        *piLoops = MSS_AIL_sample_loop_count(SAMPLE_3D(iIndex));
        break;
    case 2:
        *piLoops = MSS_AIL_stream_loop_count(Get2DStream(iIndex));
        break;
    case 3:
        *piLoops = MSS_AIL_stream_loop_count(Get3DStream(iIndex));
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::SetSoundLooping(int iType, int iIndex, int iLoops)
{
    CHECK_INDEX("SetSoundLooping")
    switch (iType)
    {
    case 0:
        MSS_AIL_set_sample_loop_count(SAMPLE_2D(iIndex), (void*)iLoops);
        break;
    case 1:
        MSS_AIL_set_sample_loop_count(SAMPLE_3D(iIndex), (void*)iLoops);
        break;
    case 2:
        MSS_AIL_set_stream_loop_count(m_pk2DStreams[iIndex].m_hStream, (void*)iLoops);
        break;
    case 3:
        MSS_AIL_set_stream_loop_count(m_pk3DStreams[iIndex].m_hStream, (void*)iLoops);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetSoundVolume(int iType, int iIndex, float* pfVolume)
{
    CHECK_INDEX("GetSoundVolume")
    float fPan;
    switch (iType)
    {
    case 0:
        AIL_SampleVolumePanThunk_00923280(SAMPLE_2D(iIndex), (int)pfVolume, (int)&fPan);
        break;
    case 1:
        SetSampleVolume_009232a0(SAMPLE_3D(iIndex), (int*)pfVolume);
        break;
    case 2:
        MSS_GetStreamVolumePan(m_pk2DStreams[iIndex].m_hStream, pfVolume, &fPan);
        break;
    case 3:
        MSS_GetStreamVolume(m_pk3DStreams[iIndex].m_hStream, pfVolume);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::SetSoundVolume(int iType, int iIndex, float fVolume)
{
    CHECK_INDEX("SetSoundVolume")
    if (fVolume < 0.0f)
        fVolume = 0.0f;
    else if (fVolume > 1.0f)
        fVolume = 1.0f;
    float fPan;
    switch (iType)
    {
    case 0:
        GetSoundPan(0, iIndex, &fPan);
        MSS_SetSampleVolumePan(SAMPLE_2D(iIndex), fVolume, fPan);
        break;
    case 1:
        MSS_SetSampleVolume_00923320(SAMPLE_3D(iIndex), fVolume);
        break;
    case 2:
        GetSoundPan(2, iIndex, &fPan);
        SetStreamVolumePan_00888f40(m_pk2DStreams[iIndex].m_hStream, fVolume, fPan);
        break;
    case 3:
        SetStreamVolume_00888f70((_STREAM*)m_pk3DStreams[iIndex].m_hStream, fVolume);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetSoundPan(int iType, int iIndex, float* pfPan)
{
    CHECK_INDEX("GetSoundPan")
    float fVolume;
    switch (iType)
    {
    case 0:
        AIL_SampleVolumePanThunk_00923280(SAMPLE_2D(iIndex), (int)&fVolume, (int)pfPan);
        break;
    case 1:
        return false;
    case 2:
        MSS_GetStreamVolumePan(m_pk2DStreams[iIndex].m_hStream, &fVolume, pfPan);
        break;
    case 3:
        return false;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::SetSoundPan(int iType, int iIndex, float fPan, int)
{
    CHECK_INDEX("SetSoundPan")
    float fVolume;
    switch (iType)
    {
    case 0:
        GetSoundVolume(0, iIndex, &fVolume);
        MSS_SetSampleVolumePan(SAMPLE_2D(iIndex), fVolume, fPan);
        break;
    case 1:
        return false;
    case 2:
        GetSoundVolume(2, iIndex, &fVolume);
        SetStreamVolumePan_00888f40(m_pk2DStreams[iIndex].m_hStream, fVolume, fPan);
        break;
    case 3:
        return false;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetSoundPlaybackPosition(int iType, int iIndex, int* piPosition)
{
    CHECK_INDEX("GetSoundPlaybackPosition")
    switch (iType)
    {
    case 0:
        *piPosition = GetSampleMsPos_009233e0(SAMPLE_2D(iIndex));
        break;
    case 1:
        *piPosition = GetSampleMsPos_009233e0(SAMPLE_3D(iIndex));
        break;
    case 2:
        *piPosition = GetStreamMsPos_00923400(Get2DStream(iIndex));
        break;
    case 3:
        *piPosition = GetStreamMsPos_00923400(Get3DStream(iIndex));
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::SetSoundPlaybackPosition(int iType, int iIndex, int iPosition)
{
    CHECK_INDEX("SetSoundPlaybackPosition")
    switch (iType)
    {
    case 0:
        MSS_AIL_set_sample_ms_position(SAMPLE_2D(iIndex), (void*)iPosition);
        break;
    case 1:
        MSS_AIL_set_sample_ms_position(SAMPLE_3D(iIndex), (void*)iPosition);
        break;
    case 2:
        MSS_AIL_set_stream_ms_position(m_pk2DStreams[iIndex].m_hStream, (void*)iPosition);
        break;
    case 3:
        MSS_AIL_set_stream_ms_position(m_pk3DStreams[iIndex].m_hStream, (void*)iPosition);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::Set3DSoundPosition(int iType, int iIndex, const void* pkPosition)
{
    CHECK_INDEX("Set3DSoundPosition")
    switch (iType)
    {
    case 0:
        return false;
    case 1:
        SetSample3DPosition_00889060(SAMPLE_3D(iIndex), (const Vec3_00889060*)pkPosition);
        break;
    case 2:
        return false;
    case 3:
        SetStream3D_00923490(m_pk3DStreams[iIndex].m_hStream, (const Vec3_00923490*)pkPosition);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::Set3DSoundVelocity(int iType, int iIndex, const void* pkVelocity)
{
    CHECK_INDEX("Set3DSoundVelocity")
    switch (iType)
    {
    case 0:
        return false;
    case 1:
        SetSample3DVelocityVector_008890c0(SAMPLE_3D(iIndex), (const Vec3_008890c0*)pkVelocity);
        break;
    case 2:
        return false;
    case 3:
        SetStream3D_009234f0(m_pk3DStreams[iIndex].m_hStream, (const Vec3_009234f0*)pkVelocity);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::Set3DSoundDistanceValues(int iType, int iIndex, float fMaximum, float fMinimum)
{
    CHECK_INDEX("Set3DSoundDistanceValues")
    switch (iType)
    {
    case 0:
        return false;
    case 1:
        MSS_SetSample3DDistances_00923520(SAMPLE_3D(iIndex), fMaximum, fMinimum);
        break;
    case 2:
        return false;
    case 3:
        SetStream3DDistances_00889140((_STREAM*)m_pk3DStreams[iIndex].m_hStream, fMaximum, fMinimum);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::Set3DSoundConeValues(int iType, int iIndex, int iInnerAngle, int iOuterAngle,
                                                      float fOuterVolume)
{
    CHECK_INDEX("Set3DSoundConeValues")
    switch (iType)
    {
    case 0:
        return false;
    case 1:
        SetSampleCone_00923570(SAMPLE_3D(iIndex), iInnerAngle, iOuterAngle, fOuterVolume);
        break;
    case 2:
        return false;
    case 3:
        SetStreamCone_009235a0(m_pk3DStreams[iIndex].m_hStream, iInnerAngle, iOuterAngle, fOuterVolume);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::Set3DSoundOrientation(int iType, int iIndex, const Vec3_008891e0* pkForward,
                                                       const Vec3_008891e0* pkUp)
{
    CHECK_INDEX("Set3DSoundOrientation")
    switch (iType)
    {
    case 0:
        return false;
    case 1:
        SetSampleOrientation_008891e0(SAMPLE_3D(iIndex), pkForward, pkUp);
        break;
    case 2:
        return false;
    case 3:
        SetStreamOrientation_00889220(m_pk3DStreams[iIndex].m_hStream, pkForward, pkUp);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::GetReverbLevels(int iType, int iIndex, float* pfDry, float* pfWet)
{
    CHECK_INDEX("GetReverbLevels")
    switch (iType)
    {
    case 0:
        AIL_SampleReverbLevelsThunk_00923670(SAMPLE_2D(iIndex), (int)pfDry, (int)pfWet);
        break;
    case 1:
        AIL_SampleReverbLevelsThunk_00923670(SAMPLE_3D(iIndex), (int)pfDry, (int)pfWet);
        break;
    case 2:
        MSS_GetStreamReverbLevels(m_pk2DStreams[iIndex].m_hStream, pfDry, pfWet);
        break;
    case 3:
        MSS_GetStreamReverbLevels(m_pk3DStreams[iIndex].m_hStream, pfDry, pfWet);
        break;
    }
    return true;
}

bool FAudioSystemMiles_00885a50::SetReverbLevels(int iType, int iIndex, float fDry, float fWet)
{
    CHECK_INDEX("SetReverbLevels")
    switch (iType)
    {
    case 0:
        MSS_SetSampleReverbLevels(SAMPLE_2D(iIndex), fDry, fWet);
        break;
    case 1:
        MSS_SetSampleReverbLevels(SAMPLE_3D(iIndex), fDry, fWet);
        break;
    case 2:
        SetStreamReverbLevels_008892d0(m_pk2DStreams[iIndex].m_hStream, fDry, fWet);
        break;
    case 3:
        SetStreamReverbLevels_008892d0(m_pk3DStreams[iIndex].m_hStream, fDry, fWet);
        break;
    }
    return true;
}

void FAudioSystemMiles_00885a50::FreeIndex(int iType, int iIndex)
{
    if (iIndex == -1)
        return;
    switch (iType)
    {
    case 0:
        m_pk2DSamples[iIndex].m_bFree = true;
        ++m_iFree2DSamples;
        break;
    case 1:
        m_pk3DSamples[iIndex].m_bFree = true;
        ++m_iFree3DSamples;
        break;
    case 2:
        reinterpret_cast<Host_00887550*>(this)->FreeSlot(iIndex);
        break;
    case 3:
        reinterpret_cast<Host_008875a0*>(this)->FreeSlot(iIndex);
        break;
    }
}

void FAudioSystemMiles_00885a50::SetFalloff(int iType, int iIndex, int iFalloff)
{
    void* hSample = Handle(iType, iIndex);
    switch (iFalloff)
    {
    case -1:
        MSS_AIL_register_falloff_function_callback(hSample, (void*)CalcRatio_0091f9a0);
        break;
    case 0:
        MSS_AIL_register_falloff_function_callback(hSample, (void*)FadeFirst_0086cf30);
        break;
    case 1:
        MSS_AIL_register_falloff_function_callback(hSample, (void*)interp8854F0);
        break;
    }
}

void FAudioSystemMiles_00885a50::SetSampleFlag(int iType, int iIndex, bool bFlag)
{
    bool* pbFlag = *reinterpret_cast<bool**>((char*)Handle(iType, iIndex) + 0x1a0);
    if (pbFlag)
        *pbFlag = bFlag;
}

bool FAudioSystemMiles_00885a50::GetSoundLength(int iType, int iIndex, int* piLength)
{
    if (iIndex == -1)
    {
        Log_00422eb0(1, g_szText_009d4118, iIndex, iType);
        return false;
    }
    switch (iType)
    {
    case 0:
        *piLength = GetSampleTotalMs_009233a0(SAMPLE_2D(iIndex));
        break;
    case 1:
        *piLength = GetSampleTotalMs_009233a0(SAMPLE_3D(iIndex));
        break;
    case 2:
        *piLength = GetStreamTotalMs_009233c0(Get2DStream(iIndex));
        break;
    case 3:
        *piLength = GetStreamTotalMs_009233c0(Get3DStream(iIndex));
        break;
    }
    return true;
}

// src: GUESS (confidence: low) [0x00887780]
void* __stdcall Allocate_00887780(unsigned int uiSize)
{
    return g_pkEngine_00665d50->m_pkSystem->m_pfnAllocate(uiSize);
}

// src: GUESS (confidence: low) [0x008877a0]
void __stdcall Free_008877a0(void* pMemory)
{
    if (pMemory)
        g_pkEngine_00665d50->m_pkSystem->m_pfnFree(pMemory);
}

bool FAudioSystemMiles_00885a50::SetLowPassCutOff(int iType, int iIndex, float fCutOff)
{
    void* hSample = Handle(iType, iIndex);
    if (!hSample)
        return false;
    AIL_set_sample_low_pass_cut_off(hSample, -1, fCutOff);
    return true;
}

bool FAudioSystemMiles_00885a50::PlaySound(int iType, int iIndex)
{
    if (iIndex == -1)
    {
        Log_00422eb0(1, "FAudioSystemMiles::PlaySound: Illegal index %d of type '%d'", iIndex, iType);
        return false;
    }
    switch (iType)
    {
    case 0:
        MSS_AIL_register_EOS_callback(SAMPLE_2D(iIndex), m_pfn2DSampleDone);
        break;
    case 1:
        MSS_AIL_register_EOS_callback(SAMPLE_3D(iIndex), m_pfn3DSampleDone);
        break;
    case 2:
        MSS_AIL_register_stream_callback(m_pk2DStreams[iIndex].m_hStream, m_pfn2DStreamDone);
        break;
    case 3:
        MSS_AIL_register_stream_callback(m_pk3DStreams[iIndex].m_hStream, m_pfn3DStreamDone);
        break;
    }
    switch (iType)
    {
    case 0:
        MSS_AIL_start_sample(SAMPLE_2D(iIndex));
        break;
    case 1:
        MSS_AIL_start_sample(SAMPLE_3D(iIndex));
        break;
    case 2:
        MSS_AIL_start_stream(m_pk2DStreams[iIndex].m_hStream);
        break;
    case 3:
        MSS_AIL_start_stream(m_pk3DStreams[iIndex].m_hStream);
        break;
    }
    return true;
}

int FAudioSystemMiles_00885a50::InitSound(int iType, const void* pData, unsigned int uiSize, const char* szName)
{
    int iIndex = -1;
    if (iType >= 0 && iType <= 3)
    {
        if (iType == 0 || iType == 1)
            iIndex = InitSample(iType, pData, uiSize, szName);
        else if (iType == 2 || iType == 3)
            iIndex = InitStream(iType, pData, uiSize, szName);
    }
    return iIndex;
}
