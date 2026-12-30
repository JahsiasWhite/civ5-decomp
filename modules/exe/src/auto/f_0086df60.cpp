// c5d-cflags: -/EHsc -/GL +/GS-
// Tells whether a sound may be played now: checks the number of running sounds, the kind's volume, the sound's chance
// and how often it is running already.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
struct Header_0086df60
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
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release();
};
// src: GUESS (confidence: low)
struct String_0086df60
{
    // src: GUESS (confidence: low)
    __forceinline String_0086df60() { m_pszData = (char*)((Header_0086df60*)GetInitData_0045e5c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void ReleaseHere()
    {
        Header_0086df60* pkHeader = (Header_0086df60*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0045e5c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0086df60*)GetInitData_0045e5c0() + 1);
    }
    // src: GUESS (confidence: low)
    __forceinline void Release() { ((FStringRef_0040a6b0*)this)->Release(); }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0;
// src: GUESS (confidence: low)
class String_0087da30;
// src: GUESS (confidence: low)
class SoundList_0087cdf0
{
public:
    // src: GUESS (confidence: low) [0x0087cdf0]
    void Describe(SaveString_007975e0& strOut);
};
// src: GUESS (confidence: low)
class Report_0087da30
{
public:
    // src: GUESS (confidence: low) [0x0087da30]
    void Write(String_0087da30& strOut);
};
// src: GUESS (confidence: low)
class CacheInfo_0087d4a0
{
public:
    // src: GUESS (confidence: low) [0x0087d4a0]
    void Describe(SaveString_007975e0& strOut);
};
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
class ByteGetter_0090e150
{
public:
    // src: GUESS (confidence: low) [0x00874130]
    char GetByte() const;
    char m_c00;  // src: GUESS (confidence: low)
    char m_cActive;  // src: GUESS (confidence: low), +0x01
};
// src: GUESS (confidence: low) [0x05efc9ec]
extern ByteGetter_0090e150* g_pkHost_0086df60;
// src: GUESS (confidence: low)
struct Elem_0086cb30;
// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iIndex);
};
// src: GUESS (confidence: low)
struct Entry_0086ceb0
{
    int m_iPlaying;  // src: GUESS (confidence: low)
    float m_fTime;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class EntryTable_0086ceb0
{
public:
    // src: GUESS (confidence: low) [0x0086ceb0]
    const Entry_0086ceb0* GetEntry(unsigned int uiHandle, bool bAlt) const;
};
// src: GUESS (confidence: low) [0x0087e200]
char __fastcall FindNode_009183a0(void* p);
// src: GUESS (confidence: low)
class AlphaNode_0087e1c0
{
public:
    // src: GUESS (confidence: low) [0x0087e1c0]
    float GetEffectiveAlpha() const;
};
// src: GUESS (confidence: low)
struct Random_008757f0
{
    // src: GUESS (confidence: low) [0x004603a0]
    int GetBelow(int iMax);
};
// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();
// The program holds these texts more than once.
// src: EXE [0x009cef30]
extern const char g_szText_009cef30[];
// src: EXE [0x009cef34]
extern const char g_szText_009cef34[];
// src: EXE [0x009cef38]
extern const char g_szText_009cef38[];
// src: EXE [0x009cef40]
extern const char g_szNoVolume_009cef40[];
// src: EXE [0x009cef98]
extern const char g_szLowVolume_009cef98[];
// src: EXE [0x009cf000]
extern const char g_szNotGoing_009cf000[];
// src: EXE [0x009cf078]
extern const char g_szChance_009cf078[];

// src: GUESS (confidence: low)
struct Entry_0086cd20
{
    int m_i00;  // src: GUESS (confidence: low)
    unsigned int m_uiSound;    // src: GUESS (confidence: low), +0x04
    int m_i08;  // src: GUESS (confidence: low)
    char m_cKind;              // src: GUESS (confidence: low), +0x0c
    char m_c0d;  // src: GUESS (confidence: low)
    bool m_bEnabled;           // src: GUESS (confidence: low), +0x0e
    char m_ac0f[0xd];  // src: GUESS (confidence: low)
    char m_cChance;            // src: GUESS (confidence: low), +0x1c
    char m_cMost;              // src: GUESS (confidence: low), +0x1d
    unsigned char m_ucFlags;   // src: GUESS (confidence: low), +0x1e
};
// src: GUESS (confidence: low)
struct Device_0086df60
{
    char m_ac00[0x14];  // src: GUESS (confidence: low)
    int m_iVoices2D;  // src: GUESS (confidence: low), +0x14
    int m_iVoices3D;  // src: GUESS (confidence: low), +0x18
};
// src: GUESS (confidence: low)
class Engine_0087e6d0
{
public:
    // src: GUESS (confidence: low) [0x0086df60]
    bool CanPlay(Entry_0086cd20* pkEntry, bool b3D);

    char m_ac000[0x9c];  // src: GUESS (confidence: low)
    Device_0086df60* m_pkDevice;   // src: GUESS (confidence: low), +0x9c
    char m_ac0a0[0x28];  // src: GUESS (confidence: low)
    float m_fRepeatTime;           // src: GUESS (confidence: low), +0xc8
    char m_ac0cc[0x10];  // src: GUESS (confidence: low)
    unsigned int m_uiMostSounds;   // src: GUESS (confidence: low), +0xdc
    char m_ac0e0[0x30];  // src: GUESS (confidence: low)
    int m_iMostSame;               // src: GUESS (confidence: low), +0x110
    char m_ac114[0x20];  // src: GUESS (confidence: low)
    char m_kReport[0x924];         // src: GUESS (confidence: low), +0x134
    unsigned int m_uiSounds;       // src: GUESS (confidence: low), +0xa58
};

bool Engine_0087e6d0::CanPlay(Entry_0086cd20* pkEntry, bool b3D)
{
    String_0086df60 strText;
    if (!b3D)
    {
        if (m_pkDevice->m_iVoices2D == 0)
        {
            strText.ReleaseHere();
            return false;
        }
    }
    else if (m_pkDevice->m_iVoices3D == 0)
    {
        strText.ReleaseHere();
        return false;
    }
    if (m_uiSounds > m_uiMostSounds * 2)
    {
        ((SoundList_0087cdf0*)m_kReport)->Describe((SaveString_007975e0&)strText);
        Log_00422eb0(1, g_szText_009cef30, strText.m_pszData);
        ((Report_0087da30*)m_kReport)->Write((String_0087da30&)strText);
        Log_00422eb0(1, g_szText_009cef34, strText.m_pszData);
        ((CacheInfo_0087d4a0*)m_kReport)->Describe((SaveString_007975e0&)strText);
        Log_00422eb0(1, g_szText_009cef38, strText.m_pszData);
        strText.ReleaseHere();
        return false;
    }
    if (pkEntry == 0)
    {
        strText.Release();
        return false;
    }
    if ((pkEntry->m_ucFlags & 4) != 0 && (g_pkHost_0086df60->GetByte() || !g_pkHost_0086df60->m_cActive))
    {
        strText.Release();
        return false;
    }
    Elem_0086cb30* const pkKind = ((Owner_0086cb30*)this)->GetEntry(pkEntry->m_cKind);
    if (pkKind != 0)
    {
        if (FindNode_009183a0(pkKind))
        {
            Log_00422eb0(2, g_szNoVolume_009cef40);
            strText.Release();
            return false;
        }
        if (((AlphaNode_0087e1c0*)pkKind)->GetEffectiveAlpha() <= 0.01f && (pkEntry->m_ucFlags & 0x14) == 0)
        {
            Log_00422eb0(2, g_szLowVolume_009cef98);
            strText.Release();
            return false;
        }
    }
    if ((pkEntry->m_ucFlags & 0x40) != 0 || !pkEntry->m_bEnabled)
    {
        Log_00422eb0(2, g_szNotGoing_009cf000);
        strText.Release();
        return false;
    }
    if (pkEntry->m_cChance != 100 && pkEntry->m_cChance <= GetRandom_008757f0()->GetBelow(100) + 1)
    {
        Log_00422eb0(2, g_szChance_009cf078);
        strText.Release();
        return false;
    }
    const Entry_0086ceb0* const pkPlaying = ((EntryTable_0086ceb0*)this)->GetEntry(pkEntry->m_uiSound, b3D);
    if (pkPlaying != 0)
    {
        if (pkPlaying->m_fTime > 0.0f && (pkPlaying->m_iPlaying >= 1 || pkPlaying->m_fTime > m_fRepeatTime))
        {
            strText.Release();
            return false;
        }
        int iMost = m_iMostSame;
        if (pkEntry->m_cMost > 0 && (iMost <= 0 || pkEntry->m_cMost <= iMost))
            iMost = pkEntry->m_cMost;
        if (iMost > 0 && pkPlaying->m_iPlaying >= iMost)
        {
            strText.Release();
            return false;
        }
    }
    strText.Release();
    return true;
}
