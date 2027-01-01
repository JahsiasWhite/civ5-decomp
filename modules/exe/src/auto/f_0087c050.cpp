// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Reads what all sound scripts have from an XML element: the name, the sound, the volumes, when it may play again, and the pitch.
#include <string.h>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0087c050();
// src: GUESS (confidence: low)
struct Header_0087c050
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FStringRef_0040a6b0
{
public:
    // src: SDK (FString.h) [0x0040a6b0]
    void Release();
};
// The text is given back by hand at each exit: the original has that in line at the first one and calls it at the others.
// src: GUESS (confidence: low)
struct String_0087c050
{
    // src: GUESS (confidence: low)
    __forceinline String_0087c050() { m_pszData = (char*)((Header_0087c050*)GetInitData_0087c050() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_0087c050* pkHeader = (Header_0087c050*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0087c050() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087c050*)GetInitData_0087c050() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Attach(char* pcText)
    {
        Release();
        m_pszData = pcText;
    }
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087c050*)m_pszData - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x00422de0]
    void Set(const char* szText);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045e5f0]
    void Insert(int iAt, int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const String_0087c050& kOther) { Assign(kOther.GetLength(), kOther.m_pszData, 0); }
    // src: GUESS (confidence: low)
    __forceinline void operator+=(const char* szText) { Insert(GetLength(), szText ? strlen(szText) : 0, szText, 0); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0087c050
{
public:
    // src: GUESS (confidence: low) [0x00466be0]
    explicit FixedBuffer_0087c050(String_0087c050& kOwner);
    int m_ai00[0x84];
};
// src: GUESS (confidence: low)
class XmlValue_0087c940
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087c940();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087c940();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087c050& kText) const;
    // src: GUESS (confidence: low) [0x0047a1f0]
    bool GetBool(bool* pbValue) const;
    // src: GUESS (confidence: low) [0x0047a2b0]
    bool GetInt(int* piValue) const;
    // src: GUESS (confidence: low) [0x0047a330]
    bool GetUInt(unsigned int* puiValue) const;
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
struct XmlNode_004e2b70;
// src: GUESS (confidence: low)
class XmlNode_0087c940
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlNode_0087c940();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0087c940();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlNode_0087c940& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlValue_0087c940& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlNode_0087c940& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(XmlNode_0087c940& kChild) const;
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetSibling(XmlNode_0087c940& kNext) const;
    // src: GUESS (confidence: low) [0x004a8420]
    bool ReadChild(int* piValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004a4f50]
    bool ReadChild(float* pfValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a730]
    int CountDescendants(int iLevels) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0087c940& kValue, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x004e2b70]
    bool GetAttribute(String_0087c050& kText, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
__forceinline bool ReadText_0087c050(const XmlNode_0087c940& kNode, String_0087c050& kText, const char* szName, unsigned int uiLength)
{
    XmlValue_0087c940 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetText(kText);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadInt_0087c050(const XmlNode_0087c940& kNode, int* piValue, const char* szName, unsigned int uiLength)
{
    XmlValue_0087c940 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetInt(piValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadBool_0087c050(const XmlNode_0087c940& kNode, bool* pbValue, const char* szName, unsigned int uiLength)
{
    XmlValue_0087c940 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetBool(pbValue);
    return false;
}
// src: GUESS (confidence: low)
__forceinline bool ReadFloat_0087c050(const XmlNode_0087c940& kNode, float* pfValue, const char* szName, unsigned int uiLength)
{
    XmlValue_0087c940 kValue;
    if (kNode.FindChild(kValue, szName, uiLength))
        return kValue.GetFloat(pfValue);
    return false;
}
// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiSize, unsigned int uiStart) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szTag, int iDefault, bool bAdd);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_0086e740* g_pkAudio_0087c050;
// Two names of tags that the original holds twice.
// src: EXE [0x009d14c4]
extern const char g_szScriptId_009d14c4[];
// src: EXE [0x009d151c]
extern const char g_szSoundId_009d151c[];
// src: GUESS (confidence: low) [0x00416bd0]
void Swap_0087c050(signed char& cA, signed char& cB);
// src: GUESS (confidence: low)
__forceinline int Limit_0087c050(int iValue)
{
    const int iLow = iValue < 0 ? 0 : iValue;
    return iLow > 100 ? 100 : iLow;
}
// src: GUESS (confidence: low)
class SoundScript_0087c940
{
public:
    virtual void V00();
    // src: GUESS (confidence: low) [0x0087c050]
    bool LoadCommon(const XmlNode_0087c940* pkNode);
    int m_i04;
    int m_iSound;  // src: GUESS (confidence: low)
    char m_cSoundType;  // src: GUESS (confidence: low)
    char m_cMinVolume;  // src: GUESS (confidence: low)
    char m_cMaxVolume;  // src: GUESS (confidence: low)
    signed char m_cPitchChangeDown;  // src: GUESS (confidence: low)
    signed char m_cPitchChangeUp;  // src: GUESS (confidence: low)
    char m_cPriority;  // src: GUESS (confidence: low)
    float m_fDryLevel;  // src: GUESS (confidence: low)
    float m_fWetLevel;  // src: GUESS (confidence: low)
    char m_cPercentChance;  // src: GUESS (confidence: low)
    char m_cMostAtOnce;  // src: GUESS (confidence: low)
    bool m_bNoDuplicates : 1;  // src: GUESS (confidence: low)
    bool m_bNoDuplicatesOnUnits : 1;  // src: GUESS (confidence: low)
    bool m_bMusic : 1;  // src: GUESS (confidence: low)
    bool m_bOnlyOnUnitRuns : 1;  // src: GUESS (confidence: low)
    bool m_bLooping : 1;  // src: GUESS (confidence: low)
    bool m_b5 : 1;
    bool m_bDontPlay : 1;  // src: GUESS (confidence: low)
    bool m_bRandomStart : 1;  // src: GUESS (confidence: low)
    int m_iMinDelay;  // src: GUESS (confidence: low)
    int m_iMaxDelay;  // src: GUESS (confidence: low)
    int m_iMinWait;  // src: GUESS (confidence: low)
    int m_iMaxWait;  // src: GUESS (confidence: low)
    unsigned int m_uiScript;  // src: GUESS (confidence: low)
    float m_fTaperVolume;  // src: GUESS (confidence: low)
    const char* m_szError;  // src: GUESS (confidence: low)
};
bool SoundScript_0087c940::LoadCommon(const XmlNode_0087c940* pkNode)
{
    if (g_pkAudio_0087c050 == 0)
        return false;
    m_szError = "Error during load.";
    String_0087c050 kText;
    FixedBuffer_0087c050 kBuffer(kText);
    if (!ReadText_0087c050(*pkNode, kText, g_szScriptId_009d14c4, 8) || kText.GetLength() <= 0)
    {
        m_szError = "ERROR: No <ScriptID> tag present, or zero-length name.";
        kText.Release();
        return false;
    }
    const bool bDefault = _stricmp(kText.m_pszData, "AS3D_DEFAULT_VALUES") == 0;
    _strupr(kText.m_pszData);
    m_uiScript = g_kCrc32_00b48858.Update((const unsigned char*)kText.m_pszData, kText.GetLength(), 0xffffffff);
    m_i04 = -1;
    if (!bDefault)
    {
        if (!ReadText_0087c050(*pkNode, kText, g_szSoundId_009d151c, 7))
        {
            m_szError = "ERROR: No <SoundID> tag present.";
            ((FStringRef_0040a6b0&)kText).Release();
            return false;
        }
        m_iSound = g_pkAudio_0087c050->GetAudioTagIndex(0, kText.m_pszData, 0, false);
        if (m_iSound == -1)
        {
            m_szError = "ERROR: Can't find the <SoundID>.";
            ((FStringRef_0040a6b0&)kText).Release();
            return false;
        }
    }
    else
        m_iSound = -1;
    if (!ReadText_0087c050(*pkNode, kText, "SoundType", 9))
        kText.Set("GAME_SFX");
    m_cSoundType = (char)g_pkAudio_0087c050->GetAudioTagIndex(2, kText.m_pszData, 0, false);
    int iValue;
    bool bValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iMinVolume", 10))
        m_cMinVolume = (char)iValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iMaxVolume", 10))
        m_cMaxVolume = (char)iValue;
    if (ReadBool_0087c050(*pkNode, &bValue, "bLooping", 8))
        m_bLooping = bValue;
    pkNode->ReadChild(&m_fDryLevel, "fDryLevel", 9);
    pkNode->ReadChild(&m_fWetLevel, "fWetLevel", 9);
    if (ReadBool_0087c050(*pkNode, &bValue, "bStartFromRandomPosition", 24))
        m_bRandomStart = bValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iDontPlayMoreThan", 17))
        m_cMostAtOnce = (char)iValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "bDontPlayMoreThan", 17))
        m_cMostAtOnce = (char)iValue;
    if (ReadBool_0087c050(*pkNode, &bValue, "bOnlyTriggerOnUnitRuns", 22))
        m_bOnlyOnUnitRuns = bValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iPercentChanceOfPlaying", 23))
        m_cPercentChance = (char)iValue;
    if (ReadBool_0087c050(*pkNode, &bValue, "bDontPlay", 9))
        m_bDontPlay = bValue;
    if (ReadBool_0087c050(*pkNode, &bValue, "bDontTriggerDuplicates", 22))
        m_bNoDuplicates = bValue;
    if (ReadBool_0087c050(*pkNode, &bValue, "bDontTriggerDuplicatesOnUnits", 29))
        m_bNoDuplicatesOnUnits = bValue;
    pkNode->ReadChild(&m_iMinWait, "iMinTimeMustNotPlayAgain", 24);
    pkNode->ReadChild(&m_iMaxWait, "iMaxTimeMustNotPlayAgain", 24);
    if (ReadBool_0087c050(*pkNode, &bValue, "bIsMusic", 8))
        m_bMusic = bValue;
    pkNode->ReadChild(&m_iMinDelay, "iMinTimeDelay", 13);
    pkNode->ReadChild(&m_iMaxDelay, "iMaxTimeDelay", 13);
    float fTaperVolume;
    if (ReadFloat_0087c050(*pkNode, &fTaperVolume, "fTaperSoundtrackVolume", 22) && fTaperVolume != 1.0f)
        m_fTaperVolume = fTaperVolume;
    if (m_bNoDuplicatesOnUnits)
        m_bNoDuplicates = true;
    if (ReadInt_0087c050(*pkNode, &iValue, "iPitchChangeDown", 16))
        m_cPitchChangeDown = (char)iValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iPitchChangeUp", 14))
        m_cPitchChangeUp = (char)iValue;
    if (ReadInt_0087c050(*pkNode, &iValue, "iPriority", 9))
        m_cPriority = (char)Limit_0087c050(iValue);
    if (m_iMinWait > 0 && m_iMaxWait == 0)
        m_iMaxWait = m_iMinWait * 2;
    if (m_cPitchChangeDown > m_cPitchChangeUp)
        Swap_0087c050(m_cPitchChangeDown, m_cPitchChangeUp);
    ((FStringRef_0040a6b0&)kText).Release();
    return true;
}
