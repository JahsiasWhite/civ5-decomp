// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-review: _ReadWriteBarrier() between the check and the delete of the reverbs: the original reads the pointer twice.
// c5d-pch: map
// Reads the audio definitions from an XML file: the kinds of sounds, places, memory and effects, the reverb of each
// surrounding, the speaker set-ups, and the sound system's settings. False when a needed part is missing.
#include <string.h>
#include <intrin.h>
#include <map>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e060]
void operator delete[](void* pBlock);
// src: SDK [0x0045e0a0]
void* operator new[](size_t uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087aa90();
// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: medium) [0x00481440]
unsigned int StringCrc_00481440(const char* szText);

// "Error parsing audio XML file '%s'"
// src: EXE [0x009d0c8c]
extern const char g_szErrorParsingAudioXmlFile_009d0c8c[];
// "AudioParams"
// src: EXE [0x009d0cb0]
extern const char g_szAudioParams_009d0cb0[];
// "XML ERROR: No <AudioParams> in XML file '%s'"
// src: EXE [0x009d0cbc]
extern const char g_szNoAudioParamsInXmlFile_009d0cbc[];
// "SoundTypes"
// src: EXE [0x009d0cec]
extern const char g_szSoundTypes_009d0cec[];
// "XML ERROR: No <SoundTypes> in XML file '%s'"
// src: EXE [0x009d0cf8]
extern const char g_szNoSoundTypesInXmlFile_009d0cf8[];
// "PositionTypes"
// src: EXE [0x009d0d24]
extern const char g_szPositionTypes_009d0d24[];
// "XML ERROR: No <PositionTypes> in XML file '%s'"
// src: EXE [0x009d0d34]
extern const char g_szNoPositionTypesInXmlFile_009d0d34[];
// "PositionType"
// src: EXE [0x009d0d64]
extern const char g_szPositionType_009d0d64[];
// "PositionType"
// src: EXE [0x009d0d74]
extern const char g_szPositionType_009d0d74[];
// "FULL_FRONT_HALF_REARS"
// src: EXE [0x009d0d84]
extern const char g_szFullFrontHalfRears_009d0d84[];
// "RANDOM"
// src: EXE [0x009d0d9c]
extern const char g_szRandom_009d0d9c[];
// "NONE"
// src: EXE [0x009d0da4]
extern const char g_szNone_009d0da4[];
// "FRONT_LEFT"
// src: EXE [0x009d0dac]
extern const char g_szFrontLeft_009d0dac[];
// "FRONT_RIGHT"
// src: EXE [0x009d0db8]
extern const char g_szFrontRight_009d0db8[];
// "CENTER"
// src: EXE [0x009d0dc4]
extern const char g_szCenter_009d0dc4[];
// "SUB"
// src: EXE [0x009d0dcc]
extern const char g_szSub_009d0dcc[];
// "REAR_LEFT"
// src: EXE [0x009d0dd0]
extern const char g_szRearLeft_009d0dd0[];
// "REAR_RIGHT"
// src: EXE [0x009d0ddc]
extern const char g_szRearRight_009d0ddc[];
// "CENTER_LEFT"
// src: EXE [0x009d0de8]
extern const char g_szCenterLeft_009d0de8[];
// "CENTER_RIGHT"
// src: EXE [0x009d0df4]
extern const char g_szCenterRight_009d0df4[];
// "NONE"
// src: EXE [0x009d0e04]
extern const char g_szNone_009d0e04[];
// "2D"
// src: EXE [0x009d0e0c]
extern const char g_sz2d_009d0e0c[];
// "3D"
// src: EXE [0x009d0e10]
extern const char g_sz3d_009d0e10[];
// "SOUNDSCAPE"
// src: EXE [0x009d0e14]
extern const char g_szSoundscape_009d0e14[];
// "RESIDENT"
// src: EXE [0x009d0e20]
extern const char g_szResident_009d0e20[];
// "DYNAMIC_RES"
// src: EXE [0x009d0e2c]
extern const char g_szDynamicRes_009d0e2c[];
// "STREAMED"
// src: EXE [0x009d0e38]
extern const char g_szStreamed_009d0e38[];
// "EffectTypes"
// src: EXE [0x009d0e44]
extern const char g_szEffectTypes_009d0e44[];
// "XML ERROR: No <EffectTypes> in XML file '%s'"
// src: EXE [0x009d0e50]
extern const char g_szNoEffectTypesInXmlFile_009d0e50[];
// "EffectType"
// src: EXE [0x009d0e80]
extern const char g_szEffectType_009d0e80[];
// "EffectType"
// src: EXE [0x009d0e8c]
extern const char g_szEffectType_009d0e8c[];
// "GameEnvironmentTypes"
// src: EXE [0x009d0e98]
extern const char g_szGameEnvironmentTypes_009d0e98[];
// "XML ERROR: No <GameEnvironmentTypes> in XML file '%s'"
// src: EXE [0x009d0eb0]
extern const char g_szNoGameEnvironmentTypesInXmlF_009d0eb0[];
// "GameEnvironmentType"
// src: EXE [0x009d0ee8]
extern const char g_szGameEnvironmentType_009d0ee8[];
// "Effects"
// src: EXE [0x009d0efc]
extern const char g_szEffects_009d0efc[];
// "XML ERROR: No <Effects> in XML file '%s'"
// src: EXE [0x009d0f04]
extern const char g_szNoEffectsInXmlFile_009d0f04[];
// "..\\FAudioMgrLoader.cpp"
// src: EXE [0x009d0f30]
extern const char g_szFAudioMgrLoadercpp_009d0f30[];
// "GameEnvironmentMap"
// src: EXE [0x009d0f48]
extern const char g_szGameEnvironmentMap_009d0f48[];
// "GameEnvironmentMap"
// src: EXE [0x009d0f5c]
extern const char g_szGameEnvironmentMap_009d0f5c[];
// "XML Audio Defines: Number of game environments greater than number of 2D effects datas."
// src: EXE [0x009d0f70]
extern const char g_szNumberOfGameEnvironmentsGrea_009d0f70[];
// "ReverbData"
// src: EXE [0x009d0fc8]
extern const char g_szReverbData_009d0fc8[];
// "fReverbTime"
// src: EXE [0x009d0fd4]
extern const char g_szFReverbTime_009d0fd4[];
// "fReverbPredelay"
// src: EXE [0x009d0fe0]
extern const char g_szFReverbPredelay_009d0fe0[];
// "fReverbDamping"
// src: EXE [0x009d0ff0]
extern const char g_szFReverbDamping_009d0ff0[];
// "fReverbDryLevel"
// src: EXE [0x009d1000]
extern const char g_szFReverbDryLevel_009d1000[];
// "fReverbWetLevel"
// src: EXE [0x009d1010]
extern const char g_szFReverbWetLevel_009d1010[];
// "EffectType"
// src: EXE [0x009d1020]
extern const char g_szEffectType_009d1020[];
// "XML Audio Defines: Number of game environments do not match number of 2D effects datas."
// src: EXE [0x009d1030]
extern const char g_szNumberOfGameEnvironmentsDoNo_009d1030[];
// "SpeakerConfigs"
// src: EXE [0x009d1088]
extern const char g_szSpeakerConfigs_009d1088[];
// "XML ERROR: No <SpearkerConfigs> in XML file '%s'"
// src: EXE [0x009d1098]
extern const char g_szNoSpearkerConfigsInXmlFile_009d1098[];
// "SpeakerConfig"
// src: EXE [0x009d10cc]
extern const char g_szSpeakerConfig_009d10cc[];
// "SpeakerConfig"
// src: EXE [0x009d10dc]
extern const char g_szSpeakerConfig_009d10dc[];
// "GameOptions"
// src: EXE [0x009d10ec]
extern const char g_szGameOptions_009d10ec[];
// "f3dDistanceMultiplier"
// src: EXE [0x009d10f8]
extern const char g_szF3dDistanceMultiplier_009d10f8[];
// "iFalloffFunctionIndex"
// src: EXE [0x009d1110]
extern const char g_szIFalloffFunctionIndex_009d1110[];
// "iMaxVariationCap"
// src: EXE [0x009d1128]
extern const char g_szIMaxVariationCap_009d1128[];
// "fCameraZFactor"
// src: EXE [0x009d113c]
extern const char g_szFCameraZFactor_009d113c[];
// "fMinCameraZ"
// src: EXE [0x009d114c]
extern const char g_szFMinCameraZ_009d114c[];
// "fMaxCameraZ"
// src: EXE [0x009d1158]
extern const char g_szFMaxCameraZ_009d1158[];
// "iMaxNumSimultaneousSameSounds"
// src: EXE [0x009d1164]
extern const char g_szIMaxNumSimultaneousSameSound_009d1164[];
// "fUnitLoopHeartbeatFadeLength"
// src: EXE [0x009d1184]
extern const char g_szFUnitLoopHeartbeatFadeLength_009d1184[];
// "fUnitLoopHeartbeatLength"
// src: EXE [0x009d11a4]
extern const char g_szFUnitLoopHeartbeatLength_009d11a4[];
// "fUnitLoopCombatHeartbeatLength"
// src: EXE [0x009d11c0]
extern const char g_szFUnitLoopCombatHeartbeatLeng_009d11c0[];
// "AudioSystemInit"
// src: EXE [0x009d11e0]
extern const char g_szAudioSystemInit_009d11e0[];
// "iSampleRate"
// src: EXE [0x009d11f0]
extern const char g_szISampleRate_009d11f0[];
// "iSampleBits"
// src: EXE [0x009d11fc]
extern const char g_szISampleBits_009d11fc[];
// "iMultiChannelPref"
// src: EXE [0x009d1208]
extern const char g_szIMultiChannelPref_009d1208[];
// "DEFAULT"
// src: EXE [0x009d121c]
extern const char g_szDefault_009d121c[];
// "iMultiChannelPref"
// src: EXE [0x009d1224]
extern const char g_szIMultiChannelPref_009d1224[];
// "fSoundRolloffFactor"
// src: EXE [0x009d1238]
extern const char g_szFSoundRolloffFactor_009d1238[];
// "fSpeakerFalloffPower"
// src: EXE [0x009d124c]
extern const char g_szFSpeakerFalloffPower_009d124c[];
// "fDopplerFactor"
// src: EXE [0x009d1264]
extern const char g_szFDopplerFactor_009d1264[];
// "Audio Manager: Successfully loaded Audio Defines file %s."
// src: EXE [0x009d1274]
extern const char g_szSuccessfullyLoadedAudioDefin_009d1274[];

// src: SDK
struct Header_0087aa90
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct String_0087aa90
{
    // src: GUESS (confidence: low)
    __forceinline String_0087aa90() { m_pszData = (char*)((Header_0087aa90*)GetInitData_0087aa90() + 1); }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0087aa90* pkHeader = (Header_0087aa90*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087aa90() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087aa90*)GetInitData_0087aa90() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087aa90*)m_pszData - 1)->m_iLength; }

    char* m_pszData;  // src: GUESS (confidence: low)
};

// Rooms for the characters of a text.
// src: GUESS (confidence: low)
struct Buffer_00879400
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00879400(String_0087aa90& kString);
    int m_ai00[0x43];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct LongBuffer_00879400
{
    // src: GUESS (confidence: low) [0x00466be0]
    explicit LongBuffer_00879400(String_0087aa90& kString);
    int m_ai00[0x83];  // src: GUESS (confidence: low)
};

// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_0087aa90
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_0087aa90(String_0087aa90& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_0087aa90()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_0087aa90& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlValue_0087aa90
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087aa90();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087aa90();
    // src: GUESS (confidence: medium) [0x0047a270]
    bool GetFloat(float* pfValue);
    // src: GUESS (confidence: medium) [0x0047a2b0]
    bool GetInt(int* piValue);
    // src: GUESS (confidence: medium) [0x0047a370]
    bool GetText(String_0087aa90& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: medium) [0x0047a750]
    bool GetFirst(XmlRoot_0087b760& kChild) const;
    // src: GUESS (confidence: medium) [0x0047a770]
    bool FindChild(XmlRoot_0087b760& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: medium) [0x0047a770]
    bool FindChild(XmlValue_0087aa90& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: medium) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: medium) [0x0047a370]
    bool GetText(String_0087aa90& kText) const;

    // Read the value of the child with the given name; false when there is none.
    // src: GUESS (confidence: low)
    __forceinline bool GetChildFloat(const char* szName, unsigned int uiLength, float* pfValue) const
    {
        XmlValue_0087aa90 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetFloat(pfValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetChildInt(const char* szName, unsigned int uiLength, int* piValue) const
    {
        XmlValue_0087aa90 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetInt(piValue);
        return false;
    }
    // src: GUESS (confidence: low)
    __forceinline bool GetChildText(const char* szName, unsigned int uiLength, String_0087aa90& kText) const
    {
        XmlValue_0087aa90 kValue;
        if (FindChild(kValue, szName, uiLength))
            return kValue.GetText(kText);
        return false;
    }

    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;     // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class XmlFile_0087b760
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_0087b760();
    // src: GUESS (confidence: medium) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: medium) [0x00479c80]
    bool GetRoot(XmlRoot_0087b760& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};

// Makes a number from a text, whatever its case.
// src: GUESS (confidence: medium)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: medium) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: medium) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// From the number of a name to the kind that it stands for.
// src: GUESS (confidence: low)
typedef std::map<unsigned int, int> TypeMap_00879400;
// src: LIB [0x00788c50]
template <> std::pair<TypeMap_00879400::iterator, bool> TypeMap_00879400::_Mybase::insert(const TypeMap_00879400::value_type&);
// src: LIB [0x0086d4e0]
template <> void TypeMap_00879400::_Mybase::clear();

// src: GUESS (confidence: low)
struct String_004650c0;
// src: GUESS (confidence: low)
class Vector_004650c0
{
public:
    // src: LIB [0x00465320]
    void _Insert_n(String_004650c0* pkWhere, unsigned int uiCount, const String_004650c0& kText);
};
// src: GUESS (confidence: low)
class TextList_00879400
{
public:
    // src: GUESS (confidence: low)
    struct Iter
    {
        // src: GUESS (confidence: low)
        __forceinline Iter(String_0087aa90* pkText) : m_pkText(pkText) {}
        String_0087aa90* m_pkText;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x0046c420]
    Iter Erase(Iter itFirst, Iter itLast);
    // src: GUESS (confidence: low)
    __forceinline void clear() { Erase(Iter(m_pkFirst), Iter(m_pkLast)); }
    // src: GUESS (confidence: low)
    __forceinline Iter begin() { return Iter(m_pkFirst); }
    // src: GUESS (confidence: low)
    __forceinline void insert(Iter itWhere, const String_0087aa90& kText)
    {
        ((Vector_004650c0*)this)->_Insert_n((String_004650c0*)itWhere.m_pkText, 1, (const String_004650c0&)kText);
    }

    int m_i00;                   // src: GUESS (confidence: low)
    String_0087aa90* m_pkFirst;  // +0x04, src: GUESS (confidence: low)
    String_0087aa90* m_pkLast;   // +0x08, src: GUESS (confidence: low)
    String_0087aa90* m_pkEnd;    // +0x0c, src: GUESS (confidence: low)
};

// How sounds echo in one kind of surrounding.
// src: GUESS (confidence: medium)
struct Reverb_00879400
{
    float m_fTime;      // src: GUESS (confidence: medium)
    float m_fPredelay;  // +0x04, src: GUESS (confidence: medium)
    float m_fDamping;   // +0x08, src: GUESS (confidence: medium)
    float m_fDryLevel;  // +0x0c, src: GUESS (confidence: medium)
    float m_fWetLevel;  // +0x10, src: GUESS (confidence: medium)
    int m_iEffect;      // +0x14, src: GUESS (confidence: medium)
};

// How much the camera's height counts, and between which heights.
// src: GUESS (confidence: medium)
struct CameraRange_00879400
{
    float m_fFactor;  // src: GUESS (confidence: medium)
    float m_fMin;     // +0x04, src: GUESS (confidence: medium)
    float m_fMax;     // +0x08, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szName, int iFlags, bool bQuiet);
};

// src: GUESS (confidence: low)
class Engine_0086c700
{
public:
    char m_ac0000[0xa0];                      // src: GUESS (confidence: low)
    float m_fDopplerFactor;                   // +0x00a0, src: GUESS (confidence: medium)
    int m_iSampleRate;                        // +0x00a4, src: GUESS (confidence: medium)
    int m_iSampleBits;                        // +0x00a8, src: GUESS (confidence: medium)
    int m_iMultiChannelPref;                  // +0x00ac, src: GUESS (confidence: medium)
    float m_fSoundRolloffFactor;              // +0x00b0, src: GUESS (confidence: medium)
    float m_fSpeakerFalloffPower;             // +0x00b4, src: GUESS (confidence: medium)
    int m_i00b8;                              // src: GUESS (confidence: low)
    int m_iFalloffFunction;                   // +0x00bc, src: GUESS (confidence: medium)
    char m_ac00c0[0x50];                      // src: GUESS (confidence: low)
    int m_iMaxSameSounds;                     // +0x0110, src: GUESS (confidence: medium)
    float m_fUnitLoopHeartbeatLength;         // +0x0114, src: GUESS (confidence: medium)
    float m_fUnitLoopCombatHeartbeatLength;   // +0x0118, src: GUESS (confidence: medium)
    float m_fUnitLoopHeartbeatFadeLength;     // +0x011c, src: GUESS (confidence: medium)
    char m_ac0120[8];                         // src: GUESS (confidence: low)
    CameraRange_00879400 m_kCameraRange;      // +0x0128, src: GUESS (confidence: medium)
    char m_ac0134[0x8dc];                     // src: GUESS (confidence: low)
    int m_iSoundTypes;                        // +0x0a10, src: GUESS (confidence: low)
    char m_ac0a14[0x6c];                      // src: GUESS (confidence: low)
    float m_f3dDistanceMultiplier;            // +0x0a80, src: GUESS (confidence: medium)
    char m_ac0a84[0x3560];                    // src: GUESS (confidence: low)
    int m_iEffectTypes;                       // +0x3fe4, src: GUESS (confidence: medium)
    int m_iEnvironments;                      // +0x3fe8, src: GUESS (confidence: medium)
    Reverb_00879400* m_akReverbs;             // +0x3fec, src: GUESS (confidence: medium)
    char m_ac3ff0[0xc];                       // src: GUESS (confidence: low)
    TypeMap_00879400 m_kSoundTypes;           // +0x3ffc, src: GUESS (confidence: medium)
    char m_ac4008[0x30];                      // src: GUESS (confidence: low)
    TypeMap_00879400 m_kPositionTypes;        // +0x4038, src: GUESS (confidence: medium)
    TypeMap_00879400 m_kChannels;             // +0x4044, src: GUESS (confidence: low)
    TypeMap_00879400 m_kDimensions;           // +0x4050, src: GUESS (confidence: low)
    TypeMap_00879400 m_kLoadTypes;            // +0x405c, src: GUESS (confidence: low)
    TypeMap_00879400 m_kEffectTypes;          // +0x4068, src: GUESS (confidence: medium)
    TypeMap_00879400 m_kEnvironmentTypes;     // +0x4074, src: GUESS (confidence: medium)
    int m_i4080;                              // src: GUESS (confidence: low)
    TextList_00879400 m_kSpeakerConfigs;      // +0x4084, src: GUESS (confidence: medium)
    int m_i4094;                              // src: GUESS (confidence: low)
    int m_iSpeakerConfigs;                    // +0x4098, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Manager_00878d90;
// src: GUESS (confidence: low)
class XmlNode_00878d90;
// src: GUESS (confidence: low) [0x00878d90]
bool LoadSoundTypes_00878d90(Manager_00878d90* pkManager, const XmlNode_00878d90& kTypes);

// The most sounds that one script may choose from.
// src: GUESS (confidence: low) [0x05efc9fc]
extern int g_iSlotLimit_05efc9fc;

// src: GUESS (confidence: low) [0x00879400]
bool CreateEngine_0086c700(Engine_0086c700* pkEngine, int iFile)
{
    const char* szFile = (const char*)iFile;
    XmlFile_0087b760 kFile;
    String_0087aa90 kText;
    Buffer_00879400 kBuffer(kText);
    TextGuard_0087aa90 kGuard(kText);
    if (szFile == 0)
    {
        kGuard.m_bInPlace = true;
        return false;
    }
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(1, g_szErrorParsingAudioXmlFile_009d0c8c, szFile);
        kGuard.m_bInPlace = true;
        return false;
    }
    XmlRoot_0087b760 kParams;
    if (!kFile.GetRoot(kParams, g_szAudioParams_009d0cb0))
    {
        Log_00422eb0(1, g_szNoAudioParamsInXmlFile_009d0cbc, szFile);
        return false;
    }

    pkEngine->m_kSoundTypes.clear();
    pkEngine->m_iSoundTypes = 0;
    XmlRoot_0087b760 kSoundTypes;
    if (!kParams.FindChild(kSoundTypes, g_szSoundTypes_009d0cec, 10))
    {
        Log_00422eb0(1, g_szNoSoundTypesInXmlFile_009d0cf8, szFile);
        return false;
    }
    if (!LoadSoundTypes_00878d90((Manager_00878d90*)pkEngine, (const XmlNode_00878d90&)kSoundTypes))
        return false;

    int i;
    XmlRoot_0087b760 kPositionTypes;
    if (!kParams.FindChild(kPositionTypes, g_szPositionTypes_009d0d24, 13))
    {
        Log_00422eb0(1, g_szNoPositionTypesInXmlFile_009d0d34, szFile);
        return false;
    }
    XmlRoot_0087b760 kPositionType;
    pkEngine->m_kPositionTypes.clear();
    i = 0;
    if (kPositionTypes.FindChild(kPositionType, g_szPositionType_009d0d64, 12))
    {
        do
        {
            if (!kPositionType.GetText(kText))
                return false;
            _strupr(kText.m_pszData);
            unsigned int uiName =
                g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
            pkEngine->m_kPositionTypes.insert(TypeMap_00879400::value_type(uiName, i));
            ++i;
        } while (kPositionType.FindNext(kPositionType, g_szPositionType_009d0d74, 12));
    }

    pkEngine->m_kChannels.clear();
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szFullFrontHalfRears_009d0d84), -5));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szRandom_009d0d9c), -3));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szNone_009d0da4), -2));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szFrontLeft_009d0dac), 0));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szFrontRight_009d0db8), 1));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szCenter_009d0dc4), 2));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szSub_009d0dcc), 3));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szRearLeft_009d0dd0), 4));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szRearRight_009d0ddc), 5));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szCenterLeft_009d0de8), 6));
    pkEngine->m_kChannels.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szCenterRight_009d0df4), 7));
    pkEngine->m_kDimensions.clear();
    pkEngine->m_kDimensions.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szNone_009d0e04), 0));
    pkEngine->m_kDimensions.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_sz2d_009d0e0c), 1));
    pkEngine->m_kDimensions.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_sz3d_009d0e10), 2));
    pkEngine->m_kDimensions.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szSoundscape_009d0e14), 3));
    pkEngine->m_kLoadTypes.clear();
    pkEngine->m_kLoadTypes.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szResident_009d0e20), 0));
    pkEngine->m_kLoadTypes.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szDynamicRes_009d0e2c), 1));
    pkEngine->m_kLoadTypes.insert(TypeMap_00879400::value_type(StringCrc_00481440(g_szStreamed_009d0e38), 2));

    XmlRoot_0087b760 kEffectTypes;
    if (!kParams.FindChild(kEffectTypes, g_szEffectTypes_009d0e44, 11))
    {
        Log_00422eb0(1, g_szNoEffectTypesInXmlFile_009d0e50, szFile);
        return false;
    }
    XmlRoot_0087b760 kEffectType;
    pkEngine->m_kEffectTypes.clear();
    i = 0;
    if (kEffectTypes.FindChild(kEffectType, g_szEffectType_009d0e80, 10))
    {
        do
        {
            if (!kEffectType.GetText(kText))
                return false;
            _strupr(kText.m_pszData);
            unsigned int uiName =
                g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
            pkEngine->m_kEffectTypes.insert(TypeMap_00879400::value_type(uiName, i));
            ++i;
        } while (kEffectType.FindNext(kEffectType, g_szEffectType_009d0e8c, 10));
    }
    pkEngine->m_iEffectTypes = i;

    XmlRoot_0087b760 kEnvironmentTypes;
    if (!kParams.FindChild(kEnvironmentTypes, g_szGameEnvironmentTypes_009d0e98, 20))
    {
        Log_00422eb0(1, g_szNoGameEnvironmentTypesInXmlF_009d0eb0, szFile);
        return false;
    }
    XmlRoot_0087b760 kEnvironmentType;
    pkEngine->m_kEnvironmentTypes.clear();
    i = 0;
    if (kEnvironmentTypes.GetFirst(kEnvironmentType))
    {
        do
        {
            if (!kEnvironmentType.GetText(kText))
            {
                kGuard.m_bInPlace = true;
                return false;
            }
            _strupr(kText.m_pszData);
            unsigned int uiName =
                g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
            pkEngine->m_kEnvironmentTypes.insert(TypeMap_00879400::value_type(uiName, i));
            ++i;
        } while (kEnvironmentType.FindNext(kEnvironmentType, g_szGameEnvironmentType_009d0ee8, 19));
    }
    pkEngine->m_iEnvironments = i;

    XmlRoot_0087b760 kEffects;
    if (!kParams.FindChild(kEffects, g_szEffects_009d0efc, 7))
    {
        Log_00422eb0(1, g_szNoEffectsInXmlFile_009d0f04, szFile);
        kGuard.m_bInPlace = true;
        return false;
    }
    if (pkEngine->m_iEnvironments > 0)
    {
        if (pkEngine->m_akReverbs)
        {
            _ReadWriteBarrier();
            delete[] pkEngine->m_akReverbs;
            pkEngine->m_akReverbs = 0;
        }
        pkEngine->m_akReverbs =
            new (1, g_szFAudioMgrLoadercpp_009d0f30, 1437, 12, 0) Reverb_00879400[pkEngine->m_iEnvironments];
        XmlRoot_0087b760 kEnvironment;
        i = 0;
        if (kEffects.FindChild(kEnvironment, g_szGameEnvironmentMap_009d0f48, 18))
        {
            do
            {
                if (i >= pkEngine->m_iEnvironments)
                    Log_00422eb0(1, g_szNumberOfGameEnvironmentsGrea_009d0f70);
                {
                    XmlRoot_0087b760 kReverb;
                    kEnvironment.FindChild(kReverb, g_szReverbData_009d0fc8, 10);
                    if (!kReverb.GetChildFloat(g_szFReverbTime_009d0fd4, 11, &pkEngine->m_akReverbs[i].m_fTime))
                    {
                        kGuard.m_bInPlace = true;
                        return false;
                    }
                    if (!kReverb.GetChildFloat(g_szFReverbPredelay_009d0fe0, 15, &pkEngine->m_akReverbs[i].m_fPredelay))
                        return false;
                    if (!kReverb.GetChildFloat(g_szFReverbDamping_009d0ff0, 14, &pkEngine->m_akReverbs[i].m_fDamping))
                        return false;
                    if (!kReverb.GetChildFloat(g_szFReverbDryLevel_009d1000, 15, &pkEngine->m_akReverbs[i].m_fDryLevel))
                        return false;
                    if (!kReverb.GetChildFloat(g_szFReverbWetLevel_009d1010, 15, &pkEngine->m_akReverbs[i].m_fWetLevel))
                        return false;
                    {
                        String_0087aa90 kEffect;
                        LongBuffer_00879400 kEffectBuffer(kEffect);
                        TextGuard_0087aa90 kEffectGuard(kEffect);
                        kEnvironment.GetChildText(g_szEffectType_009d1020, 10, kEffect);
                        pkEngine->m_akReverbs[i].m_iEffect =
                            ((AudioManager_0086e740*)pkEngine)->GetAudioTagIndex(10, kEffect.m_pszData, 0, false);
                    }
                }
                ++i;
            } while (kEnvironment.FindNext(kEnvironment, g_szGameEnvironmentMap_009d0f5c, 18));
        }
    }
    if (i != pkEngine->m_iEnvironments)
    {
        Log_00422eb0(1, g_szNumberOfGameEnvironmentsDoNo_009d1030);
        kGuard.m_bInPlace = true;
        return false;
    }

    XmlRoot_0087b760 kSpeakerConfigs;
    if (!kParams.FindChild(kSpeakerConfigs, g_szSpeakerConfigs_009d1088, 14))
    {
        Log_00422eb0(1, g_szNoSpearkerConfigsInXmlFile_009d1098, szFile);
        return false;
    }
    XmlRoot_0087b760 kSpeakerConfig;
    pkEngine->m_kSpeakerConfigs.clear();
    i = 0;
    if (kSpeakerConfigs.FindChild(kSpeakerConfig, g_szSpeakerConfig_009d10cc, 13))
    {
        do
        {
            if (!kSpeakerConfig.GetText(kText))
            {
                kGuard.m_bInPlace = true;
                return false;
            }
            _strupr(kText.m_pszData);
            pkEngine->m_kSpeakerConfigs.insert(pkEngine->m_kSpeakerConfigs.begin(), kText);
            ++i;
        } while (kSpeakerConfig.FindNext(kSpeakerConfig, g_szSpeakerConfig_009d10dc, 13));
    }
    pkEngine->m_iSpeakerConfigs = i;

    XmlRoot_0087b760 kOptions;
    kParams.FindChild(kOptions, g_szGameOptions_009d10ec, 11);
    kOptions.GetChildFloat(g_szF3dDistanceMultiplier_009d10f8, 21, &pkEngine->m_f3dDistanceMultiplier);
    int iFalloff = 0;
    kOptions.GetChildInt(g_szIFalloffFunctionIndex_009d1110, 21, &iFalloff);
    int iFunction = iFalloff;
    if (iFunction < -1)
        iFunction = -1;
    else if (iFunction > 1)
        iFunction = 0;
    pkEngine->m_iFalloffFunction = iFunction;
    int iVariationCap = 0;
    if (kOptions.GetChildInt(g_szIMaxVariationCap_009d1128, 16, &iVariationCap))
        g_iSlotLimit_05efc9fc = iVariationCap;
    CameraRange_00879400 kRange;
    kRange.m_fFactor = 0.0f;
    kRange.m_fMin = 1.0f;
    kRange.m_fMax = 1.0f;
    kOptions.GetChildFloat(g_szFCameraZFactor_009d113c, 14, &kRange.m_fFactor);
    kOptions.GetChildFloat(g_szFMinCameraZ_009d114c, 11, &kRange.m_fMin);
    kOptions.GetChildFloat(g_szFMaxCameraZ_009d1158, 11, &kRange.m_fMax);
    if (kRange.m_fMin > kRange.m_fMax)
        kRange.m_fMin = kRange.m_fMax;
    pkEngine->m_kCameraRange = kRange;
    kOptions.GetChildInt(g_szIMaxNumSimultaneousSameSound_009d1164, 29, &pkEngine->m_iMaxSameSounds);
    kOptions.GetChildFloat(g_szFUnitLoopHeartbeatFadeLength_009d1184, 28, &pkEngine->m_fUnitLoopHeartbeatFadeLength);
    kOptions.GetChildFloat(g_szFUnitLoopHeartbeatLength_009d11a4, 24, &pkEngine->m_fUnitLoopHeartbeatLength);
    kOptions.GetChildFloat(g_szFUnitLoopCombatHeartbeatLeng_009d11c0, 30, &pkEngine->m_fUnitLoopCombatHeartbeatLength);

    XmlRoot_0087b760 kSystem;
    kParams.FindChild(kSystem, g_szAudioSystemInit_009d11e0, 15);
    if (!kSystem.GetChildInt(g_szISampleRate_009d11f0, 11, &pkEngine->m_iSampleRate))
    {
        kGuard.m_bInPlace = true;
        return false;
    }
    if (!kSystem.GetChildInt(g_szISampleBits_009d11fc, 11, &pkEngine->m_iSampleBits))
    {
        kGuard.m_bInPlace = true;
        return false;
    }
    kSystem.GetChildText(g_szIMultiChannelPref_009d1208, 17, kText);
    if (_stricmp(kText.m_pszData, g_szDefault_009d121c) == 0)
        pkEngine->m_iMultiChannelPref = 0x10;
    else if (!kSystem.GetChildInt(g_szIMultiChannelPref_009d1224, 17, &pkEngine->m_iMultiChannelPref))
        return false;
    if (!kSystem.GetChildFloat(g_szFSoundRolloffFactor_009d1238, 19, &pkEngine->m_fSoundRolloffFactor))
        return false;
    if (!kSystem.GetChildFloat(g_szFSpeakerFalloffPower_009d124c, 20, &pkEngine->m_fSpeakerFalloffPower))
        return false;
    if (!kSystem.GetChildFloat(g_szFDopplerFactor_009d1264, 14, &pkEngine->m_fDopplerFactor))
        return false;
    Log_00422eb0(2, g_szSuccessfullyLoadedAudioDefin_009d1274, szFile);
    return true;
}
