// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// c5d-review: _ReadWriteBarrier() after the text pointer is read, so that it is kept over the calls that follow.
// Sets the settings that the waves at the coasts are made with, then reads those that an XML file gives. False when
// the file can't be read or isn't one with wave settings.
#include <math.h>
#include <string.h>
#include <intrin.h>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// Switched off in the released game.
// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// An empty text of this file's own.
// src: EXE [0x0096563f]
extern const char g_szEmpty_0096563f[];

// src: SDK
struct Header_005e6810
{
    int m_iCapacity;      // src: GUESS (confidence: low)
    int m_iLength;        // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;      // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)((Header_005e6810*)GetInitData() + 1); }
    // Gives the block back; the shared empty text and fixed buffers stay.
    // src: GUESS (confidence: low)
    __forceinline void Release(const char* pszData)
    {
        Header_005e6810* pkHeader = (Header_005e6810*)pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_005e6810*)GetInitData() + 1);
    }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: medium) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFirst);

    char* m_pszData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Text_00461890;
// Room for the characters of a short text.
// src: GUESS (confidence: low)
class FixedBuffer_00461890
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    FixedBuffer_00461890(Text_00461890& kText);
    int m_ai00[0x23];  // src: GUESS (confidence: low)
};

// Handles on pieces of an XML document; the original names of these classes are not known.
// src: GUESS (confidence: low)
class String_0047a160;
// src: GUESS (confidence: low)
class Reader_0047a120
{
public:
    // src: GUESS (confidence: low) [0x0047a160]
    bool Read(String_0047a160& kText);
};
// src: GUESS (confidence: low)
class UnkNodeCursor_0082d030
{
public:
    // src: GUESS (confidence: low) [0x0047a690]
    int CountChildren();
    // src: GUESS (confidence: low) [0x0047a6b0]
    bool GetFirst(UnkNodeCursor_0082d030* pkResult);
};
// src: GUESS (confidence: low)
struct Out_0082cef0;
// src: GUESS (confidence: low)
class Class_0082cef0
{
public:
    // src: GUESS (confidence: low) [0x0047a510]
    bool GetOut(Out_0082cef0* pkOut);
};
// src: GUESS (confidence: low)
struct Result_0082c630;
// src: GUESS (confidence: low)
struct Finder_0082c630
{
    // src: GUESS (confidence: low) [0x00479c50]
    bool FindActive(Result_0082c630* pResult) const;
};

// An attribute of an XML element.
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
    // src: GUESS (confidence: low)
    __forceinline bool GetName(SaveString_007975e0& kName) { return ((Reader_0047a120*)this)->Read((String_0047a160&)kName); }
    // src: GUESS (confidence: low)
    __forceinline bool GetNext(XmlValue_0087aa90& kNext) { return ((Class_0082cef0*)this)->GetOut((Out_0082cef0*)&kNext); }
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
    // src: GUESS (confidence: low)
    __forceinline bool GetName(SaveString_007975e0& kName) { return ((Reader_0047a120*)this)->Read((String_0047a160&)kName); }
    // src: GUESS (confidence: low)
    __forceinline int CountValues() { return ((UnkNodeCursor_0082d030*)this)->CountChildren(); }
    // src: GUESS (confidence: low)
    __forceinline bool GetFirstValue(XmlValue_0087aa90& kValue)
    {
        return ((UnkNodeCursor_0082d030*)this)->GetFirst((UnkNodeCursor_0082d030*)&kValue);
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
    // src: GUESS (confidence: low)
    __forceinline bool GetRoot(XmlRoot_0087b760& kRoot) const
    {
        return ((const Finder_0082c630*)this)->FindActive((Result_0082c630*)&kRoot);
    }
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class Waves_005e8640
{
public:
    float m_fWavesPerEdge;  // +0x00, src: GUESS (confidence: medium)
    unsigned int m_uiRandomSeed;  // +0x04, src: GUESS (confidence: medium)
    unsigned int m_uiCrestPagesU;  // +0x08, src: GUESS (confidence: medium)
    unsigned int m_uiCrestPagesV;  // +0x0c, src: GUESS (confidence: medium)
    unsigned int m_uiCrestPagesInUse;  // +0x10, src: GUESS (confidence: medium)
    float m_fMinSize;  // +0x14, src: GUESS (confidence: medium)
    float m_fMaxSize;  // +0x18, src: GUESS (confidence: medium)
    float m_fStartDistance;  // +0x1c, src: GUESS (confidence: medium)
    float m_fEndDistance;  // +0x20, src: GUESS (confidence: medium)
    float m_fCycleTime;  // +0x24, src: GUESS (confidence: medium)
    float m_fFadeInStart;  // +0x28, src: GUESS (confidence: medium)
    float m_fFadeInEnd;  // +0x2c, src: GUESS (confidence: medium)
    float m_fFadeOutStart;  // +0x30, src: GUESS (confidence: medium)
    float m_fFadeOutEnd;  // +0x34, src: GUESS (confidence: medium)
    float m_fRestartDelayMin;  // +0x38, src: GUESS (confidence: medium)
    float m_fRestartDelayMax;  // +0x3c, src: GUESS (confidence: medium)
    float m_fColorR;  // +0x40, src: GUESS (confidence: medium)
    float m_fColorG;  // +0x44, src: GUESS (confidence: medium)
    float m_fColorB;  // +0x48, src: GUESS (confidence: medium)
    float m_fPageRatio;  // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x005e6810]
bool ReadSettings_005e8640(const char* szFile, Waves_005e8640* pkWaves)
{
    pkWaves->m_uiCrestPagesU = 8;
    pkWaves->m_fWavesPerEdge = 4.6f;
    pkWaves->m_uiCrestPagesV = 1;
    pkWaves->m_fMinSize = 0.05f;
    pkWaves->m_fMaxSize = 0.1f;
    pkWaves->m_fCycleTime = 10.0f;
    pkWaves->m_fFadeInStart = 1.0f;
    pkWaves->m_fFadeInEnd = 4.5f;
    pkWaves->m_fFadeOutStart = 8.0f;
    pkWaves->m_fFadeOutEnd = 9.5f;
    pkWaves->m_fRestartDelayMin = 0.0f;
    pkWaves->m_uiCrestPagesInUse = 8;
    pkWaves->m_uiRandomSeed = 0;
    pkWaves->m_fRestartDelayMax = 3.0f;
    pkWaves->m_fStartDistance = 0.1f;
    pkWaves->m_fEndDistance = 0.02f;
    pkWaves->m_fPageRatio = 0.125f;
    XmlFile_0087b760 kFile;
    XmlRoot_0087b760 kNode;
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(0, "Couldn't open wave XML file: '%s'", szFile);
        return false;
    }
    kFile.GetRoot(kNode);
    SaveString_007975e0 kName;
    FixedBuffer_00461890 kBuffer((Text_00461890&)kName);
    kName.Assign(0, g_szEmpty_0096563f, 0);
    const bool bRead = kNode.GetName(kName);
    const char* szNode = kName.m_pszData;
    _ReadWriteBarrier();
    if (bRead && strcmp(szNode, "WaveSettings") == 0)
    {
        unsigned int uiValues = kNode.CountValues();
        {
            XmlValue_0087aa90 kValue;
            kNode.GetFirstValue(kValue);
            for (unsigned int i = 0; i < uiValues; ++i)
            {
                float fValue;
                kValue.GetName(kName);
                const char* szName = kName.m_pszData;
                kValue.GetFloat(&fValue);
                kValue.GetNext(kValue);
                if (_stricmp(szName, "WavesPerEdge") == 0)
                    pkWaves->m_fWavesPerEdge = fValue;
                else if (_stricmp(szName, "RandomSeed") == 0)
                    pkWaves->m_uiRandomSeed = (unsigned int)fValue;
                else if (_stricmp(szName, "CrestPagesU") == 0)
                    pkWaves->m_uiCrestPagesU = (unsigned int)fValue;
                else if (_stricmp(szName, "CrestPagesV") == 0)
                    pkWaves->m_uiCrestPagesV = (unsigned int)fValue;
                else if (_stricmp(szName, "CrestPagesInUse") == 0)
                    pkWaves->m_uiCrestPagesInUse = (unsigned int)fValue;
                else if (_stricmp(szName, "MinSize") == 0)
                    pkWaves->m_fMinSize = fValue;
                else if (_stricmp(szName, "MaxSize") == 0)
                    pkWaves->m_fMaxSize = fValue;
                else if (_stricmp(szName, "StartDistance") == 0)
                    pkWaves->m_fStartDistance = fValue;
                else if (_stricmp(szName, "EndDistance") == 0)
                    pkWaves->m_fEndDistance = fValue;
                else if (_stricmp(szName, "CycleTime") == 0)
                    pkWaves->m_fCycleTime = fValue;
                else if (_stricmp(szName, "FadeInStart") == 0)
                    pkWaves->m_fFadeInStart = fValue;
                else if (_stricmp(szName, "FadeInEnd") == 0)
                    pkWaves->m_fFadeInEnd = fValue;
                else if (_stricmp(szName, "FadeOutStart") == 0)
                    pkWaves->m_fFadeOutStart = fValue;
                else if (_stricmp(szName, "FadeOutEnd") == 0)
                    pkWaves->m_fFadeOutEnd = fValue;
                else if (_stricmp(szName, "RestartDelayMin") == 0)
                    pkWaves->m_fRestartDelayMin = fValue;
                else if (_stricmp(szName, "RestartDelayMax") == 0)
                    pkWaves->m_fRestartDelayMax = fValue;
                else if (_stricmp(szName, "Color_R") == 0)
                    pkWaves->m_fColorR = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
                else if (_stricmp(szName, "Color_G") == 0)
                    pkWaves->m_fColorG = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
                else if (_stricmp(szName, "Color_B") == 0)
                    pkWaves->m_fColorB = (float)pow((double)(fValue * (1.0f / 255.0f)), (double)2.2f);
            }
            pkWaves->m_fPageRatio = (float)pkWaves->m_uiCrestPagesV / (float)pkWaves->m_uiCrestPagesU;
        }
        kName.Release(kName.m_pszData);
        return true;
    }
    Log_00422eb0(0, "XML File is missing 'WaveSettings' tag");
    kName.Release(szNode);
    return false;
}
