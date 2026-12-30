// c5d-cflags: -/EHsc -/GL
// Collects the 3D sound scripts from an XML file and from the files that it includes.
#include <vector>
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_008787b0();
// src: GUESS (confidence: low)
struct Header_008787b0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_008787b0
{
    // src: GUESS (confidence: low)
    __forceinline String_008787b0() { m_pszData = (char*)((Header_008787b0*)GetInitData_008787b0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        Header_008787b0* pkHeader = (Header_008787b0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_008787b0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_008787b0*)GetInitData_008787b0() + 1);
    }
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Free();
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_008787b0*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_008787b0
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_008787b0(String_008787b0& kString);
    int m_ai00[0x43];
};
// Gives the string's block back at the end, in place or through the string's own function.
// src: GUESS (confidence: low)
class TextGuard_008787b0
{
public:
    // src: GUESS (confidence: low)
    __forceinline explicit TextGuard_008787b0(String_008787b0& kText) : m_kText(kText), m_bInPlace(false) {}
    // src: GUESS (confidence: low)
    __forceinline ~TextGuard_008787b0()
    {
        if (m_bInPlace)
            m_kText.Release();
        else
            m_kText.Free();
    }
    String_008787b0& m_kText;  // src: GUESS (confidence: low)
    bool m_bInPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_008787b0
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_008787b0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_008787b0();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FindChild(XmlRoot_008787b0& kChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_008787b0& kNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_008787b0& kText) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFile_008787b0
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_008787b0();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_008787b0();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlRoot_008787b0& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004620b0]
bool FileExists_0087f420(const char* szFile);
// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// The file's texts; the program holds some of them more than once.
// src: EXE [0x009d0350]
extern const char g_szEndless_009d0350[];
// src: EXE [0x009d03c0]
extern const char g_szLoading_009d03c0[];
// src: EXE [0x009d03f0]
extern const char g_szNotParsed_009d03f0[];
// src: EXE [0x009d041c]
extern const char g_szRoot_009d041c[];
// src: EXE [0x009d042c]
extern const char g_szDefault_009d042c[];
// src: EXE [0x009d043c]
extern const char g_szFile_009d043c[];
// src: EXE [0x009d0454]
extern const char g_szNoDefault_009d0454[];
// src: EXE [0x009d047c]
extern const char g_szIncludeFiles_009d047c[];
// src: EXE [0x009d048c]
extern const char g_szIncludeFile_009d048c[];
// src: EXE [0x009d04b0]
extern const char g_szNotFound_009d04b0[];
// src: EXE [0x009d049c]
extern const char g_szNextIncludeFile_009d049c[];
// src: EXE [0x009d0508]
extern const char g_szScripts_009d0508[];
// src: EXE [0x009d0518]
extern const char g_szNoScripts_009d0518[];
// src: EXE [0x009d0548]
extern const char g_szBadScripts_009d0548[];
struct Input_008791f0;
class Records_008791f0;
// src: GUESS (confidence: low)
class SoundDef_0087bff0
{
public:
    // src: GUESS (confidence: low) [0x0087bff0]
    SoundDef_0087bff0();
    // src: GUESS (confidence: low)
    virtual bool Load(const XmlRoot_008787b0& kNode);
    // src: GUESS (confidence: low)
    virtual const char* GetError() const;
    // src: GUESS (confidence: low)
    virtual void Delete(int iFlags);
    int m_ai04[22];
};
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, int iPool, const char* szFile, int iLine, int iTag, int iFlags);
class XmlNode_00877660;
struct Elem_00870040;
// src: GUESS (confidence: low) [0x00877660]
bool LoadScripts3D_00877660(void* pUnused, const XmlNode_00877660* pkParent, std::vector<Elem_00870040*>* pkSounds,
                            const SoundDef_0087bff0* pkDefaults);
// What a sound has unless its script says otherwise, from the first file that has such a part.
// src: GUESS (confidence: low) [0x05efc9f4]
extern SoundDef_0087bff0* g_pkDefault_05efc9f4;

// src: GUESS (confidence: low) [0x008787b0]
bool Collect_008787b0(Input_008791f0* pkInput, int iFile, Records_008791f0* pkRecords, int iDefault, int iDepth)
{
    const char* szFile = (const char*)iFile;
    XmlFile_008787b0 kFile;
    if (iDepth > 50)
    {
        Log_00422eb0(1, g_szEndless_009d0350, szFile);
        return false;
    }
    Log_00422eb0(2, g_szLoading_009d03c0, szFile);
    if (!kFile.Load(szFile))
    {
        Log_00422eb0(1, g_szNotParsed_009d03f0, szFile);
        return false;
    }
    if (!iDefault)
        iDefault = (int)g_pkDefault_05efc9f4;
    bool bGood = true;
    XmlRoot_008787b0 kRoot;
    if (kFile.GetRoot(kRoot, g_szRoot_009d041c))
    {
        SoundDef_0087bff0* pkDefault = 0;
        XmlRoot_008787b0 kDefault;
        if (kRoot.FindChild(kDefault, g_szDefault_009d042c, 14))
        {
            pkDefault = new (1, g_szFile_009d043c, 460, 12, 0) SoundDef_0087bff0;
            if (!pkDefault->Load(kDefault))
            {
                pkDefault->Delete(1);
                pkDefault = 0;
            }
        }
        else
            Log_00422eb0(2, g_szNoDefault_009d0454, szFile);
        XmlRoot_008787b0 kIncludes;
        if (kRoot.FindChild(kIncludes, g_szIncludeFiles_009d047c, 15))
        {
            XmlRoot_008787b0 kInclude;
            if (kIncludes.FindChild(kInclude, g_szIncludeFile_009d048c, 14))
            {
                do
                {
                    String_008787b0 kName;
                    Buffer_008787b0 kBuffer(kName);
                    TextGuard_008787b0 kGuard(kName);
                    if (kInclude.GetText(kName) && kName.GetLength() != 0)
                    {
                        if (!FileExists_0087f420(kName.m_pszData))
                        {
                            Log_00422eb0(1, g_szNotFound_009d04b0, kName.m_pszData);
                            continue;
                        }
                        if (Collect_008787b0(pkInput, (int)kName.m_pszData, pkRecords,
                                             pkDefault ? (int)pkDefault : iDefault, iDepth + 1))
                            continue;
                        bGood = false;
                        break;
                    }
                    else
                        kGuard.m_bInPlace = true;
                } while (kInclude.FindNext(kInclude, g_szNextIncludeFile_009d049c, 14));
            }
        }
        XmlRoot_008787b0 kScripts;
        if (!kRoot.FindChild(kScripts, g_szScripts_009d0508, 14))
        {
            Log_00422eb0(1, g_szNoScripts_009d0518, szFile);
            bGood = false;
        }
        else if (!LoadScripts3D_00877660(pkInput, (const XmlNode_00877660*)&kScripts,
                                         (std::vector<Elem_00870040*>*)pkRecords,
                pkDefault ? pkDefault : (const SoundDef_0087bff0*)iDefault))
        {
            Log_00422eb0(1, g_szBadScripts_009d0548, szFile);
            bGood = false;
        }
        if (!g_pkDefault_05efc9f4)
            g_pkDefault_05efc9f4 = pkDefault;
        else if (pkDefault)
            pkDefault->Delete(1);
    }
    return bGood;
}
