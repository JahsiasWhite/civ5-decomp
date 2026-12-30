// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the XML file that adds more contexts to sounds.
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0045e5c0();
// src: GUESS (confidence: low)
struct Header_0087b5b0
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_0087b5b0
{
    // src: GUESS (confidence: low)
    __forceinline String_0087b5b0() { m_pszData = (char*)((Header_0087b5b0*)GetInitData_0045e5c0() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_0087b5b0()
    {
        Header_0087b5b0* pkHeader = (Header_0087b5b0*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_0045e5c0() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_0087b5b0*)GetInitData_0045e5c0() + 1);
    }
    // src: GUESS (confidence: low) [0x00460580]
    void Reserve(int iLength);
    // src: GUESS (confidence: low)
    __forceinline int GetLength() const { return ((const Header_0087b5b0*)m_pszData - 1)->m_iLength; }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_0087b5b0
{
    // src: GUESS (confidence: low)
    explicit Buffer_0087b5b0(String_0087b5b0& kString);
    int m_ai00[0x83];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlValue_0087b5b0
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0087b5b0();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0087b5b0();
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087b5b0& kText);
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlRoot_0087b760
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlRoot_0087b760();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstNode(XmlRoot_0087b760* pkChild, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a7d0]
    bool FindNext(XmlRoot_0087b760* pkNext, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a370]
    bool GetText(String_0087b5b0& kText) const;
    // src: GUESS (confidence: low) [0x0047a6d0]
    bool FindAttribute(XmlValue_0087b5b0& kValue, const char* szName, unsigned int uiLength) const;
    void* m_pvDocument;  // src: GUESS (confidence: low)
    void* m_pvPlace;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class XmlFile_0087b760
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlFile_0087b760();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlRoot_0087b760& kRoot, const char* szName);
    char* m_pcText;  // src: GUESS (confidence: low)
    void* m_pvData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioManager_0086e740;
// src: GUESS (confidence: low) [0x0087ac60]
bool AddContextToSounds_0087ac60(AudioManager_0086e740* pkManager, const char* szContext,
                                 const XmlRoot_0087b760* pkContext);
// The program holds this text more than once.
// src: EXE [0x009d12b0]
extern const char g_szRoot_009d12b0[];
// src: EXE [0x009d12c4]
extern const char g_szContexts_009d12c4[];
// src: EXE [0x009d12d0]
extern const char g_szContext_009d12d0[];
// src: EXE [0x009d12d8]
extern const char g_szNextContext_009d12d8[];
// src: EXE [0x009d12e0]
extern const char g_szName_009d12e0[];
// src: GUESS (confidence: low)
__forceinline bool ReadName_0087b5b0(const XmlRoot_0087b760& kNode, String_0087b5b0& kText)
{
    XmlValue_0087b5b0 kValue;
    if (kNode.FindAttribute(kValue, g_szName_009d12e0, 4) && kValue.GetText(kText))
        return true;
    return false;
}

// src: GUESS (confidence: low) [0x0087b5b0]
bool ReadAdditionalContexts_0087b5b0(AudioManager_0086e740* pkManager, const char* szFile)
{
    XmlFile_0087b760 kFile;
    if (szFile == 0)
        return false;
    if (!kFile.Load(szFile))
        return false;
    XmlRoot_0087b760 kRoot;
    XmlRoot_0087b760 kContexts;
    if (kFile.GetRoot(kRoot, g_szRoot_009d12b0) && !kRoot.FirstNode(&kContexts, g_szContexts_009d12c4, 8))
        return false;
    XmlRoot_0087b760 kContext;
    if (kContexts.FirstNode(&kContext, g_szContext_009d12d0, 7))
    {
        do
        {
            String_0087b5b0 kName;
            Buffer_0087b5b0 kBuffer(kName);
            ReadName_0087b5b0(kContext, kName);
            if (kName.GetLength() == 0)
                continue;
            AddContextToSounds_0087ac60(pkManager, kName.m_pszData, &kContext);
        } while (kContext.FindNext(&kContext, g_szNextContext_009d12d8, 7));
    }
    return true;
}
